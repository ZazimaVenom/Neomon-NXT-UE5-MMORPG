#include "NeomonNXTPlayerState.h"
#include "NeomonNXTProfileValidation.h"
#include "NeomonNXTServerActivity.h"
#include "NeomonNXTAutoBattle.h"
#include "NeomonNXTEvolution.h"
#include "NeomonNXTEvolutionCore.h"
#include "NeomonNXTDataSubsystem.h"
#include "NeomonNXTSettings.h"
#include "NeomonNXTStarterCore.h"
#include "NeomonNXTProgressionCore.h"
#include "NeomonNXTScanCore.h"
#include "NeomonNXTNeoKeeper.h"
#include "NeomonNXTCampaign.h"
#include "NeomonNXTRecoveryCore.h"
#include "NeomonNXTProfileSubsystem.h"
#include "NeomonNXTPlayerController.h"
#include "NeomonNXTAudioSubsystem.h"
#include "NeomonNXTBattleActor.h"
#include "NeomonNXTTamerCharacter.h"
#include "NeomonNXTTamers.h"
#include "NeomonNXTSeason.h"
#include "Net/UnrealNetwork.h"
#include "Engine/GameInstance.h"
#include "HAL/PlatformTime.h"

ANeomonNXTPlayerState::ANeomonNXTPlayerState()
{
    bReplicates = true;
    PrimaryActorTick.bCanEverTick = true;
    PrimaryActorTick.TickInterval = 1.0f;
    SetNetUpdateFrequency(4.0f);
}

void ANeomonNXTPlayerState::Tick(float DeltaSeconds)
{
    Super::Tick(DeltaSeconds);
    // Only actual online presence counts. Travel, disconnects and boxed partners never earn catch-up CAM.
    if (!HasAuthority() || Profile.AccountId.IsEmpty() || !GetPawn()) return;
    const ANeomonNXTPlayerController* Session = Cast<ANeomonNXTPlayerController>(GetOwner());
    if (!Session || !Session->IsAccountAuthenticated() || Session->IsLogoutPending()) return;
    const UNeomonNXTSettings* S = GetDefault<UNeomonNXTSettings>();
    const float Interval = FMath::Clamp(S->PartyCAMIntervalSeconds, 10.0f, 86400.0f);
    const float Elapsed = FMath::Clamp(DeltaSeconds, 0.0f, 5.0f);
    for (auto It = PartyCAMElapsed.CreateIterator(); It; ++It)
        if (!Profile.Party.Contains(It.Key())) It.RemoveCurrent();
    bool bChanged = false;
    TSet<FGuid> Seen;
    for (const FGuid& Id : Profile.Party)
    {
        if (Seen.Contains(Id)) continue;
        Seen.Add(Id);
        FNeomonOwnedPartner* Partner = FindPartnerMutable(Id);
        if (!Partner || Partner->CAM >= 100) { PartyCAMElapsed.Remove(Id); continue; }
        float& Time = PartyCAMElapsed.FindOrAdd(Id);
        Time += Elapsed;
        if (Time < Interval) continue;
        Time = FMath::Fmod(Time, Interval);
        Partner->CAM = FMath::Min(100, FMath::Max(0, Partner->CAM) + FMath::Clamp(S->PartyCAMGain, 1, 100));
        bChanged = true;
    }
    if (bChanged) MarkProfileChanged();
}

void ANeomonNXTPlayerState::NotifyProgression(const FString& Title, const FString& Message) const
{
    if (ANeomonNXTPlayerController* Controller = Cast<ANeomonNXTPlayerController>(GetOwner()))
        Controller->ClientShowMessage(Title, Message);
}

void ANeomonNXTPlayerState::NotifyProgression(const FString& Title, const FString& Message, ENeomonAudioCue Cue) const
{
    NotifyProgression(Title, Message);
    NeomonNXTServerActivity::Record(this, TEXT("Progression"), Title, Message,
        Cue == ENeomonAudioCue::Error ? TEXT("Warning") : TEXT("Info"));
    if (ANeomonNXTPlayerController* Controller = Cast<ANeomonNXTPlayerController>(GetOwner()))
        Controller->ClientPlayAudioCue(Cue, FGuid::NewGuid());
}

void ANeomonNXTPlayerState::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const
{
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    DOREPLIFETIME_CONDITION(ANeomonNXTPlayerState, ScanPolicy, COND_OwnerOnly);
    DOREPLIFETIME(ANeomonNXTPlayerState, PublicSnapshot);
}

void ANeomonNXTPlayerState::OnRep_Profile()
{
    OnProfileChanged.Broadcast();
}

void ANeomonNXTPlayerState::InitializeServerProfile(const FNeomonPlayerProfile& InProfile)
{
    if (!HasAuthority()) return;
    Profile = InProfile;
    InitializedServerAccountId = InProfile.AccountId;
    const bool bCampaignMigrated = NeomonNXTCampaign::Reconcile(Profile);
    RefreshScanPolicy();
    // Old saves gain a private home automatically without changing their location.
    // Keep real resident identities; discard duplicates and missing collection IDs.
    TSet<FGuid> ResidentsSeen;
    Profile.NeoFarmResidents.RemoveAll([&](const FGuid& Id)
    {
        if (!Id.IsValid() || ResidentsSeen.Contains(Id) || !FindPartnerMutable(Id)) return true;
        ResidentsSeen.Add(Id);
        return false;
    });
    Profile.Farm.Version = 1;
    PartyCAMElapsed.Reset();
    SetPlayerName(Profile.Username);
    // Migrate vitals before any recovery or progression writes new-stat maxima.
    ReconcileCombatBalance();
    // Repair profiles saved by older builds after a wipeout before gameplay resumes.
    RecoverDefeatedParty();
    // Recover the entire exhausted party before the starter-only correction heals it.
    UpgradeLegacyStarter();
    ReconcileProgression();
    const bool bDexMigrated = ReconcileNeoDexHistory();
    if (bDexMigrated || bCampaignMigrated)
        if (UNeomonNXTProfileSubsystem* Profiles = GetGameInstance() ? GetGameInstance()->GetSubsystem<UNeomonNXTProfileSubsystem>() : nullptr)
            if (!Profiles->SaveProfile(Profile))
                UE_LOG(LogTemp, Warning, TEXT("Neomon NXT could not persist profile migration for %s; autosave will retry."), *GetPlayerName());
    RefreshPublicSnapshot();
    ForceNetUpdate();
}

bool ANeomonNXTPlayerState::ApplyOwnerProfileSnapshot(const FNeomonPlayerProfile& InProfile, const FString& ExpectedAccountId)
{
    FString Error;
    if (HasAuthority() || !NeomonNXTProfileValidation::Validate(InProfile, ExpectedAccountId, Error)) return false;
    Profile = InProfile;
    OnRep_Profile();
    return true;
}

void ANeomonNXTPlayerState::MarkProfileChanged()
{
    if (!HasAuthority()) return;
    NeomonNXTCampaign::Reconcile(Profile);
    RefreshScanPolicy();
    // A saved battle defers collection migration until its normalized units settle.
    ReconcileCombatBalance();
    // A saved Season battle may have deferred the login correction until settlement.
    UpgradeLegacyStarter();
    ReconcileProgression();
    ReconcileNeoDexHistory();
    RefreshPublicSnapshot();
    ForceNetUpdate();
    if (ANeomonNXTTamerCharacter* Tamer = Cast<ANeomonNXTTamerCharacter>(GetPawn()))
    {
        Tamer->RefreshFollowerFromProfile();
    }
    if (ANeomonNXTPlayerController* Controller = Cast<ANeomonNXTPlayerController>(GetOwner()))
        Controller->QueueOwnerProfileSynchronization();
    OnProfileChanged.Broadcast();
}

bool ANeomonNXTPlayerState::GetPartner(FGuid InstanceId, FNeomonOwnedPartner& OutPartner) const
{
    for (const FNeomonOwnedPartner& Partner : Profile.Collection)
    {
        if (Partner.InstanceId == InstanceId) { OutPartner = Partner; return true; }
    }
    return false;
}

FNeomonOwnedPartner* ANeomonNXTPlayerState::FindPartnerMutable(const FGuid& InstanceId)
{
    for (FNeomonOwnedPartner& Partner : Profile.Collection) if (Partner.InstanceId == InstanceId) return &Partner;
    return nullptr;
}

bool ANeomonNXTPlayerState::HasActiveBattle() const
{
    // A saved Season decision remains locked even before its actor has been restored.
    if (!Profile.Season.BattleCheckpointJson.IsEmpty() || NeomonNXTCampaign::HasPendingBattle(Profile) || Profile.Frontline.PendingBattleId.IsValid()) return true;
    const ANeomonNXTPlayerController* Controller = Cast<ANeomonNXTPlayerController>(GetOwner());
    return Controller && (Controller->IsFrontlineActive() || (IsValid(Controller->CurrentBattle.Get()) && !Controller->CurrentBattle->State.bFinished));
}

