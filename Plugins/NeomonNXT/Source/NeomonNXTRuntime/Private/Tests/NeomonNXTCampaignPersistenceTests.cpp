#if WITH_DEV_AUTOMATION_TESTS
#include "NeomonNXTCampaign.h"
#include "NeomonNXTBattleActor.h"
#include "NeomonNXTProfileSubsystem.h"
#include "NeomonNXTScanCore.h"
#include "Engine/GameInstance.h"
#include "HAL/FileManager.h"
#include "Misc/AutomationTest.h"
#include "Misc/Paths.h"
#include "JsonObjectConverter.h"
#include "UObject/StrongObjectPtr.h"

IMPLEMENT_SIMPLE_AUTOMATION_TEST(FNeomonNXTCampaignCheckpointTest,
    "NeomonNXT.Chronicles.Persistence.CampaignIdentityWildCheckpointAndAtomicRetry",
    EAutomationTestFlags::EditorContext | EAutomationTestFlags::EngineFilter)
bool FNeomonNXTCampaignCheckpointTest::RunTest(const FString& Parameters)
{
    (void)Parameters;
    const FString Account = TEXT("Automation_Chronicles_") + FGuid::NewGuid().ToString(EGuidFormats::Digits);
    const FString Path = FPaths::Combine(FPaths::ProjectSavedDir(), TEXT("NeomonNXT"), TEXT("Profiles"), Account + TEXT(".json"));
    struct FCleanup
    {
        FString Path;
        ~FCleanup()
        {
            IFileManager::Get().DeleteDirectory(*(Path + TEXT(".tmp")), false, true);
            IFileManager::Get().Delete(*(Path + TEXT(".tmp")), false, true, true);
            IFileManager::Get().Delete(*Path, false, true, true);
        }
    } Cleanup{Path};
    TStrongObjectPtr<UGameInstance> Instance(NewObject<UGameInstance>());
    TStrongObjectPtr<UNeomonNXTProfileSubsystem> Store(NewObject<UNeomonNXTProfileSubsystem>(Instance.Get()));
    Store->SetAutomaticSavingForTests(true);
    FNeomonPlayerProfile Profile;
    Profile.AccountId = Account; Profile.Username = TEXT("Independent campaign fixture");
    Profile.Relay.ChampionshipWins = 1; Profile.Relay.bParadoxScanMastery = true;
    Profile.ActiveStoryCampaign = ENeomonPrivateCampaign::ParadoxChronicles;
    Profile.Chronicles.bInside = true; Profile.Chronicles.MapId = 2;
    Profile.Chronicles.PendingNPCId = TEXT("wild:2"); Profile.Chronicles.PendingBattleId = FGuid::NewGuid();
    NeomonNXTCampaign::Reconcile(Profile);
    const FNeomonRelayProgress RelayBefore = Profile.Relay;
    FNeomonSeasonBattleCheckpoint Decision;
    Decision.ContextId = TEXT("chronicles:wild:2"); Decision.State.Kind = ENeomonBattleKind::Wild;
    Decision.State.BattleId = Profile.Chronicles.PendingBattleId; Decision.State.TurnNumber = 9;
    FNeomonBattleUnit Unit;
    Unit.InstanceId = FGuid::NewGuid(); Unit.SpeciesId = TEXT("rookie_001"); Unit.Level = 17; Unit.HP = 23; Unit.SP = 7;
    Decision.State.TeamA.Active.Add(Unit); Unit.InstanceId = FGuid::NewGuid(); Unit.HP = 4; Decision.State.TeamB.Active.Add(Unit);
    FNeomonBattleCommand Command;
    Command.ExpectedBattleId = Decision.State.BattleId; Command.ExpectedTurnNumber = 9; Command.ActingSlot = 0;
    Decision.CommandsA.Add(Command);
    if (!TestTrue(TEXT("Serialize private wild decision"), FJsonObjectConverter::UStructToJsonObjectString(Decision, Profile.Chronicles.BattleCheckpointJson))) return false;
    if (!TestTrue(TEXT("Persist private wild decision"), Store->SaveProfile(Profile))) return false;
    FNeomonPlayerProfile Reloaded;
    if (!TestTrue(TEXT("Reconnect restores campaign checkpoint"), Store->LoadProfile(Account, Profile.Username, Reloaded))) return false;
    FNeomonSeasonBattleCheckpoint Restored;
    if (!TestTrue(TEXT("Saved decision parses"), FJsonObjectConverter::JsonObjectStringToUStruct(Reloaded.Chronicles.BattleCheckpointJson, &Restored, 0, 0))) return false;
    TestEqual(TEXT("Checkpoint retains campaign and field map binding"), Restored.ContextId, FString(TEXT("chronicles:wild:2")));
    TestEqual(TEXT("No turn reroll on reconnect"), Restored.State.TurnNumber, 9);
    TestEqual(TEXT("Exact real-party HP survives reconnect"), Restored.State.TeamA.Active[0].HP, 23);
    TestEqual(TEXT("Exact real-party SP survives reconnect"), Restored.State.TeamA.Active[0].SP, 7);
    TestEqual(TEXT("Already queued decision survives reconnect"), Restored.CommandsA.Num(), 1);
    TestTrue(TEXT("Relay history remains separate"), FNeomonRelayProgress::StaticStruct()->CompareScriptStruct(&Reloaded.Relay, &RelayBefore, 0));
    TestTrue(TEXT("Proven former Relay champion migrates to permanent Shiny mastery"), Reloaded.Relay.bShinyScanMastery);
    TestFalse(TEXT("Relay evidence cannot unlock Chronicles mastery"), Reloaded.Chronicles.bParadoxScanMastery);
    TestEqual(TEXT("Relay mastery applies to Shiny wild wins"), NeomonNXTCampaign::ScanGain(Reloaded, ENeomonVariant::Shiny, 5, true), 10);
    TestEqual(TEXT("Relay mastery does not leak into Paradox wild wins"), NeomonNXTCampaign::ScanGain(Reloaded, ENeomonVariant::CyberParadox, 5, true), 5);
    const FNeomonPlayerProfile Before = Profile;
    auto Mutate = [](FNeomonPlayerProfile& Candidate)
    {
        Candidate.Chronicles.LastSettledBattleId = Candidate.Chronicles.PendingBattleId;
        Candidate.Chronicles.PendingBattleId.Invalidate(); Candidate.Chronicles.PendingNPCId = NAME_None;
        Candidate.Chronicles.BattleCheckpointJson.Reset(); Candidate.Credits += 340;
    };
    auto Save = [&Store](const FNeomonPlayerProfile& Candidate) { return Store->SaveProfile(Candidate); };
    if (!TestTrue(TEXT("Simulate unavailable commit destination"), IFileManager::Get().MakeDirectory(*(Path + TEXT(".tmp")), true))) return false;
    TestFalse(TEXT("Failed save rejects complete settlement"), NeomonNXTScanCore::Commit(Profile, Mutate, Save));
    TestTrue(TEXT("Failure preserves receipt, checkpoint and currency together"), FNeomonPlayerProfile::StaticStruct()->CompareScriptStruct(&Profile, &Before, 0));
    Store->LoadProfile(Account, Profile.Username, Reloaded);
    TestEqual(TEXT("Failure cannot erase saved decision"), Reloaded.Chronicles.BattleCheckpointJson, Before.Chronicles.BattleCheckpointJson);
    if (!TestTrue(TEXT("Restore commit destination"), IFileManager::Get().DeleteDirectory(*(Path + TEXT(".tmp")), false, true))) return false;
    TestTrue(TEXT("One retry commits complete settlement"), NeomonNXTScanCore::Commit(Profile, Mutate, Save));
    Store->LoadProfile(Account, Profile.Username, Reloaded);
    TestTrue(TEXT("Settled checkpoint stays cleared after reconnect"), Reloaded.Chronicles.BattleCheckpointJson.IsEmpty());
    TestTrue(TEXT("Settled battle receipt survives reconnect"), Reloaded.Chronicles.LastSettledBattleId == Before.Chronicles.PendingBattleId);
    TestEqual(TEXT("Retry awards once"), Reloaded.Credits, Before.Credits + 340);
    TestTrue(TEXT("Chronicles settlement cannot alter Relay history"), FNeomonRelayProgress::StaticStruct()->CompareScriptStruct(&Reloaded.Relay, &RelayBefore, 0));
    return true;
}
#endif
