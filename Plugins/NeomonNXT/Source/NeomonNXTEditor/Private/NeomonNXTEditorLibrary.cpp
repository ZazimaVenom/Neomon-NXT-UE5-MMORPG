#include "NeomonNXTEditorLibrary.h"

#include "AssetImportTask.h"
#include "AssetRegistry/AssetRegistryModule.h"
#include "AssetRegistry/ARFilter.h"
#include "AssetRegistry/IAssetRegistry.h"
#include "AssetRegistry/AssetData.h"
#include "Settings/ProjectPackagingSettings.h"
#include "AssetToolsModule.h"
#include "IAssetTools.h"
#include "Interfaces/IPluginManager.h"
#include "Misc/FileHelper.h"
#include "Misc/Paths.h"
#include "Misc/Base64.h"
#include "Misc/SecureHash.h"
#include "Misc/ScopedSlowTask.h"
#include "Misc/PackageName.h"
#include "HAL/FileManager.h"
#include "Dom/JsonObject.h"
#include "Serialization/JsonReader.h"
#include "Serialization/JsonSerializer.h"
#include "UObject/Package.h"
#include "UObject/SavePackage.h"
#include "UObject/StrongObjectPtr.h"
#include "Engine/Texture2D.h"
#include "ImageCore.h"
#include "ImageUtils.h"
#include "TextureCompiler.h"
#include "Materials/MaterialInstanceConstant.h"
#include "SpriteEditorOnlyTypes.h"
#include "UObject/UnrealType.h"
#include "UObject/EnumProperty.h"
#include "Sound/SoundBase.h"
#include "Sound/SoundWave.h"
#include "PaperSprite.h"
#include "PaperFlipbook.h"
#include "PaperSpriteFactory.h"
#include "PaperFlipbookFactory.h"
#include "NeomonNXTAnimationAssets.h"
#include "NeomonNXTFrontlineRegistration.h"
#include "NeomonNXTPresentationAssets.h"
#include "NeomonNXTTamers.h"
#include "NeomonNXTWorld.h"
#include "NeomonNXTMapAssetRevision.h"
#include "NeomonNXTSpriteCoordinates.h"
#include "NeomonNXTHubAssets.h"
#include "NeomonNXTHubSourceAssets.h"
#include "NeomonNXTKeeperSparkTexture.h"
#include "NeomonNXTCollisionCore.h"
#include "NeomonNXTGameMode.h"
#include "NeomonNXTMainMenuGameMode.h"
#include "NeomonNXTGameInstance.h"
#include "GameMapsSettings.h"
#include "NeomonNXTSettings.h"
#include "NeomonNXTCustomDepth.h"
#include "NeomonNXTEditorCustomDepth.h"
#include "Materials/Material.h"
#include "Misc/ConfigCacheIni.h"
#include "LevelEditorSubsystem.h"
#include "Editor.h"
#include "Engine/World.h"
#include "GameFramework/WorldSettings.h"
#include "GameFramework/PlayerStart.h"
#include "FileHelpers.h"
#include "EditorFramework/AssetImportData.h"

namespace NeomonNXTEditorInternal
{
    static FString SanitizeAssetName(FString In)
    {
        for (TCHAR& C : In)
        {
            if (!(FChar::IsAlnum(C) || C == TEXT('_'))) C = TEXT('_');
        }
        while (In.Contains(TEXT("__"))) In.ReplaceInline(TEXT("__"), TEXT("_"));
        In.TrimCharInline(TEXT('_'), nullptr);
        return In.Left(96);
    }

    static FString RawRoot()
    {
        const TSharedPtr<IPlugin> Plugin = IPluginManager::Get().FindPlugin(TEXT("NeomonNXT"));
        return Plugin.IsValid() ? FPaths::Combine(Plugin->GetBaseDir(), TEXT("Resources"), TEXT("RawAssets")) : FString();
    }

    static FString ResourceFile(const TCHAR* FileName)
    {
        const TSharedPtr<IPlugin> Plugin = IPluginManager::Get().FindPlugin(TEXT("NeomonNXT"));
        return Plugin.IsValid() ? FPaths::Combine(Plugin->GetBaseDir(), TEXT("Resources"), FileName) : FString();
    }

    struct FQueuedImport
    {
        UAssetImportTask* Task = nullptr;
        FString Key;
    };

    static UAssetImportTask* QueueImport(TArray<FQueuedImport>& Imports, const FString& Key, const FString& Source, const FString& DestinationPath, const FString& DestinationName, bool bReplace)
    {
        if (!FPaths::FileExists(Source)) return nullptr;
        UAssetImportTask* Task = NewObject<UAssetImportTask>(GetTransientPackage());
        Task->Filename = Source;
        Task->DestinationPath = DestinationPath;
        Task->DestinationName = DestinationName;
        Task->bAutomated = true;
        Task->bReplaceExisting = bReplace;
        Task->bReplaceExistingSettings = false;
        Task->bSave = true;
        Task->bAsync = false;
        Imports.Add({Task, Key});
        return Task;
    }

    static UObject* ImportedObject(const TArray<FQueuedImport>& Imports, const FString& Key)
    {
        for (const FQueuedImport& It : Imports)
        {
            if (It.Key != Key || !It.Task) continue;
            const TArray<UObject*>& Objects = It.Task->GetObjects();
            return Objects.Num() > 0 ? Objects[0] : nullptr;
        }
        return nullptr;
    }

    static bool SaveAsset(UObject* Asset);

    static UMaterialInterface* FieldSpriteMaterial()
    {
        static TWeakObjectPtr<UMaterialInstanceConstant> Cached;
        if (Cached.IsValid()) return Cached.Get();
        // Use Paper2D's SpriteTexture sampler, never the similarly named Niagara material.
        UMaterialInterface* Parent = LoadObject<UMaterialInterface>(nullptr,
            TEXT("/Paper2D/MaskedUnlitSpriteMaterial.MaskedUnlitSpriteMaterial"));
        if (!Parent)
        {
            UE_LOG(LogTemp, Error, TEXT("Neomon NXT: Paper2D masked sprite material is missing. Enable Paper2D before importing."));
            return nullptr;
        }
        const FString PackageName = TEXT("/NeomonNXT/Generated/Materials/MI_NNXT_FieldSprite");
        UMaterialInstanceConstant* Material = LoadObject<UMaterialInstanceConstant>(nullptr,
            *(PackageName + TEXT(".MI_NNXT_FieldSprite")));
        if (!Material)
        {
            UPackage* Package = CreatePackage(*PackageName);
            Material = NewObject<UMaterialInstanceConstant>(Package, TEXT("MI_NNXT_FieldSprite"), RF_Public | RF_Standalone | RF_Transactional);
            FAssetRegistryModule::AssetCreated(Material);
        }
        Material->Modify();
        Material->SetParentEditorOnly(Parent, false);
        Material->BasePropertyOverrides.bOverride_BlendMode = true;
        Material->BasePropertyOverrides.BlendMode = BLEND_Masked;
        Material->BasePropertyOverrides.bOverride_OpacityMaskClipValue = true;
        // Keep the soft artwork's silhouette, but discard empty/near-empty pixels before depth writes.
        Material->BasePropertyOverrides.OpacityMaskClipValue = 0.1f;
        Material->BasePropertyOverrides.bOverride_TwoSided = true;
        Material->BasePropertyOverrides.TwoSided = true;
        Material->PostEditChange();
        SaveAsset(Material);
        Cached = Material;
        return Material;
    }

    static void ConfigureTexture(UTexture2D* Texture, bool bUI)
    {
        if (!Texture) return;
        const bool bFirewallArt = Texture->GetPathName().StartsWith(TEXT("/NeomonNXT/Generated/Neomon/Firewall/"));
        const bool bTamerArt = Texture->GetPathName().StartsWith(TEXT("/NeomonNXT/Generated/Tamers/"));
        const bool bHubArt = Texture->GetPathName().StartsWith(TEXT("/NeomonNXT/NeoHub/"));
        const TextureCompressionSettings Compression = bUI || bFirewallArt || bTamerArt || bHubArt ? TC_EditorIcon : TC_Default;
        const TextureGroup Group = bUI ? TEXTUREGROUP_UI : TEXTUREGROUP_Pixels2D;
        if (Texture->CompressionSettings == Compression && Texture->LODGroup == Group &&
            !Texture->CompressionNoAlpha && Texture->SRGB && Texture->Filter == TF_Bilinear &&
            Texture->AddressX == TA_Clamp && Texture->AddressY == TA_Clamp && Texture->MipGenSettings == TMGS_NoMipmaps) return;
        Texture->Modify();
        Texture->CompressionSettings = Compression;
        Texture->CompressionNoAlpha = false;
        Texture->SRGB = true;
        Texture->Filter = TF_Bilinear;
        Texture->AddressX = TA_Clamp;
        Texture->AddressY = TA_Clamp;
        // Atlases have no per-frame extrusion: mips would sample neighbouring animation frames.
        Texture->MipGenSettings = TMGS_NoMipmaps;
        Texture->LODGroup = Group;
        Texture->PostEditChange();
        Texture->MarkPackageDirty();
    }

    static UObject* ImportedOrExisting(const FQueuedImport& Import)
    {
        if (!Import.Task) return nullptr;
        const TArray<UObject*>& Objects = Import.Task->GetObjects();
        if (!Objects.IsEmpty()) return Objects[0];
        const FString Path = Import.Task->DestinationPath / Import.Task->DestinationName + TEXT(".") + Import.Task->DestinationName;
        return LoadObject<UObject>(nullptr, *Path);
    }

    static void ConfigureImportedTextures(const TArray<FQueuedImport>& Imports)
    {
        for (const FQueuedImport& Import : Imports)
        {
            const bool bUI = Import.Key.StartsWith(TEXT("ui:")) || Import.Key.StartsWith(TEXT("presentation:")) || Import.Key.StartsWith(TEXT("portrait:"));
            const bool bSprite = Import.Key.StartsWith(TEXT("neo:")) || Import.Key.StartsWith(TEXT("tamer:"));
            // Habitat textures keep their own settings and opaque ground material.
            if (bUI || bSprite) ConfigureTexture(Cast<UTexture2D>(ImportedOrExisting(Import)), bUI);
        }
    }

    static UPaperSprite* CreateSprite(IAssetTools& AssetTools, UTexture2D* Texture, const FString& PackagePath, const FString& AssetName, FIntPoint UV, FIntPoint Dimension, bool bReplace, bool bCenteredUnitScale = false, const FVector2D* FrameOrigin = nullptr)
    {
        if (!Texture) return nullptr;
        const bool bHubGround = PackagePath == TEXT("/NeomonNXT/NeoHub") && AssetName == TEXT("SP_NeoHub");
        const bool bGround = PackagePath.StartsWith(TEXT("/NeomonNXT/Generated/Maps")) || bHubGround;
        const bool bPlayableMap = (bGround && AssetName.StartsWith(TEXT("SP_PlayMap_"))) || bHubGround;
        const bool bKeeperSpark = PackagePath == TEXT("/NeomonNXT/NeoHub") && AssetName == TEXT("SP_NeoKeeperSpark");
        UMaterialInterface* Material = bKeeperSpark
            ? LoadObject<UMaterialInterface>(nullptr, TEXT("/Paper2D/TranslucentUnlitSpriteMaterial.TranslucentUnlitSpriteMaterial"))
            : bGround
            ? LoadObject<UMaterialInterface>(nullptr, TEXT("/Paper2D/OpaqueUnlitSpriteMaterial.OpaqueUnlitSpriteMaterial"))
            : FieldSpriteMaterial();
        // A missing alpha material must never silently become an opaque sprite.
        if (!Material) return nullptr;
        if (!bGround) ConfigureTexture(Texture, false);
        const FString ObjectPath = PackagePath / AssetName + TEXT(".") + AssetName;
        UPaperSprite* Sprite = LoadObject<UPaperSprite>(nullptr, *ObjectPath);
        if (!Sprite)
        {
            UPaperSpriteFactory* Factory = NewObject<UPaperSpriteFactory>();
            Factory->InitialTexture = Texture;
            Factory->bUseSourceRegion = true;
            Factory->InitialSourceUV = UV;
            Factory->InitialSourceDimension = Dimension;
            Sprite = Cast<UPaperSprite>(AssetTools.CreateAsset(AssetName, PackagePath, UPaperSprite::StaticClass(), Factory, FName(TEXT("NeomonNXT")), false));
        }
        if (Sprite)
        {
            // Repair in place, retaining the object identity used by maps and flipbooks.
            Sprite->Modify();
            FSpriteAssetInitParameters Init;
            Init.Texture = Texture;
            Init.Offset = UV;
            Init.Dimension = Dimension;
            // Farm coordinates are native source pixels around the island centre.
            // Do not inherit a project's custom importer scale or a previously edited pivot.
            const bool bRegisteredCanvas = bGround || bCenteredUnitScale || FrameOrigin != nullptr;
            Init.SetPixelsPerUnrealUnit(bRegisteredCanvas ? 1.0f : Sprite->GetPixelsPerUnrealUnit());
            Init.DefaultMaterialOverride = Material;
            Init.AlternateMaterialOverride = Material;
            if (bRegisteredCanvas)
            {
                Sprite->SetRotated(false, false);
                Sprite->SetTrim(false, FVector2D::ZeroVector, FVector2D(Dimension.X, Dimension.Y), false);
                if (FBoolProperty* Snap = FindFProperty<FBoolProperty>(UPaperSprite::StaticClass(), TEXT("bSnapPivotToPixelGrid")))
                    Snap->SetPropertyValue_InContainer(Sprite, false);
            }
            if (bGround || bCenteredUnitScale) Sprite->SetPivotMode(ESpritePivotMode::Center_Center, FVector2D::ZeroVector, false);
            Sprite->InitializeSprite(Init, true);
            if (bPlayableMap)
            {
                // Maps are registered whole images. An earlier manual polygon,
                // sprite atlas, or physics hull must not survive a map upgrade.
                // Movement uses the separately verified native collision mask.
                FStructProperty* RenderProperty = FindFProperty<FStructProperty>(UPaperSprite::StaticClass(), TEXT("RenderGeometry"));
                FProperty* CollisionProperty = FindFProperty<FProperty>(UPaperSprite::StaticClass(), TEXT("SpriteCollisionDomain"));
                FObjectPropertyBase* AtlasProperty = FindFProperty<FObjectPropertyBase>(UPaperSprite::StaticClass(), TEXT("AtlasGroup"));
                if (!RenderProperty || !CollisionProperty) return nullptr;
                FSpriteGeometryCollection* Geometry = RenderProperty->ContainerPtrToValuePtr<FSpriteGeometryCollection>(Sprite);
                Geometry->Reset();
                Geometry->GeometryType = ESpritePolygonMode::SourceBoundingBox;
                // Support both TEnumAsByte and scoped-enum reflection without
                // depending on Paper2D's private property's representation.
                if (FByteProperty* ByteProperty = CastField<FByteProperty>(CollisionProperty))
                    ByteProperty->SetPropertyValue_InContainer(Sprite, static_cast<uint8>(ESpriteCollisionMode::None));
                else if (FEnumProperty* EnumProperty = CastField<FEnumProperty>(CollisionProperty))
                    EnumProperty->GetUnderlyingProperty()->SetIntPropertyValue(
                        EnumProperty->ContainerPtrToValuePtr<void>(Sprite), static_cast<uint64>(ESpriteCollisionMode::None));
                else return nullptr;
                if (AtlasProperty) AtlasProperty->SetObjectPropertyValue_InContainer(Sprite, nullptr);
                else if (Sprite->GetAtlasGroup() != nullptr) return nullptr;
            }
            if (bGround || bCenteredUnitScale)
                Sprite->SetPivotMode(ESpritePivotMode::Custom, FVector2D(UV.X + Dimension.X * 0.5, UV.Y + Dimension.Y * 0.5), true);
            if (FrameOrigin)
            {
                // The supplied registration is relative to this frame; Paper2D's
                // setter accepts texture coordinates, including the atlas offset.
                if (FBoolProperty* Snap = FindFProperty<FBoolProperty>(UPaperSprite::StaticClass(), TEXT("bSnapPivotToPixelGrid")))
                    Snap->SetPropertyValue_InContainer(Sprite, false);
                Sprite->SetPivotMode(ESpritePivotMode::Custom, FVector2D(UV.X, UV.Y) + *FrameOrigin, true);
            }
            Sprite->PostEditChange();
            Sprite->MarkPackageDirty();
        }
        (void)bReplace; // Existing generated assets always receive rendering repairs.
        return Sprite;
    }

    static UPaperFlipbook* CreateFlipbook(IAssetTools& AssetTools, const FString& PackagePath, const FString& AssetName, const TArray<UPaperSprite*>& Sprites, float FPS, bool bReplace, const TArray<int32>* FrameDurationsMs = nullptr)
    {
        if (Sprites.Num() == 0) return nullptr;
        TArray<FPaperFlipbookKeyFrame> Frames;
        for (int32 FrameIndex = 0; FrameIndex < Sprites.Num(); ++FrameIndex)
        {
            UPaperSprite* Sprite = Sprites[FrameIndex];
            if (!Sprite) continue;
            FPaperFlipbookKeyFrame Frame;
            Frame.Sprite = Sprite;
            Frame.FrameRun = FrameDurationsMs && FrameDurationsMs->IsValidIndex(FrameIndex)
                ? FMath::Max(1, FMath::RoundToInt((*FrameDurationsMs)[FrameIndex] * FPS / 1000.0f)) : 1;
            Frames.Add(Frame);
        }
        if (Frames.IsEmpty()) return nullptr;
        const FString ObjectPath = PackagePath / AssetName + TEXT(".") + AssetName;
        UPaperFlipbook* Flipbook = LoadObject<UPaperFlipbook>(nullptr, *ObjectPath);
        if (!Flipbook)
        {
            UPaperFlipbookFactory* Factory = NewObject<UPaperFlipbookFactory>();
            Factory->KeyFrames = Frames;
            Flipbook = Cast<UPaperFlipbook>(AssetTools.CreateAsset(AssetName, PackagePath, UPaperFlipbook::StaticClass(), Factory, FName(TEXT("NeomonNXT")), false));
        }
        if (Flipbook)
        {
            Flipbook->Modify();
            {
                FScopedFlipbookMutator Mutator(Flipbook);
                Mutator.KeyFrames = Frames;
                Mutator.FramesPerSecond = FMath::Max(1.0f, FPS);
            }
            // Paper2D exposes no public setter for this editable asset property.
            if (FObjectPropertyBase* Property = FindFProperty<FObjectPropertyBase>(UPaperFlipbook::StaticClass(), TEXT("DefaultMaterial")))
                Property->SetObjectPropertyValue_InContainer(Flipbook, FieldSpriteMaterial());
            Flipbook->PostEditChange();
            Flipbook->MarkPackageDirty();
        }
        (void)bReplace;
        return Flipbook;
    }

