#include "NeomonNXTRankedSubsystem.h"
#include "NeomonNXTAIRivalSubsystem.h"
#include "NeomonNXTAtomicFile.h"
#include "NeomonNXTAutoBattle.h"
#include "NeomonNXTBattleActor.h"
#include "NeomonNXTPlayerController.h"
#include "NeomonNXTDataSubsystem.h"
#include "NeomonNXTGameState.h"
#include "NeomonNXTGameMode.h"
#include "NeomonNXTPlayerState.h"
#include "NeomonNXTProfileSubsystem.h"
#include "NeomonNXTRankedRules.h"
#include "NeomonNXTSettings.h"
#include "NeomonNXTServerConsoleSubsystem.h"
#include "Engine/GameInstance.h"
#include "Engine/World.h"
#include "JsonObjectConverter.h"
#include "Misc/FileHelper.h"
#include "Misc/Paths.h"
#include "HAL/FileManager.h"

DEFINE_LOG_CATEGORY_STATIC(LogNeomonRanked, Log, All);

namespace
{
    bool WriteRankedAtomically(const FString& Path, const FNeomonRankedSaveData& Data)
    {
        FString Json;
        if (!FJsonObjectConverter::UStructToJsonObjectString(Data, Json)) return false;
        IFileManager& Files = IFileManager::Get();
        if (!Files.MakeDirectory(*FPaths::GetPath(Path), true)) return false;
        const FString Temporary = Path + TEXT(".tmp");
        if (!FFileHelper::SaveStringToFile(Json, *Temporary, FFileHelper::EEncodingOptions::ForceUTF8WithoutBOM)) return false;
        // Same-directory rename: a failed temporary write never truncates the previous save.
        if (!NeomonNXTAtomicFile::ReplaceFromTemporary(Path, Temporary))
        {
            UE_LOG(LogNeomonRanked, Error, TEXT("Could not commit ranked data to %s; existing save retained."), *Path);
            return false;
        }
        return true;
    }

    bool LadderBefore(const FNeomonRankedLadderEntry& A, const FNeomonRankedLadderEntry& B)
    {
        if (A.Rating != B.Rating) return A.Rating > B.Rating;
        if (A.Wins != B.Wins) return A.Wins > B.Wins;
        if (A.Losses != B.Losses) return A.Losses < B.Losses;
        return A.AccountId < B.AccountId;
    }

    FString SeasonIdForStart(int64 Start, int32 Days)
    {
        return FString::Printf(TEXT("UTC-%s-D%d"), *FDateTime::FromUnixTimestamp(Start).ToString(TEXT("%Y-%m-%d")), Days);
    }

    TArray<FNeomonOwnedPartner> FullHealthCopy(const TArray<FNeomonOwnedPartner>& Team)
    {
        TArray<FNeomonOwnedPartner> Copy = Team;
        for (FNeomonOwnedPartner& Partner : Copy) { Partner.CurrentHP = MAX_int32; Partner.CurrentSP = MAX_int32; }
        return Copy;
    }
}

void UNeomonNXTRankedSubsystem::Initialize(FSubsystemCollectionBase& Collection)
{
    Super::Initialize(Collection);
    // GameInstance subsystems also exist on clients and menus. Load lazily on a real server world.
}

void UNeomonNXTRankedSubsystem::Deinitialize()
{
    if (bLoaded && !bLoadFailed && IsAuthoritativeWorld()) Save();
    Super::Deinitialize();
}

bool UNeomonNXTRankedSubsystem::IsAuthoritativeWorld() const
{
    return GetWorld() && GetWorld()->IsGameWorld() && GetWorld()->GetNetMode() != NM_Client && GetWorld()->GetAuthGameMode<ANeomonNXTGameMode>() != nullptr;
}

FString UNeomonNXTRankedSubsystem::SavePath() const
{
    return FPaths::Combine(FPaths::ProjectSavedDir(), TEXT("NeomonNXT"), TEXT("Ranked.json"));
}

FString UNeomonNXTRankedSubsystem::ArchivePath(const FString& SeasonId) const
{
    FString Safe = SeasonId;
    Safe.ReplaceInline(TEXT("/"), TEXT("_")); Safe.ReplaceInline(TEXT("\\"), TEXT("_")); Safe.ReplaceInline(TEXT(".."), TEXT("_"));
    return FPaths::Combine(FPaths::ProjectSavedDir(), TEXT("NeomonNXT"), TEXT("RankedArchive"), Safe + TEXT(".json"));
}

ENeomonRankedGrade UNeomonNXTRankedSubsystem::GetGradeForRating(int32 Rating)
{
    return static_cast<ENeomonRankedGrade>(NeomonNXTRankedRules::GradeIndex(Rating,
        NeomonNXTRankedRules::ValidThresholds(GetDefault<UNeomonNXTSettings>()->RankedGradeRatingThresholds)));
}

FString UNeomonNXTRankedSubsystem::GetGradeLabel(ENeomonRankedGrade Grade)
{
    static const TCHAR* Labels[] = {TEXT("E"), TEXT("D"), TEXT("C"), TEXT("B"), TEXT("A"), TEXT("S"), TEXT("S+"), TEXT("S++")};
    return Labels[FMath::Clamp(static_cast<int32>(Grade), 0, 7)];
}

