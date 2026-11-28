#pragma once

#include "CoreMinimal.h"
#include "GameFramework/GameStateBase.h"
#include "NeomonNXTTypes.h"
#include "NeomonNXTGameState.generated.h"

DECLARE_DYNAMIC_MULTICAST_DELEGATE(FNeomonServerStateChanged);

/** Small, public server summary. Private player profiles live on PlayerState with owner-only replication. */
UCLASS(BlueprintType, Blueprintable)
class NEOMONNXTRUNTIME_API ANeomonNXTGameState : public AGameStateBase
{
    GENERATED_BODY()
public:
    ANeomonNXTGameState();
    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UPROPERTY(ReplicatedUsing=OnRep_ServerState, BlueprintReadOnly, Category="Neomon NXT|Server")
    FString ServerDisplayName = TEXT("Neomon NXT Public World");

    UPROPERTY(ReplicatedUsing=OnRep_ServerState, BlueprintReadOnly, Category="Neomon NXT|Server")
    int32 MaxPlayers = 100;

    UPROPERTY(ReplicatedUsing=OnRep_ServerState, BlueprintReadOnly, Category="Neomon NXT|Server")
    int32 AtlasMapCount = 146;

    UPROPERTY(ReplicatedUsing=OnRep_ServerState, BlueprintReadOnly, Category="Neomon NXT|Server")
    int32 PersistentAIRivalCount = 0;

    UPROPERTY(ReplicatedUsing=OnRep_ServerState, BlueprintReadOnly, Category="Neomon NXT|Ranked")
    FString RankedSeasonId;

    UPROPERTY(ReplicatedUsing=OnRep_ServerState, BlueprintReadOnly, Category="Neomon NXT|Ranked")
    TArray<FNeomonRankedPublicEntry> RankedTop100;

    UPROPERTY(BlueprintAssignable, Category="Neomon NXT|Server")
    FNeomonServerStateChanged OnServerStateChanged;

    UFUNCTION(BlueprintPure, Category="Neomon NXT|Server")
    int32 GetOnlinePlayerCount() const { return PlayerArray.Num(); }

    void InitializeFromSettings();
    void SetPersistentAIRivalCount(int32 Count);
    void SetRankedSeasonId(const FString& InSeasonId);
    void SetRankedTop100(const TArray<FNeomonRankedPublicEntry>& InEntries);

protected:
    UFUNCTION() void OnRep_ServerState();
};