    template<typename T>
    static T* CreateDataAsset(const FString& LongPackagePath, const FString& AssetName, bool bReplace)
    {
        const FString FullObjectPath = LongPackagePath / AssetName + TEXT(".") + AssetName;
        if (T* Existing = LoadObject<T>(nullptr, *FullObjectPath))
        {
            if (!bReplace) return Existing;
            Existing->Modify();
            return Existing;
        }
        UPackage* Package = CreatePackage(*(LongPackagePath / AssetName));
        T* Asset = NewObject<T>(Package, *AssetName, RF_Public | RF_Standalone | RF_Transactional);
        FAssetRegistryModule::AssetCreated(Asset);
        Package->MarkPackageDirty();
        return Asset;
    }

    static bool SaveAsset(UObject* Asset)
    {
        if (!Asset) return false;
        Asset->MarkPackageDirty();
        UPackage* Package = Asset->GetOutermost();
        const FString Filename = FPackageName::LongPackageNameToFilename(Package->GetName(), FPackageName::GetAssetPackageExtension());
        IFileManager::Get().MakeDirectory(*FPaths::GetPath(Filename), true);
        FSavePackageArgs Args;
        Args.TopLevelFlags = RF_Public | RF_Standalone;
        Args.SaveFlags = SAVE_NoError;
        return UPackage::SavePackage(Package, Asset, *Filename, Args);
    }

    static bool EnsureDynamicContentIsCooked()
    {
        UProjectPackagingSettings* Packaging = GetMutableDefault<UProjectPackagingSettings>();
        if (!Packaging) return false;
        for (const FString& Path : { FString(TEXT("/NeomonNXT/Generated")), FString(TEXT("/NeomonNXT/UI")) })
        {
            if (!Packaging->DirectoriesToAlwaysCook.ContainsByPredicate([&](const FDirectoryPath& Existing) { return Existing.Path == Path; }))
            {
                FDirectoryPath Directory;
                Directory.Path = Path;
                Packaging->DirectoriesToAlwaysCook.Add(Directory);
            }
        }
        // Always persist the project defaults, including when the in-memory values
        // already matched after an earlier failed write or a session-only change.
        Packaging->SaveConfig();
        return Packaging->TryUpdateDefaultConfigFile(FString(), true);
    }

    static bool LoadJson(const FString& File, TSharedPtr<FJsonObject>& Out)
    {
        FString Text;
        if (!FFileHelper::LoadFileToString(Text, *File)) return false;
        const TSharedRef<TJsonReader<>> Reader = TJsonReaderFactory<>::Create(Text);
        return FJsonSerializer::Deserialize(Reader, Out) && Out.IsValid();
    }

    static bool FileSha1(const FString& Filename, FString& OutHash)
    {
        TArray<uint8> Bytes;
        if (!FFileHelper::LoadFileToArray(Bytes, *Filename)) return false;
        uint8 Digest[20];
        FSHA1::HashBuffer(Bytes.GetData(), static_cast<uint64>(Bytes.Num()), Digest);
        OutHash = BytesToHex(Digest, UE_ARRAY_COUNT(Digest)).ToLower();
        return true;
    }

    static FString PlayableMapReceiptPath()
    {
        const TSharedPtr<IPlugin> Plugin = IPluginManager::Get().FindPlugin(TEXT("NeomonNXT"));
        return Plugin.IsValid() ? FPaths::Combine(Plugin->GetBaseDir(), TEXT("Intermediate/NeomonNXT/PlayableMapImportReceipt.json")) : FString();
    }

    static bool SavePlayableMapReceipt(const FString& RegistrySha1, const FString& Fingerprint, const TArray<FString>& Packages, FString& Problem)
    {
        TArray<TSharedPtr<FJsonValue>> Assets;
        for (const FString& Package : Packages)
        {
            const FString Filename = FPackageName::LongPackageNameToFilename(Package, FPackageName::GetAssetPackageExtension());
            FString Hash;
            if (!FileSha1(Filename, Hash))
            {
                Problem = FString::Printf(TEXT("Cannot read saved map package %s to verify the import receipt."), *Filename);
                return false;
            }
            TSharedRef<FJsonObject> Asset = MakeShared<FJsonObject>();
            Asset->SetStringField(TEXT("packagePath"), Package);
            Asset->SetStringField(TEXT("sha1"), Hash);
            Assets.Add(MakeShared<FJsonValueObject>(Asset));
        }
        TSharedRef<FJsonObject> Receipt = MakeShared<FJsonObject>();
        Receipt->SetNumberField(TEXT("schema"), 1);
        Receipt->SetStringField(TEXT("revision"), UNeomonNXTMapAssetRevision::ExpectedRevision);
        Receipt->SetStringField(TEXT("contentFingerprint"), Fingerprint);
        Receipt->SetStringField(TEXT("registrySha1"), RegistrySha1);
        Receipt->SetArrayField(TEXT("assets"), Assets);
        FString Text;
        if (!FJsonSerializer::Serialize(Receipt, TJsonWriterFactory<>::Create(&Text)))
        {
            Problem = TEXT("Could not serialize the map import receipt.");
            return false;
        }
        const FString ReceiptPath = PlayableMapReceiptPath();
        if (ReceiptPath.IsEmpty() || !IFileManager::Get().MakeDirectory(*FPaths::GetPath(ReceiptPath), true) ||
            !FFileHelper::SaveStringToFile(Text, *ReceiptPath, FFileHelper::EEncodingOptions::ForceUTF8WithoutBOM))
        {
            Problem = TEXT("Could not save Intermediate/NeomonNXT/PlayableMapImportReceipt.json. Make the plugin Intermediate folder writable and rerun map repair.");
            return false;
        }
        return true;
    }

    struct FFirewallImportFrame
    {
        FIntPoint UV = FIntPoint::ZeroValue;
        FVector2D Origin = FVector2D::ZeroVector;
        int32 DurationMs = 0;
    };

    struct FFirewallImportSpecies
    {
        FString Id;
        FString Directory;
        TArray<FFirewallImportFrame> Frames;
    };

    static UTexture2D* ImportRegisteredPNGTexture(const FString& Source, const FString& Destination,
        const FString& Name, FIntPoint ExpectedSize, bool bUI, bool bReplace, FString& Problem)
    {
        const FString ObjectPath = Destination / Name + TEXT(".") + Name;
        UObject* Existing = LoadObject<UObject>(nullptr, *ObjectPath, nullptr, LOAD_NoWarn | LOAD_Quiet);
        UTexture2D* Texture = Cast<UTexture2D>(Existing);
        if (Existing && !Texture)
        {
            Problem = FString::Printf(TEXT("%s is not a Texture2D."), *ObjectPath);
            return nullptr;
        }
        const bool bCreate = Texture == nullptr;
        if (bCreate || bReplace || Texture->Source.GetSizeX() != ExpectedSize.X || Texture->Source.GetSizeY() != ExpectedSize.Y)
        {
            FImage SourceImage;
            if (!FImageUtils::LoadImage(*Source, SourceImage) || SourceImage.SizeX != ExpectedSize.X ||
                SourceImage.SizeY != ExpectedSize.Y || SourceImage.NumSlices != 1)
            {
                Problem = FString::Printf(TEXT("Could not read the expected %d x %d PNG image: %s"), ExpectedSize.X, ExpectedSize.Y, *Source);
                return nullptr;
            }
            if (!Texture)
            {
                UPackage* Package = CreatePackage(*(Destination / Name));
                Texture = NewObject<UTexture2D>(Package, *Name, RF_Public | RF_Standalone | RF_Transactional);
            }
            Texture->Modify();
            Texture->PreEditChange(nullptr);
            SourceImage.ChangeFormat(ERawImageFormat::BGRA8, EGammaSpace::sRGB);
            Texture->Source.Init(SourceImage);
            if (!Texture->AssetImportData) Texture->AssetImportData = NewObject<UAssetImportData>(Texture);
            Texture->AssetImportData->Update(Source);
            Texture->PostEditChange();
            if (bCreate) FAssetRegistryModule::AssetCreated(Texture);
        }
        ConfigureTexture(Texture, bUI);
        Texture->Modify();
        Texture->PreEditChange(nullptr);
        Texture->LODBias = 0;
        Texture->MaxTextureSize = 0;
        Texture->PowerOfTwoMode = ETexturePowerOfTwoSetting::None;
        Texture->Downscale = FPerPlatformFloat(1.0f);
        Texture->VirtualTextureStreaming = false;
        Texture->NeverStream = true;
        Texture->PostEditChange();
        TArray<UTexture*> ReadyTextures;
        ReadyTextures.Add(Texture);
        FTextureCompilingManager::Get().FinishCompilation(ReadyTextures);
        if (!SaveAsset(Texture))
        {
            Problem = FString::Printf(TEXT("Could not save %s. Check the plugin Content folder is writable."), *ObjectPath);
            return nullptr;
        }
        return Texture;
    }

    static UTexture2D* CreateKeeperSparkTexture(const FString& Destination, FString& Problem)
    {
        const FString Name = TEXT("T_NeoKeeperSpark");
        const FString ObjectPath = Destination / Name + TEXT(".") + Name;
        UObject* Existing = LoadObject<UObject>(nullptr, *ObjectPath, nullptr, LOAD_NoWarn | LOAD_Quiet);
        UTexture2D* Texture = Cast<UTexture2D>(Existing);
        if (Existing && !Texture)
        {
            Problem = FString::Printf(TEXT("%s is not a Texture2D."), *ObjectPath);
            return nullptr;
        }
        const bool bCreate = !Texture;
        if (!Texture)
        {
            UPackage* Package = CreatePackage(*(Destination / Name));
            Texture = NewObject<UTexture2D>(Package, *Name, RF_Public | RF_Standalone | RF_Transactional);
        }
        constexpr int32 Size = NeomonNXTKeeperSparkTexture::Size;
        TArray<uint8> Pixels;
        Pixels.SetNumUninitialized(Size * Size * 4);
        for (int32 Y = 0; Y < Size; ++Y) for (int32 X = 0; X < Size; ++X)
        {
            const int32 Offset = (Y * Size + X) * 4;
            Pixels[Offset] = Pixels[Offset + 1] = Pixels[Offset + 2] = 255;
            Pixels[Offset + 3] = NeomonNXTKeeperSparkTexture::Alpha(X, Y);
        }
        Texture->Modify();
        Texture->PreEditChange(nullptr);
        Texture->Source.Init(Size, Size, 1, 1, TSF_BGRA8, Pixels.GetData());
        // Set the final source and rendering settings in one edit bracket;
        // changing them after PostEditChange can race async texture compilation.
        Texture->CompressionSettings = TC_EditorIcon;
        Texture->CompressionNoAlpha = false;
        Texture->LODGroup = TEXTUREGROUP_Pixels2D;
        Texture->SRGB = true;
        Texture->Filter = TF_Bilinear;
        Texture->AddressX = TA_Clamp;
        Texture->AddressY = TA_Clamp;
        Texture->MipGenSettings = TMGS_NoMipmaps;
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
        if (!SaveAsset(Texture))
        {
            Problem = FString::Printf(TEXT("Could not save %s. Check the plugin Content folder is writable."), *ObjectPath);
            return nullptr;
        }
        return Texture;
    }

    static FString VariantRootName(const FString& Family)
    {
        if (Family.Equals(TEXT("Paradox"), ESearchCase::IgnoreCase)) return TEXT("Neomon_Paradox_Full_370_Roster_Smooth400");
        if (Family.Equals(TEXT("Shiny"), ESearchCase::IgnoreCase)) return TEXT("Neomon_Shiny_Full_370_Roster_Smooth400");
        return TEXT("Neomon_Smooth_Full_370_Roster_400x400");
    }

    static FString VariantFolderName(const FString& Family)
    {
        if (Family.Equals(TEXT("Paradox"), ESearchCase::IgnoreCase)) return TEXT("CyberParadox");
        if (Family.Equals(TEXT("Shiny"), ESearchCase::IgnoreCase)) return TEXT("Shiny");
        return TEXT("Normal");
    }
}