bool UNeomonNXTRankedSubsystem::Load()
{
    if (!IsAuthoritativeWorld() || bLoadFailed) return false;
    if (bLoaded) return true;
    const int64 Now = FDateTime::UtcNow().ToUnixTimestamp();
    const int32 Days = FMath::Clamp(GetDefault<UNeomonNXTSettings>()->RankedSeasonDays, 1, 30);
    if (!IFileManager::Get().FileExists(*SavePath()))
    {
        RankedData = FNeomonRankedSaveData();
        RankedData.SeasonStartsUnix = NeomonNXTRankedRules::SeasonStart(Now, Days);
        RankedData.SeasonEndsUnix = RankedData.SeasonStartsUnix + static_cast<int64>(Days) * 86400;
        RankedData.SeasonId = SeasonIdForStart(RankedData.SeasonStartsUnix, Days);
        bLoaded = true;
        if (Save()) return true;
        bLoaded = false;
        return false;
    }
    FString Json;
    FNeomonRankedSaveData Loaded;
    if (!FFileHelper::LoadFileToString(Json, *SavePath()) ||
        !FJsonObjectConverter::JsonObjectStringToUStruct(Json, &Loaded, 0, 0) || Loaded.SeasonId.IsEmpty())
    {
        bLoadFailed = true;
        UE_LOG(LogNeomonRanked, Error, TEXT("Ranked.json could not be read. Ranked is unavailable; the original file has NOT been overwritten."));
        return false;
    }
    TSet<FString> AccountIds;
    for (FNeomonRankedLadderEntry& Entry : Loaded.Entries)
    {
        if (Entry.AccountId.IsEmpty() || AccountIds.Contains(Entry.AccountId))
        {
            bLoadFailed = true;
            UE_LOG(LogNeomonRanked, Error, TEXT("Ranked save has an empty/duplicate account ID. Original file preserved."));
            return false;
        }
        AccountIds.Add(Entry.AccountId);
        Entry.Rating = FMath::Clamp(Entry.Rating, 0, 1000000);
        Entry.RivalRatingOffset = FMath::Clamp(Entry.RivalRatingOffset, -150, 150);
        Entry.Wins = FMath::Max(0, Entry.Wins); Entry.Losses = FMath::Max(0, Entry.Losses); Entry.Draws = FMath::Max(0, Entry.Draws);
    }
    // Upgrade the old Monday-based save without resetting anyone's wins from a stale profile.
    if (Loaded.SeasonEndsUnix <= 0)
    {
        FDateTime LegacyStart;
        if (Loaded.SeasonId.StartsWith(TEXT("UTC-")) &&
            FDateTime::ParseIso8601(*(Loaded.SeasonId.Mid(4, 10) + TEXT("T00:00:00Z")), LegacyStart))
            Loaded.SeasonStartsUnix = LegacyStart.ToUnixTimestamp();
        else Loaded.SeasonStartsUnix = NeomonNXTRankedRules::SeasonStart(Now, Days);
        Loaded.SeasonEndsUnix = Loaded.SeasonStartsUnix + static_cast<int64>(Days) * 86400;
    }
    for (const TPair<FString, int32>& Legacy : Loaded.PendingRubyRewards)
    {
        if (Legacy.Value <= 0 || Legacy.Key.StartsWith(TEXT("AI:"))) continue;
        FNeomonRankedReward Reward;
        Reward.AccountId = Legacy.Key; Reward.SeasonId = Loaded.SeasonId;
        Reward.RewardId = TEXT("legacy:") + Loaded.SeasonId + TEXT(":") + Legacy.Key;
        Reward.NeoRubies = Legacy.Value;
        if (!Loaded.PendingRewards.ContainsByPredicate([&](const FNeomonRankedReward& R) { return R.RewardId == Reward.RewardId; }))
            Loaded.PendingRewards.Add(Reward);
    }
    Loaded.PendingRubyRewards.Reset();
    Loaded.SchemaVersion = 2;
    RankedData = MoveTemp(Loaded);
    bLoaded = true;
    return true;
}

bool UNeomonNXTRankedSubsystem::Save(bool bExplicitAdminSave)
{
    if (!bLoaded || bLoadFailed || !IsAuthoritativeWorld()) return false;
    if (!bExplicitAdminSave && !GetDefault<UNeomonNXTSettings>()->bEnableGlobalAutosaves)
    { bDirty = true; return true; }
    for (const auto& Archive : DeferredArchives)
        if (!WriteRankedAtomically(ArchivePath(Archive.Key), Archive.Value)) return false;
    // Rival parties are already durable in AIRivals.json; rebuild their live snapshots after load.
    // Excluding them keeps high-frequency human result commits small even with 1,000 AI rivals.
    FNeomonRankedSaveData Persisted = RankedData;
    for (FNeomonRankedLadderEntry& Entry : Persisted.Entries)
        if (Entry.bAIRival) { Entry.DefenderTeam.Reset(); Entry.LastBattleLog.Reset(); Entry.LastOpponentTeam.Reset(); }
    if (!WriteRankedAtomically(SavePath(), Persisted)) return false;
    LastSavedUnix = FDateTime::UtcNow().ToUnixTimestamp();
    bDirty = false;
    DeferredArchives.Reset();
    return true;
}

bool UNeomonNXTRankedSubsystem::SaveForHostConsole()
{
    UGameInstance* Instance = GetGameInstance();
    UNeomonNXTServerConsoleSubsystem* Console = Instance ? Instance->GetSubsystem<UNeomonNXTServerConsoleSubsystem>() : nullptr;
    if (!Console || !Console->CanAccess(Instance->GetFirstLocalPlayerController())) return false;
    if (!Load()) return false;
    return Save(true);
}

int32 UNeomonNXTRankedSubsystem::CalculateRubyReward(const FNeomonRankedLadderEntry& Entry, int32 Placement) const
{
    const UNeomonNXTSettings* Settings = GetDefault<UNeomonNXTSettings>();
    if (Entry.bAIRival || static_cast<int64>(Entry.Wins) + Entry.Losses + Entry.Draws < FMath::Max(1, Settings->RankedMinimumRewardMatches)) return 0;
    const int32 Grade = static_cast<int32>(GetGradeForRating(Entry.Rating));
    int32 Reward = Settings->RankedGradeNeoRubies.IsValidIndex(Grade) ? FMath::Clamp(Settings->RankedGradeNeoRubies[Grade], 0, 1000000) : 0;
    const int32 Bracket = Placement == 1 ? 0 : Placement <= 3 ? 1 : Placement <= 10 ? 2 : Placement <= 25 ? 3 : Placement <= 100 ? 4 : INDEX_NONE;
    if (Settings->RankedPlacementNeoRubies.IsValidIndex(Bracket)) Reward += FMath::Clamp(Settings->RankedPlacementNeoRubies[Bracket], 0, 1000000);
    return Reward;
}