FNeomonScanRecord* ANeomonNXTPlayerState::FindScanMutable(FName SpeciesId, ENeomonVariant Variant)
{
    for (FNeomonScanRecord& Scan : Profile.Scans)
    {
        if (Scan.SpeciesId == SpeciesId && Scan.Variant == Variant) return &Scan;
    }
    return nullptr;
}

FNeomonInventoryEntry* ANeomonNXTPlayerState::FindInventoryMutable(FName ItemId)
{
    if (ItemId.IsNone()) return nullptr;
    return Profile.Inventory.FindByPredicate([ItemId](const FNeomonInventoryEntry& Entry)
    {
        return Entry.ItemId == ItemId;
    });
}

int32 ANeomonNXTPlayerState::GetScanPercent(FName SpeciesId, ENeomonVariant Variant) const
{
    for (const FNeomonScanRecord& Scan : Profile.Scans)
    {
        if (Scan.SpeciesId == SpeciesId && Scan.Variant == Variant) return Scan.Percent;
    }
    return 0;
}

bool ANeomonNXTPlayerState::ReconcileCombatBalance()
{
    if (!HasAuthority() || Profile.AccountId.IsEmpty() || HasActiveBattle()) return false;
    UGameInstance* GI = GetGameInstance();
    UNeomonNXTProfileSubsystem* Profiles = GI ? GI->GetSubsystem<UNeomonNXTProfileSubsystem>() : nullptr;
    const UNeomonNXTDataSubsystem* Data = GI ? GI->GetSubsystem<UNeomonNXTDataSubsystem>() : nullptr;
    if (!Profiles || !Data) return false;
    FNeomonPlayerProfile Candidate = Profile;
    if (!UNeomonNXTProfileSubsystem::ReconcileCombatBalance(Candidate, Data)) return false;
    if (!Profiles->SaveProfile(Candidate))
    {
        UE_LOG(LogTemp, Warning, TEXT("Neomon NXT could not persist combat migration for %s; retrying after the next profile update."), *GetPlayerName());
        return false;
    }
    Profile = MoveTemp(Candidate);
    return true;
}

bool ANeomonNXTPlayerState::UpgradeLegacyStarter()
{
    if (!HasAuthority() || Profile.AccountId.IsEmpty() || Profile.Collection.IsEmpty() ||
        Profile.StarterBalanceVersion >= NeomonNXTStarterCore::BalanceVersion || HasActiveBattle()) return false;
    const UNeomonNXTDataSubsystem* Data = GetGameInstance() ? GetGameInstance()->GetSubsystem<UNeomonNXTDataSubsystem>() : nullptr;
    if (!Data) return false;
    FNeomonOwnedPartner& Starter = Profile.Collection[0];
    FNeomonSpeciesDefinition Def;
    if (!Data->GetSpecies(Starter.SpeciesId, Def)) return false;
    const UNeomonNXTSettings* Settings = GetDefault<UNeomonNXTSettings>();
    const bool bChanged = NeomonNXTStarterCore::UpgradeLegacyStarter(Starter, Profile.StarterBalanceVersion,
        Settings->StarterLevel, Settings->MaxPartnerLevel,
        Starter.IsValid() && !Def.bPlaceholder && Def.Stage == ENeomonStage::Rookie && Starter.Variant == ENeomonVariant::Normal,
        false, [Data](const FNeomonOwnedPartner& Partner) { return NeomonNXTAutoBattle::BuildUnit(Partner, Data).Stats; });
    if (bChanged)
        if (UNeomonNXTProfileSubsystem* Profiles = GetGameInstance()->GetSubsystem<UNeomonNXTProfileSubsystem>())
            if (!Profiles->SaveProfile(Profile))
                UE_LOG(LogTemp, Warning, TEXT("Neomon NXT could not persist starter correction for %s; autosave will retry."), *GetPlayerName());
    return bChanged;
}

bool ANeomonNXTPlayerState::ReconcileProgression()
{
    // Never change stats underneath a live/saved battle. MarkProfileChanged retries
    // after settlement, and the Season award is reconciled inside its transaction.
    if (!HasAuthority() || Profile.AccountId.IsEmpty() || HasActiveBattle()) return false;
    const UNeomonNXTDataSubsystem* Data = GetGameInstance() ? GetGameInstance()->GetSubsystem<UNeomonNXTDataSubsystem>() : nullptr;
    if (!Data) return false;
    const int32 MaxLevel = GetDefault<UNeomonNXTSettings>()->MaxPartnerLevel;
    bool bChanged = false;
    for (FNeomonOwnedPartner& Partner : Profile.Collection)
    {
        if (!Partner.IsValid()) continue;
        const auto Result = NeomonNXTProgressionCore::Apply(Partner, 0, MaxLevel,
            [Data](const FNeomonOwnedPartner& Value) { return NeomonNXTAutoBattle::BuildUnit(Value, Data).Stats; });
        bChanged |= Result.Changed;
    }
    if (bChanged)
        if (UNeomonNXTProfileSubsystem* Profiles = GetGameInstance()->GetSubsystem<UNeomonNXTProfileSubsystem>())
            if (!Profiles->SaveProfile(Profile))
                UE_LOG(LogTemp, Warning, TEXT("Neomon NXT could not persist XP/level correction for %s; autosave will retry."), *GetPlayerName());
    return bChanged;
}

FNeomonOwnedPartner ANeomonNXTPlayerState::MakePartner(FName SpeciesId, ENeomonVariant Variant, int32 InitialLevel) const
{
    FNeomonOwnedPartner Partner;
    Partner.InstanceId = FGuid::NewGuid();
    Partner.SpeciesId = SpeciesId;
    Partner.Variant = Variant;
    Partner.CAM = 0;
    Partner.ABI = 0;
    Partner.CombatBalanceVersion = NeomonNXTAutoBattle::CurrentBalanceVersion;
    const UNeomonNXTSettings* Settings = GetDefault<UNeomonNXTSettings>();
    const UNeomonNXTDataSubsystem* Data = GetGameInstance() ? GetGameInstance()->GetSubsystem<UNeomonNXTDataSubsystem>() : nullptr;
    NeomonNXTStarterCore::InitializeLevel(Partner, InitialLevel, Settings->MaxPartnerLevel,
        [Data](const FNeomonOwnedPartner& Value) { return NeomonNXTAutoBattle::BuildUnit(Value, Data).Stats; });
    Partner.Moves = NeomonNXTAutoBattle::BuildUnit(Partner, Data).Moves;
    return Partner;
}

bool ANeomonNXTPlayerState::ReconcileNeoDexHistory()
{
    if (!HasAuthority() || Profile.AccountId.IsEmpty()) return false;
    const int32 Cap = GetDefault<UNeomonNXTSettings>()->ScanCapPercent;
    bool bChanged = false;
    for (FNeomonScanRecord& Scan : Profile.Scans)
        bChanged |= NeomonNXTScanCore::Observe(Scan, Cap);
    // Migration can only infer forms present in the old save. Never invent old conversions.
    for (const FNeomonOwnedPartner& Partner : Profile.Collection)
    {
        if (!Partner.IsValid()) continue;
        FNeomonScanRecord* Scan = FindScanMutable(Partner.SpeciesId, Partner.Variant);
        if (!Scan)
        {
            FNeomonScanRecord NewScan;
            NewScan.SpeciesId = Partner.SpeciesId;
            NewScan.Variant = Partner.Variant;
            Profile.Scans.Add(NewScan);
            Scan = &Profile.Scans.Last();
            bChanged = true;
        }
        bChanged |= NeomonNXTScanCore::Observe(*Scan, Cap, true);
    }
    return bChanged;
}

void ANeomonNXTPlayerState::RefreshScanPolicy()
{
    if (!HasAuthority()) return;
    const UNeomonNXTSettings* Settings = GetDefault<UNeomonNXTSettings>();
    ScanPolicy.ScanCapPercent = NeomonNXTScanCore::Cap(Settings->ScanCapPercent);
    ScanPolicy.MaterializeRequirementPercent = NeomonNXTScanCore::Requirement(Settings->MaterializeRequirementPercent, Settings->ScanCapPercent);
    ScanPolicy.bConsumeScanOnMaterialize = Settings->bConsumeScanOnMaterialize;
    ScanPolicy.MaxPartySize = FMath::Clamp(Settings->MaxPartySize, 1, 6);
    ScanPolicy.MaxFarmResidents = FMath::Clamp(Settings->MaxFarmResidents, 1, 500);
}