bool UNeomonNXTEditorLibrary::ImportPlayableMapAssets(bool bReplaceExisting, FString& OutReport)
{
    using namespace NeomonNXTEditorInternal;
    (void)bReplaceExisting; // Repair always refreshes the registered source pixels in place.
    OutReport.Reset();
    if (GEditor && GEditor->PlayWorld)
    {
        OutReport = TEXT("Stop Play In Editor before upgrading map artwork and collision, then rerun Repair Playable Maps + Collision.");
        return false;
    }
    TSharedPtr<FJsonObject> MapRoot;
    const TArray<TSharedPtr<FJsonValue>>* Maps = nullptr;
    if (!LoadJson(ResourceFile(TEXT("NeomonMaps.json")), MapRoot) ||
        !MapRoot->TryGetArrayField(TEXT("maps"), Maps) || !Maps || Maps->Num() != 145)
    {
        OutReport = TEXT("The complete 145-map collision registry could not be read. Restore the collision update and retry.");
        return false;
    }
    FString ContentRevision, Fingerprint, RegistrySha1;
    if (!MapRoot->TryGetStringField(TEXT("playableMapContentRevision"), ContentRevision) ||
        ContentRevision != UNeomonNXTMapAssetRevision::ExpectedRevision ||
        !MapRoot->TryGetStringField(TEXT("playableMapContentFingerprint"), Fingerprint) ||
        Fingerprint != UNeomonNXTMapAssetRevision::ExpectedContentFingerprint ||
        !FileSha1(ResourceFile(TEXT("NeomonMaps.json")), RegistrySha1))
    {
        OutReport = TEXT("The map registry does not match this polished map release. Merge the complete update, including NeomonMaps.json and all supplied artwork and masks, then retry. No map assets were changed.");
        return false;
    }
    const FString Raw = RawRoot();
    TSet<int32> SeenIds;
    FScopedSlowTask MapRepairProgress(static_cast<float>(Maps->Num() * 2), FText::FromString(TEXT("Checking map sources and collision registration")));
    MapRepairProgress.MakeDialog(true);
    // Validate every collision pixel against the exact shipping grid before any
    // generated asset is changed. Masks are hidden data and are never imported
    // as level artwork. Native image dimensions eliminate resampling ambiguity.
    for (const TSharedPtr<FJsonValue>& Value : *Maps)
    {
        if (MapRepairProgress.ShouldCancel())
        {
            OutReport = TEXT("Map verification cancelled. No map assets were changed.");
            return false;
        }
        const TSharedPtr<FJsonObject>* Object = nullptr;
        if (!Value.IsValid() || !Value->TryGetObject(Object) || !Object)
        {
            OutReport = TEXT("The map registry contains an invalid record. Restore NeomonMaps.json and retry.");
            return false;
        }
        const int32 Id = (*Object)->GetIntegerField(TEXT("mapId"));
        MapRepairProgress.EnterProgressFrame(1.0f, FText::FromString(FString::Printf(TEXT("Checking source art and collision for map %03d"), Id)));
        const int32 Width = (*Object)->GetIntegerField(TEXT("sourceWidth"));
        const int32 Height = (*Object)->GetIntegerField(TEXT("sourceHeight"));
        FString MaskPath, GroundPath, Encoded;
        TArray<uint8> Bits;
        if (SeenIds.Contains(Id) || Id < 1 || Id > 145 || Width <= 0 || Height <= 0 || Width > 16384 || Height > 16384 ||
            (*Object)->GetIntegerField(TEXT("walkGridWidth")) != Width || (*Object)->GetIntegerField(TEXT("walkGridHeight")) != Height ||
            !(*Object)->TryGetStringField(TEXT("groundSource"), GroundPath) ||
            !(*Object)->TryGetStringField(TEXT("collisionSource"), MaskPath) ||
            !(*Object)->TryGetStringField(TEXT("walkGridBits"), Encoded) || !FBase64::Decode(Encoded, Bits) ||
            Bits.Num() != (static_cast<int64>(Width) * Height + 7) / 8)
        {
            OutReport = FString::Printf(TEXT("Map %d has an incomplete native-resolution collision record. Restore NeomonMaps.json and retry."), Id);
            return false;
        }
        SeenIds.Add(Id);
        FString ExpectedGroundHash, ExpectedMaskHash, ActualGroundHash, ActualMaskHash;
        if (!(*Object)->TryGetStringField(TEXT("groundSourceSha1"), ExpectedGroundHash) ||
            !(*Object)->TryGetStringField(TEXT("collisionSourceSha1"), ExpectedMaskHash) ||
            ExpectedGroundHash.Len() != 40 || ExpectedMaskHash.Len() != 40 ||
            !FileSha1(FPaths::Combine(Raw, GroundPath), ActualGroundHash) ||
            !FileSha1(FPaths::Combine(Raw, MaskPath), ActualMaskHash) ||
            !ActualGroundHash.Equals(ExpectedGroundHash, ESearchCase::IgnoreCase) ||
            !ActualMaskHash.Equals(ExpectedMaskHash, ESearchCase::IgnoreCase))
        {
            OutReport = FString::Printf(TEXT("Map %d artwork or collision source is missing, altered, or belongs to an older release. Merge this update's complete Resources/RawAssets/NeomonLevelMaps and CollisionMasks folders and retry. No map assets were changed."), Id);
            return false;
        }
        FImage Ground;
        if (!FImageUtils::LoadImage(*FPaths::Combine(Raw, GroundPath), Ground) || Ground.SizeX != Width || Ground.SizeY != Height || Ground.NumSlices != 1)
        {
            OutReport = FString::Printf(TEXT("Map %d source artwork is damaged or has different dimensions from its collision mask. Restore this release's polished map source before repair. No map assets were changed."), Id);
            return false;
        }
        FImage Mask;
        if (!FImageUtils::LoadImage(*FPaths::Combine(Raw, MaskPath), Mask) || Mask.SizeX != Width || Mask.SizeY != Height || Mask.NumSlices != 1)
        {
            OutReport = FString::Printf(TEXT("Map %d collision mask is missing or has different dimensions. Merge Resources/RawAssets/CollisionMasks from this update and retry."), Id);
            return false;
        }
        Mask.ChangeFormat(ERawImageFormat::BGRA8, EGammaSpace::sRGB);
        const int64 Pixels = static_cast<int64>(Width) * Height;
        for (int64 Index = 0; Index < Pixels; ++Index)
        {
            const uint8* Pixel = Mask.RawData.GetData() + Index * 4;
            const bool bWhite = Pixel[0] == 255 && Pixel[1] == 255 && Pixel[2] == 255 && Pixel[3] == 255;
            const bool bBlack = Pixel[0] == 0 && Pixel[1] == 0 && Pixel[2] == 0 && Pixel[3] == 255;
            const bool bRegisteredWalkable = (Bits[static_cast<int32>(Index / 8)] & (1u << (7u - Index % 8u))) != 0;
            if ((!bWhite && !bBlack) || bWhite != bRegisteredWalkable)
            {
                OutReport = FString::Printf(TEXT("Map %d collision PNG differs from its shipping grid. Regenerate the reviewed collision data before importing. No map assets were changed."), Id);
                return false;
            }
        }
    }
    if (!EnsureDynamicContentIsCooked())
    {
        OutReport = TEXT("Map repair is incomplete: the project packaging settings could not be saved, so the repaired map assets cannot be guaranteed to cook. Check that the project Config/DefaultGame.ini is writable, then retry. No map textures or sprites were changed.");
        return false;
    }
    // This cooked marker is a transaction boundary for public and private map
    // rendering. An interrupted import must not display a mixture of releases.
    const FString RevisionPackage = TEXT("/NeomonNXT/Generated/Maps/DA_PlayableMapRevision");
    TStrongObjectPtr<UNeomonNXTMapAssetRevision> Revision(CreateDataAsset<UNeomonNXTMapAssetRevision>(
        TEXT("/NeomonNXT/Generated/Maps"), TEXT("DA_PlayableMapRevision"), true));
    if (!Revision.IsValid())
    {
        OutReport = TEXT("Could not create the map import completion marker. Check plugin Content permissions and retry.");
        return false;
    }
    Revision->Revision.Reset();
    Revision->ContentFingerprint.Reset();
    Revision->MapCount = 0;
    if (!SaveAsset(Revision.Get()))
    {
        OutReport = TEXT("Could not invalidate the previous map import marker. No map textures or sprites were changed. Check plugin Content permissions and retry.");
        return false;
    }
    const FString ReceiptPath = PlayableMapReceiptPath();
    if (FPaths::FileExists(ReceiptPath) && !IFileManager::Get().Delete(*ReceiptPath, false, true))
    {
        OutReport = TEXT("Could not remove the previous map import receipt. Check plugin Intermediate permissions and rerun map repair. No map textures or sprites were changed.");
        return false;
    }
    IAssetTools& AssetTools = FAssetToolsModule::GetModule().Get();
    TArray<FString> SavedPackages;
    SavedPackages.Reserve(Maps->Num() * 2 + 1);
    int32 Complete = 0;
    for (const TSharedPtr<FJsonValue>& Value : *Maps)
    {
        if (MapRepairProgress.ShouldCancel())
        {
            OutReport = FString::Printf(TEXT("Map repair paused after %d / 145 maps. Completed assets are saved; rerun Repair Playable Maps + Collision to finish."), Complete);
            return false;
        }
        const TSharedPtr<FJsonObject> Object = Value->AsObject();
        const int32 Id = Object->GetIntegerField(TEXT("mapId"));
        const FIntPoint Size(Object->GetIntegerField(TEXT("sourceWidth")), Object->GetIntegerField(TEXT("sourceHeight")));
        MapRepairProgress.EnterProgressFrame(1.0f, FText::FromString(FString::Printf(TEXT("Repairing map %03d — %d / 145"), Id, Complete + 1)));
        FString Problem;
        UTexture2D* Texture = ImportRegisteredPNGTexture(FPaths::Combine(Raw, Object->GetStringField(TEXT("groundSource"))),
            TEXT("/NeomonNXT/Generated/Maps"), FString::Printf(TEXT("T_PlayMap_%03d"), Id), Size, false, true, Problem);
        if (!Texture)
        {
            OutReport = FString::Printf(TEXT("Map %d artwork repair failed: %s. %d / 145 maps saved."), Id, *Problem, Complete);
            return false;
        }
        UPaperSprite* Sprite = CreateSprite(AssetTools, Texture, TEXT("/NeomonNXT/Generated/Maps"),
            FString::Printf(TEXT("SP_PlayMap_%03d"), Id), FIntPoint::ZeroValue, Size, true, true);
        NeomonNXTSpriteCoordinates::FMapping CookedMapping;
        if (!Sprite || !Sprite->GetSourceSize().Equals(FVector2D(Size.X, Size.Y), .01) ||
            !Sprite->GetSourceUV().IsNearlyZero() || Sprite->IsRotatedInSourceImage() || Sprite->IsTrimmedInSourceImage() ||
            Sprite->GetAtlasGroup() != nullptr || Sprite->GetSpriteCollisionDomain() != ESpriteCollisionMode::None ||
            Sprite->BakedRenderData.Num() != 6 || Sprite->GetSourceTexture() != Texture ||
            !Sprite->GetPivotPosition().Equals(FVector2D(Size.X * .5, Size.Y * .5), .01) ||
            !FMath::IsNearlyEqual(Sprite->GetPixelsPerUnrealUnit(), 1.0f))
        {
            OutReport = FString::Printf(TEXT("Map %d sprite registration could not be repaired and saved. Check the Output Log and Content folder permissions, then retry."), Id);
            return false;
        }
        // Validate the same serialized geometry used by private campaign entry.
        // Editor-only source dimensions alone cannot prove the cooked mapping.
        if (!NeomonNXTSpriteCoordinates::TryGetMapping(Sprite, CookedMapping) ||
            !NeomonNXTSpriteCoordinates::IsFullTexture(Sprite) ||
            !FMath::IsNearlyEqual(CookedMapping.ImageSize.X, static_cast<double>(Size.X), .01) ||
            !FMath::IsNearlyEqual(CookedMapping.ImageSize.Y, static_cast<double>(Size.Y), .01))
        {
            OutReport = FString::Printf(TEXT("Map %d has invalid runtime sprite registration. Its saved collision grid is %d x %d, but the sprite geometry does not match. Repair is incomplete; this sprite was not saved. Check the Output Log before packaging."), Id, Size.X, Size.Y);
            return false;
        }
        if (!SaveAsset(Sprite))
        {
            OutReport = FString::Printf(TEXT("Map %d sprite registration could not be saved. Check the Output Log and Content folder permissions, then retry."), Id);
            return false;
        }
        SavedPackages.Add(Texture->GetOutermost()->GetName());
        SavedPackages.Add(Sprite->GetOutermost()->GetName());
        ++Complete;
    }
    FString FinalRegistrySha1;
    if (!FileSha1(ResourceFile(TEXT("NeomonMaps.json")), FinalRegistrySha1) || FinalRegistrySha1 != RegistrySha1)
    {
        OutReport = TEXT("The map registry changed during import. The completion marker remains invalid; restore the complete release and rerun map repair before playing or packaging.");
        return false;
    }
    Revision->Revision = UNeomonNXTMapAssetRevision::ExpectedRevision;
    Revision->ContentFingerprint = Fingerprint;
    Revision->MapCount = Complete;
    if (!SaveAsset(Revision.Get()))
    {
        Revision->Revision.Reset();
        Revision->ContentFingerprint.Reset();
        Revision->MapCount = 0;
        OutReport = TEXT("All map textures and sprites were saved, but the completion marker could not be saved. Rerun map repair before playing or packaging.");
        return false;
    }
    SavedPackages.Add(RevisionPackage);
    FString ReceiptProblem;
    if (!SavePlayableMapReceipt(RegistrySha1, Fingerprint, SavedPackages, ReceiptProblem))
    {
        OutReport = FString::Printf(TEXT("All map textures, sprites and the completion marker were saved, but package verification is incomplete: %s"), *ReceiptProblem);
        return false;
    }
    OutReport = FString::Printf(TEXT("Polished map upgrade ready: %d / 145 artwork/mask source hashes verified; every native-resolution collision pixel agrees with the shipping grid. All artwork textures and centered, full-canvas, one-pixel-per-unit sprites were refreshed and saved, with runtime registration validated. All private campaigns reuse these maps. The cooked completion marker and package verification receipt are saved. Restart the editor/host and PIE so collision caches and saved positions refresh, then package updated host and clients together."), Complete);
    return Complete == 145;
}

bool UNeomonNXTEditorLibrary::ImportCoreAssets(bool bReplaceExisting, FString& OutReport)
{
    using namespace NeomonNXTEditorInternal;
    OutReport.Reset();
    const FString Raw = RawRoot();
    if (Raw.IsEmpty() || !IFileManager::Get().DirectoryExists(*Raw))
    {
        OutReport = TEXT("Bundled RawAssets directory was not found.");
        return false;
    }

    IAssetTools& AssetTools = FAssetToolsModule::GetModule().Get();
    TArray<FQueuedImport> Imports;

    // Real playable atlas textures only. Collision-mask sources never enter this import list.
    TSharedPtr<FJsonObject> MapRoot;
    if (!LoadJson(ResourceFile(TEXT("NeomonMaps.json")), MapRoot))
    {
        OutReport = TEXT("NeomonMaps.json could not be loaded.");
        return false;
    }
    const TArray<TSharedPtr<FJsonValue>>* Maps = nullptr;
    if (!MapRoot->TryGetArrayField(TEXT("maps"), Maps) || !Maps) return false;

    // 370 supplied species x Normal/Paradox/Shiny. Import a single 1200x800 sheet per set.
    TSharedPtr<FJsonObject> SpeciesRoot;
    if (!LoadJson(ResourceFile(TEXT("NeomonSpecies.json")), SpeciesRoot))
    {
        OutReport = TEXT("NeomonSpecies.json could not be loaded.");
        return false;
    }
    const TArray<TSharedPtr<FJsonValue>>* SpeciesArray = nullptr;
    SpeciesRoot->TryGetArrayField(TEXT("species"), SpeciesArray);
    const TArray<FString> Families = { TEXT("Normal"), TEXT("Paradox"), TEXT("Shiny") };
    if (SpeciesArray)
    {
        for (const TSharedPtr<FJsonValue>& V : *SpeciesArray)
        {
            const TSharedPtr<FJsonObject>* ObjPtr = nullptr;
            if (!V->TryGetObject(ObjPtr) || !ObjPtr || (*ObjPtr)->GetBoolField(TEXT("placeholder"))) continue;
            const FString SpeciesId = (*ObjPtr)->GetStringField(TEXT("speciesId"));
            for (const FString& Family : Families)
            {
                const FString RootName = VariantRootName(Family);
                const FString Variant = VariantFolderName(Family);
                const FString Source = FPaths::Combine(Raw, TEXT("SmoothStyle400x400"), RootName, TEXT("characters"), SpeciesId, TEXT("sheet_400.png"));
                const FString PortraitSource = FPaths::Combine(Raw, TEXT("SmoothStyle400x400"), RootName, TEXT("characters"), SpeciesId, TEXT("frames_400"), TEXT("idle.png"));
                const FString Dest = FString::Printf(TEXT("/NeomonNXT/Generated/Neomon/%s/%s"), *Variant, *SpeciesId);
                QueueImport(Imports, FString::Printf(TEXT("neo:%s:%s"), *Variant, *SpeciesId), Source, Dest, FString::Printf(TEXT("T_%s_%s_Sheet"), *SpeciesId, *Variant), bReplaceExisting);
                QueueImport(Imports, FString::Printf(TEXT("portrait:%s:%s"), *Variant, *SpeciesId), PortraitSource, Dest, FString::Printf(TEXT("T_%s_%s_Portrait"), *SpeciesId, *Variant), bReplaceExisting);
            }
        }
    }

    // Audio assets.
    TArray<FString> AudioFiles;
    IFileManager::Get().FindFilesRecursive(AudioFiles, *FPaths::Combine(Raw, TEXT("NeomonBGM&Sound")), TEXT("*.ogg"), true, false);
    for (const FString& Source : AudioFiles)
    {
        const bool bBgm = Source.Contains(TEXT("/BGM/")) || Source.Contains(TEXT("\\BGM\\"));
        const FString Base = SanitizeAssetName(FPaths::GetBaseFilename(Source));
        QueueImport(Imports, TEXT("audio:") + Source, Source, bBgm ? TEXT("/NeomonNXT/Generated/Audio/BGM") : TEXT("/NeomonNXT/Generated/Audio/SFX"), TEXT("SW_") + Base, bReplaceExisting);
    }

    TArray<UAssetImportTask*> Tasks;
    Tasks.Reserve(Imports.Num());
    for (const FQueuedImport& Q : Imports) if (Q.Task) Tasks.Add(Q.Task);
    AssetTools.ImportAssetTasks(Tasks);
    ConfigureImportedTextures(Imports);

    int32 ImportedCount = 0;
    for (const FQueuedImport& Q : Imports) if (ImportedOrExisting(Q)) ++ImportedCount;

    // Use the same verified map import in fresh/Core builds and repair upgrades.
    FString MapReport;
    const bool bMapsReady = ImportPlayableMapAssets(true, MapReport);
    const int32 MapSprites = bMapsReady ? Maps->Num() : 0;
    if (!bMapsReady) { OutReport = MapReport; return false; }

    // Build Neomon sprites/flipbooks and animation DataAssets.
    int32 AnimationSets = 0;
    int32 FrontlineRegistrationFailures = 0;
    FString FirstFrontlineRegistrationError;
    if (SpeciesArray)
    {
        for (const TSharedPtr<FJsonValue>& V : *SpeciesArray)
        {
            const TSharedPtr<FJsonObject>* ObjPtr = nullptr;
            if (!V->TryGetObject(ObjPtr) || !ObjPtr || (*ObjPtr)->GetBoolField(TEXT("placeholder"))) continue;
            const FString SpeciesId = (*ObjPtr)->GetStringField(TEXT("speciesId"));
            for (const FString& Family : Families)
            {
                const FString Variant = VariantFolderName(Family);
                const FString Key = FString::Printf(TEXT("neo:%s:%s"), *Variant, *SpeciesId);
                UTexture2D* Texture = Cast<UTexture2D>(ImportedObject(Imports, Key));
                const FString Dest = FString::Printf(TEXT("/NeomonNXT/Generated/Neomon/%s/%s"), *Variant, *SpeciesId);
                const FString TexName = FString::Printf(TEXT("T_%s_%s_Sheet"), *SpeciesId, *Variant);
                if (!Texture) Texture = LoadObject<UTexture2D>(nullptr, *(Dest + TEXT("/") + TexName + TEXT(".") + TexName));
                if (!Texture) continue;

                const FString Prefix = FString::Printf(TEXT("%s_%s"), *SpeciesId, *Variant);
                UPaperSprite* IdleA = CreateSprite(AssetTools, Texture, Dest, TEXT("SP_") + Prefix + TEXT("_IdleA"), {0,0}, {400,400}, bReplaceExisting);
                UPaperSprite* IdleB = CreateSprite(AssetTools, Texture, Dest, TEXT("SP_") + Prefix + TEXT("_IdleB"), {400,0}, {400,400}, bReplaceExisting);
                UPaperSprite* WalkR = CreateSprite(AssetTools, Texture, Dest, TEXT("SP_") + Prefix + TEXT("_WalkR"), {800,0}, {400,400}, bReplaceExisting);
                UPaperSprite* WalkL = CreateSprite(AssetTools, Texture, Dest, TEXT("SP_") + Prefix + TEXT("_WalkL"), {0,400}, {400,400}, bReplaceExisting);
                UPaperSprite* AttackA = CreateSprite(AssetTools, Texture, Dest, TEXT("SP_") + Prefix + TEXT("_AttackA"), {400,400}, {400,400}, bReplaceExisting);
                UPaperSprite* AttackB = CreateSprite(AssetTools, Texture, Dest, TEXT("SP_") + Prefix + TEXT("_AttackB"), {800,400}, {400,400}, bReplaceExisting);

                UPaperFlipbook* Idle = CreateFlipbook(AssetTools, Dest, TEXT("FB_") + Prefix + TEXT("_Idle"), {IdleA, IdleB}, 4.5f, bReplaceExisting);
                UPaperFlipbook* Left = CreateFlipbook(AssetTools, Dest, TEXT("FB_") + Prefix + TEXT("_WalkLeft"), {WalkL, IdleA}, 6.0f, bReplaceExisting);
                UPaperFlipbook* Right = CreateFlipbook(AssetTools, Dest, TEXT("FB_") + Prefix + TEXT("_WalkRight"), {WalkR, IdleA}, 6.0f, bReplaceExisting);
                UPaperFlipbook* Attack = CreateFlipbook(AssetTools, Dest, TEXT("FB_") + Prefix + TEXT("_Attack"), {AttackA, AttackB}, 6.0f, bReplaceExisting);
                UNeomonNXTPartnerAnimationSet* Set = CreateDataAsset<UNeomonNXTPartnerAnimationSet>(Dest, TEXT("DA_") + Prefix + TEXT("_Animation"), bReplaceExisting);
                if (Set)
                {
                    Set->Idle = Idle; Set->WalkLeft = Left; Set->WalkRight = Right; Set->Attack = Attack;
                    TArray<FVector2D> FootOrigins;
                    FString RegistrationError;
                    if (NeomonNXTFrontlineRegistration::ReadOrigins(
                        NeomonNXTFrontlineRegistration::ManifestPath(Raw, Variant, SpeciesId), FootOrigins, RegistrationError))
                        Set->FrontlineFootOrigins = MoveTemp(FootOrigins);
                    else
                    {
                        ++FrontlineRegistrationFailures;
                        if (FirstFrontlineRegistrationError.IsEmpty()) FirstFrontlineRegistrationError = RegistrationError;
                    }
                    if (!SaveAsset(Set))
                    {
                        ++FrontlineRegistrationFailures;
                        if (FirstFrontlineRegistrationError.IsEmpty())
                            FirstFrontlineRegistrationError = TEXT("Could not save the animation set: ") + Set->GetPathName();
                    }
                    ++AnimationSets;
                }
            }
        }
    }

    UEditorLoadingAndSavingUtils::SaveDirtyPackages(false, true);
    FString MusicReport;
    const bool bMusicReady = RepairBackgroundMusic(MusicReport);
    FString SoundReport;
    const bool bSoundReady = RepairSoundEffects(SoundReport);
    FString NeoCareReport;
    const bool bNeoCareReady = ImportNeoCarePresentationAssets(bReplaceExisting, NeoCareReport);
    FString FarmReport;
    const bool bFarmReady = PreparePrivateNeoFarm(FarmReport);
    FString FirewallReport;
    const bool bFirewallReady = ImportFirewallRosterAssets(bReplaceExisting, FirewallReport);
    FString TamerReport;
    const bool bTamersReady = ImportFullTamerRosterAssets(bReplaceExisting, TamerReport);
    OutReport = FString::Printf(TEXT("Core import complete: %d source imports, %d map sprites, %d legacy-variety Neomon animation sets.\n%s\n%s\n%s\n%s"), ImportedCount, MapSprites, AnimationSets, *MusicReport, *FarmReport, *FirewallReport, *TamerReport);
    OutReport += TEXT("\n") + SoundReport + TEXT("\n") + NeoCareReport;
    if (FrontlineRegistrationFailures > 0)
        OutReport += FString::Printf(TEXT("\nFrontline foot registration remains incomplete for %d animation sets. %s Run Import Frontline Battlefields after restoring those retained manifests; existing artwork and pivots are preserved."),
            FrontlineRegistrationFailures, *FirstFrontlineRegistrationError);
    return MapSprites == Maps->Num() && AnimationSets > 0 && bMusicReady && bSoundReady && bNeoCareReady && bFarmReady && bFirewallReady && bTamersReady && FrontlineRegistrationFailures == 0;
}