void UNeomonNXTRankedSubsystem::AwardSeasonRewards()
{
    TArray<FNeomonRankedLadderEntry> Humans;
    const int32 Minimum = FMath::Max(1, GetDefault<UNeomonNXTSettings>()->RankedMinimumRewardMatches);
    for (const FNeomonRankedLadderEntry& Entry : RankedData.Entries)
        if (!Entry.bAIRival && static_cast<int64>(Entry.Wins) + Entry.Losses + Entry.Draws >= Minimum) Humans.Add(Entry);
    Humans.Sort(LadderBefore);
    for (int32 I = 0; I < Humans.Num(); ++I)
    {
        const int32 Amount = CalculateRubyReward(Humans[I], I + 1);
        if (Amount <= 0) continue;
        FNeomonRankedReward Reward;
        Reward.AccountId = Humans[I].AccountId; Reward.SeasonId = RankedData.SeasonId; Reward.Placement = I + 1;
        Reward.RewardId = RankedData.SeasonId + TEXT(":") + Reward.AccountId;
        Reward.NeoRubies = Amount;
        if (!RankedData.PendingRewards.ContainsByPredicate([&](const FNeomonRankedReward& R) { return R.RewardId == Reward.RewardId; }))
            RankedData.PendingRewards.Add(Reward);
    }
}

bool UNeomonNXTRankedSubsystem::RollSeasonIfNeeded()
{
    if (!IsAuthoritativeWorld() || (!bLoaded && !Load()) || bLoadFailed) return false;
    const int64 Now = FDateTime::UtcNow().ToUnixTimestamp();
    if (Now < RankedData.SeasonEndsUnix) return true;
    const FNeomonRankedSaveData Before = RankedData;
    AwardSeasonRewards();
    // Archive before mutation. Retrying after a crash uses identical season-scoped reward IDs.
    if (!GetDefault<UNeomonNXTSettings>()->bEnableGlobalAutosaves)
        DeferredArchives.Add(RankedData.SeasonId, RankedData);
    else if (!WriteRankedAtomically(ArchivePath(RankedData.SeasonId), RankedData))
    {
        RankedData = Before;
        return false;
    }
    const UNeomonNXTSettings* Settings = GetDefault<UNeomonNXTSettings>();
    const int32 Floor = NeomonNXTRankedRules::ValidThresholds(Settings->RankedGradeRatingThresholds)[0];
    for (FNeomonRankedLadderEntry& Entry : RankedData.Entries)
    {
        Entry.Wins = 0; Entry.Losses = 0; Entry.Draws = 0;
        if (!Entry.bAIRival) Entry.Rating = Floor + FMath::RoundToInt(FMath::Max(0, Entry.Rating - Floor) * FMath::Clamp(Settings->RankedSeasonRatingRetention, 0.0f, 1.0f));
    }
    const int32 Days = FMath::Clamp(Settings->RankedSeasonDays, 1, 30);
    // No rewards for skipped empty seasons while the server was offline.
    RankedData.SeasonStartsUnix = NeomonNXTRankedRules::SeasonStart(Now, Days);
    RankedData.SeasonEndsUnix = RankedData.SeasonStartsUnix + static_cast<int64>(Days) * 86400;
    RankedData.SeasonId = SeasonIdForStart(RankedData.SeasonStartsUnix, Days);
    if (!Save()) { RankedData = Before; return false; }
    return true;
}

FNeomonRankedLadderEntry* UNeomonNXTRankedSubsystem::FindEntry(const FString& AccountId)
{
    return RankedData.Entries.FindByPredicate([&](const FNeomonRankedLadderEntry& E) { return E.AccountId == AccountId; });
}

FNeomonRankedLadderEntry& UNeomonNXTRankedSubsystem::FindOrAddEntry(ANeomonNXTPlayerState* PlayerState)
{
    if (FNeomonRankedLadderEntry* Existing = FindEntry(PlayerState->Profile.AccountId))
    {
        Existing->Username = PlayerState->Profile.Username;
        Existing->CareerWins = FMath::Max(Existing->CareerWins, PlayerState->Profile.Ranked.CareerWins);
        Existing->CareerLosses = FMath::Max(Existing->CareerLosses, PlayerState->Profile.Ranked.CareerLosses);
        Existing->CareerDraws = FMath::Max(Existing->CareerDraws, PlayerState->Profile.Ranked.CareerDraws);
        // The ledger is authoritative. Never import stale weekly wins/rating from the profile.
        return *Existing;
    }
    FNeomonRankedLadderEntry Entry;
    Entry.AccountId = PlayerState->Profile.AccountId;
    Entry.Username = PlayerState->Profile.Username;
    Entry.Rating = NeomonNXTRankedRules::ValidThresholds(GetDefault<UNeomonNXTSettings>()->RankedGradeRatingThresholds)[0];
    Entry.CareerWins = FMath::Max(0, PlayerState->Profile.Ranked.CareerWins);
    Entry.CareerLosses = FMath::Max(0, PlayerState->Profile.Ranked.CareerLosses);
    Entry.CareerDraws = FMath::Max(0, PlayerState->Profile.Ranked.CareerDraws);
    RefreshEnergy(Entry, FDateTime::UtcNow().ToUnixTimestamp());
    return RankedData.Entries.Add_GetRef(Entry);
}

int32 UNeomonNXTRankedSubsystem::TeamPower(const TArray<FNeomonOwnedPartner>& Team) const
{
    const UNeomonNXTDataSubsystem* Data = GetGameInstance()->GetSubsystem<UNeomonNXTDataSubsystem>();
    int64 Total = 0;
    for (const FNeomonOwnedPartner& Partner : Team)
    {
        const FNeomonBattleUnit Unit = NeomonNXTAutoBattle::BuildUnit(Partner, Data);
        Total += static_cast<int64>(Unit.Stats.MaxHP) + Unit.Stats.MaxSP +
            6LL * (static_cast<int64>(Unit.Stats.Attack) + Unit.Stats.Defense + Unit.Stats.Spirit + Unit.Stats.Speed);
    }
    return static_cast<int32>(FMath::Clamp<int64>(Total, 1, MAX_int32));
}

