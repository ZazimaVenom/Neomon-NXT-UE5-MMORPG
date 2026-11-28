#if WITH_DEV_AUTOMATION_TESTS

#include "NeomonNXTProfileSnapshot.h"
#include "NeomonNXTProfileSubsystem.h"
#include "NeomonNXTProfileValidation.h"
#include "Dom/JsonObject.h"
#include "Engine/GameInstance.h"
#include "HAL/FileManager.h"
#include "JsonObjectConverter.h"
#include "Misc/AutomationTest.h"
#include "Misc/Paths.h"
#include "Serialization/JsonReader.h"
#include "Serialization/JsonSerializer.h"
#include "Serialization/JsonWriter.h"
#include "UObject/Class.h"
#include "UObject/StrongObjectPtr.h"

// Exercises the real reflected profile codec and isolated persistence service.
// Match simulation, actor replication and live client presentation are separate tests.
namespace NeomonNXTFrontlineProfileTestPrivate
{
FNeomonPlayerProfile MakeProfile()
{
    FNeomonPlayerProfile Profile;
    Profile.AccountId = TEXT("frontline_fixture_") + FGuid::NewGuid().ToString(EGuidFormats::Digits);
    Profile.Username = TEXT("Frontline receipt fixture");
    Profile.Credits = 876543;
    Profile.NeoRubies = 27;
    Profile.Ranked.Rating = 1725;
    Profile.UnrankedWins = 9;
    for (int32 Index = 0; Index < 6; ++Index)
    {
        FNeomonOwnedPartner Partner;
        Partner.InstanceId = FGuid::NewGuid();
        Partner.SpeciesId = FName(*FString::Printf(TEXT("frontline_fixture_%d"), Index));
        Partner.Level = 30 + Index;
        Partner.Experience = 45000 + Index;
        Partner.CurrentHP = 100 + Index;
        Partner.CurrentSP = 40 + Index;
        Profile.Collection.Add(Partner);
        Profile.Party.Add(Partner.InstanceId);
    }
    Profile.Frontline.Wins = 14;
    Profile.Frontline.Losses = 6;
    Profile.Frontline.Draws = 3;
    Profile.Frontline.CreditsEarned = 5000000123LL;
    Profile.Frontline.ExperienceEarned = 6000000456LL;
    Profile.Frontline.LastSettledBattleId = FGuid::NewGuid();
    Profile.Frontline.PendingBattleId = FGuid::NewGuid();
    return Profile;
}

struct FStorageCleanup
{
    FString Root;
    ~FStorageCleanup() { IFileManager::Get().DeleteDirectory(*Root, false, true); }
};
}

IMPLEMENT_SIMPLE_AUTOMATION_TEST(FNeomonNXTFrontlineProfileCodecTest,
    "NeomonNXT.Frontline.Accounts.ProfileCodecLegacyDefaultsAndReceiptValidation",
    EAutomationTestFlags::EditorContext | EAutomationTestFlags::EngineFilter)