void ANeomonNXTPlayerState::ServerChooseStarter_Implementation(FName SpeciesId)
{
    if (!NeomonNXTServerActivity::AllowGameplay(this)) return;
    if (Profile.AccountId.IsEmpty()) return;
    if (Profile.Collection.Num() > 0 || SpeciesId.IsNone()) return;
    UNeomonNXTDataSubsystem* Data = GetGameInstance() ? GetGameInstance()->GetSubsystem<UNeomonNXTDataSubsystem>() : nullptr;
    FNeomonSpeciesDefinition Def;
    if (!Data || !Data->GetSpecies(SpeciesId, Def) || Def.bPlaceholder || Def.Stage != ENeomonStage::Rookie) return;
    FNeomonOwnedPartner Starter = MakePartner(SpeciesId, ENeomonVariant::Normal, GetDefault<UNeomonNXTSettings>()->StarterLevel);
    Profile.Collection.Add(Starter);
    Profile.Party.Add(Starter.InstanceId);
    Profile.StarterBalanceVersion = NeomonNXTStarterCore::BalanceVersion;
    MarkProfileChanged();
    NeomonNXTServerActivity::Record(this, TEXT("Party"), TEXT("Starter chosen"), FString::Printf(TEXT("%s | level %d | applied; normal save policy"), *SpeciesId.ToString(), Starter.Level));
}

void ANeomonNXTPlayerState::ServerSetParty_Implementation(const TArray<FGuid>& NewParty)
{
    if (!NeomonNXTServerActivity::AllowGameplay(this)) return;
    if (Profile.AccountId.IsEmpty() || HasActiveBattle()) return;
    const int32 MaxParty = GetDefault<UNeomonNXTSettings>()->MaxPartySize;
    if (NewParty.Num() < 1 || NewParty.Num() > MaxParty) return;
    TSet<FGuid> Unique;
    for (const FGuid& Id : NewParty)
    {
        if (!FindPartnerMutable(Id) || Unique.Contains(Id)) return;
        Unique.Add(Id);
    }
    Profile.Party = NewParty;
    MarkProfileChanged();
    FString Lineup;
    for (const FGuid& Id : Profile.Party)
        if (const FNeomonOwnedPartner* Partner = FindPartnerMutable(Id))
            Lineup += FString::Printf(TEXT("%s%s Lv.%d"), Lineup.IsEmpty() ? TEXT("") : TEXT(", "), *Partner->SpeciesId.ToString(), Partner->Level);
    NeomonNXTServerActivity::Record(this, TEXT("Party"), TEXT("Lineup changed"), Lineup + TEXT(" | applied; normal save policy"));
}

void ANeomonNXTPlayerState::ServerSetTamerStyle_Implementation(FName TamerStyleId)
{
    if (!NeomonNXTServerActivity::AllowGameplay(this)) return;
    const ANeomonNXTPlayerController* Controller = Cast<ANeomonNXTPlayerController>(GetOwner());
    if (!HasAuthority() || Profile.AccountId.IsEmpty() || !Controller || !Controller->IsAccountAuthenticated()) return;
    if (!NeomonNXTTamers::IsValidStyle(TamerStyleId))
    { NotifyProgression(TEXT("Tamer style unavailable"), TEXT("Choose one of the 64 styles in the Tamer Studio."), ENeomonAudioCue::Error); return; }
    if (Profile.TamerStyleId == TamerStyleId)
    { NotifyProgression(TEXT("Tamer style saved"), TEXT("This is already your saved tamer style."), ENeomonAudioCue::Confirm); return; }
    UNeomonNXTProfileSubsystem* Profiles = GetGameInstance() ? GetGameInstance()->GetSubsystem<UNeomonNXTProfileSubsystem>() : nullptr;
    FNeomonPlayerProfile Candidate = Profile;
    Candidate.TamerStyleId = TamerStyleId;
    NeomonNXTSeason::ReconcileTamerStyles(Candidate);
    // Commit before publishing either the owner profile or the public character.
    // Cosmetics stay independent of teams, currencies and saved battle decisions.
    if (!Profiles || !Profiles->SaveProfile(Candidate))
    { NotifyProgression(TEXT("Tamer style could not be saved"), TEXT("Your previous style is still equipped. Please try again."), ENeomonAudioCue::Error); return; }
    Profile = MoveTemp(Candidate);
    RefreshPublicSnapshot();
    ForceNetUpdate();
    OnProfileChanged.Broadcast();
    if (ANeomonNXTTamerCharacter* Tamer = Cast<ANeomonNXTTamerCharacter>(GetPawn())) Tamer->RefreshTamerStyleFromProfile();
    NotifyProgression(TEXT("Tamer style saved"), FString::Printf(TEXT("%s is now your tamer style."), *NeomonNXTTamers::DisplayName(TamerStyleId)), ENeomonAudioCue::Confirm);
}

void ANeomonNXTPlayerState::ServerMaterialize_Implementation(FName SpeciesId, ENeomonVariant Variant)
{
    if (!NeomonNXTServerActivity::AllowGameplay(this)) return;
    ANeomonNXTPlayerController* Controller = Cast<ANeomonNXTPlayerController>(GetOwner());
    if (!HasAuthority() || Profile.AccountId.IsEmpty() || !Controller || !Controller->IsAccountAuthenticated()) return;
    RefreshScanPolicy();
    if (HasActiveBattle())
    { NotifyProgression(TEXT("NeoDex"), TEXT("Finish the current battle before materializing a Neomon."), ENeomonAudioCue::Error); return; }
    UNeomonNXTDataSubsystem* Data = GetGameInstance() ? GetGameInstance()->GetSubsystem<UNeomonNXTDataSubsystem>() : nullptr;
    FNeomonSpeciesDefinition Def;
    if (!Data || !Data->GetSpecies(SpeciesId, Def) || Def.bPlaceholder ||
        !NeomonNXTScanCore::IsVariantAvailable(static_cast<int32>(Variant), Def.bHasNormalArtwork, Def.bHasParadoxArtwork, Def.bHasShinyArtwork, Def.bHasFirewallArtwork))
    { NotifyProgression(TEXT("NeoDex"), TEXT("That Neomon form is not available for materialization."), ENeomonAudioCue::Error); return; }
    FNeomonScanRecord* Scan = FindScanMutable(SpeciesId, Variant);
    const auto Result = NeomonNXTScanCore::Materialize(Scan ? Scan->Percent : 0,
        ScanPolicy.MaterializeRequirementPercent, ScanPolicy.ScanCapPercent, ScanPolicy.bConsumeScanOnMaterialize);
    if (!Scan || !Result.Ready)
    { NotifyProgression(TEXT("More scan data needed"), FString::Printf(TEXT("This form has %d%% scan. Materialization requires %d%%."), Result.ScanPercent, Result.Requirement), ENeomonAudioCue::Error); return; }
    UNeomonNXTProfileSubsystem* Profiles = GetGameInstance()->GetSubsystem<UNeomonNXTProfileSubsystem>();
    if (!Profiles)
    { NotifyProgression(TEXT("Materialization unavailable"), TEXT("The account save service is unavailable. Your scan data has not been spent."), ENeomonAudioCue::Error); return; }
    FNeomonOwnedPartner Partner = MakePartner(SpeciesId, Variant, 1);
    Partner.ABI = Result.BonusABI;
    const FNeomonStats MaterializedStats = NeomonNXTAutoBattle::BuildUnit(Partner, Data).Stats;
    Partner.CurrentHP = MaterializedStats.MaxHP;
    Partner.CurrentSP = MaterializedStats.MaxSP;
    // Collection is the permanent owner ledger. Full party AND farm still safely keep the partner there.
    const bool bJoinParty = Profile.Party.Num() < ScanPolicy.MaxPartySize;
    const bool bJoinFarm = !bJoinParty && Profile.NeoFarmResidents.Num() < ScanPolicy.MaxFarmResidents;
    const bool bSaved = NeomonNXTScanCore::Commit(Profile, [&](FNeomonPlayerProfile& Candidate)
    {
        NeomonNXTScanCore::Observe(*Scan, ScanPolicy.ScanCapPercent, true);
        Scan->Percent = Result.RemainingPercent;
        if (Scan->Materializations < MAX_int32) ++Scan->Materializations;
        // A materialized partner is not an old starter eligible for the level-five repair.
        if (Candidate.Collection.IsEmpty()) Candidate.StarterBalanceVersion = NeomonNXTStarterCore::BalanceVersion;
        Candidate.Collection.Add(Partner);
        if (bJoinParty) Candidate.Party.Add(Partner.InstanceId);
        else if (bJoinFarm) Candidate.NeoFarmResidents.Add(Partner.InstanceId);
        ReconcileNeoDexHistory();
    }, [Profiles](const FNeomonPlayerProfile& Candidate) { return Profiles->SaveProfile(Candidate); });
    if (!bSaved)
    { NotifyProgression(TEXT("Materialization save failed"), TEXT("Your scan data, party and collection are unchanged. Please try again."), ENeomonAudioCue::Error); return; }
    MarkProfileChanged();
    const TCHAR* Destination = bJoinParty ? TEXT("your party") : bJoinFarm ? TEXT("your NeoFarm") : TEXT("your collection (party and farm are full)");
    const TCHAR* Form = Variant == ENeomonVariant::CyberParadox ? TEXT("Cyber Paradox ") : Variant == ENeomonVariant::Shiny ? TEXT("Shiny ") : Variant == ENeomonVariant::Firewall ? TEXT("Firewall ") : TEXT("");
    NotifyProgression(TEXT("Neomon materialized"), FString::Printf(TEXT("%s%s joined %s at level 1 with %d permanent ABI. %d%% scan remains."),
        Form, *Def.DisplayName.ToString(), Destination, Partner.ABI, Result.RemainingPercent), ENeomonAudioCue::Confirm);
}