void UNeomonNXTRankedSubsystem::RefreshEnergy(FNeomonRankedLadderEntry& Entry, int64 Now) const
{
    const UNeomonNXTSettings* Settings = GetDefault<UNeomonNXTSettings>();
    const int32 Maximum = FMath::Clamp(Settings->RankedMaxEnergy, 1, 999);
    if (!Entry.bEnergyInitialized)
    {
        Entry.bEnergyInitialized = true; Entry.Energy = Maximum; Entry.EnergyUpdatedUnix = Now;
    }
    NeomonNXTRankedRules::Recharge(Entry.Energy, Entry.EnergyUpdatedUnix, Now, Maximum, Settings->RankedEnergyRechargeSeconds);
}

void UNeomonNXTRankedSubsystem::SyncProfile(ANeomonNXTPlayerState* PlayerState, FNeomonRankedLadderEntry& Entry) const
{
    RefreshEnergy(Entry, FDateTime::UtcNow().ToUnixTimestamp());
    const UNeomonNXTSettings* Settings = GetDefault<UNeomonNXTSettings>();
    FNeomonRankedCareer& Career = PlayerState->Profile.Ranked;
    Career.Rating = Entry.Rating; Career.Grade = GetGradeForRating(Entry.Rating);
    Career.WeeklyWins = Entry.Wins; Career.WeeklyLosses = Entry.Losses; Career.WeeklyDraws = Entry.Draws;
    Career.CareerWins = Entry.CareerWins; Career.CareerLosses = Entry.CareerLosses; Career.CareerDraws = Entry.CareerDraws;
    Career.WeeklySeasonId = RankedData.SeasonId; Career.SeasonEndsUnix = RankedData.SeasonEndsUnix;
    Career.ServerUnix = FDateTime::UtcNow().ToUnixTimestamp();
    Career.HumanPlacement = 0;
    const int32 RequiredMatches = FMath::Max(1, Settings->RankedMinimumRewardMatches);
    if (static_cast<int64>(Entry.Wins) + Entry.Losses + Entry.Draws >= RequiredMatches)
    {
        Career.HumanPlacement = 1;
        for (const FNeomonRankedLadderEntry& Other : RankedData.Entries)
            if (!Other.bAIRival && Other.AccountId != Entry.AccountId &&
                static_cast<int64>(Other.Wins) + Other.Losses + Other.Draws >= RequiredMatches && LadderBefore(Other, Entry)) ++Career.HumanPlacement;
    }
    Career.Energy = Entry.Energy; Career.EnergyCap = FMath::Clamp(Settings->RankedMaxEnergy, 1, 999);
    Career.EnergyRechargeSeconds = FMath::Clamp(Settings->RankedEnergyRechargeSeconds, 1, 86400);
    Career.EnergyUpdatedUnix = Entry.EnergyUpdatedUnix;
    Career.NextEnergyUnix = Entry.Energy < Career.EnergyCap ? Entry.EnergyUpdatedUnix + Career.EnergyRechargeSeconds : 0;
    Career.GradeThresholds = NeomonNXTRankedRules::ValidThresholds(Settings->RankedGradeRatingThresholds);
    Career.RewardGradeNeoRubies.SetNum(8);
    for (int32 I = 0; I < 8; ++I) Career.RewardGradeNeoRubies[I] = Settings->RankedGradeNeoRubies.IsValidIndex(I) ? FMath::Clamp(Settings->RankedGradeNeoRubies[I], 0, 1000000) : 0;
    Career.RewardPlacementNeoRubies.SetNum(5);
    for (int32 I = 0; I < 5; ++I) Career.RewardPlacementNeoRubies[I] = Settings->RankedPlacementNeoRubies.IsValidIndex(I) ? FMath::Clamp(Settings->RankedPlacementNeoRubies[I], 0, 1000000) : 0;
    Career.MinimumRewardMatches = FMath::Max(1, Settings->RankedMinimumRewardMatches);
    Career.LastOpponent = Entry.LastOpponent; Career.LastResult = Entry.LastResult;
    Career.LastRatingDelta = Entry.LastRatingDelta; Career.LastBattleTurns = Entry.LastBattleTurns;
    Career.LastBattleUnix = Entry.LastBattleUnix; Career.LastBattleLog = Entry.LastBattleLog;
    Career.LastOpponentTeam = Entry.LastOpponentTeam;
    Career.DefenderTeam = Entry.DefenderTeam;
    Career.DefenderLineup.Reset();
    for (const FNeomonOwnedPartner& Partner : Entry.DefenderTeam) Career.DefenderLineup.Add(Partner.InstanceId);
    const TWeakObjectPtr<ANeomonNXTBattleActor>* Presentation=ActivePresentations.Find(Entry.AccountId);
    const FNeomonRankedCareer* Before=VisibleCareersBeforePresentation.Find(Entry.AccountId);
    if (Presentation && Presentation->IsValid() && !Presentation->Get()->State.bFinished && Before)
    {
        Career.Rating=Before->Rating; Career.Grade=Before->Grade;
        Career.WeeklyWins=Before->WeeklyWins; Career.WeeklyLosses=Before->WeeklyLosses; Career.WeeklyDraws=Before->WeeklyDraws;
        Career.CareerWins=Before->CareerWins; Career.CareerLosses=Before->CareerLosses; Career.CareerDraws=Before->CareerDraws;
        Career.HumanPlacement=Before->HumanPlacement;
        Career.LastOpponent=Before->LastOpponent; Career.LastResult=Before->LastResult;
        Career.LastRatingDelta=Before->LastRatingDelta; Career.LastBattleTurns=Before->LastBattleTurns;
        Career.LastBattleUnix=Before->LastBattleUnix; Career.LastBattleLog=Before->LastBattleLog;
        Career.LastOpponentTeam=Before->LastOpponentTeam;
    }
    PlayerState->MarkProfileChanged();
}

