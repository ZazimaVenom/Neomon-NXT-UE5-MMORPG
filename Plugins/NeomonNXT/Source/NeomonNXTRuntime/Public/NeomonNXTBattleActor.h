#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "NeomonNXTTypes.h"
#include "NeomonNXTCombatCore.h"
#include "NeomonNXTBattleActor.generated.h"

class ANeomonNXTPlayerState;
class AController;
struct FNeomonAutoBattleResult;

/** Server-authored wild opponent; combat stats and identity are built by the battle actor. */
USTRUCT(BlueprintType)
struct NEOMONNXTRUNTIME_API FNeomonWildEncounterEntry
{
    GENERATED_BODY()
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FName SpeciesId;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) ENeomonVariant Variant = ENeomonVariant::Normal;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 Level = 1;
};

/** Host-only persisted manual battle decision (Season and all private campaigns); never client-authored. */
USTRUCT()
struct FNeomonSeasonBattleCheckpoint
{
    GENERATED_BODY()
    UPROPERTY() int32 Version = 2;
    UPROPERTY() FString ContextId;
    UPROPERTY() FNeomonBattleState State;
    UPROPERTY() TArray<FNeomonBattleCommand> CommandsA;
    UPROPERTY() TArray<FNeomonBattleCommand> CommandsB;
};

DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FNeomonBattleStateChangedEvent, const FNeomonBattleState&, State);

UCLASS(BlueprintType, Blueprintable)
class NEOMONNXTRUNTIME_API ANeomonNXTBattleActor : public AActor
{
    GENERATED_BODY()
public:
    ANeomonNXTBattleActor();
    virtual void EndPlay(const EEndPlayReason::Type EndPlayReason) override;
    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;
    virtual bool IsNetRelevantFor(const AActor* RealViewer, const AActor* ViewTarget, const FVector& SrcLocation) const override;

    /** Friendly battles share server time deadlines; independent of either client UI. */
    UPROPERTY(Replicated, BlueprintReadOnly, Category="Neomon NXT|Battle")
    float UnrankedDecisionDeadlineServerTime = 0.0f;

    UPROPERTY(Replicated, BlueprintReadOnly, Category="Neomon NXT|Battle")
    bool bUnrankedResultSaving = false;

    UPROPERTY(Replicated, BlueprintReadOnly, Category="Neomon NXT|Battle")
    bool bNeoKeeperResultSaving = false;

    /** Server-only participant surrender/disconnection. No command-turn requirement. */
    bool ForfeitUnranked(AController* Controller, const FString& Reason);

    /** Current ordered presentation state; replication snapshots bootstrap late clients only. */
    UPROPERTY(BlueprintReadOnly, Category="Neomon NXT|Battle")
    FNeomonBattleState State;

    UPROPERTY(Replicated, BlueprintReadOnly, Category="Neomon NXT|Battle")
    TObjectPtr<ANeomonNXTPlayerState> PlayerA;

    UPROPERTY(Replicated, BlueprintReadOnly, Category="Neomon NXT|Battle")
    TObjectPtr<ANeomonNXTPlayerState> PlayerB;

    /** Optional rival/season/story identifier used by server reward hooks. */
    UPROPERTY(Replicated, BlueprintReadOnly, Category="Neomon NXT|Battle")
    FString BattleContextId;

    UPROPERTY(BlueprintAssignable, Category="Neomon NXT|Battle")
    FNeomonBattleStateChangedEvent OnBattleStateChanged;

    UFUNCTION(BlueprintCallable, Category="Neomon NXT|Battle")
    bool InitializeWildBattle(ANeomonNXTPlayerState* Player, FName WildSpecies, ENeomonVariant Variant, int32 WildLevel);

    /** Starts one encounter containing 1-3 independently authored wild opponents. */
    UFUNCTION(BlueprintCallable, Category="Neomon NXT|Battle")
    bool InitializeWildGroupBattle(ANeomonNXTPlayerState* Player, const TArray<FNeomonWildEncounterEntry>& Encounters);

