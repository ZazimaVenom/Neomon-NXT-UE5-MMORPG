#if WITH_DEV_AUTOMATION_TESTS
#include "NeomonNXTGhostLine.h"
#include "Misc/AutomationTest.h"
#include "JsonObjectConverter.h"

IMPLEMENT_SIMPLE_AUTOMATION_TEST(FNeomonNXTGhostLineProgressionTest,
    "NeomonNXT.GhostLine.Progression.AllThirtyCasesReceiptsRevealAndEnding",
    EAutomationTestFlags::EditorContext | EAutomationTestFlags::EngineFilter)
bool FNeomonNXTGhostLineProgressionTest::RunTest(const FString& Parameters)
{
    (void)Parameters;
    FNeomonRelayProgress P;
    FString Dialogue, Error;
    int32 Trials = 0;
    for (int32 Field = 1; Field <= 30; ++Field)
    {
        const FName QuestId(*FString::Printf(TEXT("ghost_%02d_quest"), Field));
        const FName TrialId = Field == 30 ? FName(TEXT("ghost_final_regent")) : FName(*FString::Printf(TEXT("ghost_%02d_trainer"), Field));
        const auto* Quest = NeomonNXTGhostLine::GetNPC(QuestId);
        const auto* Trial = NeomonNXTGhostLine::GetNPC(TrialId);
        if (!TestNotNull(TEXT("Every field has its exact case"), Quest) || !TestNotNull(TEXT("Every field has its exact encounter"), Trial)) return false;
        TestTrue(TEXT("Preceding evidence opens exact next map"), NeomonNXTGhostLine::CanEnterMap(P, Field + 1));
        TestFalse(TEXT("Encounter cannot start before case acceptance"), NeomonNXTGhostLine::CanChallenge(P, *Trial, Error));
        TestTrue(TEXT("Case acceptance succeeds"), NeomonNXTGhostLine::AdvanceQuest(P, *Quest, Dialogue, Error));
        TestTrue(TEXT("Acceptance is recorded under exact quest ID"), P.AcceptedQuests.Contains(QuestId));
        TestFalse(TEXT("Acceptance alone grants no report or proof"), P.CompletedObjectives.Contains(QuestId));
        if (Field < 30)
        {
            TestFalse(TEXT("Cannot confirm case before its exact witness victory"), NeomonNXTGhostLine::AdvanceQuest(P, *Quest, Dialogue, Error));
            TestTrue(TEXT("Accepted encounter now available"), NeomonNXTGhostLine::CanChallenge(P, *Trial, Error));
            const FGuid Battle = FGuid::NewGuid();
            P.PendingBattleId = Battle; P.PendingNPCId = TrialId;
            P.BattleCheckpointJson = TEXT("{\"exactTurn\":7}");
            bool First = true;
            TestFalse(TEXT("Wrong battle receipt rejected"), NeomonNXTGhostLine::Settle(P, FGuid::NewGuid(), TrialId, true, First));
            TestFalse(TEXT("Forged receipt cannot receive first-clear payout"), First);
            TestEqual(TEXT("Rejected receipt preserves saved decision"), P.BattleCheckpointJson, FString(TEXT("{\"exactTurn\":7}")));
            TestTrue(TEXT("Legitimate loss settles"), NeomonNXTGhostLine::Settle(P, Battle, TrialId, false, First));
            TestFalse(TEXT("Loss has no first-clear reward"), First);
            TestFalse(TEXT("Loss creates no hacked witness marker"), P.CompletedObjectives.Contains(FName(*FString::Printf(TEXT("ghost_%02d_hacked"), Field))));
            P.PendingBattleId = FGuid::NewGuid(); P.PendingNPCId = TrialId;
            const FGuid VictoryReceipt = P.PendingBattleId;
            TestTrue(TEXT("Exact first victory settles"), NeomonNXTGhostLine::Settle(P, VictoryReceipt, TrialId, true, First));
            TestTrue(TEXT("First victory qualifies once"), First); ++Trials;
            TestFalse(TEXT("Receipt replay rejected"), NeomonNXTGhostLine::Settle(P, VictoryReceipt, TrialId, true, First));
            TestFalse(TEXT("Witness cannot be rematched after first victory"), NeomonNXTGhostLine::CanChallenge(P, *Trial, Error));
            TestFalse(TEXT("Victory cannot open forward route before report"), NeomonNXTGhostLine::CanEnterMap(P, Field + 2));
            if (Field == 26)
            {
                TestFalse(TEXT("Trial victory does not reveal culprit"), NeomonNXTGhostLine::IsRevealed(P));
                const auto* Confession = NeomonNXTGhostLine::GetNPC(TEXT("ghost_26_marek"));
                if (TestNotNull(TEXT("Earned confession actor exists"), Confession)) TestFalse(TEXT("Confession hidden until report"), NeomonNXTGhostLine::IsNPCVisible(P, *Confession));
                TestTrue(TEXT("Repeat witness dialogue is readable before reveal"), NeomonNXTGhostLine::Interact(P, *Trial, Dialogue, Error));
                TestFalse(TEXT("Unreported witness cannot announce earned verdict"), Dialogue.Contains(TEXT("Marek Vale is the Null Regent")));
            }
        }
        TestEqual(TEXT("Exact objective permits report"), NeomonNXTGhostLine::QuestObjectiveCount(P, QuestId), 1);
        TestTrue(TEXT("Explicit turn-in completes case"), NeomonNXTGhostLine::AdvanceQuest(P, *Quest, Dialogue, Error));
        TestTrue(TEXT("Turn-in stores report and permanent numbered proof"), P.CompletedObjectives.Contains(QuestId) && P.Badges.Contains(FName(*FString::Printf(TEXT("ghost_proof_%02d"), Field))));
        TestFalse(TEXT("Repeat report cannot award again"), NeomonNXTGhostLine::AdvanceQuest(P, *Quest, Dialogue, Error));
        TestTrue(TEXT("Reveal exists exactly after field26 report"), NeomonNXTGhostLine::IsRevealed(P) == (Field >= 26));
        const auto* HubFriend = NeomonNXTGhostLine::GetNPC(TEXT("ghost_hub_marek"));
        if (TestNotNull(TEXT("Stable hub friend actor exists"), HubFriend)) TestTrue(TEXT("Old friendly contact retires on reveal"), NeomonNXTGhostLine::IsNPCVisible(P, *HubFriend) == (Field < 26));
        // Real reflected JSON serialization of every intermediate case, including
        // historical hacking markers, reports, proofs and accepted assignments.
        FString Saved;
        if (!TestTrue(TEXT("Progress serializes after each report"), FJsonObjectConverter::UStructToJsonObjectString(P, Saved))) return false;
        FNeomonRelayProgress Reloaded;
        if (!TestTrue(TEXT("Progress reloads after each report"), FJsonObjectConverter::JsonObjectStringToUStruct(Saved, &Reloaded, 0, 0))) return false;
        NeomonNXTGhostLine::Reconcile(Reloaded);
        TestTrue(TEXT("Reports survive actual profile JSON round trip"), Reloaded.CompletedObjectives == P.CompletedObjectives);
        TestTrue(TEXT("Proofs survive actual profile JSON round trip"), Reloaded.Badges == P.Badges);
        P = MoveTemp(Reloaded);
    }
    TestEqual(TEXT("Final audit does not invent a thirtieth trial"), Trials, 29);
    TestEqual(TEXT("Final case yields all thirty proofs before final battle"), P.Badges.Num(), 30);
    TestFalse(TEXT("Proofs alone do not complete campaign or grant reward"), P.bComplete || P.bFirewallScanMastery);
    const auto* Final = NeomonNXTGhostLine::GetNPC(TEXT("ghost_final_regent"));
    if (!TestNotNull(TEXT("Final encounter exists"), Final)) return false;
    TestTrue(TEXT("Sealed archive permits final battle"), NeomonNXTGhostLine::CanChallenge(P, *Final, Error));
    P.PendingBattleId = FGuid::NewGuid(); P.PendingNPCId = Final->Id;
    bool First = false;
    TestTrue(TEXT("Final loss settles without losing case"), NeomonNXTGhostLine::Settle(P, P.PendingBattleId, Final->Id, false, First));
    TestFalse(TEXT("Final loss cannot grant mastery"), P.bFirewallScanMastery);
    TestTrue(TEXT("Final loss permits same authored rematch"), NeomonNXTGhostLine::CanChallenge(P, *Final, Error));
    P.PendingBattleId = FGuid::NewGuid(); P.PendingNPCId = Final->Id;
    TestTrue(TEXT("Final victory closes campaign"), NeomonNXTGhostLine::Settle(P, P.PendingBattleId, Final->Id, true, First));
    TestTrue(TEXT("Completion and Firewall mastery durable"), First && P.bComplete && P.bFirewallScanMastery);
    TestFalse(TEXT("Final cannot be replayed after completion"), NeomonNXTGhostLine::CanChallenge(P, *Final, Error));
    TestTrue(TEXT("Ending is surviving Iona transmission"), NeomonNXTGhostLine::Epilogue(P).StartsWith(TEXT("Iona:")));
    int32 HiddenMarekActors = 0;
    for (const auto& N : NeomonNXTGhostLine::NPCs())
    {
        if (N.TamerStyleId == TEXT("tamer_031")) { ++HiddenMarekActors; TestFalse(TEXT("All Marek contacts disappear permanently"), NeomonNXTGhostLine::IsNPCVisible(P, N)); }
        else TestTrue(TEXT("Surviving witnesses and services remain visible"), NeomonNXTGhostLine::IsNPCVisible(P, N));
    }
    TestEqual(TEXT("All seventeen Marek appearances checked"), HiddenMarekActors, 17);
    for (int32 Field = 1; Field <= 30; ++Field)
        TestTrue(TEXT("Historical hacking survives completion only for first23 trials"), P.CompletedObjectives.Contains(FName(*FString::Printf(TEXT("ghost_%02d_hacked"), Field))) == (Field <= 23));
    return true;
}
#endif