bool UNeomonNXTEditorLibrary::ImportFullTamerRosterAssets(bool bReplaceExisting, FString& OutReport)
{
    using namespace NeomonNXTEditorInternal;
    OutReport.Reset();
    // This roster replaces the old four source designs at the same saved style IDs.
    // Refresh source pixels on every run, including incremental imports: matching
    // dimensions alone cannot distinguish an old 48x96 design from the new artwork.
    // Asset identities are retained, so existing references remain valid.
    (void)bReplaceExisting;
    const TArray<NeomonNXTTamers::FStyle>& Roster = NeomonNXTTamers::GetRoster();
    const TArray<FString> Directions = {
        TEXT("down"), TEXT("down_left"), TEXT("left"), TEXT("up_left"),
        TEXT("up"), TEXT("up_right"), TEXT("right"), TEXT("down_right")
    };
    const FString SourceRoot = FPaths::Combine(RawRoot(), TEXT("Neomon_Tamer_Sprites/size_48x96"));
    if (Roster.Num() != 64)
    {
        OutReport = TEXT("The tamer catalog is incomplete. Install the complete 64-tamer source update and rebuild the plugin before importing.");
        return false;
    }
    TSet<FName> SeenStyleIds;
    for (const NeomonNXTTamers::FStyle& Style : Roster)
    {
        if (Style.Id.IsNone() || SeenStyleIds.Contains(Style.Id))
        {
            OutReport = TEXT("The tamer catalog contains an invalid or duplicate style identifier. Restore the source update before importing.");
            return false;
        }
        SeenStyleIds.Add(Style.Id);
        const FString StyleId = Style.Id.ToString();
        UObject* ExistingSet = LoadObject<UObject>(nullptr, *NeomonNXTTamers::AnimationPath(Style.Id), nullptr, LOAD_NoWarn | LOAD_Quiet);
        if (ExistingSet && !Cast<UNeomonNXTTamerAnimationSet>(ExistingSet))
        {
            OutReport = FString::Printf(TEXT("The canonical animation path for %s contains an incompatible asset. Move that asset aside, then rerun Import Full Tamer Roster. No tamer assets were changed."), *Style.Name);
            return false;
        }
        for (const FString& Direction : Directions)
        {
            for (int32 FrameIndex = 0; FrameIndex < 4; ++FrameIndex)
            {
                const FString Filename = FString::Printf(TEXT("%s_%02d.png"), *Direction, FrameIndex);
                const FString Source = FPaths::Combine(SourceRoot, StyleId, Filename);
                if (!FPaths::FileExists(Source))
                {
                    OutReport = FString::Printf(TEXT("Tamer artwork is missing: %s / %s. Merge the update's Resources/RawAssets/Neomon_Tamer_Sprites folder, then run Import Full Tamer Roster again. No tamer assets were changed."), *StyleId, *Filename);
                    return false;
                }
            }
        }
    }
    UMaterialInterface* TamerMaterial = FieldSpriteMaterial();
    if (!TamerMaterial || !SaveAsset(TamerMaterial))
    {
        OutReport = TEXT("The Paper2D sprite material could not be prepared and saved. Check Paper2D is enabled and Content is writable, then run Import Full Tamer Roster again.");
        return false;
    }
    EnsureDynamicContentIsCooked();
    IAssetTools& AssetTools = FAssetToolsModule::GetModule().Get();
    FScopedSlowTask Progress(static_cast<float>(Roster.Num() * Directions.Num()), FText::FromString(TEXT("Preparing all 64 tamer appearances")));
    Progress.MakeDialog(true);
    int32 CompleteStyles = 0;
    const FVector2D TamerOrigin(24.0, 96.0);
    const TArray<int32> FrameDurationsMs = { 150, 150, 150, 150 };
    for (const NeomonNXTTamers::FStyle& Style : Roster)
    {
        const FString StyleId = Style.Id.ToString();
        const FString Destination = TEXT("/NeomonNXT/Generated/Tamers/") + StyleId;
        TMap<FString, UPaperFlipbook*> DirectionBooks;
        for (const FString& Direction : Directions)
        {
            if (Progress.ShouldCancel())
            {
                OutReport = FString::Printf(TEXT("Tamer import paused after %d / 64 complete appearances. Saved assets are retained. Run Import Full Tamer Roster again to finish."), CompleteStyles);
                return false;
            }
            Progress.EnterProgressFrame(1.0f, FText::FromString(FString::Printf(TEXT("%s (%d / 64) - %s"), *Style.Name, CompleteStyles + 1, *Direction)));
            const FString FramePath = Destination / Direction;
            TArray<UPaperSprite*> Sprites;
            for (int32 FrameIndex = 0; FrameIndex < 4; ++FrameIndex)
            {
                const FString Source = FPaths::Combine(SourceRoot, StyleId, FString::Printf(TEXT("%s_%02d.png"), *Direction, FrameIndex));
                const FString TextureName = FString::Printf(TEXT("T_%s_%s_%02d"), *StyleId, *Direction, FrameIndex);
                FString Problem;
                UTexture2D* Texture = ImportRegisteredPNGTexture(Source, FramePath, TextureName, FIntPoint(48, 96), false, true, Problem);
                if (!Texture)
                {
                    OutReport = FString::Printf(TEXT("Tamer import stopped at %s / %s / frame %d: %s. %d / 64 complete appearances are saved. Correct the problem and rerun Import Full Tamer Roster."), *Style.Name, *Direction, FrameIndex, *Problem, CompleteStyles);
                    return false;
                }
                const FString SpriteName = FString::Printf(TEXT("SP_%s_%s_%02d"), *StyleId, *Direction, FrameIndex);
                UPaperSprite* Sprite = CreateSprite(AssetTools, Texture, FramePath, SpriteName,
                    FIntPoint::ZeroValue, FIntPoint(48, 96), true, false, &TamerOrigin);
                if (!Sprite || !Sprite->GetPivotPosition().Equals(TamerOrigin, 0.01) || !SaveAsset(Sprite))
                {
                    OutReport = FString::Printf(TEXT("Could not save the registered tamer sprite %s. %d / 64 complete appearances are saved. Check the Output Log and Content folder permissions, then rerun Import Full Tamer Roster."), *SpriteName, CompleteStyles);
                    return false;
                }
                Sprites.Add(Sprite);
            }
            const FString BookName = FString::Printf(TEXT("FB_%s_%s"), *StyleId, *Direction);
            UPaperFlipbook* Book = CreateFlipbook(AssetTools, Destination, BookName, Sprites, 100.0f, true, &FrameDurationsMs);
            if (!Book || !FMath::IsNearlyEqual(Book->GetTotalDuration(), 0.6f, 0.0001f) || !SaveAsset(Book))
            {
                OutReport = FString::Printf(TEXT("Could not save the four-frame walk animation for %s / %s. %d / 64 complete appearances are saved. Check the Output Log, then rerun Import Full Tamer Roster."), *Style.Name, *Direction, CompleteStyles);
                return false;
            }
            DirectionBooks.Add(Direction, Book);
        }
        UNeomonNXTTamerAnimationSet* Set = CreateDataAsset<UNeomonNXTTamerAnimationSet>(Destination, TEXT("DA_") + StyleId + TEXT("_Animation"), true);
        if (!Set)
        {
            OutReport = FString::Printf(TEXT("Could not create the animation set for %s. Check the Output Log and retry."), *Style.Name);
            return false;
        }
        Set->Down = DirectionBooks.FindRef(TEXT("down"));
        Set->DownLeft = DirectionBooks.FindRef(TEXT("down_left"));
        Set->Left = DirectionBooks.FindRef(TEXT("left"));
        Set->UpLeft = DirectionBooks.FindRef(TEXT("up_left"));
        Set->Up = DirectionBooks.FindRef(TEXT("up"));
        Set->UpRight = DirectionBooks.FindRef(TEXT("up_right"));
        Set->Right = DirectionBooks.FindRef(TEXT("right"));
        Set->DownRight = DirectionBooks.FindRef(TEXT("down_right"));
        if (!SaveAsset(Set))
        {
            OutReport = FString::Printf(TEXT("Could not save the animation set for %s. %d / 64 complete appearances are saved. Check that Content is writable, then rerun Import Full Tamer Roster."), *Style.Name, CompleteStyles);
            return false;
        }
        ++CompleteStyles;
    }
    OutReport = TEXT("Full tamer roster ready: 64 / 64 appearances, 2,048 transparent frame textures, 2,048 sprites, 512 directional flipbooks and 64 animation sets saved. All eight directions use the supplied 150 ms frames and bottom-center registration. The roster is registered for cooking. Restart PIE if it was open while importing.");
    return CompleteStyles == Roster.Num();
}

bool UNeomonNXTEditorLibrary::ImportFirewallRosterAssets(bool bReplaceExisting, FString& OutReport)
{
    using namespace NeomonNXTEditorInternal;
    OutReport.Reset();
    const FString SourceRoot = FPaths::Combine(RawRoot(), TEXT("Firewall/Neomon_Firewall_Full_370_Roster_400x400_v2/characters"));
    TSharedPtr<FJsonObject> SpeciesRoot;
    const TArray<TSharedPtr<FJsonValue>>* SpeciesArray = nullptr;
    if (!LoadJson(ResourceFile(TEXT("NeomonSpecies.json")), SpeciesRoot) ||
        !SpeciesRoot->TryGetArrayField(TEXT("species"), SpeciesArray) || !SpeciesArray)
    {
        OutReport = TEXT("NeomonSpecies.json could not be read. Merge the complete Firewall update and retry.");
        return false;
    }
    const TArray<FString> FrameKeys = { TEXT("idle"), TEXT("idle_2"), TEXT("walk_r"), TEXT("walk_l"), TEXT("attack_start"), TEXT("attack_end") };
    const TArray<FString> FrameNames = { TEXT("IdleA"), TEXT("IdleB"), TEXT("WalkR"), TEXT("WalkL"), TEXT("AttackA"), TEXT("AttackB") };
    TArray<FFirewallImportSpecies> Roster;
    TSet<FString> Seen;
    // Validate every species before importing. This dedicated operation needs only
    // the Firewall sources, so an overlay install never depends on old raw assets.
    for (const TSharedPtr<FJsonValue>& Entry : *SpeciesArray)
    {
        const TSharedPtr<FJsonObject>* Definition = nullptr;
        if (!Entry->TryGetObject(Definition) || !Definition) continue;
        bool bPlaceholder = false;
        (*Definition)->TryGetBoolField(TEXT("placeholder"), bPlaceholder);
        if (bPlaceholder) continue;
        FFirewallImportSpecies Item;
        if (!(*Definition)->TryGetStringField(TEXT("speciesId"), Item.Id) || Seen.Contains(Item.Id))
        {
            OutReport = TEXT("The species catalog contains an invalid or duplicate species identifier.");
            return false;
        }
        Seen.Add(Item.Id);
        Item.Directory = FPaths::Combine(SourceRoot, Item.Id);
        TSharedPtr<FJsonObject> Manifest;
        const TSharedPtr<FJsonObject>* FrameObject = nullptr;
        FString ManifestId;
        FString Variety;
        if (!LoadJson(FPaths::Combine(Item.Directory, TEXT("manifest.json")), Manifest) ||
            !Manifest->TryGetStringField(TEXT("id"), ManifestId) || ManifestId != Item.Id ||
            !Manifest->TryGetStringField(TEXT("variety"), Variety) || Variety != TEXT("firewall") ||
            !Manifest->TryGetObjectField(TEXT("frames"), FrameObject) || !FrameObject ||
            !FPaths::FileExists(FPaths::Combine(Item.Directory, TEXT("sheet_400.png"))))
        {
            OutReport = FString::Printf(TEXT("Firewall sources are missing or invalid for %s. Merge Resources/RawAssets/Firewall from the update and retry."), *Item.Id);
            return false;
        }
        for (int32 FrameIndex = 0; FrameIndex < FrameKeys.Num(); ++FrameIndex)
        {
            const TSharedPtr<FJsonObject>* Frame = nullptr;
            const TSharedPtr<FJsonObject>* Origin = nullptr;
            const TSharedPtr<FJsonObject>* Rect = nullptr;
            FFirewallImportFrame Registration;
            double OriginX = 0.0, OriginY = 0.0, Duration = 0.0, X = 0.0, Y = 0.0, W = 0.0, H = 0.0;
            if (!(*FrameObject)->TryGetObjectField(FrameKeys[FrameIndex], Frame) || !Frame ||
                !(*Frame)->TryGetObjectField(TEXT("origin"), Origin) || !Origin ||
                !(*Frame)->TryGetObjectField(TEXT("sheet_rect"), Rect) || !Rect ||
                !(*Origin)->TryGetNumberField(TEXT("x"), OriginX) || !(*Origin)->TryGetNumberField(TEXT("y"), OriginY) ||
                !(*Frame)->TryGetNumberField(TEXT("duration_ms"), Duration) ||
                !(*Rect)->TryGetNumberField(TEXT("x"), X) || !(*Rect)->TryGetNumberField(TEXT("y"), Y) ||
                !(*Rect)->TryGetNumberField(TEXT("w"), W) || !(*Rect)->TryGetNumberField(TEXT("h"), H) ||
                !FMath::IsFinite(OriginX) || !FMath::IsFinite(OriginY) || !FMath::IsFinite(Duration) ||
                OriginX < 0.0 || OriginX > 400.0 || OriginY < 0.0 || OriginY > 400.0 ||
                Duration < 10.0 || Duration > 10000.0 || W != 400.0 || H != 400.0 ||
                X != (FrameIndex % 3) * 400 || Y != (FrameIndex / 3) * 400 ||
                !FPaths::FileExists(FPaths::Combine(Item.Directory, TEXT("frames_400"), FrameKeys[FrameIndex] + TEXT(".png"))))
            {
                OutReport = FString::Printf(TEXT("Invalid Firewall frame registration: %s / %s. Restore its supplied manifest and PNGs."), *Item.Id, *FrameKeys[FrameIndex]);
                return false;
            }
            Registration.UV = FIntPoint(static_cast<int32>(X), static_cast<int32>(Y));
            Registration.Origin = FVector2D(OriginX, OriginY);
            Registration.DurationMs = FMath::RoundToInt(Duration);
            Item.Frames.Add(Registration);
        }
        Roster.Add(MoveTemp(Item));
    }
    if (Roster.Num() != 370)
    {
        OutReport = FString::Printf(TEXT("Expected the complete 370-species roster; the catalog contains %d non-placeholder species."), Roster.Num());
        return false;
    }
    EnsureDynamicContentIsCooked();
    IAssetTools& AssetTools = FAssetToolsModule::GetModule().Get();
    FScopedSlowTask Progress(static_cast<float>(Roster.Num()), FText::FromString(TEXT("Importing Firewall Neomon")));
    Progress.MakeDialog(true);
    int32 Complete = 0;
    for (const FFirewallImportSpecies& Item : Roster)
    {
        if (Progress.ShouldCancel())
        {
            OutReport = FString::Printf(TEXT("Firewall import paused after %d / 370 species. Run Import Firewall Roster again to finish; completed assets are preserved."), Complete);
            return false;
        }
        Progress.EnterProgressFrame(1.0f, FText::FromString(FString::Printf(TEXT("Firewall %s (%d / 370)"), *Item.Id, Complete + 1)));
        const FString Destination = FString::Printf(TEXT("/NeomonNXT/Generated/Neomon/Firewall/%s"), *Item.Id);
        const FString Prefix = Item.Id + TEXT("_Firewall");
        FString Problem;
        UTexture2D* Sheet = ImportRegisteredPNGTexture(FPaths::Combine(Item.Directory, TEXT("sheet_400.png")), Destination,
            TEXT("T_") + Prefix + TEXT("_Sheet"), FIntPoint(1200, 800), false, bReplaceExisting, Problem);
        UTexture2D* Portrait = ImportRegisteredPNGTexture(FPaths::Combine(Item.Directory, TEXT("frames_400/idle.png")), Destination,
            TEXT("T_") + Prefix + TEXT("_Portrait"), FIntPoint(400, 400), true, bReplaceExisting, Problem);
        if (!Sheet || !Portrait)
        {
            OutReport = FString::Printf(TEXT("Firewall import stopped at %s: %s. %d / 370 species complete; retry after correcting the problem."), *Item.Id, *Problem, Complete);
            return false;
        }
        TArray<UPaperSprite*> Sprites;
        bool bSaved = true;
        for (int32 FrameIndex = 0; FrameIndex < Item.Frames.Num(); ++FrameIndex)
        {
            const FFirewallImportFrame& Registration = Item.Frames[FrameIndex];
            UPaperSprite* Sprite = CreateSprite(AssetTools, Sheet, Destination, TEXT("SP_") + Prefix + TEXT("_") + FrameNames[FrameIndex],
                Registration.UV, FIntPoint(400, 400), bReplaceExisting, false, &Registration.Origin);
            const FVector2D TextureOrigin = FVector2D(Registration.UV.X, Registration.UV.Y) + Registration.Origin;
            if (!Sprite || !Sprite->GetPivotPosition().Equals(TextureOrigin, 0.01) || !SaveAsset(Sprite)) bSaved = false;
            Sprites.Add(Sprite);
        }
        const TArray<int32> IdleDurations = { Item.Frames[0].DurationMs, Item.Frames[1].DurationMs };
        const TArray<int32> LeftDurations = { Item.Frames[3].DurationMs };
        const TArray<int32> RightDurations = { Item.Frames[2].DurationMs };
        const TArray<int32> AttackDurations = { Item.Frames[4].DurationMs, Item.Frames[5].DurationMs };
        // The source supplies one left and one right pose, so walking preserves the
        // authored directional pose instead of flashing a front-facing idle frame.
        UPaperFlipbook* Idle = CreateFlipbook(AssetTools, Destination, TEXT("FB_") + Prefix + TEXT("_Idle"), { Sprites[0], Sprites[1] }, 100.0f, bReplaceExisting, &IdleDurations);
        UPaperFlipbook* Left = CreateFlipbook(AssetTools, Destination, TEXT("FB_") + Prefix + TEXT("_WalkLeft"), { Sprites[3] }, 100.0f, bReplaceExisting, &LeftDurations);
        UPaperFlipbook* Right = CreateFlipbook(AssetTools, Destination, TEXT("FB_") + Prefix + TEXT("_WalkRight"), { Sprites[2] }, 100.0f, bReplaceExisting, &RightDurations);
        UPaperFlipbook* Attack = CreateFlipbook(AssetTools, Destination, TEXT("FB_") + Prefix + TEXT("_Attack"), { Sprites[4], Sprites[5] }, 100.0f, bReplaceExisting, &AttackDurations);
        for (UPaperFlipbook* Book : { Idle, Left, Right, Attack }) if (!Book || !SaveAsset(Book)) bSaved = false;
        UNeomonNXTPartnerAnimationSet* Set = CreateDataAsset<UNeomonNXTPartnerAnimationSet>(Destination, TEXT("DA_") + Prefix + TEXT("_Animation"), true);
        if (Set)
        {
            Set->Idle = Idle; Set->WalkLeft = Left; Set->WalkRight = Right; Set->Attack = Attack;
            Set->FrontlineFootOrigins.Reset();
            for (const FFirewallImportFrame& Registration : Item.Frames)
                Set->FrontlineFootOrigins.Add(Registration.Origin / 400.0);
            if (!SaveAsset(Set)) bSaved = false;
        }
        else bSaved = false;
        if (!bSaved)
        {
            OutReport = FString::Printf(TEXT("Firewall sprites, animation registration or saves could not be completed for %s. %d / 370 species are ready. Check the Output Log, then rerun Import Firewall Roster."), *Item.Id, Complete);
            return false;
        }
        ++Complete;
    }
    OutReport = TEXT("Firewall roster ready: 370 / 370 species, 740 textures, 2,220 registered sprites, 1,480 flipbooks and 370 animation sets saved. Supplied frame timing and origins preserved. Firewall content is registered for cooking; existing maps, saves, music and other varieties are unchanged.");
    return true;
}

