#pragma once

#include "CoreMinimal.h"
#include "Subsystems/GameInstanceSubsystem.h"
#include "NeomonNXTTypes.h"
#include "NeomonNXTRankedSubsystem.generated.h"

class ANeomonNXTPlayerState;
class ANeomonNXTGameState;
class ANeomonNXTBattleActor;

/** Authoritative seasonal ladder: real auto combat, durable energy and idempotent payouts. */
UCLASS(BlueprintType)
class NEOMONNXTRUNTIME_API UNeomonNXTRankedSubsystem : public UGameInstanceSubsystem
{
    GENERATED_BODY()
public:
    virtual void Initialize(FSubsystemCollectionBase& Collection) override;
    virtual void Deinitialize() override;

    UFUNCTION(BlueprintPure, Category="Neomon NXT|Ranked")
    FString GetCurrentSeasonId() const { return RankedData.SeasonId; }

    UFUNCTION(BlueprintPure, Category="Neomon NXT|Ranked")
    TArray<FNeomonRankedPublicEntry> GetTop100() const;

    UFUNCTION(BlueprintPure, Category="Neomon NXT|Ranked")
    static ENeomonRankedGrade GetGradeForRating(int32 Rating);

    UFUNCTION(BlueprintPure, Category="Neomon NXT|Ranked")
    static FString GetGradeLabel(ENeomonRankedGrade Grade);

    UFUNCTION(BlueprintCallable, Category="Neomon NXT|Ranked")
    bool SaveDefenderLineup(ANeomonNXTPlayerState* PlayerState, FString& OutMessage);

    UFUNCTION(BlueprintCallable, Category="Neomon NXT|Ranked")
    bool RunQuickMatch(ANeomonNXTPlayerState* Challenger, FString& OutMessage);

    /** Returns a visible automatic battle; success never means an instant result screen. */
    bool StartRankedMatch(ANeomonNXTPlayerState* Challenger, ANeomonNXTBattleActor*& OutBattle, FString& OutMessage);

    /** Bots may queue against actual human/bot defense snapshots; never receive currency. */
    bool RunRivalQuickMatch(const FString& RivalId);

    /** Claims only after writing both currency and the unique claim receipt to the profile. */
    void ClaimPendingReward(ANeomonNXTPlayerState* PlayerState);
    void RefreshPlayerState(ANeomonNXTPlayerState* PlayerState);

    /** Periodic server hook: season rollover, online rewards, energy and replicated standings. */
    void RefreshSeasonAndGameState(ANeomonNXTGameState* GameState);

    /** Authenticated local admin checkpoint; no automatic save-policy bypass elsewhere. */
    bool SaveForHostConsole();

private:
    FNeomonRankedSaveData RankedData;
    bool bLoaded = false;
    bool bLoadFailed = false;
    int64 LastRivalRefreshUnix = 0;
    int64 LastSavedUnix = 0;
    bool bDirty = false;
    TMap<FString, FNeomonRankedSaveData> DeferredArchives;
    // The durable ledger owns the outcome; these transient actors own presentation only.
    TMap<FString, TWeakObjectPtr<ANeomonNXTBattleActor>> ActivePresentations;
    TMap<FString, FNeomonRankedCareer> VisibleCareersBeforePresentation;

    bool IsAuthoritativeWorld() const;
    FString SavePath() const;
    FString ArchivePath(const FString& SeasonId) const;
    bool Load();
    bool Save(bool bExplicitAdminSave = false);
    bool RollSeasonIfNeeded();
    void AwardSeasonRewards();
    void RefreshRivalEntries(bool bForce = false);
    FNeomonRankedLadderEntry* FindEntry(const FString& AccountId);
    FNeomonRankedLadderEntry& FindOrAddEntry(ANeomonNXTPlayerState* PlayerState);
    int32 TeamPower(const TArray<FNeomonOwnedPartner>& Team) const;
    int32 CalculateRubyReward(const FNeomonRankedLadderEntry& Entry, int32 Placement) const;
    void RefreshEnergy(FNeomonRankedLadderEntry& Entry, int64 Now) const;
    void SyncProfile(ANeomonNXTPlayerState* PlayerState, FNeomonRankedLadderEntry& Entry) const;
    bool ResolveMatch(const FString& AccountId, const TArray<FNeomonOwnedPartner>& AttackingTeam, FString& OutMessage,
        ANeomonNXTPlayerState* Challenger = nullptr, ANeomonNXTBattleActor* Playback = nullptr);
    void PushToGameState(ANeomonNXTGameState* GameState) const;
};