bool FNeomonNXTFrontlineProfileCodecTest::RunTest(const FString& Parameters)
{
    (void)Parameters;
    FNeomonPlayerProfile Original = NeomonNXTFrontlineProfileTestPrivate::MakeProfile();
    Original.Frontline.bPendingOutcomeReady = true;
    Original.Frontline.PendingWinner = 0;
    Original.Frontline.PendingReason = TEXT("The opposing flag was reached.");
    Original.Frontline.PendingCredits = 900;
    Original.Frontline.PendingExperience = 1200;
    Original.Frontline.PendingPartnerIds = Original.Party;
    FString Error;
    TArray<uint8> Bytes;
    int32 JsonBytes = 0;
    uint32 Checksum = 0;
    if (!TestTrue(TEXT("Encode full Frontline career and pending receipt"),
        NeomonNXTProfileSnapshot::Encode(Original, Bytes, JsonBytes, Checksum, Error)))
    { AddError(Error); return false; }
    FNeomonPlayerProfile Received;
    if (!TestTrue(TEXT("Decode the verified owner snapshot"), NeomonNXTProfileSnapshot::Decode(
        Bytes.GetData(), Bytes.Num(), JsonBytes, Checksum, Original.AccountId, Received, Error)))
    { AddError(Error); return false; }
    TestTrue(TEXT("Every profile field survives, including 64-bit totals and both different receipts"),
        FNeomonPlayerProfile::StaticStruct()->CompareScriptStruct(&Original, &Received, 0));
    TestEqual(TEXT("Lifetime credits retain values above 32-bit range"), Received.Frontline.CreditsEarned, Original.Frontline.CreditsEarned);
    TestEqual(TEXT("Lifetime XP retain values above 32-bit range"), Received.Frontline.ExperienceEarned, Original.Frontline.ExperienceEarned);
    TestTrue(TEXT("A completed but unpaid result remains distinguished from a running match"), Received.Frontline.bPendingOutcomeReady);
    TestEqual(TEXT("Frozen victory survives owner snapshot transport"), Received.Frontline.PendingWinner, 0);
    TestTrue(TEXT("Every original reward recipient survives the snapshot"), Received.Frontline.PendingPartnerIds == Original.Party);
    const FNeomonPlayerProfile BeforeRejected = Received;
    TestFalse(TEXT("A different account cannot consume the Frontline receipt snapshot"), NeomonNXTProfileSnapshot::Decode(
        Bytes.GetData(), Bytes.Num(), JsonBytes, Checksum, TEXT("another_account"), Received, Error));
    TestTrue(TEXT("Rejected account leaves the complete previous profile intact"),
        FNeomonPlayerProfile::StaticStruct()->CompareScriptStruct(&BeforeRejected, &Received, 0));

    // Remove the whole optional career from real serialized JSON to model 1.16.2.
    FString Json;
    if (!TestTrue(TEXT("Serialize profile for legacy compatibility fixture"),
        FJsonObjectConverter::UStructToJsonObjectString(Original, Json))) return false;
    TSharedPtr<FJsonObject> Root;
    if (!TestTrue(TEXT("Parse reflected JSON"),
        FJsonSerializer::Deserialize(TJsonReaderFactory<>::Create(Json), Root) && Root.IsValid())) return false;
    TestTrue(TEXT("The new career is a reflected JSON field"), Root->HasField(TEXT("frontline")) || Root->HasField(TEXT("Frontline")));
    Root->RemoveField(TEXT("frontline"));
    Root->RemoveField(TEXT("Frontline"));
    Json.Reset();
    if (!TestTrue(TEXT("Serialize genuine older JSON with no Frontline field"),
        FJsonSerializer::Serialize(Root.ToSharedRef(), TJsonWriterFactory<>::Create(&Json)))) return false;
    FNeomonPlayerProfile Legacy;
    if (!TestTrue(TEXT("Legacy identity and collection fields remain sufficient"), NeomonNXTProfileValidation::HasRequiredJsonFields(Json)) ||
        !TestTrue(TEXT("Missing optional career uses reflected defaults"), FJsonObjectConverter::JsonObjectStringToUStruct(Json, &Legacy, 0, 0)) ||
        !TestTrue(TEXT("Legacy profile passes owner validation"), NeomonNXTProfileValidation::Validate(Legacy, Original.AccountId, Error))) return false;
    const FNeomonFrontlineCareer EmptyCareer;
    TestTrue(TEXT("Old accounts begin with zero totals and no battle receipts"),
        FNeomonFrontlineCareer::StaticStruct()->CompareScriptStruct(&Legacy.Frontline, &EmptyCareer, 0));
    FNeomonPlayerProfile ExpectedLegacy = Original;
    ExpectedLegacy.Frontline = EmptyCareer;
    TestTrue(TEXT("Compatibility does not reset any older profile field"),
        FNeomonPlayerProfile::StaticStruct()->CompareScriptStruct(&Legacy, &ExpectedLegacy, 0));

    FNeomonPlayerProfile Invalid = Original;
    Invalid.Frontline.PendingBattleId = Invalid.Frontline.LastSettledBattleId;
    TestFalse(TEXT("A battle cannot be pending and settled simultaneously"),
        NeomonNXTProfileValidation::Validate(Invalid, Original.AccountId, Error));
    Invalid = Original;
    Invalid.Frontline.Wins = -1;
    TestFalse(TEXT("Negative Frontline counters are rejected"), NeomonNXTProfileValidation::Validate(Invalid, Original.AccountId, Error));
    Invalid = Original;
    Invalid.Frontline.CreditsEarned = -1;
    TestFalse(TEXT("Negative lifetime reward totals are rejected"), NeomonNXTProfileValidation::Validate(Invalid, Original.AccountId, Error));
    Invalid = Original;
    Invalid.Frontline.PendingBattleId.Invalidate();
    TestFalse(TEXT("A completed outcome must retain its pending battle identity"), NeomonNXTProfileValidation::Validate(Invalid, Original.AccountId, Error));
    Invalid = Original;
    Invalid.Frontline.PendingPartnerIds.Add(Invalid.Frontline.PendingPartnerIds[0]);
    TestFalse(TEXT("A duplicate pending XP recipient cannot enter a verified account"), NeomonNXTProfileValidation::Validate(Invalid, Original.AccountId, Error));
    Invalid = Original;
    Invalid.Frontline.PendingWinner = INDEX_NONE;
    TestFalse(TEXT("A draw cannot carry victory reward instructions"), NeomonNXTProfileValidation::Validate(Invalid, Original.AccountId, Error));
    return true;
}

