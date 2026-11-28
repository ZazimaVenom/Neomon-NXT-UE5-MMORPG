#include "NeomonNXTEditorLibrary.h"

#include "AssetRegistry/AssetRegistryModule.h"
#include "EditorFramework/AssetImportData.h"
#include "Engine/Texture2D.h"
#include "HAL/FileManager.h"
#include "ImageCore.h"
#include "ImageUtils.h"
#include "Interfaces/IPluginManager.h"
#include "Misc/PackageName.h"
#include "Misc/Paths.h"
#include "Settings/ProjectPackagingSettings.h"
#include "TextureCompiler.h"
#include "UObject/Package.h"
#include "UObject/SavePackage.h"

namespace NeomonNXTVideoArtworkInternal
{
    constexpr const TCHAR* TextureDirectory = TEXT("/NeomonNXT/Generated/UI/Video");
    constexpr const TCHAR* TextureName = TEXT("T_VideoHero");

    static bool SaveVideoTexture(UTexture2D* Texture)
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

    static void EnsureVideoArtworkIsCooked()
    {
        UProjectPackagingSettings* Packaging = GetMutableDefault<UProjectPackagingSettings>();
        // Use the same packaging setting as the other dynamic importers. An
        // already registered parent folder also covers this soft-loaded texture.
        const bool bCovered = Packaging->DirectoriesToAlwaysCook.ContainsByPredicate([](const FDirectoryPath& Existing)
        {
            FString Registered = Existing.Path;
            Registered.RemoveFromEnd(TEXT("/"));
            const FString Target = TextureDirectory;
            return !Registered.IsEmpty() && (Target == Registered || Target.StartsWith(Registered + TEXT("/")));
        });
        if (!bCovered)
        {
            FDirectoryPath Directory;
            Directory.Path = TextureDirectory;
            Packaging->DirectoriesToAlwaysCook.Add(Directory);
            Packaging->SaveConfig();
            Packaging->TryUpdateDefaultConfigFile(FString(), true);
        }
    }
}

bool UNeomonNXTEditorLibrary::ImportVideoPresentationAssets(bool bReplaceExisting, FString& OutReport)
{
    using namespace NeomonNXTVideoArtworkInternal;
    const TSharedPtr<IPlugin> Plugin = IPluginManager::Get().FindPlugin(TEXT("NeomonNXT"));
    if (!Plugin.IsValid())
    {
        OutReport = TEXT("Neomon NXT plugin directory could not be located. Enable the plugin and retry.");
        return false;
    }
    const FString Source = FPaths::Combine(Plugin->GetBaseDir(), TEXT("Resources/RawAssets/UI/Video/VideoHero.png"));
    FImage Image;
    if (!FImageUtils::LoadImage(*Source, Image) || Image.NumSlices != 1 || Image.SizeX < 128 || Image.SizeY < 128)
    {
        OutReport = FString::Printf(TEXT("Video settings artwork is missing or unreadable: %s. Merge Resources/RawAssets/UI/Video from this update and retry. No texture was changed."), *Source);
        return false;
    }
    const FString PackageName = FString(TextureDirectory) / TextureName;
    const FString ObjectPath = PackageName + TEXT(".") + TextureName;
    UObject* Existing = LoadObject<UObject>(nullptr, *ObjectPath, nullptr, LOAD_NoWarn | LOAD_Quiet);
    UTexture2D* Texture = Cast<UTexture2D>(Existing);
    if (Existing && !Texture)
    {
        OutReport = FString::Printf(TEXT("%s contains an incompatible asset. Move that asset aside and retry. No texture was changed."), *ObjectPath);
        return false;
    }
    const bool bCreate = Texture == nullptr;
    if (bCreate)
    {
        UPackage* Package = CreatePackage(*PackageName);
        Texture = NewObject<UTexture2D>(Package, TextureName, RF_Public | RF_Standalone | RF_Transactional);
    }
    Texture->Modify();
    Texture->PreEditChange(nullptr);
    // Construct the canonical texture directly: Interchange must not replace
    // its stable asset name or silently reduce the original PNG dimensions.
    if (bCreate || bReplaceExisting || Texture->Source.GetSizeX() != Image.SizeX || Texture->Source.GetSizeY() != Image.SizeY)
    {
        Image.ChangeFormat(ERawImageFormat::BGRA8, EGammaSpace::sRGB);
        Texture->Source.Init(Image);
        if (!Texture->AssetImportData) Texture->AssetImportData = NewObject<UAssetImportData>(Texture);
        Texture->AssetImportData->Update(Source);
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
    TArray<UTexture*> ReadyTextures;
    ReadyTextures.Add(Texture);
    FTextureCompilingManager::Get().FinishCompilation(ReadyTextures);
    if (!SaveVideoTexture(Texture))
    {
        OutReport = FString::Printf(TEXT("Could not save %s. Check that the plugin Content folder is writable, then retry Import Video Settings Artwork."), *ObjectPath);
        return false;
    }
    EnsureVideoArtworkIsCooked();
    OutReport = FString::Printf(TEXT("Video settings artwork ready: %s (%d x %d). Saved with UI texture settings, full source dimensions, no streaming and no mipmaps; registered for cooking. No level rebuild is needed."), *ObjectPath, Image.SizeX, Image.SizeY);
    return true;
}
