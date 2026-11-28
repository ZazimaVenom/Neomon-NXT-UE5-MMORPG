#if WITH_DEV_AUTOMATION_TESTS

#include "NeomonNXTEditorLibrary.h"
#include "NeomonNXTAnimationAssets.h"
#include "NeomonNXTTamers.h"
#include "Engine/Texture2D.h"
#include "HAL/FileManager.h"
#include "Misc/AutomationTest.h"
#include "Misc/PackageName.h"
#include "PaperFlipbook.h"
#include "PaperSprite.h"
#include "UObject/Package.h"
#include "UObject/StrongObjectPtr.h"

IMPLEMENT_SIMPLE_AUTOMATION_TEST(FNeomonNXTFullTamerRosterImportTest,
    "NeomonNXT.Editor.Tamers.CompleteRosterImport",
    EAutomationTestFlags::EditorContext | EAutomationTestFlags::EngineFilter)

bool FNeomonNXTFullTamerRosterImportTest::RunTest(const FString& Parameters)
{
    (void)Parameters;
    // Run in a UE editor project with the supplied source frames and Paper2D.
    // Calls only the dedicated importer; it does not generate or modify worlds.
    FString Report;
    if (!TestTrue(TEXT("Import all 64 tamer appearances"), UNeomonNXTEditorLibrary::ImportFullTamerRosterAssets(false, Report)))
    {
        AddError(Report);
        return false;
    }
    const TArray<FString> Directions = {
        TEXT("down"), TEXT("down_left"), TEXT("left"), TEXT("up_left"),
        TEXT("up"), TEXT("up_right"), TEXT("right"), TEXT("down_right")
    };
    bool bPassed = TestEqual(TEXT("Complete roster"), NeomonNXTTamers::GetRoster().Num(), 64);
    TSet<UPaperFlipbook*> AllDirections;
    for (const NeomonNXTTamers::FStyle& Style : NeomonNXTTamers::GetRoster())
    {
        const FString StyleId = Style.Id.ToString();
        const FString Destination = TEXT("/NeomonNXT/Generated/Tamers/") + StyleId;
        UNeomonNXTTamerAnimationSet* Set = LoadObject<UNeomonNXTTamerAnimationSet>(nullptr, *NeomonNXTTamers::AnimationPath(Style.Id));
        bPassed &= TestNotNull(StyleId + TEXT(": canonical animation set"), Set);
        if (!Set) continue;
        const FString PackageFilename = FPackageName::LongPackageNameToFilename(Set->GetOutermost()->GetName(), FPackageName::GetAssetPackageExtension());
        bPassed &= TestTrue(StyleId + TEXT(": animation set saved on disk"), IFileManager::Get().FileExists(*PackageFilename));
        for (int32 DirectionIndex = 0; DirectionIndex < Directions.Num(); ++DirectionIndex)
        {
            const FString& Direction = Directions[DirectionIndex];
            const FString BookName = TEXT("FB_") + StyleId + TEXT("_") + Direction;
            UPaperFlipbook* Book = LoadObject<UPaperFlipbook>(nullptr, *(Destination / BookName + TEXT(".") + BookName));
            bPassed &= TestNotNull(StyleId + TEXT(": ") + Direction, Book);
            bPassed &= TestTrue(StyleId + TEXT(": facing maps to exact directional book"), Book && Set->GetForFacing(static_cast<ENeomonFacing>(DirectionIndex)) == Book);
            if (Book)
            {
                bPassed &= TestTrue(StyleId + TEXT(": authored 600 ms walk cycle"), FMath::IsNearlyEqual(Book->GetTotalDuration(), 0.6f, 0.0001f));
                AllDirections.Add(Book);
            }
            for (int32 FrameIndex = 0; FrameIndex < 4; ++FrameIndex)
            {
                const FString SpriteName = FString::Printf(TEXT("SP_%s_%s_%02d"), *StyleId, *Direction, FrameIndex);
                const FString TextureName = FString::Printf(TEXT("T_%s_%s_%02d"), *StyleId, *Direction, FrameIndex);
                const FString FramePath = Destination / Direction;
                UPaperSprite* Sprite = LoadObject<UPaperSprite>(nullptr, *(FramePath / SpriteName + TEXT(".") + SpriteName));
                UTexture2D* Texture = LoadObject<UTexture2D>(nullptr, *(FramePath / TextureName + TEXT(".") + TextureName));
                bPassed &= TestNotNull(SpriteName + TEXT(": sprite"), Sprite);
                bPassed &= TestNotNull(TextureName + TEXT(": texture"), Texture);
                if (Sprite)
                {
                    bPassed &= TestTrue(SpriteName + TEXT(": authored feet anchor"), Sprite->GetPivotPosition().Equals(FVector2D(24.0, 96.0), 0.01));
                    bPassed &= TestTrue(SpriteName + TEXT(": exact full canvas"), Sprite->GetSourceUV().Equals(FVector2D::ZeroVector) && Sprite->GetSourceSize().Equals(FVector2D(48.0, 96.0)));
                    bPassed &= TestEqual(SpriteName + TEXT(": native pixel scale"), Sprite->GetPixelsPerUnrealUnit(), 1.0f);
                    bPassed &= TestTrue(SpriteName + TEXT(": frame texture identity"), Texture && Sprite->GetSourceTexture() == Texture);
                }
                if (Texture)
                {
                    bPassed &= TestEqual(TextureName + TEXT(": source width"), Texture->Source.GetSizeX(), static_cast<int64>(48));
                    bPassed &= TestEqual(TextureName + TEXT(": source height"), Texture->Source.GetSizeY(), static_cast<int64>(96));
                    bPassed &= TestTrue(TextureName + TEXT(": full alpha, no block compression"), !Texture->CompressionNoAlpha && Texture->CompressionSettings == TC_EditorIcon);
                    bPassed &= TestTrue(TextureName + TEXT(": no resizing or mip bleed"), Texture->MipGenSettings == TMGS_NoMipmaps && Texture->LODBias == 0 && Texture->MaxTextureSize == 0 && Texture->NeverStream);
                }
            }
        }
        UTexture2D* Preview = LoadObject<UTexture2D>(nullptr, *NeomonNXTTamers::ThumbnailPath(Style.Id));
        bPassed &= TestNotNull(StyleId + TEXT(": selection preview"), Preview);
    }
    bPassed &= TestEqual(TEXT("Every style has eight distinct directional assets"), AllDirections.Num(), 512);

    // Reimport must repair stale source art while keeping canonical objects alive.
    // In particular tamer_002..005 retain the identities used by old player saves.
    const FName LegacyStyle(TEXT("tamer_002"));
    TStrongObjectPtr<UNeomonNXTTamerAnimationSet> OriginalSet(LoadObject<UNeomonNXTTamerAnimationSet>(nullptr, *NeomonNXTTamers::AnimationPath(LegacyStyle)));
    TStrongObjectPtr<UTexture2D> OriginalPreview(LoadObject<UTexture2D>(nullptr, *NeomonNXTTamers::ThumbnailPath(LegacyStyle)));
    const bool bRepeated = UNeomonNXTEditorLibrary::ImportFullTamerRosterAssets(false, Report);
    bPassed &= TestTrue(TEXT("Repeated repair succeeds"), bRepeated);
    if (!bRepeated) AddError(Report);
    bPassed &= TestTrue(TEXT("Legacy style animation identity retained"), OriginalSet.IsValid() && OriginalSet.Get() == LoadObject<UNeomonNXTTamerAnimationSet>(nullptr, *NeomonNXTTamers::AnimationPath(LegacyStyle)));
    bPassed &= TestTrue(TEXT("Legacy preview texture identity retained"), OriginalPreview.IsValid() && OriginalPreview.Get() == LoadObject<UTexture2D>(nullptr, *NeomonNXTTamers::ThumbnailPath(LegacyStyle)));
    return bPassed;
}

#endif // WITH_DEV_AUTOMATION_TESTS