void UNeomonNXTRankedSubsystem::RefreshRivalEntries(bool bForce)
{
    const UNeomonNXTSettings* Settings = GetDefault<UNeomonNXTSettings>();
    if (!Settings->bRankedAllowAIRivals)
    {
        RankedData.Entries.RemoveAll([](const FNeomonRankedLadderEntry& E) { return E.bAIRival; });
        return;
    }
    const int64 Now = FDateTime::UtcNow().ToUnixTimestamp();
    if (!bForce && LastRivalRefreshUnix > 0 && Now - LastRivalRefreshUnix < 30) return;
    UNeomonNXTAIRivalSubsystem* Rivals = GetWorld()->GetSubsystem<UNeomonNXTAIRivalSubsystem>();
    if (!Rivals) return;
    TArray<FNeomonAIRivalRecord> Records = Rivals->GetRivalBattleSnapshots();
    if (Records.Num() == 0) return;
    LastRivalRefreshUnix = Now;
    bDirty = true;
    const int32 PartyLimit = FMath::Clamp(Settings->MaxPartySize, 1, 12);
    TSet<FString> ActiveIds;
    for (const FNeomonAIRivalRecord& Rival : Records)
    {
        if (Rival.Partners.Num() == 0 || Rival.RivalId.IsEmpty()) continue;
        const FString Id = TEXT("AI:") + Rival.RivalId;
        ActiveIds.Add(Id);
        FNeomonRankedLadderEntry* Entry = FindEntry(Id);
        if (!Entry)
        {
            FNeomonRankedLadderEntry NewEntry;
            NewEntry.AccountId = Id; NewEntry.bAIRival = true; NewEntry.RivalId = Rival.RivalId;
            RankedData.Entries.Add(NewEntry); Entry = &RankedData.Entries.Last();
        }
        Entry->Username = Rival.DisplayName;
        Entry->DefenderTeam = Rival.Partners;
        if (Entry->DefenderTeam.Num() > PartyLimit) Entry->DefenderTeam.SetNum(PartyLimit);
        Entry->TeamPower = TeamPower(Entry->DefenderTeam);
        RefreshEnergy(*Entry, Now);
    }
    RankedData.Entries.RemoveAll([&](const FNeomonRankedLadderEntry& E) { return E.bAIRival && !ActiveIds.Contains(E.AccountId); });
    TArray<FNeomonRankedLadderEntry*> ByStrength;
    for (FNeomonRankedLadderEntry& Entry : RankedData.Entries) if (Entry.bAIRival) ByStrength.Add(&Entry);
    ByStrength.Sort([](const FNeomonRankedLadderEntry& A, const FNeomonRankedLadderEntry& B)
    {
        if (A.TeamPower != B.TeamPower) return A.TeamPower < B.TeamPower;
        return A.AccountId < B.AccountId;
    });
    const TArray<int32> Thresholds = NeomonNXTRankedRules::ValidThresholds(Settings->RankedGradeRatingThresholds);
    for (int32 I = 0; I < ByStrength.Num(); ++I)
    {
        // Difficulty follows the actual persistent roster: strongest rivals occupy S++.
        const double BandPosition = ByStrength.Num() > 1 ? 7.999 * I / (ByStrength.Num() - 1) : 0.0;
        const int32 Grade = FMath::Clamp(FMath::FloorToInt(BandPosition), 0, 7);
        const int32 Width = Grade < 7 ? Thresholds[Grade + 1] - Thresholds[Grade] : 250;
        const int32 Anchor = Thresholds[Grade] + FMath::FloorToInt((BandPosition - Grade) * Width);
        ByStrength[I]->Rating = FMath::Clamp(Anchor + ByStrength[I]->RivalRatingOffset, Thresholds[Grade], Thresholds[Grade] + Width - 1);
    }
}

bool UNeomonNXTRankedSubsystem::SaveDefenderLineup(ANeomonNXTPlayerState* PlayerState, FString& OutMessage)
{
    if (!PlayerState || !PlayerState->HasAuthority() || PlayerState->Profile.AccountId.IsEmpty() || !RollSeasonIfNeeded())
    { OutMessage = TEXT("Ranked service is unavailable. Please try again after the host checks its saved data."); return false; }
    TArray<FNeomonOwnedPartner> Team;
    const int32 Limit = FMath::Clamp(GetDefault<UNeomonNXTSettings>()->MaxPartySize, 1, 12);
    for (const FGuid& Id : PlayerState->Profile.Party)
    {
        FNeomonOwnedPartner Partner;
        if (PlayerState->GetPartner(Id, Partner) && !Team.ContainsByPredicate([&](const FNeomonOwnedPartner& P) { return P.InstanceId == Id; })) Team.Add(Partner);
        if (Team.Num() >= Limit) break;
    }
    if (Team.Num() == 0) { OutMessage = TEXT("Put at least one Neomon in your party before saving a defense team."); return false; }
    const FNeomonRankedSaveData Before = RankedData;
    FNeomonRankedLadderEntry& Entry = FindOrAddEntry(PlayerState);
    Entry.DefenderTeam = Team; Entry.TeamPower = TeamPower(Team);
    if (!Save()) { RankedData = Before; OutMessage = TEXT("Defense could not be saved. Your previous lineup is unchanged."); return false; }
    SyncProfile(PlayerState, Entry);
    OutMessage = FString::Printf(TEXT("Defense saved: %d Neomon. Challengers fight this full-health snapshot while you are away."), Team.Num());
    return true;
}

bool UNeomonNXTRankedSubsystem::RunQuickMatch(ANeomonNXTPlayerState* Challenger, FString& OutMessage)
{
    ANeomonNXTBattleActor* Battle=nullptr;
    if (!StartRankedMatch(Challenger,Battle,OutMessage)) return false;
    if (ANeomonNXTPlayerController* PC=Cast<ANeomonNXTPlayerController>(Challenger->GetOwner())) PC->SetCurrentBattleServer(Battle);
    return true;
}