bool UNeomonNXTEditorLibrary::PreparePrivateNeoFarm(FString& OutReport)
{
    using namespace NeomonNXTEditorInternal;
    EnsureDynamicContentIsCooked();
    const FString Raw = RawRoot();
    const FString TextureDestination = TEXT("/NeomonNXT/Generated/UI/Presentation");
    const FString TextureName = TEXT("T_NNXT_NeoFarmLevel");
    const FString TexturePath = TextureDestination / TextureName + TEXT(".") + TextureName;
    const FString TextureSource = FPaths::Combine(Raw, TEXT("UI/neofarm/level.png"));
    const FString AudioDestination = TEXT("/NeomonNXT/Generated/Audio/BGM");
    const FString AudioName = TEXT("SW_neomon_BGM03_NeomonFarm_loop");
    const FString AudioPath = AudioDestination / AudioName + TEXT(".") + AudioName;
    const FString AudioSource = FPaths::Combine(Raw, TEXT("NeomonBGM&Sound/BGM/neomon_BGM03_NeomonFarm_loop.ogg"));

    // Decode the supplied island directly into the canonical texture's source.
    // A pre-existing UI texture may be stale, resized, or still compiling;
    // GetSizeX/Y describe platform data (possibly a placeholder), not PNG size.
    // Direct source construction also avoids Interchange overriding DestinationName.
    bool bIslandReady = false;
    bool bMusicReady = false;
    FString Problems;
    FImage IslandImage;
    UTexture2D* Texture = nullptr;
    if (!FImageUtils::LoadImage(*TextureSource, IslandImage))
    {
        Problems += FString::Printf(TEXT("\nCould not decode the supplied NeoFarm PNG: %s. Merge the complete 1.3.9 update, including Resources/RawAssets/UI/neofarm/level.png, then run this action again."), *TextureSource);
    }
    else if (IslandImage.SizeX != 1672 || IslandImage.SizeY != 941 || IslandImage.NumSlices != 1)
    {
        Problems += FString::Printf(TEXT("\nNeoFarm PNG is %d x %d, expected 1672 x 941. Restore level.png from the 1.3.9 update so artwork matches the supplied shoreline collision."), IslandImage.SizeX, IslandImage.SizeY);
    }
    else
    {
        UObject* ExistingAsset = LoadObject<UObject>(nullptr, *TexturePath);
        Texture = Cast<UTexture2D>(ExistingAsset);
        const bool bNewTexture = ExistingAsset == nullptr;
        if (ExistingAsset && !Texture)
        {
            Problems += FString::Printf(TEXT("\n%s contains a %s instead of a Texture2D. Move that conflicting asset before preparing the farm."), *TexturePath, *ExistingAsset->GetClass()->GetName());
        }
        else
        {
            if (!Texture)
            {
                UPackage* Package = CreatePackage(*(TextureDestination / TextureName));
                Texture = NewObject<UTexture2D>(Package, *TextureName, RF_Public | RF_Standalone | RF_Transactional);
            }
            // PreEditChange safely completes any previous texture build before
            // replacing source data; settings and source share one PostEditChange.
            Texture->Modify();
            Texture->PreEditChange(nullptr);
            IslandImage.ChangeFormat(ERawImageFormat::BGRA8, EGammaSpace::sRGB);
            Texture->Source.Init(IslandImage);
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
            if (!Texture->AssetImportData) Texture->AssetImportData = NewObject<UAssetImportData>(Texture);
            Texture->AssetImportData->Update(TextureSource);
            Texture->PostEditChange();
            TArray<UTexture*> FarmTextures;
            FarmTextures.Add(Texture);
            FTextureCompilingManager::Get().FinishCompilation(FarmTextures);
            if (bNewTexture) FAssetRegistryModule::AssetCreated(Texture);
            Texture->MarkPackageDirty();
        }
    }

    // Music retains its existing asset identity. This narrow repair never
    // rebuilds public levels, character assets or player saves.
    TArray<FQueuedImport> Imports;
    if (!LoadObject<USoundWave>(nullptr, *AudioPath))
        QueueImport(Imports, TEXT("bgm:farm"), AudioSource, AudioDestination, AudioName, false);
    TArray<UAssetImportTask*> Tasks;
    for (const FQueuedImport& Q : Imports) if (Q.Task) Tasks.Add(Q.Task);
    IAssetTools& AssetTools = FAssetToolsModule::GetModule().Get();
    if (!Tasks.IsEmpty()) AssetTools.ImportAssetTasks(Tasks);

    if (Texture)
    {
        if (!Texture->Source.IsValid() || Texture->Source.GetSizeX() != 1672 || Texture->Source.GetSizeY() != 941)
        {
            Problems += TEXT("\nNeoFarm texture source initialization failed. See the Output Log for the image/texture error.");
        }
        else if (Texture->IsDefaultTexture() || FTextureCompilingManager::Get().IsCompilingTexture(Texture))
        {
            Problems += TEXT("\nNeoFarm texture did not finish compiling into a usable asset. See the Output Log for the texture build error, then retry preparation.");
        }
        else
        {
            const bool bTextureSaved = SaveAsset(Texture);
            // Cooked runtime loads this sprite; sprite initialization stays editor-only.
            UPaperSprite* Island = CreateSprite(AssetTools, Texture,
                TEXT("/NeomonNXT/Generated/Maps"), TEXT("SP_NeoFarmIsland"),
                FIntPoint::ZeroValue, FIntPoint(1672, 941), true, true);
            const bool bSpriteSaved = Island && SaveAsset(Island);
            bIslandReady = bTextureSaved && bSpriteSaved;
            if (!bIslandReady) Problems += TEXT("\nCould not create/save the island texture or sprite. Check Paper2D is enabled and the plugin Content directory is writable.");
        }
    }
    if (USoundWave* Wave = LoadObject<USoundWave>(nullptr, *AudioPath))
    {
        Wave->Modify();
        Wave->bLooping = true;
        Wave->PostEditChange();
        bMusicReady = SaveAsset(Wave);
        if (!bMusicReady) Problems += TEXT("\nCould not save the NeoFarm music package. Check write access/source control.");
    }
    else
    {
        Problems += FPaths::FileExists(AudioSource)
            ? TEXT("\nNeoFarm BGM import failed. See the Output Log for the OGG importer error.")
            : TEXT("\nNeoFarm BGM is missing. Keep Resources/RawAssets/NeomonBGM&Sound/BGM/neomon_BGM03_NeomonFarm_loop.ogg from your original plugin and retry.");
    }

    OutReport = FString::Printf(TEXT("Private NeoFarm: island %s; looping music %s.\nThe island is rebuilt from the supplied 1672 x 941 PNG with a centre pivot and one source pixel per Unreal unit. Texture compilation completes before the sprite is saved. Generated island, texture and music are registered for cooking. Existing habitats and character assets were preserved.%s"),
        bIslandReady ? TEXT("ready") : TEXT("incomplete"), bMusicReady ? TEXT("ready") : TEXT("incomplete"), *Problems);
    if (!bIslandReady || !bMusicReady) UE_LOG(LogTemp, Error, TEXT("Neomon NXT: %s"), *OutReport);
    return bIslandReady && bMusicReady;
}

bool UNeomonNXTEditorLibrary::RepairBackgroundMusic(FString& OutReport)
{
    using namespace NeomonNXTEditorInternal;
    EnsureDynamicContentIsCooked();
    TSharedPtr<FJsonObject> Inventory;
    const TArray<TSharedPtr<FJsonValue>>* BGM = nullptr;
    if (!LoadJson(ResourceFile(TEXT("UploadedAssetInventory.json")), Inventory) ||
        !Inventory->TryGetArrayField(TEXT("bgm"), BGM) || !BGM || BGM->IsEmpty())
    {
        OutReport = TEXT("The BGM list could not be read from UploadedAssetInventory.json. Restore that file from the update and retry.");
        return false;
    }

    // The inventory is authoritative, including differently named tracks sharing a BGM number.
    // Existing SoundWave identities and import settings are retained; no art is imported here.
    const FString Raw = RawRoot();
    const FString Destination = TEXT("/NeomonNXT/Generated/Audio/BGM");
    TArray<FString> ObjectPaths;
    TArray<FString> SourcePaths;
    TArray<FQueuedImport> Imports;
    for (const TSharedPtr<FJsonValue>& Value : *BGM)
    {
        FString Relative;
        if (!Value.IsValid() || !Value->TryGetString(Relative) || Relative.IsEmpty())
        {
            OutReport = TEXT("UploadedAssetInventory.json contains an invalid BGM entry. Restore the inventory from the update and retry.");
            return false;
        }
        const FString Name = TEXT("SW_") + SanitizeAssetName(FPaths::GetBaseFilename(Relative));
        const FString ObjectPath = Destination / Name + TEXT(".") + Name;
        const FString Source = FPaths::Combine(Raw, Relative);
        ObjectPaths.Add(ObjectPath);
        SourcePaths.Add(Source);
        if (!LoadObject<USoundWave>(nullptr, *ObjectPath))
            QueueImport(Imports, TEXT("bgm:") + Relative, Source, Destination, Name, false);
    }

    TArray<UAssetImportTask*> Tasks;
    for (const FQueuedImport& Q : Imports) if (Q.Task) Tasks.Add(Q.Task);
    if (!Tasks.IsEmpty()) FAssetToolsModule::GetModule().Get().ImportAssetTasks(Tasks);

    int32 Ready = 0;
    int32 LoopsRepaired = 0;
    int32 SaveFailures = 0;
    FString Problems;
    for (int32 Index = 0; Index < ObjectPaths.Num(); ++Index)
    {
        USoundWave* Wave = LoadObject<USoundWave>(nullptr, *ObjectPaths[Index]);
        if (!Wave)
        {
            Problems += FString::Printf(TEXT("\n%s: %s"), *FPaths::GetBaseFilename(SourcePaths[Index]),
                FPaths::FileExists(SourcePaths[Index]) ? TEXT("audio import failed; see the Output Log") : TEXT("missing imported asset and RawAssets source"));
            continue;
        }
        // Result-screen BGM also loops until dismissed; SFX are intentionally outside this repair.
        Wave->Modify();
        if (!Wave->bLooping) ++LoopsRepaired;
        Wave->bLooping = true;
        Wave->PostEditChange();
        if (SaveAsset(Wave)) ++Ready;
        else
        {
            ++SaveFailures;
            Problems += FString::Printf(TEXT("\n%s: could not save package; check write access/source control"), *Wave->GetName());
        }
    }
    OutReport = FString::Printf(TEXT("Background music ready: %d/%d canonical tracks. %d missing tracks queued for import; %d loop settings repaired; %d save failures.\nNamed UI, arena, farm, lab, travel, battle, result and field music are registered for cooking.%s"),
        Ready, ObjectPaths.Num(), Tasks.Num(), LoopsRepaired, SaveFailures, *Problems);
    if (Ready != ObjectPaths.Num())
    {
        OutReport += TEXT("\nKeep your original Resources/RawAssets/NeomonBGM&Sound/BGM folder when merging this update, then retry Repair Background Music.");
        UE_LOG(LogTemp, Error, TEXT("Neomon NXT: %s"), *OutReport);
    }
    return Ready == ObjectPaths.Num();
}

bool UNeomonNXTEditorLibrary::RepairSoundEffects(FString& OutReport)
{
    using namespace NeomonNXTEditorInternal;
    TSharedPtr<FJsonObject> Inventory;
    const TArray<TSharedPtr<FJsonValue>>* Effects = nullptr;
    if (!LoadJson(ResourceFile(TEXT("UploadedAssetInventory.json")), Inventory) ||
        !Inventory->TryGetArrayField(TEXT("sfx"), Effects) || !Effects || Effects->IsEmpty())
    {
        OutReport = TEXT("The original sound effects list could not be read from UploadedAssetInventory.json. Restore the inventory from the update and retry.");
        return false;
    }

    const FString Raw = RawRoot();
    const FString Destination = TEXT("/NeomonNXT/Generated/Audio/SFX");
    TArray<FString> ObjectPaths;
    TArray<FString> SourcePaths;
    TArray<FQueuedImport> Imports;
    TSet<FString> UniqueNames;
    for (const TSharedPtr<FJsonValue>& Value : *Effects)
    {
        FString Relative;
        if (!Value.IsValid() || !Value->TryGetString(Relative) ||
            !Relative.StartsWith(TEXT("NeomonBGM&Sound/Sounds/")) || Relative.Contains(TEXT("..")) ||
            !Relative.EndsWith(TEXT(".ogg"), ESearchCase::IgnoreCase))
        {
            OutReport = TEXT("UploadedAssetInventory.json contains an invalid original sound effect entry. No sound assets were changed.");
            return false;
        }
        const FString Name = TEXT("SW_") + SanitizeAssetName(FPaths::GetBaseFilename(Relative));
        if (UniqueNames.Contains(Name))
        {
            OutReport = TEXT("UploadedAssetInventory.json contains duplicate sound effect asset names. No sound assets were changed.");
            return false;
        }
        UniqueNames.Add(Name);
        const FString ObjectPath = Destination / Name + TEXT(".") + Name;
        UObject* Existing = LoadObject<UObject>(nullptr, *ObjectPath, nullptr, LOAD_NoWarn | LOAD_Quiet);
        if (Existing && !Cast<USoundWave>(Existing))
        {
            OutReport = FString::Printf(TEXT("%s contains an incompatible asset. Move it aside, then retry. No sound assets were changed."), *ObjectPath);
            return false;
        }
        const FString Source = FPaths::Combine(Raw, Relative);
        ObjectPaths.Add(ObjectPath);
        SourcePaths.Add(Source);
        if (!Existing) QueueImport(Imports, TEXT("sfx:") + Relative, Source, Destination, Name, false);
    }

    EnsureDynamicContentIsCooked();
    TArray<UAssetImportTask*> Tasks;
    for (const FQueuedImport& Q : Imports) if (Q.Task) Tasks.Add(Q.Task);
    if (!Tasks.IsEmpty()) FAssetToolsModule::GetModule().Get().ImportAssetTasks(Tasks);
    int32 Ready = 0;
    int32 LoopRepairs = 0;
    FString Problems;
    for (int32 Index = 0; Index < ObjectPaths.Num(); ++Index)
    {
        USoundWave* Wave = LoadObject<USoundWave>(nullptr, *ObjectPaths[Index], nullptr, LOAD_NoWarn | LOAD_Quiet);
        if (!Wave)
        {
            Problems += FString::Printf(TEXT("\n%s: %s"), *FPaths::GetCleanFilename(SourcePaths[Index]),
                FPaths::FileExists(SourcePaths[Index]) ? TEXT("import failed; see the Output Log") : TEXT("missing imported SoundWave and original RawAssets source"));
            continue;
        }
        Wave->Modify();
        if (Wave->bLooping) ++LoopRepairs;
        Wave->bLooping = false;
        Wave->PostEditChange();
        if (SaveAsset(Wave)) ++Ready;
        else Problems += TEXT("\nCould not save sound package: ") + Wave->GetPathName();
    }
    OutReport = FString::Printf(TEXT("Original sound effects ready: %d/%d. %d missing sounds queued for import; %d loop settings repaired. Effects remain separate from BGM and are registered for cooking.%s"),
        Ready, ObjectPaths.Num(), Tasks.Num(), LoopRepairs, *Problems);
    if (Ready != ObjectPaths.Num())
        OutReport += TEXT("\nKeep your original Resources/RawAssets/NeomonBGM&Sound/Sounds folder or existing Content/Generated/Audio/SFX assets when merging the update, then retry Import + Repair Sound Effects.");
    return Ready == ObjectPaths.Num();
}

