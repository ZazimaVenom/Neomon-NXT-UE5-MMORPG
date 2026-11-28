#include "NeomonNXTCampaign.h"
#include "NeomonNXTChronicles.h"
#include "JsonObjectConverter.h"
#include "Misc/AutomationTest.h"

#if WITH_DEV_AUTOMATION_TESTS
IMPLEMENT_SIMPLE_AUTOMATION_TEST(FNeomonChroniclesProgressionTest, "NeomonNXT.Chronicles.FullCampaignProgression", EAutomationTestFlags::EditorContext | EAutomationTestFlags::EngineFilter)
bool FNeomonChroniclesProgressionTest::RunTest(const FString& Parameters)
{
    (void)Parameters;
    const auto Campaign = ENeomonPrivateCampaign::ParadoxChronicles;
    FNeomonPlayerProfile Profile;
    NeomonNXTCampaign::Reconcile(Profile);
    FNeomonRelayProgress& P = Profile.Chronicles;
    FString Error, Dialogue;
    TestEqual(TEXT("18 maps"), NeomonNXTChronicles::Maps().Num(), 18);
    TestEqual(TEXT("92 world NPCs"), NeomonNXTChronicles::NPCs().Num(), 92);
    const FNeomonRelayNPC* Final = NeomonNXTChronicles::GetNPC(TEXT("chronicles_confluence_final"));
    if (!TestNotNull(TEXT("Final encounter exists"), Final)) return false;
    auto Win = [&](const FNeomonRelayNPC& NPC, bool ExpectedFirst)
    {
        const FGuid BattleId = FGuid::NewGuid();
        P.PendingBattleId = BattleId; P.PendingNPCId = NPC.Id;
        bool First = false;
        TestTrue(TEXT("Settle authenticated pending attempt"), NeomonNXTCampaign::Settle(Campaign, P, BattleId, NPC.Id, true, First));
        TestEqual(TEXT("First clear fence"), First, ExpectedFirst);
        TestFalse(TEXT("Duplicate result rejected"), NeomonNXTCampaign::Settle(Campaign, P, BattleId, NPC.Id, true, First));
    };
    for (int32 MapId=2; MapId<=18; ++MapId)
    {
        P.MapId = MapId;
        const auto* Quest = NeomonNXTChronicles::GetNPC(FName(*FString::Printf(TEXT("chronicles_%02d_quest"), MapId)));
        const auto* Tamer = NeomonNXTChronicles::GetNPC(FName(*FString::Printf(TEXT("chronicles_%02d_tamer"), MapId)));
        const auto* Guardian = NeomonNXTChronicles::GetNPC(FName(*FString::Printf(TEXT("chronicles_%02d_guardian"), MapId)));
        if (!Quest || !Tamer || !Guardian) { AddError(TEXT("Authored field chain is missing")); return false; }
        TestTrue(TEXT("Current field unlocked"), NeomonNXTChronicles::CanEnterMap(P, MapId));
        if (MapId<18) TestFalse(TEXT("Next field locked"), NeomonNXTChronicles::CanEnterMap(P, MapId+1));
        TestFalse(TEXT("Final locked before guardian17"), NeomonNXTChronicles::CanChallenge(P, *Final, Error));
        TestFalse(TEXT("Tamer requires accepted assignment"), NeomonNXTChronicles::CanChallenge(P,*Tamer,Error));
        TestEqual(TEXT("Unaccepted assignment has no objective progress"),NeomonNXTChronicles::QuestObjectiveCount(P,Quest->QuestId),0);
        TestTrue(TEXT("Dialogue can open"), NeomonNXTChronicles::Interact(P,*Quest,Dialogue,Error));
        TestFalse(TEXT("Merely opening dialogue does not accept"),P.AcceptedQuests.Contains(Quest->QuestId));
        TestTrue(TEXT("Explicit accept succeeds"), NeomonNXTChronicles::AdvanceQuest(P,*Quest,Dialogue,Error));
        TestEqual(TEXT("Acceptance alone cannot complete trial"),NeomonNXTChronicles::QuestObjectiveCount(P,Quest->QuestId),0);
        TestFalse(TEXT("Premature turn-in rejected"), NeomonNXTChronicles::AdvanceQuest(P,*Quest,Dialogue,Error));
        TestTrue(TEXT("Accepted assignment opens trial"), NeomonNXTChronicles::CanChallenge(P,*Tamer,Error));
        TestFalse(TEXT("Guardian requires trial"), NeomonNXTChronicles::CanChallenge(P,*Guardian,Error));
        Win(*Tamer,true);
        TestEqual(TEXT("Battle objective derives from saved victory"),NeomonNXTChronicles::QuestObjectiveCount(P,Quest->QuestId),1);
        const FNeomonRelayProgress ReplicatedProgress = P;
        TestEqual(TEXT("Dialogue snapshot derives identical objective progress"),NeomonNXTChronicles::QuestObjectiveCount(ReplicatedProgress,Quest->QuestId),1);
        TestEqual(TEXT("Unknown assignment cannot have progress"),NeomonNXTChronicles::QuestObjectiveCount(P,TEXT("unknown_quest")),0);
        TestEqual(TEXT("A tamer ID is not a quest ID"),NeomonNXTChronicles::QuestObjectiveCount(P,Tamer->Id),0);
        TestFalse(TEXT("Trial does not auto turn-in quest"),P.CompletedObjectives.Contains(Quest->QuestId));
        TestFalse(TEXT("Guardian requires explicit return and turn-in"),NeomonNXTChronicles::CanChallenge(P,*Guardian,Error));
        TestTrue(TEXT("Turn-in succeeds"),NeomonNXTChronicles::AdvanceQuest(P,*Quest,Dialogue,Error));
        TestTrue(TEXT("Guardian opens after turn-in"),NeomonNXTChronicles::CanChallenge(P,*Guardian,Error));
        Win(*Guardian,true);
        TestTrue(TEXT("Unique crest saved"),P.Badges.Contains(Guardian->BadgeId));
    }
    TestTrue(TEXT("All17 open final"),NeomonNXTChronicles::CanChallenge(P,*Final,Error));
    for (int32 MapId=2;MapId<=18;++MapId)
    {
        const FName Crest(*FString::Printf(TEXT("chronicles_crest_%02d"),MapId-1));
        P.Badges.Remove(Crest);
        TestFalse(TEXT("Every exact crest is required"),NeomonNXTChronicles::CanChallenge(P,*Final,Error));
        P.Badges.Add(Crest);
        const FName Guardian(*FString::Printf(TEXT("chronicles_%02d_guardian"),MapId));
        P.DefeatedTamers.Remove(Guardian);
        TestFalse(TEXT("Every exact guardian is required"),NeomonNXTChronicles::CanChallenge(P,*Final,Error));
        P.DefeatedTamers.Add(Guardian);
    }
    Win(*Final,true);
    TestTrue(TEXT("Completion persisted"),P.bComplete);
    TestTrue(TEXT("Paradox mastery earned"),P.bParadoxScanMastery);
    TestFalse(TEXT("Chronicles never grants Shiny mastery"),Profile.Relay.bShinyScanMastery);
    Win(*Final,false);
    const FGuid DefeatId=FGuid::NewGuid();P.PendingBattleId=DefeatId;P.PendingNPCId=Final->Id;
    bool First=false;
    TestTrue(TEXT("Final replay defeat settles"),NeomonNXTChronicles::Settle(P,DefeatId,Final->Id,false,First));
    TestTrue(TEXT("Replay defeat retains completion and mastery"),P.bComplete && P.bParadoxScanMastery);
    TestFalse(TEXT("Stable reconcile is idempotent"),NeomonNXTChronicles::Reconcile(P));
    return true;
}