bool UNeomonNXTRankedSubsystem::StartRankedMatch(ANeomonNXTPlayerState* Challenger, ANeomonNXTBattleActor*& OutBattle, FString& OutMessage)
{
    OutBattle=nullptr;
    if (!Challenger || !Challenger->HasAuthority() || Challenger->Profile.AccountId.IsEmpty() || !RollSeasonIfNeeded())
    { OutMessage = TEXT("Ranked service is unavailable. Please try again after the host checks its saved data."); return false; }
    ANeomonNXTPlayerController* PC=Cast<ANeomonNXTPlayerController>(Challenger->GetOwner());
    if (!PC || PC->GetPlayerState<ANeomonNXTPlayerState>()!=Challenger)
    { OutMessage=TEXT("A connected tamer is required to enter ranked battles."); return false; }
    if (PC->IsFrontlineBusy())
    { OutMessage=TEXT("Return from your Frontline match before entering Ranked."); return false; }
    const FString AccountId=Challenger->Profile.AccountId;
    if (const TWeakObjectPtr<ANeomonNXTBattleActor>* Existing=ActivePresentations.Find(AccountId))
    {
        if (ANeomonNXTBattleActor* Battle=Existing->Get(); Battle && !Battle->State.bFinished)
        {
            Battle->RebindRankedPlayer(Challenger);
            OutBattle=Battle;
            OutMessage=TEXT("Resuming your current ranked battle.");
            return true; // Idempotent re-entry never spends energy twice.
        }
    }
    if (PC->CurrentBattle)
    { OutMessage=TEXT("Return from your current battle before entering the arena."); return false; }
    ActivePresentations.Remove(AccountId);
    VisibleCareersBeforePresentation.Remove(AccountId);
    RefreshRivalEntries();
    TArray<FNeomonOwnedPartner> Attackers;
    const int32 Limit = FMath::Clamp(GetDefault<UNeomonNXTSettings>()->MaxPartySize, 1, 12);
    for (const FGuid& Id : Challenger->Profile.Party)
    {
        FNeomonOwnedPartner Partner;
        if (Challenger->GetPartner(Id, Partner) && !Attackers.ContainsByPredicate([&](const FNeomonOwnedPartner& P) { return P.InstanceId == Id; })) Attackers.Add(Partner);
        if (Attackers.Num() >= Limit) break;
    }
    if (Attackers.Num() == 0) { OutMessage = TEXT("Your current party is empty. Add a Neomon before entering the arena."); return false; }
    FNeomonRankedLadderEntry& BeforeEntry=FindOrAddEntry(Challenger);
    SyncProfile(Challenger,BeforeEntry);
    const FNeomonRankedCareer VisibleCareer=Challenger->Profile.Ranked;
    FActorSpawnParameters SpawnParameters;
    SpawnParameters.Owner=PC;
    ANeomonNXTBattleActor* Battle=GetWorld()->SpawnActor<ANeomonNXTBattleActor>(FVector::ZeroVector,FRotator::ZeroRotator,SpawnParameters);
    if (!Battle) { OutMessage=TEXT("The arena could not create its battle. No energy was spent."); return false; }
    if (!ResolveMatch(AccountId,Attackers,OutMessage,Challenger,Battle))
    {
        Battle->Destroy();
        if (FNeomonRankedLadderEntry* Entry=FindEntry(AccountId)) SyncProfile(Challenger,*Entry);
        return false;
    }
    const FString ResultSummary=OutMessage;
    ActivePresentations.Add(AccountId,Battle);
    VisibleCareersBeforePresentation.Add(AccountId,VisibleCareer);
    OutBattle=Battle;
    if (FNeomonRankedLadderEntry* Entry=FindEntry(AccountId)) SyncProfile(Challenger,*Entry);
    Battle->StartRankedPlayback(ResultSummary);
    OutMessage=TEXT("Opponent found. Entering the automatic ranked battle.");
    return true;
}

bool UNeomonNXTRankedSubsystem::RunRivalQuickMatch(const FString& RivalId)
{
    if (!GetDefault<UNeomonNXTSettings>()->bRankedAllowAIRivals || !RollSeasonIfNeeded()) return false;
    RefreshRivalEntries();
    const FString Id = TEXT("AI:") + RivalId;
    FNeomonRankedLadderEntry* Entry = FindEntry(Id);
    if (!Entry || !Entry->bAIRival) return false;
    UNeomonNXTAIRivalSubsystem* Rivals = GetWorld()->GetSubsystem<UNeomonNXTAIRivalSubsystem>();
    FNeomonAIRivalRecord Current;
    if (!Rivals || !Rivals->GetRival(RivalId, Current) || Current.Partners.Num() == 0) return false;
    FString Ignored;
    return ResolveMatch(Id, Current.Partners, Ignored);
}