bool UNeomonNXTEditorLibrary::ImportNeoCarePresentationAssets(bool bReplaceExisting, FString& OutReport)
{
    using namespace NeomonNXTEditorInternal;
    const FString Raw = RawRoot();
    const TConstArrayView<NeomonNXTPresentationAssets::FRegistration> Assets = NeomonNXTPresentationAssets::AllAssets();
    TArray<FIntPoint> Sizes;
    // Validate the complete set before changing assets. Re-running a partial save is safe.
    for (const NeomonNXTPresentationAssets::FRegistration& Entry : Assets)
    {
        const FString Source = FPaths::Combine(Raw, Entry.RelativePNG);
        FImage Image;
        if (!FImageUtils::LoadImage(*Source, Image) || Image.NumSlices != 1 || Image.SizeX < 128 || Image.SizeY < 128)
        {
            OutReport = FString::Printf(TEXT("NeoLab/shop artwork is missing or unreadable: %s. Merge Resources/RawAssets/UI/NeoCare from this update, then retry. No textures were changed."), *Source);
            return false;
        }
        UObject* Existing = LoadObject<UObject>(nullptr, Entry.TexturePath, nullptr, LOAD_NoWarn | LOAD_Quiet);
        if (Existing && !Cast<UTexture2D>(Existing))
        {
            OutReport = FString::Printf(TEXT("%s contains an incompatible asset. Move it aside, then retry. No textures were changed."), Entry.TexturePath);
            return false;
        }
        Sizes.Add(FIntPoint(Image.SizeX, Image.SizeY));
    }

    EnsureDynamicContentIsCooked();
    int32 Ready = 0;
    for (int32 Index = 0; Index < Assets.Num(); ++Index)
    {
        const NeomonNXTPresentationAssets::FRegistration& Entry = Assets[Index];
        FString PackagePath;
        FString ObjectName;
        FString(Entry.TexturePath).Split(TEXT("."), &PackagePath, &ObjectName);
        FString Problem;
        UTexture2D* Texture = ImportRegisteredPNGTexture(FPaths::Combine(Raw, Entry.RelativePNG),
            FPaths::GetPath(PackagePath), ObjectName, Sizes[Index], true, bReplaceExisting, Problem);
        if (!Texture)
        {
            OutReport = FString::Printf(TEXT("NeoLab/shop import stopped after %d/%d images: %s. Completed textures are saved; retry this action after correcting the problem."), Ready, Assets.Num(), *Problem);
            return false;
        }
        ++Ready;
    }
    OutReport = FString::Printf(TEXT("NeoLab/shop artwork ready: %d/%d. The NeoLab hero, all five item icons and both currencies are saved at their canonical UI paths with retained alpha, UI compression, no mipmaps, no streaming and full source dimensions. /NeomonNXT/UI/NeoCare is included in cooking. Existing maps and saves are unchanged."), Ready, Assets.Num());
    return Ready == Assets.Num();
}

bool UNeomonNXTEditorLibrary::ImportCommunityPresentationAssets(bool bReplaceExisting, FString& OutReport)
{
    using namespace NeomonNXTEditorInternal;
    const FString Raw = RawRoot();
    const TConstArrayView<NeomonNXTPresentationAssets::FRegistration> Assets = NeomonNXTPresentationAssets::CommunityAssets();
    TArray<FIntPoint> Sizes;
    // Validate the complete set before changing assets. Re-running a partial save is safe.
    for (const NeomonNXTPresentationAssets::FRegistration& Entry : Assets)
    {
        const FString Source = FPaths::Combine(Raw, Entry.RelativePNG);
        FImage Image;
        if (!FImageUtils::LoadImage(*Source, Image) || Image.NumSlices != 1 || Image.SizeX < 128 || Image.SizeY < 128)
        {
            OutReport = FString::Printf(TEXT("Community artwork is missing or unreadable: %s. Merge Resources/RawAssets/UI/Community from this update, then retry. No textures were changed."), *Source);
            return false;
        }
        UObject* Existing = LoadObject<UObject>(nullptr, Entry.TexturePath, nullptr, LOAD_NoWarn | LOAD_Quiet);
        if (Existing && !Cast<UTexture2D>(Existing))
        {
            OutReport = FString::Printf(TEXT("%s contains an incompatible asset. Move it aside, then retry. No textures were changed."), Entry.TexturePath);
            return false;
        }
        Sizes.Add(FIntPoint(Image.SizeX, Image.SizeY));
    }

    EnsureDynamicContentIsCooked();
    int32 Ready = 0;
    for (int32 Index = 0; Index < Assets.Num(); ++Index)
    {
        const NeomonNXTPresentationAssets::FRegistration& Entry = Assets[Index];
        FString PackagePath;
        FString ObjectName;
        FString(Entry.TexturePath).Split(TEXT("."), &PackagePath, &ObjectName);
        FString Problem;
        UTexture2D* Texture = ImportRegisteredPNGTexture(FPaths::Combine(Raw, Entry.RelativePNG),
            FPaths::GetPath(PackagePath), ObjectName, Sizes[Index], true, bReplaceExisting, Problem);
        if (!Texture)
        {
            OutReport = FString::Printf(TEXT("Community import stopped after %d/%d images: %s. Completed textures are saved; retry this action after correcting the problem."), Ready, Assets.Num(), *Problem);
            return false;
        }
        ++Ready;
    }
    OutReport = FString::Printf(TEXT("Community artwork ready: %d/%d. The Social, CLANS and Trading Center illustrations are saved at their canonical UI paths with retained alpha, UI compression, no mipmaps, no streaming and full source dimensions. /NeomonNXT/Generated/UI/Community is included in cooking. Existing maps and saves are unchanged."), Ready, Assets.Num());
    return Ready == Assets.Num();
}

bool UNeomonNXTEditorLibrary::ImportRelayPresentationAssets(bool bReplaceExisting, FString& OutReport)
{
    using namespace NeomonNXTEditorInternal;
    EnsureDynamicContentIsCooked();
    const FString Raw = FPaths::Combine(RawRoot(), TEXT("UI/Relay"));
    TArray<FString> Names = { TEXT("RelayHero") };
    for (int32 Index=1; Index<=8; ++Index) Names.Add(FString::Printf(TEXT("RelayBadge_%02d"), Index));
    TArray<FQueuedImport> Imports;
    FString Problems;
    for (const FString& Name : Names)
    {
        const FString Source = FPaths::Combine(Raw, Name + TEXT(".png"));
        if (!FPaths::FileExists(Source)) { Problems += TEXT("\nMissing Relay source: ") + Source; continue; }
        QueueImport(Imports, TEXT("presentation:relay:") + Name, Source, TEXT("/NeomonNXT/UI/Relay"), TEXT("T_") + Name, bReplaceExisting);
    }
    TArray<UAssetImportTask*> Tasks;
    for (const FQueuedImport& Q : Imports) if (Q.Task) Tasks.Add(Q.Task);
    if (!Tasks.IsEmpty()) FAssetToolsModule::GetModule().Get().ImportAssetTasks(Tasks);
    ConfigureImportedTextures(Imports);
    int32 Ready=0;
    for (const FQueuedImport& Q : Imports)
    {
        UTexture2D* Texture=Cast<UTexture2D>(ImportedOrExisting(Q));
        if (Texture && SaveAsset(Texture)) ++Ready;
        else if (Q.Task) Problems += TEXT("\nCould not import/save: ") + Q.Task->DestinationName;
    }
    OutReport=FString::Printf(TEXT("Neomon Relay artwork ready: %d/9. Eight NeoBadges and campaign hero use retained alpha, UI compression and clamped bilinear sampling. /NeomonNXT/UI/Relay is included in cooking.%s"), Ready, *Problems);
    return Ready==9;
}

bool UNeomonNXTEditorLibrary::ImportChroniclesPresentationAssets(bool bReplaceExisting, FString& OutReport)
{
    using namespace NeomonNXTEditorInternal;
    EnsureDynamicContentIsCooked();
    const FString Raw = FPaths::Combine(RawRoot(), TEXT("UI/Chronicles"));
    const TArray<FString> Names = { TEXT("ChroniclesHero"), TEXT("ParadoxCrest"), TEXT("ParadoxMastery"), TEXT("ShinyMastery") };
    TArray<FQueuedImport> Imports;
    FString Problems;
    for (const FString& Name : Names)
    {
        const FString Source = FPaths::Combine(Raw, Name + TEXT(".png"));
        if (!FPaths::FileExists(Source)) { Problems += TEXT("\nMissing Chronicles source: ") + Source; continue; }
        QueueImport(Imports, TEXT("presentation:chronicles:") + Name, Source, TEXT("/NeomonNXT/UI/Chronicles"), TEXT("T_") + Name, bReplaceExisting);
    }
    TArray<UAssetImportTask*> Tasks;
    for (const FQueuedImport& Q : Imports) if (Q.Task) Tasks.Add(Q.Task);
    if (!Tasks.IsEmpty()) FAssetToolsModule::GetModule().Get().ImportAssetTasks(Tasks);
    ConfigureImportedTextures(Imports);
    int32 Ready=0;
    for (const FQueuedImport& Q : Imports)
    {
        UTexture2D* Texture=Cast<UTexture2D>(ImportedOrExisting(Q));
        if (Texture && SaveAsset(Texture)) ++Ready;
        else if (Q.Task) Problems += TEXT("\nCould not import/save: ") + Q.Task->DestinationName;
    }
    OutReport=FString::Printf(TEXT("Paradox Chronicles artwork ready: %d/4. Campaign hero, guardian crest and both mastery emblems use retained alpha, UI compression and clamped bilinear sampling. /NeomonNXT/UI/Chronicles is included in cooking.%s"), Ready, *Problems);
    return Ready==4;
}

bool UNeomonNXTEditorLibrary::ImportGhostLinePresentationAssets(bool bReplaceExisting, FString& OutReport)
{
    using namespace NeomonNXTEditorInternal;
    EnsureDynamicContentIsCooked();
    const FString Raw = FPaths::Combine(RawRoot(), TEXT("UI/GhostLine"));
    const TArray<FString> Names = { TEXT("GhostLineHero"), TEXT("FirewallMastery") };
    TArray<FQueuedImport> Imports;
    FString Problems;
    for (const FString& Name : Names)
    {
        const FString Source = FPaths::Combine(Raw, Name + TEXT(".png"));
        if (!FPaths::FileExists(Source)) { Problems += TEXT("\nMissing GhostLine source: ") + Source; continue; }
        QueueImport(Imports, TEXT("presentation:ghostline:") + Name, Source, TEXT("/NeomonNXT/UI/GhostLine"), TEXT("T_") + Name, bReplaceExisting);
    }
    TArray<UAssetImportTask*> Tasks;
    for (const FQueuedImport& Q : Imports) if (Q.Task) Tasks.Add(Q.Task);
    if (!Tasks.IsEmpty()) FAssetToolsModule::GetModule().Get().ImportAssetTasks(Tasks);
    ConfigureImportedTextures(Imports);
    int32 Ready=0;
    for (const FQueuedImport& Q : Imports)
    {
        UTexture2D* Texture=Cast<UTexture2D>(ImportedOrExisting(Q));
        if (Texture && SaveAsset(Texture)) ++Ready;
        else if (Q.Task) Problems += TEXT("\nCould not import/save: ") + Q.Task->DestinationName;
    }
    OutReport=FString::Printf(TEXT("GhostLine artwork ready: %d/2. Campaign hero and Firewall mastery emblem use retained alpha, UI compression and clamped bilinear sampling. /NeomonNXT/UI/GhostLine is included in cooking.%s"), Ready, *Problems);
    return Ready==2;
}

bool UNeomonNXTEditorLibrary::ImportSeasonPresentationAssets(bool bReplaceExisting, FString& OutReport)
{
    using namespace NeomonNXTEditorInternal;
    EnsureDynamicContentIsCooked();
    const FString Raw = RawRoot();
    const TArray<FString> Names = { TEXT("SeasonCareerBackdrop"), TEXT("SeasonChampionEmblem") };
    TArray<FQueuedImport> Imports;
    for (const FString& Name : Names)
    {
        const FString Source = FPaths::Combine(Raw, TEXT("UI"), Name + TEXT(".png"));
        if (!FPaths::FileExists(Source))
        {
            OutReport = FString::Printf(TEXT("Season artwork source is missing: %s. Merge Resources/RawAssets/UI from the 1.3.4 update and retry."), *Source);
            return false;
        }
        QueueImport(Imports, TEXT("presentation:season:") + Name, Source,
            TEXT("/NeomonNXT/UI"), TEXT("T_") + Name, bReplaceExisting);
    }
    TArray<UAssetImportTask*> Tasks;
    for (const FQueuedImport& Q : Imports) if (Q.Task) Tasks.Add(Q.Task);
    FAssetToolsModule::GetModule().Get().ImportAssetTasks(Tasks);
    ConfigureImportedTextures(Imports);
    int32 Ready = 0;
    for (const FQueuedImport& Q : Imports)
    {
        UTexture2D* Texture = Cast<UTexture2D>(ImportedOrExisting(Q));
        if (Texture && SaveAsset(Texture)) ++Ready;
    }
    OutReport = FString::Printf(TEXT("Season career artwork ready: %d/2. Dashboard and transparent championship emblem use UI texture compression, retained alpha and clamped bilinear sampling. /NeomonNXT/UI is registered for cooking. No maps or character sprites were rebuilt."), Ready);
    return Ready == 2;
}

bool UNeomonNXTEditorLibrary::ImportPresentationPolishAssets(bool bReplaceExisting, FString& OutReport)
{
    using namespace NeomonNXTEditorInternal;
    EnsureDynamicContentIsCooked();
    const FString Raw = RawRoot();
    if (Raw.IsEmpty() || !IFileManager::Get().DirectoryExists(*Raw))
    {
        OutReport = TEXT("Bundled RawAssets directory was not found.");
        return false;
    }

    TArray<FQueuedImport> Imports;
    const FString Dest = TEXT("/NeomonNXT/Generated/UI/Presentation");
    QueueImport(Imports, TEXT("presentation:shopkeeper"), FPaths::Combine(Raw, TEXT("UI/shopkeeper.png")), Dest, TEXT("T_NNXT_Shopkeeper"), bReplaceExisting);
    QueueImport(Imports, TEXT("presentation:farm"), FPaths::Combine(Raw, TEXT("UI/neofarm/level.png")), Dest, TEXT("T_NNXT_NeoFarmLevel"), bReplaceExisting);
    QueueImport(Imports, TEXT("presentation:meat"), FPaths::Combine(Raw, TEXT("UI/neofarm/digimeat.png")), Dest, TEXT("T_NNXT_NeoMeat"), bReplaceExisting);

    for (int32 Frame = 0; Frame <= 14; ++Frame)
    {
        const FString Source = FPaths::Combine(Raw, TEXT("UI/effects/dawn_189"), FString::Printf(TEXT("%03d.png"), Frame));
        QueueImport(Imports, FString::Printf(TEXT("presentation:impact:%d"), Frame), Source, Dest,
            FString::Printf(TEXT("T_NNXT_BattleImpact_%02d"), Frame), bReplaceExisting);
    }

    QueueImport(Imports, TEXT("presentation:commanddeck"), FPaths::Combine(Raw, TEXT("UI/CommandDeck.png")),
        TEXT("/NeomonNXT/UI/Art"), TEXT("T_UI_CommandDeck"), bReplaceExisting);
    QueueImport(Imports, TEXT("presentation:arenabackdrop"), FPaths::Combine(Raw, TEXT("UI/ArenaBackdrop.png")),
        TEXT("/NeomonNXT/UI/Art"), TEXT("T_UI_ArenaBackdrop"), bReplaceExisting);
    const FString VenomBattleSource = FPaths::Combine(Raw, TEXT("UI/VenomBattleBackground.png"));
    if (!IFileManager::Get().FileExists(*VenomBattleSource))
    {
        OutReport = FString::Printf(TEXT("The original Venom battle background is missing: %s. Copy Resources/RawAssets/UI from the battle update before importing."), *VenomBattleSource);
        return false;
    }
    QueueImport(Imports, TEXT("presentation:venombattle"), VenomBattleSource,
        TEXT("/NeomonNXT/UI/Art"), TEXT("T_UI_VenomBattleBackground"), bReplaceExisting);

    TArray<UAssetImportTask*> Tasks;
    for (const FQueuedImport& Q : Imports) if (Q.Task) Tasks.Add(Q.Task);
    FAssetToolsModule::GetModule().Get().ImportAssetTasks(Tasks);
    ConfigureImportedTextures(Imports);

    int32 Imported = 0;
    for (const FQueuedImport& Q : Imports) if (ImportedOrExisting(Q)) ++Imported;
    UEditorLoadingAndSavingUtils::SaveDirtyPackages(false, true);
    FString RelayReport;
    const bool bRelayReady = ImportRelayPresentationAssets(bReplaceExisting, RelayReport);
    FString ChroniclesReport;
    const bool bChroniclesReady = ImportChroniclesPresentationAssets(bReplaceExisting, ChroniclesReport);
    FString GhostLineReport;
    const bool bGhostLineReady = ImportGhostLinePresentationAssets(bReplaceExisting, GhostLineReport);
    FString SeasonReport;
    const bool bSeasonReady = ImportSeasonPresentationAssets(bReplaceExisting, SeasonReport);
    FString NeoCareReport;
    const bool bNeoCareReady = ImportNeoCarePresentationAssets(bReplaceExisting, NeoCareReport);
    OutReport = FString::Printf(TEXT("Presentation polish assets ready: %d/%d (shopkeeper, NeoFarm art, NeoMeat, battle impacts, command/arena backgrounds and the original Venom battle field).\n%s"), Imported, Imports.Num(), *SeasonReport);
    FString VideoReport;
    const bool bVideoReady = ImportVideoPresentationAssets(bReplaceExisting, VideoReport);
    FString CommunityReport;
    const bool bCommunityReady = ImportCommunityPresentationAssets(bReplaceExisting, CommunityReport);
    OutReport += TEXT("\n") + CommunityReport;
    OutReport += TEXT("\n") + RelayReport + TEXT("\n") + ChroniclesReport + TEXT("\n") + GhostLineReport + TEXT("\n") + NeoCareReport + TEXT("\n") + VideoReport;
    return Imports.Num() >= 18 && Imported == Imports.Num() && bSeasonReady && bRelayReady && bChroniclesReady && bGhostLineReady && bNeoCareReady && bVideoReady && bCommunityReady;
}