void ANeomonNXTPlayerState::ServerHealAll_Implementation()
{
    ProcessNeoLabHeal(FGuid::NewGuid(), true);
}

void ANeomonNXTPlayerState::ServerRequestNeoLabHeal_Implementation(FGuid RequestId)
{
    ProcessNeoLabHeal(RequestId, false);
}

void ANeomonNXTPlayerState::ClientNeoLabHealResult_Implementation(const FNeomonHealReceipt& Receipt)
{
    OnNeoLabHealResult.Broadcast(Receipt);
}

void ANeomonNXTPlayerState::ProcessNeoLabHeal(const FGuid& RequestId, bool bLegacyRequest)
{
    if (!HasAuthority()) return;
    // Replaying a request returns its original result, never another heal after a later battle.
    if (const FNeomonHealReceipt* Previous = RecentNeoLabHealReceipts.FindByPredicate(
        [&](const FNeomonHealReceipt& Entry) { return Entry.RequestId == RequestId; }))
    {
        ClientNeoLabHealResult(*Previous);
        return;
    }
    FNeomonHealReceipt Receipt;
    Receipt.RequestId = RequestId;
    const auto Respond = [&]()
    {
        if (RequestId.IsValid())
        {
            if (RecentNeoLabHealReceipts.Num() >= 16) RecentNeoLabHealReceipts.RemoveAt(0);
            RecentNeoLabHealReceipts.Add(Receipt);
        }
        NeomonNXTServerActivity::Record(this, TEXT("NeoLab"), Receipt.bSuccess ? TEXT("Recovery saved") : TEXT("Recovery rejected"),
            Receipt.Message, Receipt.bSuccess ? TEXT("Info") : TEXT("Warning"));
        ClientNeoLabHealResult(Receipt);
        if (bLegacyRequest) NotifyProgression(TEXT("NeoLab recovery"), Receipt.Message, !Receipt.bSuccess ? ENeomonAudioCue::Error : Receipt.RestoredPartners > 0 ? ENeomonAudioCue::Heal : ENeomonAudioCue::Confirm);
    };
    ANeomonNXTPlayerController* Controller = Cast<ANeomonNXTPlayerController>(GetOwner());
    if (!RequestId.IsValid() || Profile.AccountId.IsEmpty() || !Controller || !Controller->IsAccountAuthenticated())
    {
        Receipt.Message = TEXT("Sign in to your tamer account before using NeoLab recovery.");
        Respond(); return;
    }
    FString ModerationError;
    if (!NeomonNXTServerActivity::AllowGameplay(this, &ModerationError))
    {
        Receipt.Message = ModerationError.IsEmpty() ? TEXT("Recovery is unavailable for this account.") : ModerationError;
        Respond(); return;
    }
    if (HasActiveBattle())
    {
        Receipt.Message = TEXT("Finish or resume your current battle before healing. No partner was changed.");
        Respond(); return;
    }
    const double Now = FPlatformTime::Seconds();
    if (Now - LastNeoLabHealRequestTime < 0.5)
    {
        Receipt.Message = TEXT("Recovery is processing. Please wait a moment before trying again.");
        Respond(); return;
    }
    LastNeoLabHealRequestTime = Now;
    UNeomonNXTDataSubsystem* Data = GetGameInstance() ? GetGameInstance()->GetSubsystem<UNeomonNXTDataSubsystem>() : nullptr;
    UNeomonNXTProfileSubsystem* Profiles = GetGameInstance() ? GetGameInstance()->GetSubsystem<UNeomonNXTProfileSubsystem>() : nullptr;
    if (!Data || !Profiles)
    {
        Receipt.Message = TEXT("The recovery service is unavailable. Your partners are unchanged; please try again.");
        Respond(); return;
    }
    // Capture the existing private location without travelling or changing campaign selection.
    Controller->CaptureNeoFarmPosition();
    Controller->CaptureRelayPosition();
    FNeomonPlayerProfile Candidate = Profile;
    TArray<FNeomonHealedPartner> ChangedParty;
    int32 Restored = 0;
    for (FNeomonOwnedPartner& Partner : Candidate.Collection)
    {
        FNeomonSpeciesDefinition Definition;
        if (!Data->GetSpecies(Partner.SpeciesId, Definition))
        {
            Receipt.Message = TEXT("A partner's species data is unavailable. No healing was applied; please try again.");
            Respond(); return;
        }
        NeomonNXTAutoBattle::MigratePartner(Partner, Data);
        const FNeomonBattleUnit Unit = NeomonNXTAutoBattle::BuildUnit(Partner, Data);
        const int32 MaxHP = FMath::Max(1, Unit.Stats.MaxHP);
        const int32 MaxSP = FMath::Max(0, Unit.Stats.MaxSP);
        const int32 BeforeHP = FMath::Clamp(Partner.CurrentHP, 0, MaxHP);
        const int32 BeforeSP = FMath::Clamp(Partner.CurrentSP, 0, MaxSP);
        if (BeforeHP < MaxHP || BeforeSP < MaxSP)
        {
            ++Restored;
            const int32 PartyIndex = Candidate.Party.IndexOfByKey(Partner.InstanceId);
            if (PartyIndex >= 0 && PartyIndex < 6 && ChangedParty.Num() < 6)
            {
                FNeomonHealedPartner Change;
                Change.InstanceId = Partner.InstanceId;
                Change.BeforeHP = BeforeHP; Change.BeforeSP = BeforeSP;
                Change.AfterHP = MaxHP; Change.AfterSP = MaxSP;
                Change.MaxHP = MaxHP; Change.MaxSP = MaxSP;
                ChangedParty.Add(Change);
            }
        }
        Partner.CurrentHP = MaxHP;
        Partner.CurrentSP = MaxSP;
        Partner.CombatBalanceVersion = NeomonNXTAutoBattle::CurrentBalanceVersion;
    }
    // Never advertise recovered vitals, or emit recovery effects, before durable acceptance.
    Candidate.NeoLabRecoveryRevision = FMath::Clamp<int64>(Candidate.NeoLabRecoveryRevision, 0, MAX_int64 - 1) + 1;
    if (!Profiles->SaveProfile(Candidate))
    {
        Receipt.Message = TEXT("Recovery could not be saved. Your partners are unchanged. Please try again.");
        Respond(); return;
    }
    Profile = MoveTemp(Candidate);
    RefreshPublicSnapshot();
    ForceNetUpdate();
    if (ANeomonNXTTamerCharacter* Tamer = Cast<ANeomonNXTTamerCharacter>(GetPawn())) Tamer->RefreshFollowerFromProfile();
    OnProfileChanged.Broadcast();
    Receipt.bSuccess = true;
    Receipt.RecoveryRevision = Profile.NeoLabRecoveryRevision;
    Receipt.RestoredPartners = Restored;
    Receipt.PartyChanges = MoveTemp(ChangedParty);
    Receipt.Message = Restored > 0
        ? FString::Printf(TEXT("Recovery complete. %d partner%s restored to full HP and SP — free of charge."), Restored, Restored == 1 ? TEXT("") : TEXT("s"))
        : TEXT("All partners are already fully restored.");
    Respond();
}

void ANeomonNXTPlayerState::ServerFeedABIMeat_Implementation(FGuid InstanceId, ENeomonCurrency Currency)
{
    if (!NeomonNXTServerActivity::AllowGameplay(this)) return;
    if (Profile.AccountId.IsEmpty()) return;
    if (HasActiveBattle()) { NotifyProgression(TEXT("ABI NeoMeat"), TEXT("Finish the current battle before feeding your Neomon."), ENeomonAudioCue::Error); return; }
    FNeomonOwnedPartner* Partner = FindPartnerMutable(InstanceId);
    if (!Partner) { NotifyProgression(TEXT("ABI NeoMeat"), TEXT("Select a Neomon from your collection."), ENeomonAudioCue::Error); return; }
    const UNeomonNXTSettings* S = GetDefault<UNeomonNXTSettings>();
    if (Partner->ABI >= NeomonNXTEvolutionCore::MaximumABI(S->MaxABI))
    { NotifyProgression(TEXT("ABI NeoMeat"), TEXT("This Neomon has reached the ABI limit. Nothing was spent."), ENeomonAudioCue::Error); return; }
    if (Currency == ENeomonCurrency::Credits)
    {
        const int32 Cost = FMath::Max(1, S->ABIMeatCreditCost);
        if (Profile.Credits < Cost) { NotifyProgression(TEXT("ABI NeoMeat"), TEXT("Not enough credits."), ENeomonAudioCue::Error); return; }
        Profile.Credits -= Cost;
    }
    else if (Currency == ENeomonCurrency::NeoRubies)
    {
        const int32 Cost = FMath::Max(0, S->ABIMeatRubyCost);
        if (Profile.NeoRubies < Cost) { NotifyProgression(TEXT("ABI NeoMeat"), TEXT("Not enough NeoRubies."), ENeomonAudioCue::Error); return; }
        Profile.NeoRubies -= Cost;
    }
    else return;
    const int32 Gain = NeomonNXTEvolution::FeedABI(*Partner);
    NotifyProgression(TEXT("Permanent ABI increased"), FString::Printf(TEXT("+%d ABI. Total ABI: %d. Training capacity: %d points."), Gain, Partner->ABI, NeomonNXTEvolution::TrainingCapacity(*Partner)), ENeomonAudioCue::Item);
    MarkProfileChanged();
}

