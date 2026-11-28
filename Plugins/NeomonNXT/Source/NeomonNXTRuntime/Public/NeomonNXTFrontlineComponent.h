#pragma once

#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "NeomonNXTFrontlineTypes.h"
#include "NeomonNXTFrontlineCore.h"
#include "NeomonNXTFrontlineComponent.generated.h"

class ANeomonNXTPlayerController;
class UNeomonNXTDataSubsystem;

DECLARE_DYNAMIC_MULTICAST_DELEGATE(FNeomonFrontlineChanged);

/** Server-owned Frontline simulation. Clients receive bounded presentation state, never rival accounts. */
UCLASS(ClassGroup=(Neomon), meta=(BlueprintSpawnableComponent))
class NEOMONNXTRUNTIME_API UNeomonNXTFrontlineComponent : public UActorComponent
{
    GENERATED_BODY()
public:
    UNeomonNXTFrontlineComponent();
    virtual void BeginPlay() override;
    virtual void EndPlay(const EEndPlayReason::Type EndPlayReason) override;
    virtual void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) override;
    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UPROPERTY(ReplicatedUsing=OnRep_Lobby, BlueprintReadOnly) FNeomonFrontlineLobby Lobby;
    UPROPERTY(ReplicatedUsing=OnRep_State, BlueprintReadOnly) FNeomonFrontlineState State;
    UPROPERTY(BlueprintAssignable) FNeomonFrontlineChanged OnFrontlineChanged;

    UFUNCTION(BlueprintCallable, Server, Reliable) void ServerRefresh();
    UFUNCTION(BlueprintCallable, Server, Reliable) void ServerStart(const FString& RivalId, int32 ArenaIndex);
    UFUNCTION(BlueprintCallable, Server, Reliable) void ServerForfeit(FGuid BattleId);
    UFUNCTION(BlueprintCallable, Server, Reliable) void ServerDismiss(FGuid BattleId);
    UFUNCTION(BlueprintPure) bool IsBusy() const { return State.Phase != ENeomonFrontlinePhase::Idle; }
    // Keep battle lifecycle separate from UActorComponent activation and its reflected IsActive function.
    UFUNCTION(BlueprintPure) bool IsBattleActive() const
    {
        return State.Phase == ENeomonFrontlinePhase::Deployment || State.Phase == ENeomonFrontlinePhase::Running ||
            State.Phase == ENeomonFrontlinePhase::Settling;
    }

    /** Called before normal logout retention; idempotent, and never bypasses manual-save policy. */
    void HandleDisconnect();
    const FString& GetActiveRivalId() const { return ActiveRivalId; }
    /** Interrupted pending receipts settle as one loss before further matches are permitted. */
    void RecoverInterruptedBattle();

private:
    UFUNCTION() void OnRep_Lobby();
    UFUNCTION() void OnRep_State();
    ANeomonNXTPlayerController* Controller() const;
    const UNeomonNXTDataSubsystem* Data() const;
    bool RateLimit(double& Previous, double Interval);
    bool Ready(FString& Error) const;
    bool BuildPlayerParty(TArray<FNeomonBattleUnit>& Out, FString& Error) const;
    bool BuildRealParty(const TArray<FNeomonOwnedPartner>& Partners, TArray<FNeomonBattleUnit>& Out, FString& Error) const;
    bool BuildLobby(TArray<FNeomonBattleUnit>& PlayerTeam, FString& Error);
    void Notify(const FString& Message);
    void PublishState();
    void ProjectSimulation();
    void BeginSettlement(int32 Winner, const FString& Reason);
    bool TrySettle();

    NeomonNXTFrontlineCore::State Simulation;
    TArray<FNeomonBattleUnit> InitialA;
    TArray<FNeomonBattleUnit> InitialB;
    TArray<FGuid> ParticipatingIds;
    FString BattleAccountId;
    FString ActiveRivalId;
    FString PendingReason;
    int32 PendingWinner = INDEX_NONE;
    int64 VictoryCredits = 0;
    int64 VictoryExperience = 0;
    float DeploymentRemaining = 0.0f;
    double LastRefresh = -1000.0;
    double LastStart = -1000.0;
    double LastAction = -1000.0;
    double NextRecovery = 0.0;
    double NextSettlement = 0.0;
};
