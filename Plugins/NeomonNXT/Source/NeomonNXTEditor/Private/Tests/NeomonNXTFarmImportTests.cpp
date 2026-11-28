#if WITH_DEV_AUTOMATION_TESTS

#include "NeomonNXTEditorLibrary.h"
#include "Engine/Texture2D.h"
#include "Misc/AutomationTest.h"
#include "PaperSprite.h"
#include "SpriteEditorOnlyTypes.h"
#include "TextureCompiler.h"
#include "UObject/StrongObjectPtr.h"

IMPLEMENT_SIMPLE_AUTOMATION_TEST(FNeomonNXTFarmImportRecoveryTest,
    "NeomonNXT.Editor.NeoFarm.ImportRecovery",
    EAutomationTestFlags::EditorContext | EAutomationTestFlags::EngineFilter)

bool FNeomonNXTFarmImportRecoveryTest::RunTest(const FString& Parameters)
{
    (void)Parameters;
    // Run in a test project with the plugin's original RawAssets and Paper2D.
    // This calls the real narrow setup action and repairs only generated farm
    // assets. It deliberately does not invoke the full content importer.
    constexpr const TCHAR* TexturePath =
        TEXT("/NeomonNXT/Generated/UI/Presentation/T_NNXT_NeoFarmLevel.T_NNXT_NeoFarmLevel");
    constexpr const TCHAR* SpritePath =
        TEXT("/NeomonNXT/Generated/Maps/SP_NeoFarmIsland.SP_NeoFarmIsland");

    FString Report;
    if (!TestTrue(TEXT("Prepare the real NeoFarm assets"),
        UNeomonNXTEditorLibrary::PreparePrivateNeoFarm(Report)))
    {
        AddError(Report);
        return false;
    }

    TStrongObjectPtr<UTexture2D> OriginalTexture(LoadObject<UTexture2D>(nullptr, TexturePath));
    TStrongObjectPtr<UPaperSprite> OriginalSprite(LoadObject<UPaperSprite>(nullptr, SpritePath));
    if (!TestNotNull(TEXT("Canonical farm texture exists"), OriginalTexture.Get()) ||
        !TestNotNull(TEXT("Canonical island sprite exists"), OriginalSprite.Get())) return false;

    const auto VerifyReady = [this, &OriginalTexture, &OriginalSprite, TexturePath, SpritePath](const FString& Phase)
    {
        UTexture2D* Texture = LoadObject<UTexture2D>(nullptr, TexturePath);
        UPaperSprite* Sprite = LoadObject<UPaperSprite>(nullptr, SpritePath);
        bool bReady = TestNotNull(Phase + TEXT(": texture is available"), Texture);
        bReady &= TestNotNull(Phase + TEXT(": sprite is available"), Sprite);
        if (!Texture || !Sprite) return false;
        bReady &= TestTrue(Phase + TEXT(": texture identity retained"), Texture == OriginalTexture.Get());
        bReady &= TestTrue(Phase + TEXT(": sprite identity retained"), Sprite == OriginalSprite.Get());
        bReady &= TestTrue(Phase + TEXT(": source pixels available"), Texture->Source.IsValid());
        bReady &= TestEqual(Phase + TEXT(": source width"), Texture->Source.GetSizeX(), static_cast<int64>(1672));
        bReady &= TestEqual(Phase + TEXT(": source height"), Texture->Source.GetSizeY(), static_cast<int64>(941));
        bReady &= TestFalse(Phase + TEXT(": no pending texture build"),
            FTextureCompilingManager::Get().IsCompilingTexture(Texture));
        bReady &= TestFalse(Phase + TEXT(": no compilation placeholder"), Texture->IsDefaultTexture());
        bReady &= TestEqual(Phase + TEXT(": built width"), Texture->GetSizeX(), 1672);
        bReady &= TestEqual(Phase + TEXT(": built height"), Texture->GetSizeY(), 941);
        bReady &= TestEqual(Phase + TEXT(": maximum-size override removed"), Texture->MaxTextureSize, 0);
        bReady &= TestTrue(Phase + TEXT(": sprite uses repaired texture"), Sprite->GetSourceTexture() == Texture);
        bReady &= TestTrue(Phase + TEXT(": complete source region"),
            Sprite->GetSourceUV().Equals(FVector2D::ZeroVector) &&
            Sprite->GetSourceSize().Equals(FVector2D(1672.0, 941.0)));
        FVector2D CustomPivot;
        bReady &= TestTrue(Phase + TEXT(": centered pivot"),
            Sprite->GetPivotMode(CustomPivot) == ESpritePivotMode::Center_Center);
        bReady &= TestEqual(Phase + TEXT(": one source pixel per Unreal unit"),
            Sprite->GetPixelsPerUnrealUnit(), 1.0f);
        return bReady;
    };

    bool bPassed = VerifyReady(TEXT("Initial setup"));

    // Simulate a legacy UI texture with a reduced platform size. Do not wait
    // after PostEditChange: with async compilation enabled this also exercises
    // entering the repair while the previous texture build is still pending.
    UTexture2D* Texture = OriginalTexture.Get();
    Texture->Modify();
    Texture->PreEditChange(nullptr);
    Texture->MaxTextureSize = 64;
    Texture->PostEditChange();
    const bool bResizedRepaired = UNeomonNXTEditorLibrary::PreparePrivateNeoFarm(Report);
    bPassed &= TestTrue(TEXT("Repair a downsized or still-compiling texture"), bResizedRepaired);
    if (!bResizedRepaired) AddError(Report);
    bPassed &= VerifyReady(TEXT("Downsized texture repair"));

    // Simulate a stale imported thumbnail, not merely a platform-size override.
    // Source dimensions must be restored from the supplied PNG in place.
    TArray<uint8> ThumbnailPixels;
    ThumbnailPixels.Init(255, 4 * 4 * 4);
    Texture->Modify();
    Texture->PreEditChange(nullptr);
    Texture->Source.Init(4, 4, 1, 1, TSF_BGRA8, ThumbnailPixels.GetData());
    Texture->PostEditChange();
    const bool bStaleRepaired = UNeomonNXTEditorLibrary::PreparePrivateNeoFarm(Report);
    bPassed &= TestTrue(TEXT("Restore a stale small source from the canonical PNG"), bStaleRepaired);
    if (!bStaleRepaired) AddError(Report);
    bPassed &= VerifyReady(TEXT("Stale source repair"));

    // The final real setup call above restores the generated texture and sprite
    // after both fixtures. Retry restoration on failure so a diagnostic run does
    // not intentionally leave the thumbnail fixture as the working farm asset.
    if (!bStaleRepaired)
    {
        FString RestoreReport;
        if (!UNeomonNXTEditorLibrary::PreparePrivateNeoFarm(RestoreReport))
            AddError(TEXT("Could not restore generated NeoFarm assets after the test: ") + RestoreReport);
    }
    return bPassed;
}

#endif // WITH_DEV_AUTOMATION_TESTS