bool UNeomonNXTEditorLibrary::ConfigureLevelCustomDepth(FString& OutReport)
{
    if (!GConfig) { OutReport = TEXT("Project configuration is unavailable."); return false; }
    const FString DefaultEngine = FPaths::Combine(FPaths::ProjectConfigDir(), TEXT("DefaultEngine.ini"));
    GConfig->SetInt(TEXT("/Script/Engine.RendererSettings"), TEXT("r.CustomDepth"), 3, DefaultEngine);
    GConfig->Flush(false, DefaultEngine);
    GConfig->SetInt(TEXT("/Script/Engine.RendererSettings"), TEXT("r.CustomDepth"), 3, GEngineIni);
    UNeomonNXTSettings* Settings = GetMutableDefault<UNeomonNXTSettings>();
    Settings->bRenderCustomDepthByDefault = true;
    Settings->SaveConfig();
    NeomonNXTCustomDepth::EnsureRendererEnabled();
    UWorld* World = GEditor ? GEditor->GetEditorWorldContext().World() : nullptr;
    const int32 Changed = NeomonNXTCustomDepth::ConfigureWorld(World);
    TArray<UMaterial*> ChangedMaterials;
    TArray<FString> Warnings;
    NeomonNXTEditorCustomDepth::PrepareWorldMaterials(World, ChangedMaterials, Warnings);
    int32 SavedMaterials = 0;
    for (UMaterial* Material : ChangedMaterials)
    {
        if (NeomonNXTEditorInternal::SaveAsset(Material)) ++SavedMaterials;
        else Warnings.Add(TEXT("Could not save Custom Depth material: ") + Material->GetPathName());
    }
    OutReport = FString::Printf(TEXT("Custom Depth with Stencil enabled in project settings. %d rendered level components enabled immediately; %d/%d assigned translucent materials repaired and saved. The world subsystem maintains coverage for existing, spawned and streamed level assets in the editor and packaged game; authored stencil IDs and visibility are preserved."), Changed, SavedMaterials, ChangedMaterials.Num());
    for (const FString& Warning : Warnings) OutReport += TEXT("\n") + Warning;
    return SavedMaterials == ChangedMaterials.Num() && Warnings.IsEmpty();
}

bool UNeomonNXTEditorLibrary::RepairFieldSpriteRendering(FString& OutReport)
{
    using namespace NeomonNXTEditorInternal;
    FString DepthReport;
    const bool bDepthReady = ConfigureLevelCustomDepth(DepthReport);
    UMaterialInterface* Material = FieldSpriteMaterial();
    if (!Material) { OutReport = TEXT("Paper2D masked material was not found. Enable the Paper2D plugin."); return false; }
    IAssetRegistry& Registry = FModuleManager::LoadModuleChecked<FAssetRegistryModule>(TEXT("AssetRegistry")).Get();
    const TArray<FString> Paths = { TEXT("/NeomonNXT/Generated/Tamers"), TEXT("/NeomonNXT/Generated/Neomon") };
    Registry.ScanPathsSynchronous(Paths, true);
    FARFilter Filter;
    for (const FString& Path : Paths) Filter.PackagePaths.Add(FName(*Path));
    Filter.bRecursivePaths = true;
    TArray<FAssetData> Assets;
    Registry.GetAssets(Filter, Assets);
    int32 Sprites = 0, Flipbooks = 0, Textures = 0;
    for (const FAssetData& AssetData : Assets)
    {
        UObject* Asset = AssetData.GetAsset();
        if (UTexture2D* Texture = Cast<UTexture2D>(Asset))
        {
            ConfigureTexture(Texture, Texture->GetName().Contains(TEXT("_Portrait")));
            ++Textures;
        }
        else if (UPaperSprite* Sprite = Cast<UPaperSprite>(Asset))
        {
            Sprite->Modify();
            for (const FName PropertyName : { FName(TEXT("DefaultMaterial")), FName(TEXT("AlternateMaterial")) })
                if (FObjectPropertyBase* Property = FindFProperty<FObjectPropertyBase>(UPaperSprite::StaticClass(), PropertyName))
                    Property->SetObjectPropertyValue_InContainer(Sprite, Material);
            Sprite->RebuildRenderData();
            Sprite->PostEditChange();
            Sprite->MarkPackageDirty();
            ++Sprites;
        }
        else if (UPaperFlipbook* Flipbook = Cast<UPaperFlipbook>(Asset))
        {
            Flipbook->Modify();
            if (FObjectPropertyBase* Property = FindFProperty<FObjectPropertyBase>(UPaperFlipbook::StaticClass(), TEXT("DefaultMaterial")))
                Property->SetObjectPropertyValue_InContainer(Flipbook, Material);
            Flipbook->PostEditChange();
            Flipbook->MarkPackageDirty();
            ++Flipbooks;
        }
    }
    EnsureDynamicContentIsCooked();
    UEditorLoadingAndSavingUtils::SaveDirtyPackages(false, true);
    FString PresentationReport;
    const bool bPresentation = ImportPresentationPolishAssets(true, PresentationReport);
    OutReport = FString::Printf(TEXT("Repaired %d sprite, %d flipbook and %d texture assets in place. Existing maps and source pixels were preserved.\n%s"), Sprites, Flipbooks, Textures, *PresentationReport);
    if (Sprites == 0) OutReport += TEXT("\nNo generated character sprites exist yet: run Import Core Assets first.");
    OutReport += TEXT("\n") + DepthReport;
    return Sprites > 0 && bPresentation && bDepthReady;
}

bool UNeomonNXTEditorLibrary::ImportAllBundledAssets(bool bReplaceExisting, FString& OutReport)
{
    using namespace NeomonNXTEditorInternal;
    FString CoreReport;
    const bool bCore = ImportCoreAssets(bReplaceExisting, CoreReport);
    const FString Raw = RawRoot();
    TArray<FString> UIImages;
    IFileManager::Get().FindFilesRecursive(UIImages, *FPaths::Combine(Raw, TEXT("UI")), TEXT("*.png"), true, false);
    IFileManager::Get().FindFilesRecursive(UIImages, *FPaths::Combine(Raw, TEXT("UI")), TEXT("*.jpg"), true, false);

    TArray<FQueuedImport> Imports;
    int32 Counter = 0;
    for (const FString& Source : UIImages)
    {
        FString Relative = Source;
        FPaths::MakePathRelativeTo(Relative, *(FPaths::Combine(Raw, TEXT("UI")) + TEXT("/")));
        FString Folder = FPaths::GetPath(Relative);
        Folder.ReplaceInline(TEXT("\\"), TEXT("/"));
        FString Dest = TEXT("/NeomonNXT/Generated/UI");
        if (!Folder.IsEmpty()) Dest += TEXT("/") + SanitizeAssetName(Folder.Replace(TEXT("/"), TEXT("_")));
        const FString Name = FString::Printf(TEXT("UI_%04d_%s"), Counter++, *SanitizeAssetName(FPaths::GetBaseFilename(Source)));
        QueueImport(Imports, TEXT("ui:") + Source, Source, Dest, Name, bReplaceExisting);
    }
    TArray<UAssetImportTask*> Tasks;
    for (const FQueuedImport& Q : Imports) if (Q.Task) Tasks.Add(Q.Task);
    FAssetToolsModule::GetModule().Get().ImportAssetTasks(Tasks);
    ConfigureImportedTextures(Imports);
    int32 Imported = 0;
    for (const FQueuedImport& Q : Imports) if (ImportedOrExisting(Q)) ++Imported;
    UEditorLoadingAndSavingUtils::SaveDirtyPackages(false, true);
    FString PresentationReport;
    const bool bPresentation = ImportPresentationPolishAssets(bReplaceExisting, PresentationReport);
    FString FrontlineReport;
    const bool bFrontline = ImportFrontlineBattlefields(bReplaceExisting, FrontlineReport);
    FString HubReport;
    const bool bHub = ImportNeoHubAssets(bReplaceExisting, HubReport);
    OutReport = FString::Printf(TEXT("%s Additional UI images imported: %d/%d.\n%s\n%s\n%s"), *CoreReport, Imported, UIImages.Num(), *PresentationReport, *FrontlineReport, *HubReport);
    return bCore && Imported == UIImages.Num() && bPresentation && bFrontline && bHub;
}

bool UNeomonNXTEditorLibrary::ImportNeoHubAssets(bool bReplaceExisting, FString& OutReport)
{
    using namespace NeomonNXTEditorInternal;
    using namespace NeomonNXTHubSourceAssets;
    (void)bReplaceExisting; // Repair the small, fixed source set in place on every run.
    if (!GEditor || GEditor->PlayWorld)
    {
        OutReport = TEXT("Stop Play in Editor, then run Tools > Neomon NXT: Import NEOHUB + NeoKeeper. No hub assets were changed.");
        return false;
    }
    const FString SourceRoot = FPaths::GetPath(ResourceFile(TEXT("NeoHub/NeoHubMap.json")));
    const FString Destination = TEXT("/NeomonNXT/NeoHub");
    TSharedPtr<FJsonObject> Registry;
    const TArray<TSharedPtr<FJsonValue>>* Maps = nullptr;
    if (!LoadJson(FPaths::Combine(SourceRoot, TEXT("NeoHubMap.json")), Registry) ||
        !Registry->TryGetArrayField(TEXT("maps"), Maps) || !Maps || Maps->Num() != 1)
    {
        OutReport = TEXT("NEOHUB collision registration is missing. Merge the complete Resources/NeoHub folder and retry.");
        return false;
    }
    const TSharedPtr<FJsonObject>* Row = nullptr;
    FString Encoded;
    TArray<uint8> Bits;
    if (!(*Maps)[0]->TryGetObject(Row) || !Row || !Row->IsValid() ||
        (*Row)->GetIntegerField(TEXT("mapId")) != NeomonNXTHubAssets::MapId ||
        (*Row)->GetIntegerField(TEXT("sourceWidth")) != 1920 || (*Row)->GetIntegerField(TEXT("sourceHeight")) != 1080 ||
        (*Row)->GetIntegerField(TEXT("walkGridWidth")) != 1920 || (*Row)->GetIntegerField(TEXT("walkGridHeight")) != 1080 ||
        !(*Row)->TryGetStringField(TEXT("walkGridBits"), Encoded) || !FBase64::Decode(Encoded, Bits) || Bits.Num() != 259200)
    {
        OutReport = TEXT("NEOHUB must have its original 1920 x 1080 artwork and exact collision grid. Restore NeoHubMap.json before importing.");
        return false;
    }
    double SpawnU = 0.0, SpawnV = 0.0, KeeperU = 0.0, KeeperV = 0.0;
    const FVector2D KeeperUV = NeomonNXTHubAssets::KeeperUV();
    if (!(*Row)->TryGetNumberField(TEXT("safeSpawnU"), SpawnU) || !(*Row)->TryGetNumberField(TEXT("safeSpawnV"), SpawnV) ||
        !(*Row)->TryGetNumberField(TEXT("keeperU"), KeeperU) || !(*Row)->TryGetNumberField(TEXT("keeperV"), KeeperV) ||
        !FMath::IsFinite(SpawnU) || !FMath::IsFinite(SpawnV) || !FMath::IsFinite(KeeperU) || !FMath::IsFinite(KeeperV) ||
        !FMath::IsNearlyEqual(SpawnU, 920.0 / 1920.0, 1.e-9) || !FMath::IsNearlyEqual(SpawnV, 875.0 / 1080.0, 1.e-9) ||
        !FMath::IsNearlyEqual(KeeperU, KeeperUV.X, 1.e-9) || !FMath::IsNearlyEqual(KeeperV, KeeperUV.Y, 1.e-9))
    {
        OutReport = TEXT("NEOHUB's arrival or Keeper registration was changed. Restore NeoHubMap.json before importing. No hub assets were changed.");
        return false;
    }
    const UNeomonNXTSettings* HubSettings = GetDefault<UNeomonNXTSettings>();
    const double HubWidth = HubSettings->MapWorldWidth;
    const double HubHeight = HubWidth * 1080.0 / 1920.0;
    const NeomonNXTCollisionCore::Grid HubGrid{1920, 1080, Bits.GetData(), static_cast<size_t>(Bits.Num()), HubWidth, HubHeight};
    if (!NeomonNXTCollisionCore::IsSegmentWalkable(HubGrid, {SpawnU * HubWidth, SpawnV * HubHeight},
        {KeeperU * HubWidth, KeeperV * HubHeight}, HubSettings->TamerCollisionProbeRadius))
    {
        OutReport = TEXT("NEOHUB's arrival-to-Keeper route is blocked for the configured player footprint. Check MapWorldWidth and TamerCollisionProbeRadius. No hub assets were changed.");
        return false;
    }
    // Verify every PNG and the complete mask before creating or altering assets.
    for (const FSource& Source : Sources)
    {
        const FString Filename = FPaths::Combine(SourceRoot, Source.File);
        FString Hash;
        FImage Image;
        if (!FileSha1(Filename, Hash) || Hash != Source.Sha1 || !FImageUtils::LoadImage(*Filename, Image) ||
            Image.SizeX != Source.Width || Image.SizeY != Source.Height || Image.NumSlices != 1)
        {
            OutReport = FString::Printf(TEXT("Missing or altered NEOHUB source: %s. Restore the supplied original PNG. No hub assets were changed."), *Filename);
            return false;
        }
        if (FString(Source.File) == TEXT("NeoHubCollision.png"))
        {
            Image.ChangeFormat(ERawImageFormat::BGRA8, EGammaSpace::sRGB);
            for (int32 PixelIndex = 0; PixelIndex < 1920 * 1080; ++PixelIndex)
            {
                const uint8* Pixel = Image.RawData.GetData() + static_cast<int64>(PixelIndex) * 4;
                const bool White = Pixel[0] == 255 && Pixel[1] == 255 && Pixel[2] == 255 && Pixel[3] == 255;
                const bool Black = Pixel[0] == 0 && Pixel[1] == 0 && Pixel[2] == 0 && Pixel[3] == 255;
                const bool Walkable = (Bits[PixelIndex / 8] & (1u << (7u - PixelIndex % 8u))) != 0;
                if ((!White && !Black) || White != Walkable)
                {
                    OutReport = TEXT("NEOHUB's runtime collision differs from the supplied mask. Restore the complete Resources/NeoHub folder. No hub assets were changed.");
                    return false;
                }
            }
        }
        else
        {
            const FString ObjectPath = Destination / Source.TextureName + TEXT(".") + Source.TextureName;
            UObject* Existing = LoadObject<UObject>(nullptr, *ObjectPath, nullptr, LOAD_NoWarn | LOAD_Quiet);
            if (Existing && !Cast<UTexture2D>(Existing))
            {
                OutReport = FString::Printf(TEXT("%s is not a Texture2D. Move the incompatible asset aside and retry. No hub assets were changed."), *ObjectPath);
                return false;
            }
        }
    }
    const FString SparkTexturePath = Destination / TEXT("T_NeoKeeperSpark.T_NeoKeeperSpark");
    UObject* ExistingSpark = LoadObject<UObject>(nullptr, *SparkTexturePath, nullptr, LOAD_NoWarn | LOAD_Quiet);
    if (ExistingSpark && !Cast<UTexture2D>(ExistingSpark))
    {
        OutReport = TEXT("T_NeoKeeperSpark is not a Texture2D. Move the incompatible asset aside and retry. No hub assets were changed.");
        return false;
    }
    UProjectPackagingSettings* Packaging = GetMutableDefault<UProjectPackagingSettings>();
    if (!Packaging)
    {
        OutReport = TEXT("Project packaging settings are unavailable. NEOHUB import could not begin.");
        return false;
    }
    if (!Packaging->DirectoriesToAlwaysCook.ContainsByPredicate([&Destination](const FDirectoryPath& Entry)
        { return Entry.Path == Destination || Entry.Path == TEXT("/NeomonNXT"); }))
    {
        FDirectoryPath Directory; Directory.Path = Destination; Packaging->DirectoriesToAlwaysCook.Add(Directory);
    }
    Packaging->SaveConfig();
    if (!Packaging->TryUpdateDefaultConfigFile(FString(), true))
    {
        OutReport = TEXT("Could not save NEOHUB's cook directory. Make Config/DefaultGame.ini writable and retry. No hub textures or sprites were changed.");
        return false;
    }
    IAssetTools& AssetTools = FAssetToolsModule::GetModule().Get();
    int32 Imported = 0;
    for (const FSource& Source : Sources)
    {
        if (FString(Source.TextureName).IsEmpty()) continue; // Collision is data, never a rendered texture.
        FString Problem;
        UTexture2D* Texture = ImportRegisteredPNGTexture(FPaths::Combine(SourceRoot, Source.File), Destination,
            Source.TextureName, FIntPoint(Source.Width, Source.Height), true, true, Problem);
        if (!Texture)
        {
            OutReport = FString::Printf(TEXT("NEOHUB import stopped after %d/3 textures: %s Retry after correcting the problem."), Imported, *Problem);
            return false;
        }
        const bool Keeper = FString(Source.TextureName) == TEXT("T_NeoKeeper");
        const FString SpriteName = Keeper ? TEXT("SP_NeoKeeper") : TEXT("SP_NeoHub");
        const FVector2D Foot(60.0, 115.0);
        UPaperSprite* Sprite = CreateSprite(AssetTools, Texture, Destination, SpriteName, FIntPoint::ZeroValue,
            FIntPoint(Source.Width, Source.Height), true, !Keeper, Keeper ? &Foot : nullptr);
        NeomonNXTSpriteCoordinates::FMapping Mapping;
        const FVector2D ExpectedPivot = Keeper ? Foot : FVector2D(Source.Width * .5, Source.Height * .5);
        if (!Sprite || !NeomonNXTSpriteCoordinates::TryGetMapping(Sprite, Mapping) ||
            !NeomonNXTSpriteCoordinates::IsFullTexture(Sprite) ||
            !Mapping.ImageSize.Equals(FVector2D(Source.Width, Source.Height), .01) ||
            !Mapping.LocalToImage(FVector::ZeroVector).Equals(ExpectedPivot, .01) || !SaveAsset(Sprite) || !SaveAsset(Texture))
        {
            OutReport = FString::Printf(TEXT("NEOHUB sprite registration could not be saved: %s. Check the Output Log and retry. Existing world and player saves are preserved."), *SpriteName);
            return false;
        }
        ++Imported;
    }
    FString SparkProblem;
    UTexture2D* SparkTexture = CreateKeeperSparkTexture(Destination, SparkProblem);
    if (!SparkTexture)
    {
        OutReport = FString::Printf(TEXT("NEOHUB import stopped after %d/3 textures: %s Retry after correcting the problem."), Imported, *SparkProblem);
        return false;
    }
    constexpr int32 SparkSize = NeomonNXTKeeperSparkTexture::Size;
    UPaperSprite* SparkSprite = CreateSprite(AssetTools, SparkTexture, Destination, TEXT("SP_NeoKeeperSpark"),
        FIntPoint::ZeroValue, FIntPoint(SparkSize, SparkSize), true, true);
    NeomonNXTSpriteCoordinates::FMapping SparkMapping;
    if (!SparkSprite || !NeomonNXTSpriteCoordinates::TryGetMapping(SparkSprite, SparkMapping) ||
        !NeomonNXTSpriteCoordinates::IsFullTexture(SparkSprite) ||
        !SparkMapping.ImageSize.Equals(FVector2D(SparkSize, SparkSize), .01) ||
        !SparkMapping.LocalToImage(FVector::ZeroVector).Equals(FVector2D(SparkSize * .5, SparkSize * .5), .01) ||
        !SaveAsset(SparkSprite) || !SaveAsset(SparkTexture))
    {
        OutReport = TEXT("NEOHUB spark sprite could not be registered and saved. Check the Output Log and retry.");
        return false;
    }
    OutReport = TEXT("NEOHUB ready: 3/3 textures and 3/3 sprites saved; all 2,073,600 collision pixels verified against the supplied mask. The NeoKeeper's foot is registered to the central emblem. Gold sparkle particles are ready; the old ring and decorative nameplate are no longer used. Content is registered for cooking. Existing PublicWorld does not need rebuilding. Rebuild and package matching host/client code, then open Tab > NEOHUB.");
    return true;
}

