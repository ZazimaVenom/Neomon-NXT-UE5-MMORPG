#if WITH_DEV_AUTOMATION_TESTS

#include "NeomonNXTCollisionCore.h"
#include "NeomonNXTSpriteCoordinates.h"
#include "NeomonNXTMapAssetRevision.h"
#include "Dom/JsonObject.h"
#include "Engine/Texture2D.h"
#include "ImageCore.h"
#include "ImageUtils.h"
#include "Interfaces/IPluginManager.h"
#include "Misc/AutomationTest.h"
#include "Misc/Base64.h"
#include "Misc/FileHelper.h"
#include "Misc/Paths.h"
#include "PaperSprite.h"
#include "Serialization/JsonReader.h"
#include "Serialization/JsonSerializer.h"
#include "UObject/StrongObjectPtr.h"
#include "UObject/UnrealType.h"

IMPLEMENT_SIMPLE_AUTOMATION_TEST(FNeomonNXTMapCollisionRegistrationTest,
    "NeomonNXT.Editor.Maps.AllImageCollisionRegistration",
    EAutomationTestFlags::EditorContext | EAutomationTestFlags::EngineFilter)

bool FNeomonNXTMapCollisionRegistrationTest::RunTest(const FString& Parameters)
{
    (void)Parameters;
    const TSharedPtr<IPlugin> Plugin = IPluginManager::Get().FindPlugin(TEXT("NeomonNXT"));
    if (!TestTrue(TEXT("Plugin is registered"), Plugin.IsValid())) return false;
    FString Text;
    if (!TestTrue(TEXT("Collision registry readable"), FFileHelper::LoadFileToString(Text,
        *FPaths::Combine(Plugin->GetBaseDir(), TEXT("Resources/NeomonMaps.json"))))) return false;
    TSharedPtr<FJsonObject> Root;
    if (!TestTrue(TEXT("Collision registry parses"), FJsonSerializer::Deserialize(TJsonReaderFactory<>::Create(Text), Root) && Root.IsValid())) return false;
    const TArray<TSharedPtr<FJsonValue>>* Rows = nullptr;
    if (!TestTrue(TEXT("Map catalogue present"), Root->TryGetArrayField(TEXT("maps"), Rows) && Rows)) return false;
    bool bPassed = TestEqual(TEXT("All supplied public habitats"), Rows->Num(), 145);
    bPassed &= TestTrue(TEXT("Complete polished map release installed; run Repair Playable Maps if missing"),
        UNeomonNXTMapAssetRevision::IsInstalledCurrent());
    for (const TSharedPtr<FJsonValue>& Value : *Rows)
    {
        const TSharedPtr<FJsonObject> Row = Value->AsObject();
        if (!Row.IsValid()) { AddError(TEXT("Invalid map row")); bPassed = false; continue; }
        const int32 Id = Row->GetIntegerField(TEXT("mapId"));
        const FString Prefix = FString::Printf(TEXT("Habitat %03d: "), Id);
        UPaperSprite* Sprite = LoadObject<UPaperSprite>(nullptr, *FString::Printf(
            TEXT("/NeomonNXT/Generated/Maps/SP_PlayMap_%03d.SP_PlayMap_%03d"), Id, Id));
        bPassed &= TestNotNull(Prefix + TEXT("canonical playable sprite; run Repair Playable Maps if missing"), Sprite);
        if (!Sprite) continue;
        UTexture2D* Texture = Sprite->GetSourceTexture();
        bPassed &= TestNotNull(Prefix + TEXT("canonical source texture"), Texture);
        if (!Texture) continue;
        bPassed &= TestEqual(Prefix + TEXT("canonical texture path"), Texture->GetPathName(), FString::Printf(
            TEXT("/NeomonNXT/Generated/Maps/T_PlayMap_%03d.T_PlayMap_%03d"), Id, Id));
        bPassed &= TestTrue(Prefix + TEXT("smooth filtering without canvas padding or cropping"),
            Texture->Filter == TF_Bilinear && Texture->PowerOfTwoMode == ETexturePowerOfTwoSetting::None &&
            Texture->LODBias == 0 && Texture->MaxTextureSize == 0 && Texture->SRGB &&
            Texture->AddressX == TA_Clamp && Texture->AddressY == TA_Clamp);
        bPassed &= TestTrue(Prefix + TEXT("full rectangle without atlas or stale physics geometry"),
            Sprite->GetAtlasGroup() == nullptr && Sprite->BakedRenderData.Num() == 6 &&
            Sprite->GetSpriteCollisionDomain() == ESpriteCollisionMode::None);
        // Same-size old images cannot pass registration-only tests. Compare the
        // saved texture's entire source mip with this release's supplied PNG.
        FImage ExpectedImage, ImportedImage;
        const bool bImagesReadable = FImageUtils::LoadImage(*FPaths::Combine(Plugin->GetBaseDir(),
            TEXT("Resources/RawAssets"), Row->GetStringField(TEXT("groundSource"))), ExpectedImage) &&
            Texture->Source.GetMipImage(ImportedImage, 0);
        bPassed &= TestTrue(Prefix + TEXT("supplied PNG and imported mip readable"), bImagesReadable);
        if (bImagesReadable)
        {
            ExpectedImage.ChangeFormat(ERawImageFormat::BGRA8, EGammaSpace::sRGB);
            ImportedImage.ChangeFormat(ERawImageFormat::BGRA8, EGammaSpace::sRGB);
            bPassed &= TestTrue(Prefix + TEXT("every imported artwork pixel belongs to the new source"),
                ExpectedImage.SizeX == ImportedImage.SizeX && ExpectedImage.SizeY == ImportedImage.SizeY &&
                ExpectedImage.RawData == ImportedImage.RawData);
        }
        const FVector2D Size = Sprite->GetSourceSize();
        bPassed &= TestTrue(Prefix + TEXT("cooked canvas size agrees with editor source"),
            NeomonNXTSpriteCoordinates::GetImageSize(Sprite).Equals(Size, .01));
        bPassed &= TestTrue(Prefix + TEXT("uncropped full source image"), Sprite->GetSourceUV().Equals(FVector2D::ZeroVector) &&
            Size.Equals(FVector2D(Row->GetIntegerField(TEXT("sourceWidth")), Row->GetIntegerField(TEXT("sourceHeight"))), .01));
        bPassed &= TestTrue(Prefix + TEXT("centered image pivot"), Sprite->GetPivotPosition().Equals(Size * .5, .01));
        bPassed &= TestEqual(Prefix + TEXT("repaired native pixel scale"), Sprite->GetPixelsPerUnrealUnit(), 1.0f);
        const double Width = 10000.0, Height = Width * Size.Y / Size.X;
        const double Scale = Width / (Size.X * Sprite->GetUnrealUnitsPerPixel());
        const FTransform Field(FRotator(0,0,90), FVector(24000,-17000,-6), FVector(-Scale,Scale,Scale));
        TArray<uint8> Bits;
        bPassed &= TestTrue(Prefix + TEXT("packed mask decodes"), FBase64::Decode(Row->GetStringField(TEXT("walkGridBits")), Bits));
        const NeomonNXTCollisionCore::Grid Grid{Row->GetIntegerField(TEXT("walkGridWidth")), Row->GetIntegerField(TEXT("walkGridHeight")),
            Bits.GetData(), static_cast<std::size_t>(Bits.Num()), Width, Height};
        bPassed &= TestTrue(Prefix + TEXT("exact grid dimensions"), NeomonNXTCollisionCore::Valid(Grid));
        if (!NeomonNXTCollisionCore::Valid(Grid)) continue;
        for (const FVector2D Sample : {FVector2D(.17,.23), FVector2D(.83,.23), FVector2D(.17,.77), FVector2D(.83,.77), FVector2D(.5,.5)})
        {
            const FVector2D UV((FMath::FloorToInt(Sample.X * Grid.Width) + .5) / Grid.Width,
                (FMath::FloorToInt(Sample.Y * Grid.Height) + .5) / Grid.Height);
            const FVector Native = Sprite->ConvertTextureSpaceToWorldSpace(FVector2D(UV.X * Size.X, UV.Y * Size.Y));
            bPassed &= TestTrue(Prefix + TEXT("cooked mapping agrees with editor oracle"),
                NeomonNXTSpriteCoordinates::ImageToLocal(Sprite, FVector2D(UV.X * Size.X, UV.Y * Size.Y)).Equals(Native, .01));
            const FVector World = Field.TransformPosition(Native);
            const FVector Local = Field.InverseTransformPosition(World);
            const FVector2D TexturePixel = Sprite->ConvertWorldSpaceToTextureSpace(Local);
            const FVector2D RoundTrip(TexturePixel.X / Size.X, TexturePixel.Y / Size.Y);
            bPassed &= TestTrue(Prefix + TEXT("actual Paper2D world/image round-trip"), UV.Equals(RoundTrip,1.e-8));
            bPassed &= TestTrue(Prefix + TEXT("source-up is world +Y, source-right is world -X"),
                FMath::IsNearlyEqual(World.X - 24000.0, (.5 - UV.X) * Width, .01) &&
                FMath::IsNearlyEqual(World.Y + 17000.0, (.5 - UV.Y) * Height, .01));
            const int32 X = FMath::FloorToInt(UV.X * Grid.Width), Y = FMath::FloorToInt(UV.Y * Grid.Height);
            const bool bExpected = NeomonNXTCollisionCore::CellWalkable(Grid, X, Y);
            bPassed &= TestEqual(Prefix + TEXT("rendered texture pixel and mask cell agree"),
                NeomonNXTCollisionCore::IsWalkable(Grid,{RoundTrip.X * Width,RoundTrip.Y * Height},0), bExpected);
        }
    }
    // Synthetic legacy fixtures verify the exact bug class, independently of
    // the imported canonical assets having already been repaired to PPU=1.
    UPaperSprite* Reference = LoadObject<UPaperSprite>(nullptr,
        TEXT("/NeomonNXT/Generated/Maps/SP_PlayMap_001.SP_PlayMap_001"));
    if (Reference && Reference->GetSourceTexture())
    {
        for (const float PPU : {1.0f, 2.0f, 10.0f})
            for (const bool bCustomPivot : {false, true})
            {
                TStrongObjectPtr<UPaperSprite> Fixture(NewObject<UPaperSprite>(GetTransientPackage()));
                FSpriteAssetInitParameters Init;
                Init.Texture = Reference->GetSourceTexture();
                // Paper2D initialization uses integer texture pixels; the
                // source-size accessor returns a floating-point FVector2D.
                const FVector2D ReferenceSize = Reference->GetSourceSize();
                Init.Offset = FIntPoint::ZeroValue;
                Init.Dimension = FIntPoint(FMath::RoundToInt(ReferenceSize.X), FMath::RoundToInt(ReferenceSize.Y));
                Init.SetPixelsPerUnrealUnit(PPU);
                Fixture->InitializeSprite(Init, true);
                if (FBoolProperty* Snap = FindFProperty<FBoolProperty>(UPaperSprite::StaticClass(), TEXT("bSnapPivotToPixelGrid")))
                    Snap->SetPropertyValue_InContainer(Fixture.Get(), false);
                Fixture->SetPivotMode(bCustomPivot ? ESpritePivotMode::Custom : ESpritePivotMode::Center_Center,
                    bCustomPivot ? FVector2D(73.25,44.75) : FVector2D::ZeroVector, true);
                const FVector2D Size = Fixture->GetSourceSize();
                const double Width = 10000.0, Height = Width * Size.Y / Size.X;
                const double Scale = Width / (Size.X * Fixture->GetUnrealUnitsPerPixel());
                FTransform Field(FRotator(0,0,90), FVector::ZeroVector, FVector(-Scale,Scale,Scale));
                Field.SetTranslation(-Field.TransformVector(Fixture->ConvertTextureSpaceToWorldSpace(Size * .5)));
                for (const FVector2D UV : {FVector2D(.13,.27), FVector2D(.76,.84)})
                {
                    const FVector World = Field.TransformPosition(Fixture->ConvertTextureSpaceToWorldSpace(FVector2D(UV.X * Size.X, UV.Y * Size.Y)));
                    const FVector Native = NeomonNXTSpriteCoordinates::ImageToLocal(Fixture.Get(), FVector2D(UV.X * Size.X, UV.Y * Size.Y));
                    const FVector OracleNative = Fixture->ConvertTextureSpaceToWorldSpace(FVector2D(UV.X * Size.X, UV.Y * Size.Y));
                    bPassed &= TestTrue(TEXT("Runtime conversion includes pixel scale and agrees with Paper2D"), Native.Equals(OracleNative, 1.e-3));
                    const FVector2D Pixel = NeomonNXTSpriteCoordinates::LocalToImage(Fixture.Get(), Field.InverseTransformPosition(World));
                    const FVector2D OraclePixel = Fixture->ConvertWorldSpaceToTextureSpace(Field.InverseTransformPosition(World));
                    bPassed &= TestTrue(TEXT("Runtime inverse agrees with Paper2D"), Pixel.Equals(OraclePixel, 1.e-3));
                    bPassed &= TestTrue(TEXT("Legacy PPU/custom pivot: source position remains correctly registered"),
                        FMath::IsNearlyEqual(World.X, (.5 - UV.X) * Width, .01) && FMath::IsNearlyEqual(World.Y, (.5 - UV.Y) * Height, .01));
                    bPassed &= TestTrue(TEXT("Legacy PPU/custom pivot: world/pixel round trip includes pixel scale"),
                        Pixel.Equals(FVector2D(UV.X * Size.X,UV.Y * Size.Y),1.e-3));
                }
            }
    }
    return bPassed;
}

#endif