bool UNeomonNXTRankedSubsystem::ResolveMatch(const FString& AccountId, const TArray<FNeomonOwnedPartner>& AttackingTeam, FString& OutMessage,
    ANeomonNXTPlayerState* Challenger, ANeomonNXTBattleActor* Playback)
{
    const UNeomonNXTSettings* Settings = GetDefault<UNeomonNXTSettings>();
    FNeomonRankedLadderEntry* Self = FindEntry(AccountId);
    if (!Self) return false;
    const int64 Now = FDateTime::UtcNow().ToUnixTimestamp();
    RefreshEnergy(*Self, Now);
    if (Self->Energy <= 0)
    {
        const int64 Wait = FMath::Max<int64>(1, Self->EnergyUpdatedUnix + FMath::Clamp(Settings->RankedEnergyRechargeSeconds, 1, 86400) - Now);
        OutMessage = FString::Printf(TEXT("No arena energy. Your next energy recharges in %lld seconds."), Wait); return false;
    }
    // Reliable-RPC floods cannot resolve multiple matches on the same server frame.
    if (Self->LastBattleUnix > 0 && Now - Self->LastBattleUnix < 2)
    { OutMessage = TEXT("The arena is preparing your next opponent. Try again in a moment."); return false; }
    const int32 SelfGrade = static_cast<int32>(GetGradeForRating(Self->Rating));
    TArray<FNeomonRankedLadderEntry*> Candidates;
    for (FNeomonRankedLadderEntry& Entry : RankedData.Entries)
    {
        if (Entry.AccountId == AccountId || Entry.DefenderTeam.IsEmpty()) continue;
        if (Entry.bAIRival && !Settings->bRankedAllowAIRivals) continue;
        Candidates.Add(&Entry);
    }
    Candidates.Sort([&](const FNeomonRankedLadderEntry& A, const FNeomonRankedLadderEntry& B)
    {
        const int32 GradeA = FMath::Abs(static_cast<int32>(GetGradeForRating(A.Rating)) - SelfGrade);
        const int32 GradeB = FMath::Abs(static_cast<int32>(GetGradeForRating(B.Rating)) - SelfGrade);
        if (GradeA != GradeB) return GradeA < GradeB;
        const int32 DistanceA = FMath::Abs(A.Rating - Self->Rating), DistanceB = FMath::Abs(B.Rating - Self->Rating);
        if (DistanceA != DistanceB) return DistanceA < DistanceB;
        return A.AccountId < B.AccountId;
    });
    if (Candidates.Num() == 0)
    { OutMessage = TEXT("No opponents are ready yet. The host needs active rival tamers or another player's saved defense team."); return false; }
    const int32 BestGradeDistance = FMath::Abs(static_cast<int32>(GetGradeForRating(Candidates[0]->Rating)) - SelfGrade);
    int32 Pool = 0;
    while (Pool < FMath::Min(8, Candidates.Num()) &&
        FMath::Abs(static_cast<int32>(GetGradeForRating(Candidates[Pool]->Rating)) - SelfGrade) == BestGradeDistance) ++Pool;
    FRandomStream Random(static_cast<int32>(GetTypeHash(FGuid::NewGuid())));
    FNeomonRankedLadderEntry* Opponent = Candidates[Random.RandRange(0, Pool - 1)];
    // Refresh selected bot from its actual live persistent party immediately before combat.
    UNeomonNXTAIRivalSubsystem* Rivals = GetWorld()->GetSubsystem<UNeomonNXTAIRivalSubsystem>();
    TArray<FNeomonOwnedPartner> Defenders = Opponent->DefenderTeam;
    if (Opponent->bAIRival)
    {
        FNeomonAIRivalRecord Current;
        if (!Rivals || !Rivals->GetRival(Opponent->RivalId, Current) || Current.Partners.Num() == 0)
        { OutMessage = TEXT("That rival is moving between activities. Please search again."); return false; }
        Defenders = Current.Partners;
    }
    const int32 PartyLimit = FMath::Clamp(Settings->MaxPartySize, 1, 12);
    if (Defenders.Num() > PartyLimit) Defenders.SetNum(PartyLimit);
    TArray<FNeomonOwnedPartner> Attackers = AttackingTeam;
    if (Attackers.Num() > PartyLimit) Attackers.SetNum(PartyLimit);
    const UNeomonNXTDataSubsystem* Data = GetGameInstance()->GetSubsystem<UNeomonNXTDataSubsystem>();
    if (!Data || Attackers.IsEmpty()) { OutMessage = TEXT("Arena combat data is not ready."); return false; }
    const auto Result = NeomonNXTAutoBattle::Resolve(FullHealthCopy(Attackers), FullHealthCopy(Defenders), Data,
        FMath::Clamp(Settings->ActiveBattleSize, 1, 6), Random.RandRange(1, MAX_int32), Playback!=nullptr);
    if (Playback && !Playback->InitializeRankedPlayback(Challenger,Result,Self->Username,Opponent->Username,RankedData.SeasonId))
    { OutMessage=TEXT("The arena could not prepare its battle. No energy was spent."); return false; }
    const FNeomonRankedLadderEntry Before = *Self;
    const int32 OldRating = Self->Rating;
    const float Score = Result.bDraw ? 0.5f : Result.bTeamAWon ? 1.0f : 0.0f;
    const int32 Delta = NeomonNXTRankedRules::RatingDelta(Self->Rating, Opponent->Rating, Score, Settings->RankedRatingKFactor);
    const int32 Floor = NeomonNXTRankedRules::ValidThresholds(Settings->RankedGradeRatingThresholds)[0];
    Self->Rating = FMath::Clamp(Self->Rating + Delta, Floor, 1000000);
    if (Self->bAIRival) Self->RivalRatingOffset = FMath::Clamp(Self->RivalRatingOffset + Delta, -150, 150);
    --Self->Energy;
    if (Result.bDraw) { ++Self->Draws; ++Self->CareerDraws; }
    else if (Result.bTeamAWon) { ++Self->Wins; ++Self->CareerWins; }
    else { ++Self->Losses; ++Self->CareerLosses; }
    Self->LastOpponent = Opponent->Username;
    Self->LastResult = Result.bDraw ? TEXT("DRAW") : Result.bTeamAWon ? TEXT("WIN") : TEXT("LOSS");
    Self->LastRatingDelta = Self->Rating - OldRating;
    Self->LastBattleTurns = Result.Turns; Self->LastBattleUnix = Now;
    Self->LastBattleLog = Self->bAIRival ? TArray<FString>() : Result.Log;
    // Keep replication bounded even if a custom combat resolver produces extremely long logs.
    if (Self->LastBattleLog.Num() > 160) Self->LastBattleLog.RemoveAt(0, Self->LastBattleLog.Num() - 160);
    Self->LastOpponentTeam = Self->bAIRival ? TArray<FNeomonOwnedPartner>() : Defenders;
    if (Self->DefenderTeam.IsEmpty()) Self->DefenderTeam = Attackers;
    Self->TeamPower = TeamPower(Self->DefenderTeam);
    const FString SelfRivalId = Self->bAIRival ? Self->RivalId : FString();
    const FString OpponentRivalId = Opponent->bAIRival ? Opponent->RivalId : FString();
    // Snapshot defenses never alter an offline human's rating or consume that human's energy.
    if (!Self->bAIRival && !Save())
    {
        *Self = Before;
        OutMessage = TEXT("The match could not be committed. No energy or rating was spent. Please retry.");
        return false;
    }
    // Autonomous bot matches are checkpointed at most once per minute, never a large disk write per bot action.
    // Human result/energy and payout commits remain synchronous; bot-only progress may lose up to 60s on a crash.
    if (Self->bAIRival) bDirty = true;
    if (Rivals)
    {
        if (!SelfRivalId.IsEmpty()) Rivals->RecordRankedResult(SelfRivalId, Result.bTeamAWon && !Result.bDraw, Result.bDraw);
        if (!OpponentRivalId.IsEmpty()) Rivals->RecordRankedResult(OpponentRivalId, !Result.bTeamAWon && !Result.bDraw, Result.bDraw);
    }
    OutMessage = FString::Printf(TEXT("%s vs %s | %d turns | Rating %+d → %d (%s) | Energy %d/%d"),
        *Self->LastResult, *Self->LastOpponent, Result.Turns, Self->LastRatingDelta, Self->Rating,
        *GetGradeLabel(GetGradeForRating(Self->Rating)), Self->Energy, FMath::Clamp(Settings->RankedMaxEnergy, 1, 999));
    return true;
}