IMPLEMENT_SIMPLE_AUTOMATION_TEST(FNeomonNXTFrontlineManualReceiptTest,
    "NeomonNXT.Frontline.Accounts.ManualRetentionAtomicReceiptsAndCheckpoint",
    EAutomationTestFlags::EditorContext | EAutomationTestFlags::EngineFilter)

bool FNeomonNXTFrontlineManualReceiptTest::RunTest(const FString& Parameters)
{
    (void)Parameters;
    using namespace NeomonNXTFrontlineProfileTestPrivate;
    FStorageCleanup Cleanup{ FPaths::Combine(FPaths::ProjectSavedDir(), TEXT("Automation"),
        TEXT("FrontlinePersistence_") + FGuid::NewGuid().ToString(EGuidFormats::Digits)) };
    TStrongObjectPtr<UGameInstance> Instance(NewObject<UGameInstance>());
    TStrongObjectPtr<UNeomonNXTProfileSubsystem> Store(NewObject<UNeomonNXTProfileSubsystem>(Instance.Get()));
    Store->SetStorageRootForTests(Cleanup.Root);
    Store->SetAutomaticSavingForTests(false);
    FNeomonPlayerProfile Profile = MakeProfile();
    Profile.Frontline.PendingBattleId.Invalidate();
    if (!TestTrue(TEXT("Stage account under manual-save policy"), Store->SaveProfile(Profile)) ||
        !TestTrue(TEXT("Read accepted normalized account"), Store->LoadProfile(Profile.AccountId, Profile.Username, Profile))) return false;
    const FNeomonPlayerProfile BeforeMatch = Profile;
    const FGuid BattleId = FGuid::NewGuid();
    TArray<FNeomonPlayerProfile> Pending{Profile};
    Pending[0].Frontline.PendingBattleId = BattleId;
    FString Error;
    if (!TestTrue(TEXT("Reserve a pending battle through the production transaction API"), Store->CommitProfileGroup(Pending, Error)))
    { AddError(Error); return false; }
    TestEqual(TEXT("Reservation advances the owner snapshot revision"), Pending[0].CommerceRevision, BeforeMatch.CommerceRevision + 1);
    TestTrue(TEXT("Disconnect can retain the accepted pending battle without serialization"), Store->RetainProfile(Pending[0]));
    FNeomonPlayerProfile Rejoined;
    if (!TestTrue(TEXT("Reconnect reads retained pending receipt"), Store->LoadProfile(Profile.AccountId, Profile.Username, Rejoined))) return false;
    TestTrue(TEXT("Receipt survives session destruction independently of transient battle state"), Rejoined.Frontline.PendingBattleId == BattleId);
    TestEqual(TEXT("Reservation itself awards no credits"), Rejoined.Credits, BeforeMatch.Credits);
    TestFalse(TEXT("Pre-reservation stale account cannot erase the receipt"), Store->RetainProfile(BeforeMatch));

    // Exercise the same atomic profile boundary as settlement, without a world or actors.
    TArray<FNeomonPlayerProfile> Settled{Rejoined};
    Settled[0].Frontline.PendingBattleId.Invalidate();
    Settled[0].Frontline.LastSettledBattleId = BattleId;
    ++Settled[0].Frontline.Wins;
    Settled[0].Credits += 900;
    Settled[0].Frontline.CreditsEarned += 900;
    Settled[0].Collection[0].Experience += 1200;
    Settled[0].Frontline.ExperienceEarned += 1200;
    if (!TestTrue(TEXT("Rewards, career and receipt commit together"), Store->CommitProfileGroup(Settled, Error)))
    { AddError(Error); return false; }
    TestEqual(TEXT("Settlement advances the synchronization fence again"), Settled[0].CommerceRevision, BeforeMatch.CommerceRevision + 2);
    TestFalse(TEXT("Old pending account cannot roll back a confirmed reward"), Store->RetainProfile(Rejoined));
    FNeomonPlayerProfile Confirmed;
    if (!TestTrue(TEXT("Reconnect receives confirmed settlement"), Store->LoadProfile(Profile.AccountId, Profile.Username, Confirmed))) return false;
    TestTrue(TEXT("Complete transaction survives manual session retention"),
        FNeomonPlayerProfile::StaticStruct()->CompareScriptStruct(&Confirmed, &Settled[0], 0));
    TestEqual(TEXT("Unrelated ranked progression is preserved"), Confirmed.Ranked.Rating, BeforeMatch.Ranked.Rating);
    TestEqual(TEXT("Unrelated currency is preserved"), Confirmed.NeoRubies, BeforeMatch.NeoRubies);
    const FString Path = FPaths::Combine(Cleanup.Root, TEXT("Profiles"), Profile.AccountId + TEXT(".json"));
    TestFalse(TEXT("Reservation and reward do not bypass disabled autosaves"), IFileManager::Get().FileExists(*Path));
    if (!TestTrue(TEXT("Explicit isolated admin checkpoint persists the receipt"), Store->FlushForTests(Error)))
    { AddError(Error); return false; }
    TStrongObjectPtr<UNeomonNXTProfileSubsystem> Reopened(NewObject<UNeomonNXTProfileSubsystem>(Instance.Get()));
    Reopened->SetStorageRootForTests(Cleanup.Root);
    Reopened->SetAutomaticSavingForTests(false);
    FNeomonPlayerProfile Disk;
    if (!TestTrue(TEXT("A fresh store loads the checkpointed career"), Reopened->LoadProfile(Profile.AccountId, Profile.Username, Disk))) return false;
    TestTrue(TEXT("Checkpoint preserves every career field and settled receipt"),
        FNeomonFrontlineCareer::StaticStruct()->CompareScriptStruct(&Disk.Frontline, &Confirmed.Frontline, 0));
    TestEqual(TEXT("Checkpoint preserves awarded credits"), Disk.Credits, Confirmed.Credits);
    TestEqual(TEXT("Checkpoint preserves awarded partner XP"), Disk.Collection[0].Experience, Confirmed.Collection[0].Experience);
    TArray<uint8> Bytes;
    int32 JsonBytes = 0;
    uint32 Checksum = 0;
    FNeomonPlayerProfile Client;
    if (!TestTrue(TEXT("Reopened career encodes into the existing owner channel"), NeomonNXTProfileSnapshot::Encode(Disk, Bytes, JsonBytes, Checksum, Error)) ||
        !TestTrue(TEXT("Menu profile receives the exact complete confirmed account"), NeomonNXTProfileSnapshot::Decode(
            Bytes.GetData(), Bytes.Num(), JsonBytes, Checksum, Disk.AccountId, Client, Error))) return false;
    TestTrue(TEXT("Client menu career, party and currency remain one verified snapshot"),
        FNeomonPlayerProfile::StaticStruct()->CompareScriptStruct(&Disk, &Client, 0));
    return true;
}