void ANeomonNXTPlayerState::ServerConvertNeoRubiesToCredits_Implementation(int32 RubyAmount)
{
    if (!NeomonNXTServerActivity::AllowGameplay(this)) return;
    if (Profile.AccountId.IsEmpty()) return;
    if (RubyAmount <= 0 || Profile.NeoRubies < RubyAmount) return;
    const int64 CreditsToAdd = static_cast<int64>(RubyAmount) * GetDefault<UNeomonNXTSettings>()->CreditsPerNeoRuby;
    Profile.NeoRubies -= RubyAmount;
    Profile.Credits += CreditsToAdd;
    MarkProfileChanged();
    NeomonNXTServerActivity::Record(this, TEXT("Economy"), TEXT("Currency converted"), FString::Printf(TEXT("%d NeoRubies -> %lld credits | applied; normal save policy"), RubyAmount, static_cast<long long>(CreditsToAdd)));
}

void ANeomonNXTPlayerState::AwardScan(FName SpeciesId, ENeomonVariant Variant, int32 BaseAmount, bool bAllowMasteryBonus)
{
    if (!HasAuthority() || SpeciesId.IsNone()) return;
    const UNeomonNXTSettings* S = GetDefault<UNeomonNXTSettings>();
    const int64 Amount = NeomonNXTCampaign::ScanGain(Profile, Variant, BaseAmount, bAllowMasteryBonus);
    if (Amount <= 0) return;
    FNeomonScanRecord* Scan = FindScanMutable(SpeciesId, Variant);
    if (!Scan)
    {
        FNeomonScanRecord NewScan; NewScan.SpeciesId = SpeciesId; NewScan.Variant = Variant; NewScan.Percent = 0;
        Profile.Scans.Add(NewScan);
        Scan = &Profile.Scans.Last();
    }
    const int32 PreviousPercent = Scan->Percent;
    const int32 KeeperAdjustedAmount = NeomonNXTNeoKeeper::AwardScan(Profile, *Scan, static_cast<int32>(Amount), bAllowMasteryBonus, S->ScanCapPercent);
    Scan->Percent = NeomonNXTScanCore::Gain(Scan->Percent, KeeperAdjustedAmount, S->ScanCapPercent);
    NeomonNXTScanCore::Observe(*Scan, S->ScanCapPercent);
    const int32 CurrentPercent = Scan->Percent;
    MarkProfileChanged();
    NeomonNXTServerActivity::Record(this, TEXT("Rewards"), TEXT("Scan applied"), FString::Printf(TEXT("%s | %s | +%d%% -> %d%% | settlement save follows"), *SpeciesId.ToString(), NeomonNXTServerActivity::VarietyName(Variant), CurrentPercent - PreviousPercent, CurrentPercent));
}

void ANeomonNXTPlayerState::AwardCredits(int64 Amount)
{
    if (!HasAuthority() || Amount <= 0) return;
    Profile.Credits += Amount;
    MarkProfileChanged();
    NeomonNXTServerActivity::Record(this, TEXT("Economy"), TEXT("Credits applied"), FString::Printf(TEXT("+%lld | balance %lld | settlement save follows"), static_cast<long long>(Amount), static_cast<long long>(Profile.Credits)));
}

void ANeomonNXTPlayerState::AwardNeoRubies(int32 Amount)
{
    if (!HasAuthority() || Amount <= 0) return;
    Profile.NeoRubies += Amount;
    MarkProfileChanged();
    NeomonNXTServerActivity::Record(this, TEXT("Economy"), TEXT("NeoRubies applied"), FString::Printf(TEXT("+%d | balance %d | settlement save follows"), Amount, Profile.NeoRubies));
}

void ANeomonNXTPlayerState::SetCurrentMap(int32 MapId)
{
    if (!HasAuthority()) return;
    Profile.CurrentMapId = FMath::Max(1, MapId);
    MarkProfileChanged();
}

void ANeomonNXTPlayerState::RefreshPublicSnapshot()
{
    PublicSnapshot.AccountId = Profile.AccountId;
    PublicSnapshot.UnrankedWins = Profile.UnrankedWins;
    PublicSnapshot.UnrankedLosses = Profile.UnrankedLosses;
    PublicSnapshot.UnrankedDraws = Profile.UnrankedDraws;
    PublicSnapshot.Username = Profile.Username;
    PublicSnapshot.EquippedTitle = Profile.EquippedTitle;
    PublicSnapshot.TamerStyleId = Profile.TamerStyleId;
    PublicSnapshot.bInNeoFarm = Profile.Farm.bInside;
    PublicSnapshot.bInRelay = NeomonNXTCampaign::IsActive(Profile);
    PublicSnapshot.MapId = (Profile.Farm.bInside || NeomonNXTCampaign::IsActive(Profile)) ? INDEX_NONE : Profile.CurrentMapId;
    PublicSnapshot.LeadSpeciesId = NAME_None;
    PublicSnapshot.LeadVariant = ENeomonVariant::Normal;
    PublicSnapshot.LeadLevel = 1;
    if (Profile.Party.Num() > 0)
    {
        if (const FNeomonOwnedPartner* Lead = FindPartnerMutable(Profile.Party[0]))
        {
            PublicSnapshot.LeadSpeciesId = Lead->SpeciesId;
            PublicSnapshot.LeadVariant = Lead->Variant;
            PublicSnapshot.LeadLevel = Lead->Level;
        }
    }
}

void ANeomonNXTPlayerState::BeginSecondStory()
{
    // Compatibility only. Entry and saved progression are owned by the private
    // campaign controller; opening an obsolete battle list cannot unlock maps.
}

void ANeomonNXTPlayerState::RecordStoryBossVictory(int32 Chapter)
{
    // Legacy list-based battles are retired. Chronicle receipts are settled by
    // the authenticated private battle actor, with its exact NPC and checkpoint.
    (void)Chapter;
}

void ANeomonNXTPlayerState::RecordFinalStoryVictory()
{
    // Do not let an old Blueprint award mastery from a chapter/badge count.
    // Existing completion proof is migrated on profile load, never invented here.
}

int32 ANeomonNXTPlayerState::GetInventoryQuantity(FName ItemId) const
{
    if (ItemId.IsNone()) return 0;
    const FNeomonInventoryEntry* Found = Profile.Inventory.FindByPredicate([ItemId](const FNeomonInventoryEntry& Entry)
    {
        return Entry.ItemId == ItemId;
    });
    return Found ? FMath::Max(0, Found->Quantity) : 0;
}

void ANeomonNXTPlayerState::AddInventory(FName ItemId, int32 Amount)
{
    if (ItemId.IsNone() || Amount <= 0) return;
    if (FNeomonInventoryEntry* Existing = FindInventoryMutable(ItemId))
    {
        Existing->Quantity += Amount;
        return;
    }
    FNeomonInventoryEntry Entry;
    Entry.ItemId = ItemId;
    Entry.Quantity = Amount;
    Profile.Inventory.Add(Entry);
}

bool ANeomonNXTPlayerState::ConsumeInventory(FName ItemId, int32 Amount)
{
    if (ItemId.IsNone() || Amount <= 0) return false;
    for (int32 Index = 0; Index < Profile.Inventory.Num(); ++Index)
    {
        FNeomonInventoryEntry& Entry = Profile.Inventory[Index];
        if (Entry.ItemId != ItemId) continue;
        if (Entry.Quantity < Amount) return false;
        Entry.Quantity -= Amount;
        if (Entry.Quantity <= 0) Profile.Inventory.RemoveAt(Index);
        return true;
    }
    return false;
}

