#include "NeomonNXTEditorLibrary.h"
#include "NeomonNXTFrontlineAssets.h"
#include "NeomonNXTAnimationAssets.h"
#include "NeomonNXTFrontlineRegistration.h"

#include "AssetRegistry/AssetRegistryModule.h"
#include "AssetRegistry/ARFilter.h"
#include "AssetRegistry/AssetData.h"
#include "AssetRegistry/IAssetRegistry.h"
#include "Editor.h"
#include "EditorFramework/AssetImportData.h"
#include "Engine/Texture2D.h"
#include "HAL/FileManager.h"
#include "ImageCore.h"
#include "ImageUtils.h"
#include "Interfaces/IPluginManager.h"
#include "Misc/FileHelper.h"
#include "Misc/PackageName.h"
#include "Misc/Paths.h"
#include "Misc/SecureHash.h"
#include "Misc/ScopedSlowTask.h"
#include "Modules/ModuleManager.h"
#include "Settings/ProjectPackagingSettings.h"
#include "TextureCompiler.h"
#include "UObject/Package.h"
#include "UObject/SavePackage.h"
#include "UObject/StrongObjectPtr.h"

namespace NeomonNXTFrontlineArtworkInternal
{
    // Exact bytes of the user-supplied images. The source archive and SHA-256
    // provenance are recorded in Resources/Frontline/manifest.json as well.
    constexpr const TCHAR* SourceSha1[NeomonNXTFrontlineAssets::ArenaCount] =
    {
        TEXT("47849ed798d1a30123f0a9fa66fa7be0c9592c09"),
        TEXT("5c4cbbe71813122f0b4c7c63490e9c9ea4164c35"),
        TEXT("ae1d67ff2ccd7513e4a6355fb30642d6716bc22a"),
        TEXT("ff6bec463dc534929935045d8a39b726cfcd9bbe"),
        TEXT("9c2b1af32393d377e4e14c022e292a574649cc44"),
        TEXT("8dfb7cd2e9e95a77f676784866469ce82e7081d9")
    };

    static bool SaveTexture(UTexture2D* Texture)
    {
        Texture->MarkPackageDirty();
        UPackage* Package = Texture->GetOutermost();
        const FString Filename = FPackageName::LongPackageNameToFilename(Package->GetName(), FPackageName::GetAssetPackageExtension());
        IFileManager::Get().MakeDirectory(*FPaths::GetPath(Filename), true);
        FSavePackageArgs Args;
        Args.TopLevelFlags = RF_Public | RF_Standalone;
        Args.SaveFlags = SAVE_NoError;
        return UPackage::SavePackage(Package, Texture, *Filename, Args);
    }

    static bool RegisterCooking()
    {
        UProjectPackagingSettings* Packaging = GetMutableDefault<UProjectPackagingSettings>();
        if (!Packaging) return false;
        const bool bCovered = Packaging->DirectoriesToAlwaysCook.ContainsByPredicate([](const FDirectoryPath& Existing)
        {
            FString Registered = Existing.Path;
            Registered.RemoveFromEnd(TEXT("/"));
            const FString Target = NeomonNXTFrontlineAssets::CookDirectory;
            return !Registered.IsEmpty() && (Target == Registered || Target.StartsWith(Registered + TEXT("/")));
        });
        if (!bCovered)
        {
            FDirectoryPath Directory;
            Directory.Path = NeomonNXTFrontlineAssets::CookDirectory;
            Packaging->DirectoriesToAlwaysCook.Add(Directory);
        }
        // Always persist and check, even on retry: an earlier failed config
        // write may already have added this directory to the in-memory CDO.
        Packaging->SaveConfig();
        return Packaging->TryUpdateDefaultConfigFile(FString(), true);
    }