IMPLEMENT_SIMPLE_AUTOMATION_TEST(FNeomonChroniclesMigrationTest, "NeomonNXT.Chronicles.LegacyMigrationAndMasteryIsolation", EAutomationTestFlags::EditorContext | EAutomationTestFlags::EngineFilter)
bool FNeomonChroniclesMigrationTest::RunTest(const FString& Parameters)
{
    (void)Parameters;
    FNeomonPlayerProfile RelayChampion;
    RelayChampion.Relay.bEverChampion=true; RelayChampion.Relay.bParadoxScanMastery=true;
    TestTrue(TEXT("Relay legacy champion migrates"),NeomonNXTCampaign::Reconcile(RelayChampion));
    TestTrue(TEXT("Relay grants Shiny"),RelayChampion.Relay.bShinyScanMastery);
    TestFalse(TEXT("Old Relay Paradox reward removed"),RelayChampion.Relay.bParadoxScanMastery);
    TestFalse(TEXT("Relay cannot grant Chronicles mastery"),RelayChampion.Chronicles.bParadoxScanMastery);
    TestEqual(TEXT("Relay Shiny victory total10"),NeomonNXTCampaign::ScanGain(RelayChampion,ENeomonVariant::Shiny,5,true),10);
    TestEqual(TEXT("Relay Paradox victory uses base"),NeomonNXTCampaign::ScanGain(RelayChampion,ENeomonVariant::CyberParadox,5,true),5);
    FNeomonPlayerProfile Partial;
    Partial.Story.DefeatedBossChapters={2,3,3,0,19}; Partial.Story.Chapter=4;
    NeomonNXTCampaign::Reconcile(Partial);
    TestEqual(TEXT("Only distinct valid legacy chapters become crests"),Partial.Chronicles.Badges.Num(),2);
    TestEqual(TEXT("Accessible legacy location retained"),Partial.Chronicles.MapId,4);
    TestFalse(TEXT("Partial does not grant mastery"),Partial.Chronicles.bParadoxScanMastery);
    TestEqual(TEXT("Migrated trial has derived objective progress"),NeomonNXTChronicles::QuestObjectiveCount(Partial.Chronicles,TEXT("chronicles_02_quest")),1);
    // Old JSON may retain the removed TMap cache. Only the real saved tamer
    // victory may complete the assignment, including after loading old data.
    FNeomonPlayerProfile LegacyCounter;
    TestTrue(TEXT("Obsolete counter JSON can still load"),FJsonObjectConverter::JsonObjectStringToUStruct(
        TEXT("{\"chronicles\":{\"acceptedQuests\":[\"chronicles_02_quest\"],\"questCounters\":{\"chronicles_02_quest\":99}}}"), &LegacyCounter,0,0));
    TestEqual(TEXT("Obsolete fabricated count cannot complete the trial"),NeomonNXTChronicles::QuestObjectiveCount(LegacyCounter.Chronicles,TEXT("chronicles_02_quest")),0);
    LegacyCounter.Chronicles.DefeatedTamers.Add(TEXT("chronicles_02_tamer"));
    FString SavedJson;
    TestTrue(TEXT("Derived progress profile serializes"),FJsonObjectConverter::UStructToJsonObjectString(LegacyCounter,SavedJson));
    TestFalse(TEXT("Removed counter is not saved or sent"),SavedJson.Contains(TEXT("questCounters")));
    FNeomonPlayerProfile RestoredCounter;
    TestTrue(TEXT("Derived progress profile reloads"),FJsonObjectConverter::JsonObjectStringToUStruct(SavedJson,&RestoredCounter,0,0));
    TestEqual(TEXT("Saved victory survives reload without a counter"),NeomonNXTChronicles::QuestObjectiveCount(RestoredCounter.Chronicles,TEXT("chronicles_02_quest")),1);
    FNeomonPlayerProfile CountOnly;
    CountOnly.Story.Chapter=18; CountOnly.Story.ParadoxBadges=17; CountOnly.Story.bFinalEncounterUnlocked=true;CountOnly.bRareScanMastery=true;
    NeomonNXTCampaign::Reconcile(CountOnly);
    TestEqual(TEXT("Counts alone cannot invent crest ownership"),CountOnly.Chronicles.Badges.Num(),0);
    TestFalse(TEXT("Generic old reward cannot invent completion"),CountOnly.Chronicles.bComplete);
    TestFalse(TEXT("Generic old reward cannot invent mastery"),CountOnly.Chronicles.bParadoxScanMastery);
    for (int32 LegacySignal=0;LegacySignal<2;++LegacySignal)
    {
        FNeomonPlayerProfile Complete;
        if (LegacySignal==0) Complete.Story.bFinalEncounterComplete=true;else Complete.bSecondStoryComplete=true;
        NeomonNXTCampaign::Reconcile(Complete);
        TestTrue(TEXT("Proven old completion preserved"),Complete.Chronicles.bComplete && Complete.Chronicles.bParadoxScanMastery);
        TestEqual(TEXT("All17 legacy crests retained"),Complete.Chronicles.Badges.Num(),17);
        TestFalse(TEXT("Legacy Chronicles cannot grant Relay Shiny"),Complete.Relay.bShinyScanMastery);
        TestEqual(TEXT("Chronicles Paradox victory total10"),NeomonNXTCampaign::ScanGain(Complete,ENeomonVariant::CyberParadox,5,true),10);
        TestEqual(TEXT("Chronicles Shiny victory uses base"),NeomonNXTCampaign::ScanGain(Complete,ENeomonVariant::Shiny,5,true),5);
        TestEqual(TEXT("Trainer/nonvictory has no mastery"),NeomonNXTCampaign::ScanGain(Complete,ENeomonVariant::CyberParadox,5,false),5);
        TestFalse(TEXT("Whole-profile migration idempotent"),NeomonNXTCampaign::Reconcile(Complete));
    }
    return true;
}
#endif