bool UNeomonNXTEditorLibrary::BuildStarterLevels(bool bOverwriteExisting, FString& OutReport)
{
    using namespace NeomonNXTEditorInternal;
    if (!GEditor) { OutReport = TEXT("Editor is not available."); return false; }
    ULevelEditorSubsystem* Levels = GEditor->GetEditorSubsystem<ULevelEditorSubsystem>();
    if (!Levels) { OutReport = TEXT("LevelEditorSubsystem is unavailable."); return false; }

    const FString MainMenuPath = TEXT("/NeomonNXT/Generated/Levels/MainMenu");
    const FString PublicWorldPath = TEXT("/NeomonNXT/Generated/Levels/PublicWorld");

    if (!bOverwriteExisting && FPackageName::DoesPackageExist(MainMenuPath) && FPackageName::DoesPackageExist(PublicWorldPath))
    {
        OutReport = TEXT("Starter levels already exist. Enable Replace Existing to rebuild them.");
        return true;
    }

    if (!Levels->NewLevel(MainMenuPath, false)) { OutReport = TEXT("Could not create MainMenu level."); return false; }
    UWorld* MainMenuWorld = GEditor->GetEditorWorldContext().World();
    if (!MainMenuWorld || !MainMenuWorld->GetWorldSettings())
    { OutReport = TEXT("MainMenu did not load with valid World Settings. Starter setup stopped."); return false; }
    MainMenuWorld->GetWorldSettings()->DefaultGameMode = ANeomonNXTMainMenuGameMode::StaticClass();
    if (!UEditorLoadingAndSavingUtils::SaveMap(MainMenuWorld, MainMenuPath))
    { OutReport = TEXT("MainMenu could not be saved. Check that the plugin Content folder is writable, then retry. PublicWorld was not rebuilt."); return false; }

    if (!Levels->NewLevel(PublicWorldPath, true)) { OutReport = TEXT("Could not create PublicWorld level."); return false; }
    UWorld* World = GEditor->GetEditorWorldContext().World();
    if (!World || !World->GetWorldSettings()) { OutReport = TEXT("PublicWorld did not load with valid World Settings."); return false; }
    World->GetWorldSettings()->DefaultGameMode = ANeomonNXTGameMode::StaticClass();

    TSharedPtr<FJsonObject> MapRoot;
    if (!LoadJson(ResourceFile(TEXT("NeomonMaps.json")), MapRoot)) { OutReport = TEXT("Could not load map registry."); return false; }
    const TArray<TSharedPtr<FJsonValue>>* Maps = nullptr;
    if (!MapRoot->TryGetArrayField(TEXT("maps"), Maps) || !Maps || Maps->IsEmpty())
    { OutReport = TEXT("The map registry contains no playable maps. PublicWorld setup is incomplete."); return false; }

    constexpr int32 Columns = 10;
    constexpr float XSpacing = 14000.0f;
    constexpr float YSpacing = 11000.0f;
    int32 Spawned = 0;
    for (const TSharedPtr<FJsonValue>& V : *Maps)
    {
        const TSharedPtr<FJsonObject>* ObjPtr = nullptr;
        if (!V->TryGetObject(ObjPtr) || !ObjPtr) continue;
        const int32 Id = (*ObjPtr)->GetIntegerField(TEXT("mapId"));
        const int32 Index = Id - 1;
        const FVector Loc((Index % Columns) * XSpacing, (Index / Columns) * YSpacing, 0.0f);
        FActorSpawnParameters Params;
        Params.Name = FName(*FString::Printf(TEXT("NNXT_MapZone_%03d"), Id));
        Params.SpawnCollisionHandlingOverride = ESpawnActorCollisionHandlingMethod::AlwaysSpawn;
        ANeomonNXTMapZone* Zone = World->SpawnActor<ANeomonNXTMapZone>(ANeomonNXTMapZone::StaticClass(), Loc, FRotator::ZeroRotator, Params);
        if (!Zone) continue;
        Zone->MapId = Id;
        Zone->DisplayName = FText::FromString((*ObjPtr)->GetStringField(TEXT("displayName")));
        const int32 Region = (*ObjPtr)->GetIntegerField(TEXT("region"));
        Zone->Region = Region == 2 ? ENeomonRegion::RegionTwo : Region == 3 ? ENeomonRegion::RegionThree : ENeomonRegion::RegionOne;
        Zone->MinLevel = (*ObjPtr)->GetIntegerField(TEXT("recommendedMinLevel"));
        Zone->MaxLevel = (*ObjPtr)->GetIntegerField(TEXT("recommendedMaxLevel"));
        const TArray<TSharedPtr<FJsonValue>>* Wild = nullptr;
        if ((*ObjPtr)->TryGetArrayField(TEXT("wildSpecies"), Wild) && Wild)
        {
            for (const TSharedPtr<FJsonValue>& WV : *Wild) { FString S; if (WV->TryGetString(S)) Zone->WildSpecies.Add(FName(*S)); }
        }
        Zone->MapSprite = LoadObject<UPaperSprite>(nullptr, *FString::Printf(TEXT("/NeomonNXT/Generated/Maps/SP_PlayMap_%03d.SP_PlayMap_%03d"), Id, Id));
        // Do not rerun construction scripts after assigning runtime identity. Older
        // builds did this and could leave placed actors with stale/default MapId data.
        Zone->ApplyMapPresentation();
        ++Spawned;
    }

    APlayerStart* Start = World->SpawnActor<APlayerStart>(APlayerStart::StaticClass(), FVector(0,0,150.0f), FRotator::ZeroRotator);
    if (Start) Start->SetActorLabel(TEXT("Neomon NXT Player Start"));

    const bool bSaved = UEditorLoadingAndSavingUtils::SaveMap(World, PublicWorldPath);
    if (!bSaved)
    { OutReport = TEXT("PublicWorld could not be saved. Check that the plugin Content folder is writable, then retry. Starter setup is incomplete."); return false; }
    OutReport = FString::Printf(TEXT("MainMenu and PublicWorld saved with %d/%d real playable map zones."), Spawned, Maps->Num());
    return bSaved && Spawned == Maps->Num();
}

bool UNeomonNXTEditorLibrary::RepairPackagedStartup(FString& OutReport)
{
    if (!GEditor || GEditor->PlayWorld)
    { OutReport = TEXT("Stop Play in Editor, then run Repair Packaged Startup from the editor Tools menu."); return false; }

    const FString MainMenu = TEXT("/NeomonNXT/Generated/Levels/MainMenu");
    const FString PublicWorld = TEXT("/NeomonNXT/Generated/Levels/PublicWorld");
    // Inspect assets directly. Loading/rebuilding an editor level would discard or
    // save unrelated work, and recreating PublicWorld would replace custom edits.
    if (!FPackageName::DoesPackageExist(PublicWorld))
    {
        OutReport = TEXT("The saved /NeomonNXT/Generated/Levels/PublicWorld map is missing. Restore the existing map from your working project, or use Build Complete Game Content for a new project. No world has been rebuilt.");
        return false;
    }
    TStrongObjectPtr<UWorld> PublicWorldAsset(LoadObject<UWorld>(nullptr, *(PublicWorld + TEXT(".PublicWorld"))));
    if (!PublicWorldAsset.IsValid() || !PublicWorldAsset->GetWorldSettings())
    { OutReport = TEXT("PublicWorld exists but could not be loaded as a valid world. Restore that map from your working project; this repair will not overwrite it."); return false; }
    if (PublicWorldAsset->GetOutermost()->IsDirty())
    { OutReport = TEXT("PublicWorld has unsaved changes. Save that map, then run Repair Packaged Startup again so packaging uses your latest work."); return false; }

    const bool bCreateMainMenu = !FPackageName::DoesPackageExist(MainMenu);
    TStrongObjectPtr<UWorld> MainMenuAsset;
    if (bCreateMainMenu)
    {
        // Do not reuse an unsaved package under the canonical name. In particular,
        // never overwrite a map currently being edited in an unsaved state.
        if (FindPackage(nullptr, *MainMenu))
        { OutReport = TEXT("MainMenu is loaded but has not been saved. Save or close that map, then run Repair Packaged Startup again."); return false; }
        UPackage* MenuPackage = CreatePackage(*MainMenu);
        if (!MenuPackage)
        { OutReport = TEXT("Could not create the missing MainMenu package."); return false; }
        MenuPackage->SetPackageFlags(PKG_ContainsMap);
        MainMenuAsset.Reset(UWorld::CreateWorld(EWorldType::Editor, false, FName(TEXT("MainMenu")), MenuPackage, false));
        if (MainMenuAsset.IsValid())
        {
            MainMenuAsset->SetFlags(RF_Public | RF_Standalone);
            FAssetRegistryModule::AssetCreated(MainMenuAsset.Get());
        }
    }
    else
    {
        MainMenuAsset.Reset(LoadObject<UWorld>(nullptr, *(MainMenu + TEXT(".MainMenu"))));
    }
    if (!MainMenuAsset.IsValid() || !MainMenuAsset->GetWorldSettings())
    { OutReport = TEXT("MainMenu could not be loaded or created with valid World Settings. Existing maps have not been replaced."); return false; }
    if (!bCreateMainMenu && MainMenuAsset->GetOutermost()->IsDirty())
    { OutReport = TEXT("MainMenu has unsaved changes. Save that map, then run Repair Packaged Startup again."); return false; }

    AWorldSettings* MenuWorldSettings = MainMenuAsset->GetWorldSettings();
    if (bCreateMainMenu || MenuWorldSettings->DefaultGameMode != ANeomonNXTMainMenuGameMode::StaticClass())
    {
        MenuWorldSettings->Modify();
        MenuWorldSettings->DefaultGameMode = ANeomonNXTMainMenuGameMode::StaticClass();
        MainMenuAsset->MarkPackageDirty();
        if (!UEditorLoadingAndSavingUtils::SaveMap(MainMenuAsset.Get(), MainMenu))
        { OutReport = TEXT("MainMenu could not be saved. Make the plugin Content/Generated/Levels folder writable and retry. Project startup defaults were not changed."); return false; }
    }

    UGameMapsSettings* Maps = UGameMapsSettings::GetGameMapsSettings();
    UNeomonNXTSettings* Settings = GetMutableDefault<UNeomonNXTSettings>();
    UProjectPackagingSettings* Packaging = GetMutableDefault<UProjectPackagingSettings>();
    if (!Maps || !Settings || !Packaging)
    {
        OutReport = TEXT("Project startup or packaging settings are unavailable.");
        return false;
    }
    UGameMapsSettings::SetGameDefaultMap(MainMenu);
    Maps->EditorStartupMap = FSoftObjectPath(MainMenu + TEXT(".MainMenu"));
    Maps->GameInstanceClass = FSoftClassPath(UNeomonNXTGameInstance::StaticClass()->GetPathName());
    Maps->SaveConfig();
    if (!Maps->TryUpdateDefaultConfigFile(FString(), true))
    { OutReport = TEXT("Could not write the startup map and GameInstance to project Config/DefaultEngine.ini. Make that file writable and rerun this repair before packaging."); return false; }

    Settings->MainMenuMap = FSoftObjectPath(MainMenu + TEXT(".MainMenu"));
    Settings->PublicWorldMap = FSoftObjectPath(PublicWorld + TEXT(".PublicWorld"));
    Settings->SaveConfig();
    if (!Settings->TryUpdateDefaultConfigFile(FString(), true))
    { OutReport = TEXT("Could not write Neomon map travel targets to project Config/DefaultGame.ini. Make that file writable and rerun this repair before packaging."); return false; }

    for (const FString& MapPath : { MainMenu, PublicWorld })
    {
        if (!Packaging->MapsToCook.ContainsByPredicate([&](const FFilePath& Entry) { return Entry.FilePath == MapPath; }))
        {
            FFilePath Entry;
            Entry.FilePath = MapPath;
            Packaging->MapsToCook.Add(Entry);
        }
    }
    // A source plugin needs a game executable build, even when the host project
    // began as Blueprint-only. Do not rely on the conditional packaging default.
    Packaging->Build = EProjectPackagingBuild::Always;
    Packaging->FullRebuild = true;
    if (!NeomonNXTEditorInternal::EnsureDynamicContentIsCooked())
    { OutReport = TEXT("Could not save Build Always, Full Rebuild, the map cook list and dynamic asset directories to project Config/DefaultGame.ini. Make that file writable and rerun this repair before packaging."); return false; }

    OutReport = TEXT("Packaged startup configuration saved. MainMenu and PublicWorld are valid saved worlds; MainMenu uses the native menu game mode. NeomonNXTGameInstance, the default startup map, both Maps to Cook entries and dynamic asset cook directories are written to project defaults. Packaging is set to Build Always with Full Rebuild so it requests a new game executable. PublicWorld and the open editor level were preserved. Package a fresh Windows build to apply these changes.");
    return true;
}

bool UNeomonNXTEditorLibrary::ConfigureProjectForNeomonNXT(FString& OutReport)
{
    if (!RepairPackagedStartup(OutReport)) return false;

    FString DepthReport;
    const bool bDepthReady = ConfigureLevelCustomDepth(DepthReport);
    OutReport += TEXT("\n") + DepthReport;
    return bDepthReady;
}

bool UNeomonNXTEditorLibrary::BuildCompleteGameContent(bool bReplaceExisting, FString& OutReport)
{
    FString ImportReport, LevelReport, ConfigReport;
    const bool bImported = ImportAllBundledAssets(bReplaceExisting, ImportReport);
    const bool bLevels = bImported && BuildStarterLevels(bReplaceExisting, LevelReport);
    const bool bConfigured = bLevels && ConfigureProjectForNeomonNXT(ConfigReport);
    OutReport = ImportReport + TEXT("\n") + LevelReport + TEXT("\n") + ConfigReport;
    return bImported && bLevels && bConfigured;
}