void ANeomonNXTPlayerState::ServerPurchaseItem_Implementation(FName ItemId, ENeomonCurrency Currency, int32 Quantity)
{
    if (!NeomonNXTServerActivity::AllowGameplay(this)) return;
    if (Profile.AccountId.IsEmpty()) return;
    const auto Reject = [&](const FString& Message) { NotifyProgression(TEXT("Shop"), Message, ENeomonAudioCue::Error); };
    if (HasActiveBattle()) { Reject(TEXT("Finish your current battle before purchasing supplies.")); return; }
    if (Currency != ENeomonCurrency::Credits && Currency != ENeomonCurrency::NeoRubies) return;
    if (ItemId == TEXT("CAMNeoMeat")) ItemId = TEXT("CAMTreat");
    Quantity = FMath::Clamp(Quantity, 1, 99);
    const UNeomonNXTSettings* S = GetDefault<UNeomonNXTSettings>();
    int64 CreditCost = 0; int32 RubyCost = 0;
    FString ItemName;
    if (ItemId == TEXT("HPCapsuleSmall")) { CreditCost = S->SmallHPCapsuleCreditCost; RubyCost = S->SmallHPCapsuleRubyCost; ItemName = TEXT("HP Capsule S"); }
    else if (ItemId == TEXT("SPCapsuleSmall")) { CreditCost = S->SmallSPCapsuleCreditCost; RubyCost = S->SmallSPCapsuleRubyCost; ItemName = TEXT("SP Capsule S"); }
    else if (ItemId == TEXT("NeoMeat")) { CreditCost = S->NeoMeatCreditCost; RubyCost = S->NeoMeatRubyCost; ItemName = TEXT("Training NeoMeat"); }
    else if (ItemId == TEXT("CAMTreat")) { CreditCost = S->CAMMeatCreditCost; RubyCost = S->CAMMeatRubyCost; ItemName = TEXT("CAM NeoMeat"); }
    else if (ItemId == TEXT("ABIMeat")) { CreditCost = S->ABIMeatCreditCost; RubyCost = S->ABIMeatRubyCost; ItemName = TEXT("ABI NeoMeat"); }
    else { Reject(TEXT("This item is not available from the shop.")); return; }

    const int64 TotalCredits = FMath::Clamp<int64>(CreditCost, 1, MAX_int64 / 99) * Quantity;
    const int64 TotalRubies = static_cast<int64>(FMath::Max(0, RubyCost)) * Quantity;
    FNeomonPlayerProfile Candidate = Profile;
    if (Currency == ENeomonCurrency::Credits)
    {
        if (Candidate.Credits < TotalCredits) { Reject(TEXT("Not enough credits. Nothing was purchased.")); return; }
        Candidate.Credits -= TotalCredits;
    }
    else
    {
        if (Candidate.NeoRubies < TotalRubies) { Reject(TEXT("Not enough NeoRubies. Nothing was purchased.")); return; }
        Candidate.NeoRubies -= static_cast<int32>(TotalRubies);
    }
    FNeomonInventoryEntry* Existing = Candidate.Inventory.FindByPredicate([&](const FNeomonInventoryEntry& Entry) { return Entry.ItemId == ItemId; });
    if (Existing)
    {
        if (Existing->Quantity > MAX_int32 - Quantity) { Reject(TEXT("You cannot carry any more of this item. Nothing was spent.")); return; }
        Existing->Quantity = FMath::Max(0, Existing->Quantity) + Quantity;
    }
    else
    {
        FNeomonInventoryEntry Entry; Entry.ItemId = ItemId; Entry.Quantity = Quantity; Candidate.Inventory.Add(Entry);
    }
    UNeomonNXTProfileSubsystem* Profiles = GetGameInstance() ? GetGameInstance()->GetSubsystem<UNeomonNXTProfileSubsystem>() : nullptr;
    if (!Profiles || !Profiles->SaveProfile(Candidate))
    { Reject(TEXT("Your purchase could not be saved. No currency was spent; please try again.")); return; }
    Profile = MoveTemp(Candidate);
    MarkProfileChanged();
    NotifyProgression(TEXT("Purchase complete"), FString::Printf(TEXT("%d x %s added to your inventory."), Quantity, *ItemName), ENeomonAudioCue::Purchase);
}

void ANeomonNXTPlayerState::ServerUseHealingItem_Implementation(FGuid InstanceId, FName ItemId)
{
    if (!NeomonNXTServerActivity::AllowGameplay(this)) return;
    if (Profile.AccountId.IsEmpty()) return;
    const auto Reject = [&](const FString& Message) { NotifyProgression(TEXT("Recovery item"), Message, ENeomonAudioCue::Error); };
    if (HasActiveBattle()) { Reject(TEXT("Use the battle item command during your current battle.")); return; }
    if (ItemId != TEXT("HPCapsuleSmall") && ItemId != TEXT("SPCapsuleSmall")) return;
    FNeomonPlayerProfile Candidate = Profile;
    FNeomonOwnedPartner* Partner = Candidate.Collection.FindByPredicate([&](const FNeomonOwnedPartner& Entry) { return Entry.InstanceId == InstanceId; });
    const int32 InventoryIndex = Candidate.Inventory.IndexOfByPredicate([&](const FNeomonInventoryEntry& Entry) { return Entry.ItemId == ItemId && Entry.Quantity > 0; });
    if (!Partner || InventoryIndex == INDEX_NONE) { Reject(TEXT("Select a partner and a capsule you own. Nothing was used.")); return; }
    UNeomonNXTDataSubsystem* Data = GetGameInstance() ? GetGameInstance()->GetSubsystem<UNeomonNXTDataSubsystem>() : nullptr;
    FNeomonSpeciesDefinition Definition;
    if (!Data || !Data->GetSpecies(Partner->SpeciesId, Definition)) { Reject(TEXT("Partner data is unavailable. No capsule was used.")); return; }
    NeomonNXTAutoBattle::MigratePartner(*Partner, Data);
    const FNeomonStats Total = NeomonNXTAutoBattle::BuildUnit(*Partner, Data).Stats;
    const bool bHP = ItemId == TEXT("HPCapsuleSmall");
    const int32 Maximum = bHP ? FMath::Max(1, Total.MaxHP) : FMath::Max(0, Total.MaxSP);
    const int32 Before = FMath::Clamp(bHP ? Partner->CurrentHP : Partner->CurrentSP, 0, Maximum);
    const int32 Gain = FMath::Min(Maximum - Before, bHP ? NeomonNXTRecoveryCore::SmallHPCapsule : NeomonNXTRecoveryCore::SmallSPCapsule);
    if (Gain <= 0) { Reject(bHP ? TEXT("This partner already has full HP. No capsule was used.") : TEXT("This partner already has full SP. No capsule was used.")); return; }
    if (bHP) Partner->CurrentHP = Before + Gain; else Partner->CurrentSP = Before + Gain;
    Partner->CombatBalanceVersion = NeomonNXTAutoBattle::CurrentBalanceVersion;
    if (--Candidate.Inventory[InventoryIndex].Quantity <= 0) Candidate.Inventory.RemoveAt(InventoryIndex);
    UNeomonNXTProfileSubsystem* Profiles = GetGameInstance() ? GetGameInstance()->GetSubsystem<UNeomonNXTProfileSubsystem>() : nullptr;
    if (!Profiles || !Profiles->SaveProfile(Candidate))
    { Reject(TEXT("Recovery could not be saved. Your capsule and partner are unchanged; please try again.")); return; }
    Profile = MoveTemp(Candidate);
    MarkProfileChanged();
    NotifyProgression(TEXT("Capsule applied"), FString::Printf(TEXT("Restored %d %s."), Gain, bHP ? TEXT("HP") : TEXT("SP")), ENeomonAudioCue::Item);
}

void ANeomonNXTPlayerState::ServerSetFarmResident_Implementation(FGuid InstanceId, bool bResident)
{
    if (!NeomonNXTServerActivity::AllowGameplay(this)) return;
    if (Profile.AccountId.IsEmpty()) return;
    if (HasActiveBattle()) { NotifyProgression(TEXT("NeoFarm"), TEXT("Finish the current battle before changing farm residents."), ENeomonAudioCue::Error); return; }
    if (!FindPartnerMutable(InstanceId)) return;
    const int32 Index = Profile.NeoFarmResidents.IndexOfByKey(InstanceId);
    const FNeomonPlayerProfile Before = Profile;
    if (bResident)
    {
        if (Index != INDEX_NONE) return;
        if (Profile.NeoFarmResidents.Num() >= FMath::Clamp(GetDefault<UNeomonNXTSettings>()->MaxFarmResidents, 1, 500))
        { NotifyProgression(TEXT("NeoFarm full"), TEXT("Return a resident to your collection before placing another Neomon."), ENeomonAudioCue::Error); return; }
        Profile.NeoFarmResidents.Add(InstanceId);
    }
    else if (Index != INDEX_NONE) Profile.NeoFarmResidents.RemoveAt(Index);
    else return;
    UNeomonNXTProfileSubsystem* Profiles = GetGameInstance() ? GetGameInstance()->GetSubsystem<UNeomonNXTProfileSubsystem>() : nullptr;
    if (!Profiles || !Profiles->SaveProfile(Profile))
    {
        Profile = Before;
        NotifyProgression(TEXT("NeoFarm save failed"), TEXT("Your resident assignment was not changed. Please try again."), ENeomonAudioCue::Error);
        return;
    }
    MarkProfileChanged();
    NeomonNXTServerActivity::Record(this, TEXT("NeoFarm"), TEXT("Resident assignment saved"), FString::Printf(TEXT("Partner %s | %s | %d farm residents"), *InstanceId.ToString(EGuidFormats::Digits), bResident ? TEXT("placed on farm") : TEXT("returned to collection"), Profile.NeoFarmResidents.Num()));
}