IMPLEMENT_SIMPLE_AUTOMATION_TEST(FNeomonNXTFrontlinePendingOutcomeRetentionTest,
    "NeomonNXT.Frontline.Accounts.CompletedWinAndDrawSurviveFailedSettlementAndReconnect",
    EAutomationTestFlags::EditorContext | EAutomationTestFlags::EngineFilter)

bool FNeomonNXTFrontlinePendingOutcomeRetentionTest::RunTest(const FString& Parameters)
{
    (void)Parameters;
    using namespace NeomonNXTFrontlineProfileTestPrivate;
    // Production component recovery is tested by its runtime harness. Here the
    // real reflected store must preserve its complete recovery input even when
    // the subsequent reward transaction cannot write a journal.
    // Explicit element type avoids initializer-list deduction between an int
    // literal and UE's INDEX_NONE constant. Both win and draw cases still run.
    const int32 CompletedOutcomes[] = { 0, INDEX_NONE };
    for (const int32 Winner : CompletedOutcomes)
    {
        FStorageCleanup Cleanup{ FPaths::Combine(FPaths::ProjectSavedDir(), TEXT("Automation"),
            TEXT("FrontlineOutcome_") + FGuid::NewGuid().ToString(EGuidFormats::Digits)) };
        TStrongObjectPtr<UGameInstance> Instance(NewObject<UGameInstance>());
        TStrongObjectPtr<UNeomonNXTProfileSubsystem> Store(NewObject<UNeomonNXTProfileSubsystem>(Instance.Get()));
        Store->SetStorageRootForTests(Cleanup.Root);
        Store->SetAutomaticSavingForTests(false);
        FNeomonPlayerProfile Profile = MakeProfile();
        Profile.Frontline.PendingBattleId.Invalidate();
        if (!TestTrue(TEXT("Stage initial account for the outcome failure case"), Store->SaveProfile(Profile)) ||
            !TestTrue(TEXT("Read the normalized initial account"), Store->LoadProfile(Profile.AccountId, Profile.Username, Profile))) return false;
        const FNeomonPlayerProfile Before = Profile;
        TArray<FNeomonPlayerProfile> Reserved{Profile};
        Reserved[0].Frontline.PendingBattleId = FGuid::NewGuid();
        FString Error;
        if (!TestTrue(TEXT("Reserve the battle before completion"), Store->CommitProfileGroup(Reserved, Error)))
        { AddError(Error); return false; }
        FNeomonPlayerProfile Completed = Reserved[0];
        Completed.Frontline.bPendingOutcomeReady = true;
        Completed.Frontline.PendingWinner = Winner;
        Completed.Frontline.PendingReason = Winner == 0 ? TEXT("The opposing flag was reached.") : TEXT("Both flags were reached simultaneously. Draw.");
        if (Winner == 0)
        {
            Completed.Frontline.PendingCredits = 900;
            Completed.Frontline.PendingExperience = 1200;
            Completed.Frontline.PendingPartnerIds = Completed.Party;
        }
        if (!TestTrue(TEXT("Retain completed outcome at the same accepted revision before attempting rewards"), Store->RetainProfile(Completed))) return false;

        // A directory cannot be opened as the temporary transaction-journal file.
        // The store and every injected path are isolated under Saved/Automation.
        const FString Blocked = FPaths::Combine(Cleanup.Root, TEXT("Commerce"), TEXT("pending.json.tmp"));
        if (!TestTrue(TEXT("Inject transaction-journal write failure"), IFileManager::Get().MakeDirectory(*Blocked, true))) return false;
        Store->SetAutomaticSavingForTests(true);
        TArray<FNeomonPlayerProfile> Attempt{Completed};
        // A concrete unpaid result proposes a final profile; no transient actor
        // result or candidate is allowed to replace the retained receipt on failure.
        if (Winner == 0)
        {
            ++Attempt[0].Frontline.Wins;
            Attempt[0].Credits += 900;
            Attempt[0].Frontline.CreditsEarned += 900;
            Attempt[0].Frontline.ExperienceEarned += 1200 * Attempt[0].Party.Num();
            for (FNeomonOwnedPartner& Partner : Attempt[0].Collection) Partner.Experience += 1200;
        }
        else ++Attempt[0].Frontline.Draws;
        Attempt[0].Frontline.LastSettledBattleId = Attempt[0].Frontline.PendingBattleId;
        Attempt[0].Frontline.PendingBattleId.Invalidate();
        Attempt[0].Frontline.bPendingOutcomeReady = false;
        Attempt[0].Frontline.PendingWinner = INDEX_NONE;
        Attempt[0].Frontline.PendingReason.Reset();
        Attempt[0].Frontline.PendingCredits = 0;
        Attempt[0].Frontline.PendingExperience = 0;
        Attempt[0].Frontline.PendingPartnerIds.Reset();
        TestFalse(TEXT("An unavailable transaction journal prevents final settlement"), Store->CommitProfileGroup(Attempt, Error));
        TestEqual(TEXT("A failed transaction does not publish a new revision"), Attempt[0].CommerceRevision, Completed.CommerceRevision);
        TestTrue(TEXT("Disconnect handoff still retains the frozen completed outcome"), Store->RetainProfile(Completed));
        FNeomonPlayerProfile Rejoined;
        if (!TestTrue(TEXT("Rejoining the running server recovers the complete outcome despite the write failure"),
            Store->LoadProfile(Completed.AccountId, Completed.Username, Rejoined))) return false;
        TestTrue(TEXT("Win or draw remains completed, not an abandoned running battle"), Rejoined.Frontline.bPendingOutcomeReady);
        TestEqual(TEXT("The actual completed winner is never converted to a disconnect loss"), Rejoined.Frontline.PendingWinner, Winner);
        TestTrue(TEXT("Result reason, reward amounts and participant identities all survive failure"),
            FNeomonFrontlineCareer::StaticStruct()->CompareScriptStruct(&Completed.Frontline, &Rejoined.Frontline, 0));
        TestEqual(TEXT("Unconfirmed outcome never publishes credits"), Rejoined.Credits, Before.Credits);
        TestEqual(TEXT("Unconfirmed outcome never publishes partner experience"), Rejoined.Collection[0].Experience, Before.Collection[0].Experience);
        TestEqual(TEXT("Unconfirmed victory does not increment wins prematurely"), Rejoined.Frontline.Wins, Before.Frontline.Wins);
        TestEqual(TEXT("Unconfirmed draw does not increment draws prematurely"), Rejoined.Frontline.Draws, Before.Frontline.Draws);
        TestEqual(TEXT("Reconnect never substitutes a loss for a finished win or draw"), Rejoined.Frontline.Losses, Before.Frontline.Losses);

        if (!TestTrue(TEXT("Remove the isolated journal fault"), IFileManager::Get().DeleteDirectory(*Blocked, false, true))) return false;
        Store->SetAutomaticSavingForTests(false);
        if (!TestTrue(TEXT("An explicit checkpoint can persist the unpaid outcome for restart recovery"), Store->FlushForTests(Error)))
        { AddError(Error); return false; }
        TStrongObjectPtr<UNeomonNXTProfileSubsystem> Reopened(NewObject<UNeomonNXTProfileSubsystem>(Instance.Get()));
        Reopened->SetStorageRootForTests(Cleanup.Root);
        Reopened->SetAutomaticSavingForTests(false);
        FNeomonPlayerProfile Restarted;
        if (!TestTrue(TEXT("A fresh server can load the exact pending completed outcome"),
            Reopened->LoadProfile(Completed.AccountId, Completed.Username, Restarted))) return false;
        TestTrue(TEXT("Checkpoint and restart preserve all inputs needed to settle the original outcome once"),
            FNeomonFrontlineCareer::StaticStruct()->CompareScriptStruct(&Completed.Frontline, &Restarted.Frontline, 0));
        TestEqual(TEXT("A persisted completed draw or win remains its original result"), Restarted.Frontline.PendingWinner, Winner);
        TestEqual(TEXT("Checkpoint cannot reward the unpaid result implicitly"), Restarted.Credits, Before.Credits);
    }
    return true;
}

#endif