    UFUNCTION(BlueprintCallable, Category="Neomon NXT|Battle")
    bool InitializeTamerBattle(ANeomonNXTPlayerState* InPlayerA, ANeomonNXTPlayerState* InPlayerB, ENeomonBattleKind Kind);

    UFUNCTION(BlueprintCallable, Category="Neomon NXT|Battle")
    bool InitializeAITrainerBattle(ANeomonNXTPlayerState* Player, const FNeomonBattleTeam& OpponentTeam, ENeomonBattleKind Kind, const FString& ContextId);

    /** Server-only fixed challenge; validates the authenticated player at the hub Keeper. */
    bool InitializeNeoKeeperBattle(ANeomonNXTPlayerState* Player, FString& OutError);
    /** Leaves a completed reward retry alive; an unfinished disconnected challenge grants nothing. */
    void HandleNeoKeeperDisconnect();

    UFUNCTION(BlueprintCallable, Category="Neomon NXT|Battle")
    bool SubmitCommand(AController* FromController, const FNeomonBattleCommand& Command, FString& OutError);

    UFUNCTION(BlueprintPure, Category="Neomon NXT|Battle")
    bool IsParticipant(const AController* Controller) const;


    /** Restores the exact saved Season decision, including already queued commands. */
    bool RestoreSeasonMatch(ANeomonNXTPlayerState* Player, FString& OutError);
    /** Disconnect cleanup: the persisted checkpoint remains ready for the next connection. */
    void SuspendSeasonMatch();
    bool RestoreRelayMatch(ANeomonNXTPlayerState* Player, FString& OutError);
    void SuspendRelayMatch();

    /** The ranked ledger is committed once before starting this server-paced visible replay. */
    bool InitializeRankedPlayback(ANeomonNXTPlayerState* Player, const FNeomonAutoBattleResult& Result,
        const FString& TrainerName, const FString& OpponentName, const FString& ContextId);
    void StartRankedPlayback(const FString& ResultSummary);
    void RebindRankedPlayer(ANeomonNXTPlayerState* Player);
    void AcknowledgePresentationReady(AController* Controller);

    /** Drains packets received before the local widget attached (slow loads must not skip attacks). */
    TArray<FNeomonBattleState> ConsumePresentationBacklog();
    void ReleasePresentationConsumer();

    /** Destroys a finished battle once no connected Neomon controller still references it. */
    void TryDestroyWhenUnused();

    /** Legacy physical/neutral hook. New skills use ComputeMoveDamage with their canonical metadata. */
    UFUNCTION(BlueprintNativeEvent, Category="Neomon NXT|Battle")
    int32 ComputeDamage(const FNeomonBattleUnit& Attacker, const FNeomonBattleUnit& Defender, int32 Power) const;
    virtual int32 ComputeDamage_Implementation(const FNeomonBattleUnit& Attacker, const FNeomonBattleUnit& Defender, int32 Power) const;