void UNeomonNXTRankedSubsystem::ClaimPendingReward(ANeomonNXTPlayerState* PlayerState)
{
    if (!PlayerState || !PlayerState->HasAuthority() || PlayerState->Profile.AccountId.IsEmpty() || !RollSeasonIfNeeded()) return;
    UNeomonNXTProfileSubsystem* Profiles = GetGameInstance()->GetSubsystem<UNeomonNXTProfileSubsystem>();
    if (!Profiles) return;
    for (int32 I = RankedData.PendingRewards.Num() - 1; I >= 0; --I)
    {
        const FNeomonRankedReward Reward = RankedData.PendingRewards[I];
        if (Reward.AccountId != PlayerState->Profile.AccountId || Reward.NeoRubies <= 0 || Reward.RewardId.IsEmpty()) continue;
        if (!PlayerState->Profile.Ranked.ClaimedRewardIds.Contains(Reward.RewardId))
        {
            if (PlayerState->Profile.NeoRubies > MAX_int32 - Reward.NeoRubies)
            {
                UE_LOG(LogNeomonRanked, Warning, TEXT("Reward retained: account currency capacity reached."));
                continue;
            }
            const FNeomonPlayerProfile Before = PlayerState->Profile;
            PlayerState->Profile.NeoRubies += Reward.NeoRubies;
            PlayerState->Profile.Ranked.ClaimedRewardIds.Add(Reward.RewardId);
            // Currency and receipt are the SAME atomic profile commit. Never remove the queue first.
            if (!Profiles->SaveProfile(PlayerState->Profile))
            {
                PlayerState->Profile = Before;
                UE_LOG(LogNeomonRanked, Error, TEXT("Ranked reward remains queued because profile save failed."));
                continue;
            }
            PlayerState->MarkProfileChanged();
        }
        RankedData.PendingRewards.RemoveAt(I);
        if (!Save())
        {
            // The profile receipt already blocks a duplicate, so retrying removal is safe.
            RankedData.PendingRewards.Insert(Reward, I);
            return;
        }
    }
}

void UNeomonNXTRankedSubsystem::RefreshPlayerState(ANeomonNXTPlayerState* PlayerState)
{
    const ANeomonNXTPlayerController* FrontlineOwner = PlayerState ? Cast<ANeomonNXTPlayerController>(PlayerState->GetOwner()) : nullptr;
    if (FrontlineOwner && FrontlineOwner->IsFrontlineBusy()) return;
    if (!PlayerState || !PlayerState->HasAuthority() || PlayerState->Profile.AccountId.IsEmpty() || !RollSeasonIfNeeded()) return;
    // Reconnect to the still-running server battle. After a server restart there is
    // no transient actor, but its previously committed result/energy remain authoritative.
    if (const TWeakObjectPtr<ANeomonNXTBattleActor>* Existing=ActivePresentations.Find(PlayerState->Profile.AccountId))
    {
        ANeomonNXTBattleActor* Battle=Existing->Get();
        if (Battle && !Battle->State.bFinished)
        {
            Battle->RebindRankedPlayer(PlayerState);
            if (ANeomonNXTPlayerController* PC=Cast<ANeomonNXTPlayerController>(PlayerState->GetOwner()))
                if (!PC->CurrentBattle) PC->SetCurrentBattleServer(Battle);
        }
        else
        {
            ActivePresentations.Remove(PlayerState->Profile.AccountId);
            VisibleCareersBeforePresentation.Remove(PlayerState->Profile.AccountId);
        }
    }
    FNeomonRankedLadderEntry& Entry = FindOrAddEntry(PlayerState);
    SyncProfile(PlayerState, Entry);
    ClaimPendingReward(PlayerState);
}

TArray<FNeomonRankedPublicEntry> UNeomonNXTRankedSubsystem::GetTop100() const
{
    TArray<FNeomonRankedLadderEntry> Sorted;
    for (const FNeomonRankedLadderEntry& Entry : RankedData.Entries)
        if (!Entry.DefenderTeam.IsEmpty() || Entry.Wins + Entry.Losses + Entry.Draws > 0) Sorted.Add(Entry);
    Sorted.Sort(LadderBefore);
    TArray<FNeomonRankedPublicEntry> Out;
    for (int32 I = 0; I < FMath::Min(100, Sorted.Num()); ++I)
    {
        FNeomonRankedPublicEntry Entry;
        Entry.Rank = I + 1; Entry.Username = Sorted[I].Username; Entry.Rating = Sorted[I].Rating;
        Entry.Grade = GetGradeForRating(Entry.Rating); Entry.Wins = Sorted[I].Wins;
        Entry.Losses = Sorted[I].Losses; Entry.Draws = Sorted[I].Draws;
        Entry.bAIRival = Sorted[I].bAIRival; Entry.TeamPower = Sorted[I].TeamPower;
        Out.Add(Entry);
    }
    return Out;
}

void UNeomonNXTRankedSubsystem::PushToGameState(ANeomonNXTGameState* GameState) const
{
    if (!GameState || !GameState->HasAuthority()) return;
    GameState->SetRankedSeasonId(RankedData.SeasonId);
    GameState->SetRankedTop100(GetTop100());
}

void UNeomonNXTRankedSubsystem::RefreshSeasonAndGameState(ANeomonNXTGameState* GameState)
{
    if (!GameState || !GameState->HasAuthority() || !RollSeasonIfNeeded()) return;
    RefreshRivalEntries();
    for (APlayerState* State : GameState->PlayerArray)
        if (ANeomonNXTPlayerState* PlayerState = Cast<ANeomonNXTPlayerState>(State)) RefreshPlayerState(PlayerState);
    if (GetDefault<UNeomonNXTSettings>()->bEnableGlobalAutosaves && bDirty && FDateTime::UtcNow().ToUnixTimestamp() - LastSavedUnix >= 60) Save();
    PushToGameState(GameState);
}
