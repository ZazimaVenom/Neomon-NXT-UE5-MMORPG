#if WITH_DEV_AUTOMATION_TESTS

#include "NeomonNXTNeoKeeper.h"
#include "NeomonNXTNeoKeeperCore.h"
#include "NeomonNXTProfileSubsystem.h"
#include "NeomonNXTProfileSnapshot.h"
#include "NeomonNXTProfileValidation.h"
#include "NeomonNXTScanCore.h"
#include "Engine/GameInstance.h"
#include "HAL/FileManager.h"
#include "JsonObjectConverter.h"
#include "Misc/AutomationTest.h"
#include "Misc/Paths.h"
#include "UObject/Class.h"
#include "UObject/StrongObjectPtr.h"

IMPLEMENT_SIMPLE_AUTOMATION_TEST(FNeomonNXTNeoKeeperPersistenceTest,
    "NeomonNXT.NeoHub.NeoKeeper.OneTimeMasteryAndFractionalScanPersistence",
    EAutomationTestFlags::EditorContext | EAutomationTestFlags::EngineFilter)

bool FNeomonNXTNeoKeeperPersistenceTest::RunTest(const FString& Parameters)
{
    (void)Parameters;
    const FString Root = FPaths::Combine(FPaths::ProjectSavedDir(), TEXT("NeomonNXT_Automation"), FGuid::NewGuid().ToString(EGuidFormats::Digits));
    struct FCleanup { FString Root; ~FCleanup() { IFileManager::Get().DeleteDirectory(*Root, false, true); } } Cleanup{Root};
    TStrongObjectPtr<UGameInstance> Instance(NewObject<UGameInstance>());
    TStrongObjectPtr<UNeomonNXTProfileSubsystem> Store(NewObject<UNeomonNXTProfileSubsystem>(Instance.Get()));
    Store->SetStorageRootForTests(Root);
    Store->SetAutomaticSavingForTests(true);
    FNeomonPlayerProfile Profile;
    Profile.AccountId = TEXT("keeper_fixture"); Profile.Username = TEXT("Keeper fixture");
    FNeomonScanRecord Scan; Scan.SpeciesId = TEXT("cyborg_rookie_001");
    Profile.Scans.Add(Scan);
    Scan.SpeciesId = TEXT("cyborg_rookie_002"); Profile.Scans.Add(Scan);
    Scan.SpeciesId = TEXT("cyborg_rookie_001"); Scan.Variant = ENeomonVariant::Shiny; Profile.Scans.Add(Scan);
    // Match authenticated account creation: grouped transactions advance an
    // existing revision and correctly refuse to manufacture an unknown account.
    if (!TestTrue(TEXT("Create the pre-existing account at revision zero"), Store->SaveProfile(Profile))) return false;
    const FGuid Receipt = FGuid::NewGuid();
    TestTrue(TEXT("First victory writes mastery and one receipt"), NeomonNXTNeoKeeperCore::ApplyFirstVictory(Profile, Receipt, true, true));
    const int32 Gain = NeomonNXTNeoKeeper::AwardScan(Profile, Profile.Scans[0], 5, true, 200);
    Profile.Scans[0].Percent = NeomonNXTScanCore::Gain(Profile.Scans[0].Percent, Gain, 200);
    TestEqual(TEXT("First five-point victory retains half a point"), Profile.Scans[0].NeoKeeperScanTenths, 5);
    TestEqual(TEXT("Unrelated species has no borrowed fraction"), Profile.Scans[1].NeoKeeperScanTenths, 0);
    TestEqual(TEXT("Shiny award receives no Normal bonus"), NeomonNXTNeoKeeper::AwardScan(Profile, Profile.Scans[2], 5, true, 200), 5);
    FString Error;
    TestTrue(TEXT("New reward profile is valid"), NeomonNXTProfileValidation::Validate(Profile, Profile.AccountId, Error));
    TArray<FNeomonPlayerProfile> Candidates{Profile};
    if (!TestTrue(TEXT("Grouped reward commit succeeds"), Store->CommitProfileGroup(Candidates, Error))) { AddError(Error); return false; }
    Profile = Candidates[0];
    TStrongObjectPtr<UNeomonNXTProfileSubsystem> ReconnectedStore(NewObject<UNeomonNXTProfileSubsystem>(Instance.Get()));
    ReconnectedStore->SetStorageRootForTests(Root);
    ReconnectedStore->SetAutomaticSavingForTests(true);
    FNeomonPlayerProfile Reloaded;
    if (!TestTrue(TEXT("Fresh service reloads disk reward and fraction"), ReconnectedStore->LoadProfile(Profile.AccountId, Profile.Username, Reloaded))) return false;
    TestTrue(TEXT("Mastery and exact first victory survive reconnect"), Reloaded.bNeoKeeperScanMastery && Reloaded.NeoKeeperVictoryBattleId == Receipt);
    TestEqual(TEXT("Per-species fractional scan survives reconnect"), Reloaded.Scans[0].NeoKeeperScanTenths, 5);
    TestEqual(TEXT("Next five-point win receives the accumulated sixth point"), NeomonNXTNeoKeeper::AwardScan(Reloaded, Reloaded.Scans[0], 5, true, 200), 6);
    TestFalse(TEXT("Another victory cannot replace the first reward"), NeomonNXTNeoKeeperCore::ApplyFirstVictory(Reloaded, FGuid::NewGuid(), true, true));
    TestEqual(TEXT("No Keeper XP or credits are issued"), Reloaded.Credits, Profile.Credits);
    FNeomonPlayerProfile Other; Other.AccountId = TEXT("other_fixture"); Other.Username = TEXT("Other fixture");
    TestFalse(TEXT("A separate account has no mastery"), Other.bNeoKeeperScanMastery);
    TArray<uint8> Bytes; int32 JsonBytes = 0; uint32 Checksum = 0;
    TestTrue(TEXT("Bounded owner-profile encoder retains new fields"), NeomonNXTProfileSnapshot::Encode(Profile, Bytes, JsonBytes, Checksum, Error));
    FNeomonPlayerProfile Decoded;
    TestTrue(TEXT("Owning account decodes its mastery"), NeomonNXTProfileSnapshot::Decode(Bytes.GetData(), Bytes.Num(), JsonBytes, Checksum, Profile.AccountId, Decoded, Error));
    TestTrue(TEXT("Owner snapshot preserves every profile field"), FNeomonPlayerProfile::StaticStruct()->CompareScriptStruct(&Profile, &Decoded, 0));
    TestFalse(TEXT("Cross-account snapshot is rejected"), NeomonNXTProfileSnapshot::Decode(Bytes.GetData(), Bytes.Num(), JsonBytes, Checksum, Other.AccountId, Decoded, Error));
    const FNeomonPlayerProfile Before = Reloaded;
    Reloaded.Scans[0].NeoKeeperScanTenths = 10;
    TestFalse(TEXT("Out-of-range fractional carry fails validation"), NeomonNXTProfileValidation::Validate(Reloaded, Profile.AccountId, Error));
    Reloaded = Before; Reloaded.bNeoKeeperScanMastery = false;
    TestFalse(TEXT("Receipt cannot be detached from its one-time reward"), NeomonNXTProfileValidation::Validate(Reloaded, Profile.AccountId, Error));
    return true;
}

#endif