    UFUNCTION(BlueprintNativeEvent, Category="Neomon NXT|Battle")
    int32 ComputeMoveDamage(const FNeomonBattleUnit& Attacker, const FNeomonBattleUnit& Defender, const FNeomonMoveSlot& Move) const;
    virtual int32 ComputeMoveDamage_Implementation(const FNeomonBattleUnit& Attacker, const FNeomonBattleUnit& Defender, const FNeomonMoveSlot& Move) const;

protected:
    UFUNCTION() void OnRep_State();
    UFUNCTION(NetMulticast, Reliable) void MulticastPresentState(const FNeomonBattleState& Packet);

private:
    friend class FNeomonBattleAdapterTest;
    friend class FNeomonUnrankedBattleTest;
    mutable float LastDamageCombo = 1.0f;
    UPROPERTY(ReplicatedUsing=OnRep_State) FNeomonBattleState ReplicatedSnapshot;
    int32 LastDeliveredSerial = INDEX_NONE;
    FGuid LastDeliveredBattleId;
    // Native host audit cursor; never replicated or included in a checkpoint.
    FGuid ConsoleBattleId;
    int32 LastConsolePresentationSerial = INDEX_NONE;
    bool bConsoleResultLogged = false;
    bool bPresentationConsumerAttached = false;
    TArray<FNeomonBattleState> PresentationBacklog;
    void PublishState();
    bool ShouldBufferPresentation() const;
    void CapturePostState(int32 FirstEvent);
    void AdvanceRankedPlayback();
    FTimerHandle RankedPlaybackTimer;
    FTimerHandle BattleSafetyTimer;
    double UnrankedDecisionDeadline = 0.0;
    double UnrankedStartedAt = 0.0;
    void ResetUnrankedDeadline();
    bool bUnrankedSettlementPending = false;
    int32 PendingUnrankedWinner = INDEX_NONE;
    FString PendingUnrankedReason;
    UPROPERTY() TArray<FNeomonPlayerProfile> PendingUnrankedProfiles;
    double NextUnrankedSettlementAttempt = 0.0;
    bool FinishUnrankedMatch(int32 WinningTeam, const FString& Reason, bool bRecordResult);
    bool FinishNeoKeeperMatch(int32 WinningTeam, const FString& Reason, bool bGrantRewards);
    FString NeoKeeperAccountId;
    FString PendingNeoKeeperReason;
    double NextNeoKeeperSettlementAttempt = 0.0;
    void StartBattleSafetyChecks();
    void CheckBattleSafety();
    bool EnsureBattleCanContinue();
    TArray<NeomonNXTCombatCore::Event> RankedActions;
    TArray<FNeomonBattleUnit> RankedRosterA;
    TArray<FNeomonBattleUnit> RankedRosterB;
    int32 NextRankedAction = 0;
    bool bAwaitingRankedPresentationReady = false;
    int32 RankedWinningTeam = INDEX_NONE;
    int32 RankedFinalTurns = 0;
    FString RankedResultSummary;

    bool bSeasonCommandTransaction = false;
    bool bSeasonSettlementFailed = false;
    bool SaveSeasonCheckpoint(); // Shared durable decision commit for Season and all private campaigns.
    // Legacy public method naming is retained; campaign identity is parsed by the
    // shared facade so an unknown prefix can never fall back to Relay.
    bool IsRelayBattle() const;
    ENeomonPrivateCampaign BattleCampaign() const;
    FName BattleNPCId() const;
    bool FinishPrivateWildMatch(int32 WinningTeam, const FString& Reason, bool bGrantRewards);
    bool FinishRelayMatch(int32 WinningTeam, const FString& Reason, bool bGrantRewards);
    bool FinishSeasonMatch(int32 WinningTeam, const FString& Reason, bool bGrantRewards);

    TMap<int32, FNeomonBattleCommand> PendingA;
    TMap<int32, FNeomonBattleCommand> PendingB;

    FNeomonBattleTeam BuildTeamFromProfile(const FNeomonPlayerProfile& Profile, bool bFullRestore = false, bool bCampaignFinale = false) const;
    FNeomonBattleUnit BuildUnit(const FNeomonOwnedPartner& Partner) const;
    bool ValidateCommand(int32 TeamIndex, const FNeomonBattleCommand& Command, FString& OutError) const;
    int32 LivingActiveCount(const FNeomonBattleTeam& Team) const;
    void AutoFillAICommands();
    void InitializeTimeline();
    bool SelectNextActor();
    bool RebuildRestoredBattle(bool& bUpgraded, FString& OutError);
    void AdvanceOpeningAI();
    void TryResolveRound();
    void ResolveRound();
    void ResolveOne(int32 TeamIndex, const FNeomonBattleCommand& Command);
    void PromoteBench(FNeomonBattleTeam& Team);
    bool IsTeamDefeated(const FNeomonBattleTeam& Team) const;
    void FinishBattle(int32 WinningTeam, const FString& Reason, bool bGrantRewards = true);
    void SaveParticipantProfiles();
    void RewardWildVictory();
};