void ANeomonNXTPlayerState::ServerFeedFarmResident_Implementation(FGuid InstanceId, FName ItemId, ENeomonTrainingStat Stat)
{
    if (!NeomonNXTServerActivity::AllowGameplay(this)) return;
    ANeomonNXTPlayerController* PC = Cast<ANeomonNXTPlayerController>(GetOwner());
    if (Profile.AccountId.IsEmpty() || !PC || !PC->IsAccountAuthenticated()) return;
    if (!PC->IsInNeoFarm() || !Profile.NeoFarmResidents.Contains(InstanceId) || HasActiveBattle())
    { NotifyProgression(TEXT("NeoFarm care"), TEXT("Enter your private farm and select one of its residents before feeding."), ENeomonAudioCue::Error); return; }
    FNeomonOwnedPartner* Partner = FindPartnerMutable(InstanceId);
    if (!Partner || !Partner->IsValid()) return;
    if (ItemId == TEXT("CAMNeoMeat")) ItemId = TEXT("CAMTreat");
    if (ItemId != TEXT("CAMTreat") && ItemId != TEXT("ABIMeat") && ItemId != TEXT("NeoMeat")) return;
    if (ItemId == TEXT("NeoMeat") && static_cast<uint8>(Stat) > static_cast<uint8>(ENeomonTrainingStat::Speed)) return;
    if (ItemId == TEXT("CAMTreat") && Partner->CAM >= 100)
    { NotifyProgression(TEXT("Friendship complete"), TEXT("This resident already has 100 CAM. No meat was used."), ENeomonAudioCue::Error); return; }
    if (ItemId == TEXT("ABIMeat") && Partner->ABI >= NeomonNXTEvolutionCore::MaximumABI(GetDefault<UNeomonNXTSettings>()->MaxABI))
    { NotifyProgression(TEXT("ABI limit reached"), TEXT("This resident has reached its ABI limit. No meat was used."), ENeomonAudioCue::Error); return; }
    if (ItemId == TEXT("NeoMeat") && !NeomonNXTEvolution::CanTrain(*Partner, Stat))
    { NotifyProgression(TEXT("Training unavailable"), TEXT("Choose a valid stat with remaining training capacity. Raising ABI unlocks more capacity. No meat was used."), ENeomonAudioCue::Error); return; }
    UNeomonNXTDataSubsystem* Data = GetGameInstance() ? GetGameInstance()->GetSubsystem<UNeomonNXTDataSubsystem>() : nullptr;
    FNeomonSpeciesDefinition Species;
    if (!Data || !Data->GetSpecies(Partner->SpeciesId, Species) || Species.bPlaceholder) return;
    const FNeomonPlayerProfile Before = Profile;
    if (!ConsumeInventory(ItemId))
    { NotifyProgression(TEXT("NeoMeat needed"), TEXT("Buy the selected NeoMeat from the shop first."), ENeomonAudioCue::Error); return; }
    FString Result;
    if (ItemId == TEXT("CAMTreat"))
    {
        const int32 Gain = NeomonNXTEvolution::FeedCAM(*Partner);
        Result = FString::Printf(TEXT("+%d CAM. Friendship: %d / 100."), Gain, Partner->CAM);
    }
    else if (ItemId == TEXT("ABIMeat"))
    {
        const int32 Gain = NeomonNXTEvolution::FeedABI(*Partner);
        Result = FString::Printf(TEXT("+%d permanent ABI. ABI: %d. Training capacity: %d points."), Gain, Partner->ABI, NeomonNXTEvolution::TrainingCapacity(*Partner));
    }
    else
    {
        const FNeomonStats OldStats = NeomonNXTAutoBattle::BuildUnit(*Partner, Data).Stats;
        if (!NeomonNXTEvolution::TryTrain(*Partner, Stat)) { Profile = Before; return; }
        const FNeomonStats NewStats = NeomonNXTAutoBattle::BuildUnit(*Partner, Data).Stats;
        Partner->CurrentHP = FMath::Min(NewStats.MaxHP, Partner->CurrentHP + FMath::Max(0, NewStats.MaxHP - OldStats.MaxHP));
        Partner->CurrentSP = FMath::Min(NewStats.MaxSP, Partner->CurrentSP + FMath::Max(0, NewStats.MaxSP - OldStats.MaxSP));
        Result = FString::Printf(TEXT("Permanent training increased: %.1f / %d points."), NeomonNXTEvolution::TrainingUsed(*Partner), NeomonNXTEvolution::TrainingCapacity(*Partner));
    }
    UNeomonNXTProfileSubsystem* Profiles = GetGameInstance() ? GetGameInstance()->GetSubsystem<UNeomonNXTProfileSubsystem>() : nullptr;
    if (!Profiles || !Profiles->SaveProfile(Profile))
    {
        Profile = Before;
        NotifyProgression(TEXT("NeoFarm save failed"), TEXT("No meat was spent and no stats were changed. Please try again."), ENeomonAudioCue::Error);
        return;
    }
    MarkProfileChanged();
    NotifyProgression(TEXT("Resident fed"), Result, ENeomonAudioCue::Item);
}

void ANeomonNXTPlayerState::ServerUseCAMTreat_Implementation(FGuid InstanceId)
{
    if (!NeomonNXTServerActivity::AllowGameplay(this)) return;
    if (Profile.AccountId.IsEmpty()) return;
    if (HasActiveBattle()) { NotifyProgression(TEXT("CAM NeoMeat"), TEXT("Finish the current battle before feeding your Neomon."), ENeomonAudioCue::Error); return; }
    FNeomonOwnedPartner* Partner = FindPartnerMutable(InstanceId);
    if (!Partner) { NotifyProgression(TEXT("CAM NeoMeat"), TEXT("Select a Neomon from your collection."), ENeomonAudioCue::Error); return; }
    if (Partner->CAM >= 100) { NotifyProgression(TEXT("CAM NeoMeat"), TEXT("Friendship is already at 100 CAM. No meat was used."), ENeomonAudioCue::Error); return; }
    if (!ConsumeInventory(TEXT("CAMTreat"))) { NotifyProgression(TEXT("CAM NeoMeat"), TEXT("Buy CAM NeoMeat from the shop first."), ENeomonAudioCue::Error); return; }
    const int32 Gain = NeomonNXTEvolution::FeedCAM(*Partner);
    NotifyProgression(TEXT("Friendship increased"), FString::Printf(TEXT("+%d CAM. Friendship: %d / 100."), Gain, Partner->CAM), ENeomonAudioCue::Item);
    MarkProfileChanged();
}

void ANeomonNXTPlayerState::ServerUseABIMeat_Implementation(FGuid InstanceId)
{
    if (!NeomonNXTServerActivity::AllowGameplay(this)) return;
    if (Profile.AccountId.IsEmpty()) return;
    if (HasActiveBattle()) { NotifyProgression(TEXT("ABI NeoMeat"), TEXT("Finish the current battle before feeding your Neomon."), ENeomonAudioCue::Error); return; }
    FNeomonOwnedPartner* Partner = FindPartnerMutable(InstanceId);
    if (!Partner) { NotifyProgression(TEXT("ABI NeoMeat"), TEXT("Select a Neomon from your collection."), ENeomonAudioCue::Error); return; }
    if (Partner->ABI >= NeomonNXTEvolutionCore::MaximumABI(GetDefault<UNeomonNXTSettings>()->MaxABI))
    { NotifyProgression(TEXT("ABI NeoMeat"), TEXT("This Neomon has reached the ABI limit. No meat was used."), ENeomonAudioCue::Error); return; }
    if (!ConsumeInventory(TEXT("ABIMeat"))) { NotifyProgression(TEXT("ABI NeoMeat"), TEXT("Buy ABI NeoMeat from the shop first."), ENeomonAudioCue::Error); return; }
    const int32 Gain = NeomonNXTEvolution::FeedABI(*Partner);
    NotifyProgression(TEXT("Permanent ABI increased"), FString::Printf(TEXT("+%d ABI. Total ABI: %d. Training capacity: %d points."), Gain, Partner->ABI, NeomonNXTEvolution::TrainingCapacity(*Partner)), ENeomonAudioCue::Item);
    MarkProfileChanged();
}

