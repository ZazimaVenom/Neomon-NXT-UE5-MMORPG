#if WITH_DEV_AUTOMATION_TESTS

#include "NeomonNXTEditorLibrary.h"
#include "NeomonNXTAnimationAssets.h"
#include "Dom/JsonObject.h"
#include "Engine/Texture2D.h"
#include "HAL/FileManager.h"
#include "Interfaces/IPluginManager.h"
#include "Misc/AutomationTest.h"
#include "Misc/FileHelper.h"
#include "Misc/Paths.h"
#include "PaperFlipbook.h"
#include "PaperSprite.h"
#include "Serialization/JsonReader.h"
#include "Serialization/JsonSerializer.h"
#include "UObject/StrongObjectPtr.h"

IMPLEMENT_SIMPLE_AUTOMATION_TEST(FNeomonNXTFirewallRosterImportTest,
    "NeomonNXT.Editor.Firewall.CompleteRosterImport",
    EAutomationTestFlags::EditorContext | EAutomationTestFlags::EngineFilter)

bool FNeomonNXTFirewallRosterImportTest::RunTest(const FString& Parameters)
{
    (void)Parameters;
    // Requires the supplied Firewall raw artwork and Paper2D in an editor project.
    // Exercises the actual narrow importer; never invokes world/map generation.
    FString Report;
    if (!TestTrue(TEXT("Import complete Firewall roster"), UNeomonNXTEditorLibrary::ImportFirewallRosterAssets(false, Report)))
    {
        AddError(Report);
        return false;
    }
    const TSharedPtr<IPlugin> Plugin = IPluginManager::Get().FindPlugin(TEXT("NeomonNXT"));
    if (!Plugin.IsValid()) return false;
    const FString SourceRoot = FPaths::Combine(Plugin->GetBaseDir(), TEXT("Resources/RawAssets/Firewall/Neomon_Firewall_Full_370_Roster_400x400_v2/characters"));
    TArray<FString> SpeciesFolders;
    IFileManager::Get().FindFiles(SpeciesFolders, *(SourceRoot / TEXT("*")), false, true);
    bool bPassed = TestEqual(TEXT("Complete source species coverage"), SpeciesFolders.Num(), 370);
    const TArray<FString> FrameKeys = { TEXT("idle"), TEXT("idle_2"), TEXT("walk_r"), TEXT("walk_l"), TEXT("attack_start"), TEXT("attack_end") };
    const TArray<FString> FrameNames = { TEXT("IdleA"), TEXT("IdleB"), TEXT("WalkR"), TEXT("WalkL"), TEXT("AttackA"), TEXT("AttackB") };
    for (const FString& Species : SpeciesFolders)
    {
        FString ManifestText;
        TSharedPtr<FJsonObject> Manifest;
        if (!FFileHelper::LoadFileToString(ManifestText, *FPaths::Combine(SourceRoot, Species, TEXT("manifest.json"))) ||
            !FJsonSerializer::Deserialize(TJsonReaderFactory<>::Create(ManifestText), Manifest) || !Manifest.IsValid())
        {
            AddError(TEXT("Could not read source manifest for ") + Species);
            bPassed = false;
            continue;
        }
        const FString Destination = TEXT("/NeomonNXT/Generated/Neomon/Firewall/") + Species + TEXT("/");
        const FString Prefix = Species + TEXT("_Firewall");
        const FString SetName = TEXT("DA_") + Prefix + TEXT("_Animation");
        UNeomonNXTPartnerAnimationSet* Set = LoadObject<UNeomonNXTPartnerAnimationSet>(nullptr, *(Destination + SetName + TEXT(".") + SetName));
        bPassed &= TestNotNull(Species + TEXT(": animation set"), Set);
        if (!Set) continue;
        const TSharedPtr<FJsonObject>& Frames = Manifest->GetObjectField(TEXT("frames"));
        for (int32 FrameIndex = 0; FrameIndex < FrameKeys.Num(); ++FrameIndex)
        {
            const FString SpriteName = TEXT("SP_") + Prefix + TEXT("_") + FrameNames[FrameIndex];
            UPaperSprite* Sprite = LoadObject<UPaperSprite>(nullptr, *(Destination + SpriteName + TEXT(".") + SpriteName));
            bPassed &= TestNotNull(Species + TEXT(": ") + FrameKeys[FrameIndex], Sprite);
            if (!Sprite) continue;
            const TSharedPtr<FJsonObject>& Frame = Frames->GetObjectField(FrameKeys[FrameIndex]);
            const TSharedPtr<FJsonObject>& Origin = Frame->GetObjectField(TEXT("origin"));
            const TSharedPtr<FJsonObject>& Rect = Frame->GetObjectField(TEXT("sheet_rect"));
            const FVector2D ExpectedUV(Rect->GetNumberField(TEXT("x")), Rect->GetNumberField(TEXT("y")));
            const FVector2D ExpectedPivot = ExpectedUV + FVector2D(Origin->GetNumberField(TEXT("x")), Origin->GetNumberField(TEXT("y")));
            bPassed &= TestTrue(Species + TEXT(": exact supplied pivot ") + FrameKeys[FrameIndex], Sprite->GetPivotPosition().Equals(ExpectedPivot, 0.01));
            bPassed &= TestTrue(Species + TEXT(": atlas region ") + FrameKeys[FrameIndex], Sprite->GetSourceUV().Equals(ExpectedUV) && Sprite->GetSourceSize().Equals(FVector2D(400.0, 400.0)));
            bPassed &= TestTrue(Species + TEXT(": Firewall texture identity"), Sprite->GetSourceTexture() && Sprite->GetSourceTexture()->GetPathName().StartsWith(Destination));
            bPassed &= TestEqual(Species + TEXT(": registered pixel scale"), Sprite->GetPixelsPerUnrealUnit(), 1.0f);
        }
        bPassed &= TestNotNull(Species + TEXT(": idle"), Set->Idle.Get());
        bPassed &= TestNotNull(Species + TEXT(": left"), Set->WalkLeft.Get());
        bPassed &= TestNotNull(Species + TEXT(": right"), Set->WalkRight.Get());
        bPassed &= TestNotNull(Species + TEXT(": attack"), Set->Attack.Get());
        if (Set->Idle && Set->WalkLeft && Set->WalkRight && Set->Attack)
        {
            bPassed &= TestTrue(Species + TEXT(": idle timing"), FMath::IsNearlyEqual(Set->Idle->GetTotalDuration(), 0.44f, 0.0001f));
            bPassed &= TestTrue(Species + TEXT(": directional pose timing"), FMath::IsNearlyEqual(Set->WalkLeft->GetTotalDuration(), 0.15f, 0.0001f) && FMath::IsNearlyEqual(Set->WalkRight->GetTotalDuration(), 0.15f, 0.0001f));
            bPassed &= TestTrue(Species + TEXT(": attack timing"), FMath::IsNearlyEqual(Set->Attack->GetTotalDuration(), 0.34f, 0.0001f));
        }
    }
    const TCHAR* SamplePath = TEXT("/NeomonNXT/Generated/Neomon/Firewall/champion_001/DA_champion_001_Firewall_Animation.DA_champion_001_Firewall_Animation");
    TStrongObjectPtr<UNeomonNXTPartnerAnimationSet> OriginalSet(LoadObject<UNeomonNXTPartnerAnimationSet>(nullptr, SamplePath));
    const bool bRepeat = UNeomonNXTEditorLibrary::ImportFirewallRosterAssets(false, Report);
    bPassed &= TestTrue(TEXT("Repeated incremental import succeeds"), bRepeat);
    if (!bRepeat) AddError(Report);
    bPassed &= TestTrue(TEXT("Repeated import retains canonical object identity"), OriginalSet.IsValid() && OriginalSet.Get() == LoadObject<UNeomonNXTPartnerAnimationSet>(nullptr, SamplePath));
    return bPassed;
}

#endif // WITH_DEV_AUTOMATION_TESTS