    static bool RepairFootRegistration(const FString& RawRoot, FString& OutReport)
    {
        IAssetRegistry& Registry = FModuleManager::LoadModuleChecked<FAssetRegistryModule>(TEXT("AssetRegistry")).Get();
        const FString GeneratedRoot = TEXT("/NeomonNXT/Generated/Neomon");
        const TArray<FString> Paths = { GeneratedRoot };
        Registry.ScanPathsSynchronous(Paths, true);
        FARFilter Filter;
        Filter.PackagePaths.Add(FName(*GeneratedRoot));
        Filter.ClassPaths.Add(UNeomonNXTPartnerAnimationSet::StaticClass()->GetClassPathName());
        Filter.bRecursivePaths = true;
        TArray<FAssetData> Assets;
        Registry.GetAssets(Filter, Assets);

        struct FPendingRegistration
        {
            FAssetData Asset;
            TArray<FVector2D> Origins;
        };
        TArray<FPendingRegistration> Pending;
        // Preflight every canonical imported set before changing any registration.
        // Registry metadata avoids loading the entire retained texture roster here.
        for (const FAssetData& Asset : Assets)
        {
            FString Relative = Asset.PackagePath.ToString();
            if (!Relative.RemoveFromStart(GeneratedRoot + TEXT("/"))) continue;
            TArray<FString> Parts;
            Relative.ParseIntoArray(Parts, TEXT("/"), true);
            if (Parts.Num() != 2) continue;
            const FString Manifest = NeomonNXTFrontlineRegistration::ManifestPath(RawRoot, Parts[0], Parts[1]);
            const FString ExpectedName = TEXT("DA_") + Parts[1] + TEXT("_") + Parts[0] + TEXT("_Animation");
            if (Manifest.IsEmpty() || Asset.AssetName.ToString() != ExpectedName) continue;
            FPendingRegistration Entry;
            Entry.Asset = Asset;
            FString Problem;
            if (!NeomonNXTFrontlineRegistration::ReadOrigins(Manifest, Entry.Origins, Problem))
            {
                OutReport = TEXT("Frontline frame registration is incomplete. ") + Problem +
                    TEXT(" Restore the original Resources/RawAssets manifests and rerun Import Frontline Battlefields. No animation registration was changed.");
                return false;
            }
            Pending.Add(MoveTemp(Entry));
        }
        FScopedSlowTask Progress(static_cast<float>(Pending.Num()), FText::FromString(TEXT("Registering Frontline Neomon feet")));
        Progress.MakeDialog(true);
        int32 Saved = 0;
        for (const FPendingRegistration& Entry : Pending)
        {
            if (Progress.ShouldCancel())
            {
                OutReport = FString::Printf(TEXT("Frontline frame registration paused after %d/%d animation sets. Rerun Import Frontline Battlefields to finish; existing sprites and artwork are unchanged."), Saved, Pending.Num());
                return false;
            }
            Progress.EnterProgressFrame(1.0f);
            UNeomonNXTPartnerAnimationSet* Set = Cast<UNeomonNXTPartnerAnimationSet>(Entry.Asset.GetAsset());
            if (!Set)
            {
                OutReport = FString::Printf(TEXT("Could not load %s. %d/%d Frontline frame registrations saved; repair the existing animation asset and retry."), *Entry.Asset.AssetName.ToString(), Saved, Pending.Num());
                return false;
            }
            Set->Modify();
            Set->FrontlineFootOrigins = Entry.Origins;
            Set->MarkPackageDirty();
            UPackage* Package = Set->GetOutermost();
            const FString Filename = FPackageName::LongPackageNameToFilename(Package->GetName(), FPackageName::GetAssetPackageExtension());
            FSavePackageArgs Args;
            Args.TopLevelFlags = RF_Public | RF_Standalone;
            Args.SaveFlags = SAVE_NoError;
            if (!UPackage::SavePackage(Package, Set, *Filename, Args))
            {
                OutReport = FString::Printf(TEXT("Could not save %s. %d/%d Frontline frame registrations saved. Make the existing animation packages writable and rerun Import Frontline Battlefields."), *Filename, Saved, Pending.Num());
                return false;
            }
            ++Saved;
        }
        OutReport = Pending.IsEmpty()
            ? TEXT("No existing generated Neomon animation sets were found. The standard roster import records Frontline frame origins when those assets are imported.")
            : FString::Printf(TEXT("Authored Frontline foot origins saved for %d/%d existing Neomon animation sets (six poses per set). Original textures, flipbooks and shared sprite pivots are unchanged."), Saved, Pending.Num());
        return true;
    }
}