void ANeomonNXTPlayerState::ServerUseNeoMeat_Implementation(FGuid InstanceId, ENeomonTrainingStat Stat)
{
    if (!NeomonNXTServerActivity::AllowGameplay(this)) return;
    if (Profile.AccountId.IsEmpty()) return;
    if (HasActiveBattle()) { NotifyProgression(TEXT("Training NeoMeat"), TEXT("Finish the current battle before training your Neomon."), ENeomonAudioCue::Error); return; }
    FNeomonOwnedPartner* Partner = FindPartnerMutable(InstanceId);
    if (!Partner) { NotifyProgression(TEXT("Training NeoMeat"), TEXT("Select a Neomon from your collection."), ENeomonAudioCue::Error); return; }
    if (!NeomonNXTEvolution::CanTrain(*Partner, Stat))
    { NotifyProgression(TEXT("Training capacity reached"), TEXT("Raise permanent ABI by evolving, de-evolving or feeding ABI NeoMeat to unlock more training points. No meat was used."), ENeomonAudioCue::Error); return; }
    UNeomonNXTDataSubsystem* Data = GetGameInstance() ? GetGameInstance()->GetSubsystem<UNeomonNXTDataSubsystem>() : nullptr;
    FNeomonSpeciesDefinition Species;
    if (!Data || !Data->GetSpecies(Partner->SpeciesId, Species) || Species.bPlaceholder) return;
    if (!ConsumeInventory(TEXT("NeoMeat"))) { NotifyProgression(TEXT("Training NeoMeat"), TEXT("Buy Training NeoMeat from the shop first."), ENeomonAudioCue::Error); return; }
    const FNeomonStats Before = NeomonNXTAutoBattle::BuildUnit(*Partner, Data).Stats;
    if (!NeomonNXTEvolution::TryTrain(*Partner, Stat)) { AddInventory(TEXT("NeoMeat"), 1); return; }
    const FNeomonStats After = NeomonNXTAutoBattle::BuildUnit(*Partner, Data).Stats;
    Partner->CurrentHP = FMath::Min(After.MaxHP, Partner->CurrentHP + FMath::Max(0, After.MaxHP - Before.MaxHP));
    Partner->CurrentSP = FMath::Min(After.MaxSP, Partner->CurrentSP + FMath::Max(0, After.MaxSP - Before.MaxSP));
    NotifyProgression(TEXT("Training complete"), FString::Printf(TEXT("Permanent bonus increased. Training: %.1f / %d points."), NeomonNXTEvolution::TrainingUsed(*Partner), NeomonNXTEvolution::TrainingCapacity(*Partner)), ENeomonAudioCue::Item);
    MarkProfileChanged();
}

void ANeomonNXTPlayerState::TransformPartner(FGuid InstanceId, FName TargetSpeciesId, bool bDeEvolution)
{
    if (!HasAuthority() || Profile.AccountId.IsEmpty()) return;
    const FString Title = bDeEvolution ? TEXT("De-evolution") : TEXT("Evolution");
    if (HasActiveBattle()) { NotifyProgression(Title, TEXT("Finish the current battle before changing a Neomon's form."), ENeomonAudioCue::Error); return; }
    FNeomonOwnedPartner* Partner = FindPartnerMutable(InstanceId);
    UNeomonNXTDataSubsystem* Data = GetGameInstance() ? GetGameInstance()->GetSubsystem<UNeomonNXTDataSubsystem>() : nullptr;
    if (!Partner || !Data) { NotifyProgression(Title, TEXT("This Neomon is unavailable. Select it again from your collection."), ENeomonAudioCue::Error); return; }
    FString Message;
    const bool bTransformed = NeomonNXTEvolution::TryTransform(*Partner, TargetSpeciesId, bDeEvolution, Data, Message);
    if (bTransformed) MarkProfileChanged();
    NotifyProgression(Title, Message, bTransformed ? ENeomonAudioCue::Confirm : ENeomonAudioCue::Error);
}

void ANeomonNXTPlayerState::ServerEvolve_Implementation(FGuid InstanceId, FName TargetSpeciesId)
{
    if (!NeomonNXTServerActivity::AllowGameplay(this)) return;
    TransformPartner(InstanceId, TargetSpeciesId, false);
}

void ANeomonNXTPlayerState::ServerDeEvolve_Implementation(FGuid InstanceId, FName TargetSpeciesId)
{
    if (!NeomonNXTServerActivity::AllowGameplay(this)) return;
    TransformPartner(InstanceId, TargetSpeciesId, true);
}

bool ANeomonNXTPlayerState::RecoverDefeatedParty()
{
    if (!HasAuthority() || !Profile.Season.BattleCheckpointJson.IsEmpty() ||
        NeomonNXTCampaign::HasPendingBattle(Profile)) return false;
    TArray<FNeomonOwnedPartner*> Party;
    for (const FGuid& Id : Profile.Party)
        if (FNeomonOwnedPartner* Partner = FindPartnerMutable(Id)) Party.AddUnique(Partner);
    const UNeomonNXTDataSubsystem* Data = GetGameInstance() ? GetGameInstance()->GetSubsystem<UNeomonNXTDataSubsystem>() : nullptr;
    const bool bRecovered = NeomonNXTRecoveryCore::RestoreExhaustedParty(Party,
        [Data](const FNeomonOwnedPartner& Partner)
        {
            const FNeomonStats Stats = NeomonNXTAutoBattle::BuildUnit(Partner, Data).Stats;
            return NeomonNXTRecoveryCore::Vitals{Stats.MaxHP, Stats.MaxSP};
        });
    if (!bRecovered) return false;
    MarkProfileChanged();
    if (ANeomonNXTPlayerController* Controller = Cast<ANeomonNXTPlayerController>(GetOwner()))
        if (Controller->IsAccountAuthenticated())
            Controller->ClientShowMessage(TEXT("Party recovered"), TEXT("Your defeated party has been fully restored to full HP and SP."));
    if (!Profile.AccountId.IsEmpty())
        if (UNeomonNXTProfileSubsystem* Profiles = GetGameInstance() ? GetGameInstance()->GetSubsystem<UNeomonNXTProfileSubsystem>() : nullptr)
            if (!Profiles->SaveProfile(Profile)) UE_LOG(LogTemp, Warning, TEXT("Neomon NXT could not persist recovered party for %s; autosave will retry."), *GetPlayerName());
    return true;
}

void ANeomonNXTPlayerState::ApplyBattleTeamResult(const FNeomonBattleTeam& Team, bool bRestoreDefeatedParty)
{
    if (!HasAuthority()) return;
    // Victory, retreat and partial defeats retain their damage. Recovery is only
    // applied once every active AND reserve member of this battle party is down.
    const bool bRestore = bRestoreDefeatedParty && NeomonNXTRecoveryCore::IsTeamDefeated(Team);
    auto ApplyUnit = [this, bRestore](const FNeomonBattleUnit& Unit)
    {
        if (FNeomonOwnedPartner* Partner = FindPartnerMutable(Unit.InstanceId))
        {
            const NeomonNXTRecoveryCore::Vitals Vitals = NeomonNXTRecoveryCore::ResultVitals(Unit, bRestore);
            Partner->CurrentHP = Vitals.HP;
            Partner->CurrentSP = Vitals.SP;
            Partner->CombatBalanceVersion = NeomonNXTAutoBattle::CurrentBalanceVersion;
        }
    };
    for (const FNeomonBattleUnit& Unit : Team.Active) ApplyUnit(Unit);
    for (const FNeomonBattleUnit& Unit : Team.Bench) ApplyUnit(Unit);
    MarkProfileChanged();
}


bool ANeomonNXTPlayerState::ConsumeBattleItem(FName ItemId, int32 Amount)
{
    if (!HasAuthority() || Amount <= 0) return false;
    if (!ConsumeInventory(ItemId, Amount)) return false;
    MarkProfileChanged();
    return true;
}

FString ANeomonNXTPlayerState::AwardExperienceToParty(int64 ExperiencePerPartner)
{
    if (!HasAuthority() || ExperiencePerPartner <= 0) return FString();
    const int32 MaxLevel = GetDefault<UNeomonNXTSettings>()->MaxPartnerLevel;
    UNeomonNXTDataSubsystem* Data = GetGameInstance() ? GetGameInstance()->GetSubsystem<UNeomonNXTDataSubsystem>() : nullptr;
    TSet<FGuid> Awarded;
    FString Summary;
    for (const FGuid& Id : Profile.Party)
    {
        if (Awarded.Contains(Id)) continue;
        Awarded.Add(Id);
        FNeomonOwnedPartner* Partner = FindPartnerMutable(Id);
        if (!Partner || !Partner->IsValid()) continue;
        const auto Result = NeomonNXTProgressionCore::Apply(*Partner, ExperiencePerPartner, MaxLevel,
            [Data](const FNeomonOwnedPartner& Value) { return NeomonNXTAutoBattle::BuildUnit(Value, Data).Stats; });
        if (Result.GrantedExperience > 0 || Result.LevelsGained > 0)
        {
            const FString Name = NeomonNXTAutoBattle::BuildUnit(*Partner, Data).DisplayName;
            Summary += FString::Printf(TEXT(" %s +%lld XP%s"), *Name, static_cast<long long>(Result.GrantedExperience),
                Result.LevelsGained > 0 ? *FString::Printf(TEXT(" — LEVEL UP! Lv. %d → %d."), Result.PreviousLevel, Result.Level) : TEXT("."));
        }
    }
    MarkProfileChanged();
    if (!Summary.IsEmpty()) NeomonNXTServerActivity::Record(this, TEXT("Rewards"), TEXT("Party XP applied"), Summary + TEXT(" | settlement save follows"));
    return Summary;
}