bool UNeomonNXTEditorLibrary::ImportFrontlineBattlefields(bool bReplaceExisting, FString& OutReport)
{
    using namespace NeomonNXTFrontlineAssets;
    using namespace NeomonNXTFrontlineArtworkInternal;
    if (!GEditor || GEditor->PlayWorld)
    {
        OutReport = TEXT("Stop Play in Editor, then run Tools > Neomon NXT: Import Frontline Battlefields. No battlefield assets were changed.");
        return false;
    }
    const TSharedPtr<IPlugin> Plugin = IPluginManager::Get().FindPlugin(TEXT("NeomonNXT"));
    if (!Plugin.IsValid())
    {
        OutReport = TEXT("The Neomon NXT plugin directory could not be located. Enable the plugin and retry.");
        return false;
    }

    FImage Images[ArenaCount];
    FString Sources[ArenaCount];
    TArray<TStrongObjectPtr<UTexture2D>> Textures;
    Textures.Reserve(ArenaCount);
    // Preflight every source and destination before changing any asset. A
    // partial file merge must never be reported as a complete battlefield set.
    for (int32 ArenaIndex = 0; ArenaIndex < ArenaCount; ++ArenaIndex)
    {
        const FArenaArtwork& Arena = Arenas[ArenaIndex];
        Sources[ArenaIndex] = FPaths::Combine(Plugin->GetBaseDir(), TEXT("Resources/Frontline"), Arena.SourceFilename);
        TArray<uint8> SourceBytes;
        if (!FFileHelper::LoadFileToArray(SourceBytes, *Sources[ArenaIndex]))
        {
            OutReport = FString::Printf(TEXT("Missing Frontline source: %s. Merge the complete Resources/Frontline folder from this update and retry. No battlefield assets were changed."), *Sources[ArenaIndex]);
            return false;
        }
        uint8 Digest[20];
        FSHA1::HashBuffer(SourceBytes.GetData(), static_cast<uint64>(SourceBytes.Num()), Digest);
        if (!BytesToHex(Digest, UE_ARRAY_COUNT(Digest)).Equals(SourceSha1[ArenaIndex], ESearchCase::IgnoreCase))
        {
            OutReport = FString::Printf(TEXT("Frontline source verification failed: %s. Restore the unchanged supplied PNG from this update and retry. No battlefield assets were changed."), *Sources[ArenaIndex]);
            return false;
        }
        FImage& SourceImage = Images[ArenaIndex];
        if (!FImageUtils::LoadImage(*Sources[ArenaIndex], SourceImage) || SourceImage.NumSlices != 1 ||
            SourceImage.SizeX != SourceWidth || SourceImage.SizeY != SourceHeight)
        {
            OutReport = FString::Printf(TEXT("Frontline artwork could not be decoded at its original %d x %d dimensions: %s. No battlefield assets were changed."), SourceWidth, SourceHeight, *Sources[ArenaIndex]);
            return false;
        }
        UObject* Existing = LoadObject<UObject>(nullptr, Arena.TexturePath, nullptr, LOAD_NoWarn | LOAD_Quiet);
        UTexture2D* Texture = Cast<UTexture2D>(Existing);
        if (Existing && !Texture)
        {
            OutReport = FString::Printf(TEXT("%s contains an incompatible asset. Move that asset aside and retry. No battlefield assets were changed."), Arena.TexturePath);
            return false;
        }
        Textures.Emplace(Texture);
    }

    int32 Saved = 0;
    for (int32 ArenaIndex = 0; ArenaIndex < ArenaCount; ++ArenaIndex)
    {
        const FArenaArtwork& Arena = Arenas[ArenaIndex];
        UTexture2D* Texture = Textures[ArenaIndex].Get();
        const bool bCreate = Texture == nullptr;
        if (bCreate)
        {
            // Select the FString overload explicitly; a raw TCHAR pointer is
            // ambiguous with the string-view overloads in UE5.8.
            const FString TextureObjectPath(Arena.TexturePath);
            const FString PackageName = FPackageName::ObjectPathToPackageName(TextureObjectPath);
            const FString TextureName = FPackageName::ObjectPathToObjectName(TextureObjectPath);
            UPackage* Package = CreatePackage(*PackageName);
            if (!Package)
            {
                OutReport = FString::Printf(TEXT("Could not create %s. %d/%d battlefields saved; fix the Content folder and retry."), *PackageName, Saved, ArenaCount);
                return false;
            }
            Texture = NewObject<UTexture2D>(Package, *TextureName, RF_Public | RF_Standalone | RF_Transactional);
            Textures[ArenaIndex].Reset(Texture);
        }
        // Wait before altering a texture that was still compiling on entry.
        TArray<UTexture*> ReadyTextures;
        ReadyTextures.Add(Texture);
        FTextureCompilingManager::Get().FinishCompilation(ReadyTextures);
        Texture->Modify();
        Texture->PreEditChange(nullptr);
        if (bCreate || bReplaceExisting || !Texture->Source.IsValid() ||
            Texture->Source.GetSizeX() != SourceWidth || Texture->Source.GetSizeY() != SourceHeight)
        {
            Images[ArenaIndex].ChangeFormat(ERawImageFormat::BGRA8, EGammaSpace::sRGB);
            Texture->Source.Init(Images[ArenaIndex]);
            if (!Texture->AssetImportData) Texture->AssetImportData = NewObject<UAssetImportData>(Texture);
            Texture->AssetImportData->Update(Sources[ArenaIndex]);
        }
        Texture->CompressionSettings = TC_EditorIcon;
        Texture->CompressionNoAlpha = false;
        Texture->SRGB = true;
        Texture->Filter = TF_Bilinear;
        Texture->AddressX = TA_Clamp;
        Texture->AddressY = TA_Clamp;
        Texture->MipGenSettings = TMGS_NoMipmaps;
        Texture->LODGroup = TEXTUREGROUP_UI;
        Texture->LODBias = 0;
        Texture->MaxTextureSize = 0;
        Texture->PowerOfTwoMode = ETexturePowerOfTwoSetting::None;
        Texture->Downscale = FPerPlatformFloat(1.0f);
        Texture->VirtualTextureStreaming = false;
        Texture->NeverStream = true;
        Texture->PostEditChange();
        if (bCreate) FAssetRegistryModule::AssetCreated(Texture);
        FTextureCompilingManager::Get().FinishCompilation(ReadyTextures);
        if (Texture->IsDefaultTexture() || Texture->GetSizeX() != SourceWidth || Texture->GetSizeY() != SourceHeight)
        {
            OutReport = FString::Printf(TEXT("%s did not compile at %d x %d. %d/%d battlefields saved. Check texture platform settings and rerun Import Frontline Battlefields."), Arena.TexturePath, SourceWidth, SourceHeight, Saved, ArenaCount);
            return false;
        }
        if (!SaveTexture(Texture))
        {
            OutReport = FString::Printf(TEXT("Could not save %s. %d/%d battlefields saved. Make Content/Frontline writable and rerun Import Frontline Battlefields."), Arena.TexturePath, Saved, ArenaCount);
            return false;
        }
        ++Saved;
    }
    if (!RegisterCooking())
    {
        OutReport = TEXT("All 6 Frontline battlefield textures were saved, but the cook directory could not be written to project Config/DefaultGame.ini. Make that file writable and rerun Import Frontline Battlefields before packaging.");
        return false;
    }
    FString RegistrationReport;
    const bool bRegistrationReady = RepairFootRegistration(FPaths::Combine(Plugin->GetBaseDir(), TEXT("Resources/RawAssets")), RegistrationReport);
    OutReport = FString::Printf(TEXT("Frontline battlefields ready: %d/%d. Original %d x %d artwork verified and saved at /NeomonNXT/Frontline/Textures with UI color, bilinear filtering, no mipmaps and no streaming. Cook directory saved. No world rebuild is needed; package matching updated host and client builds.\n%s"), Saved, ArenaCount, SourceWidth, SourceHeight, *RegistrationReport);
    return bRegistrationReady;
}
