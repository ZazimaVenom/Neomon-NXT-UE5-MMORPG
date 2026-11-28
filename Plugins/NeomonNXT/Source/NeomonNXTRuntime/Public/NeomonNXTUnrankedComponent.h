#pragma once

#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "NeomonNXTUnrankedComponent.generated.h"

class ANeomonNXTPlayerController;

USTRUCT(BlueprintType)
struct NEOMONNXTRUNTIME_API FNeomonUnrankedChallenge
{
    GENERATED_BODY()
    UPROPERTY(BlueprintReadOnly) FGuid ChallengeId;
    UPROPERTY(BlueprintReadOnly) FString OtherAccountId;
    UPROPERTY(BlueprintReadOnly) FString OtherName;
    UPROPERTY(BlueprintReadOnly) int64 ExpiresUnix = 0;
};

/** Deliberately excludes inventory, collection, saved location and private account data. */
USTRUCT(BlueprintType)
struct NEOMONNXTRUNTIME_API FNeomonUnrankedTarget
{
    GENERATED_BODY()
    UPROPERTY(BlueprintReadOnly) FString AccountId;
    UPROPERTY(BlueprintReadOnly) FString DisplayName;
    UPROPERTY(BlueprintReadOnly) int32 Level = 1;
    UPROPERTY(BlueprintReadOnly) bool bAvailable = false;
};

DECLARE_DYNAMIC_MULTICAST_DELEGATE(FNeomonUnrankedChanged);

/** Owner-only invitations. Only the server chooses participants, party snapshots and outcomes. */
UCLASS(ClassGroup=(Neomon), meta=(BlueprintSpawnableComponent))
class NEOMONNXTRUNTIME_API UNeomonNXTUnrankedComponent : public UActorComponent
{
    GENERATED_BODY()
public:
    UNeomonNXTUnrankedComponent();
    virtual void BeginPlay() override;
    virtual void EndPlay(const EEndPlayReason::Type EndPlayReason) override;
    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UPROPERTY(ReplicatedUsing=OnRep_State, BlueprintReadOnly) FNeomonUnrankedChallenge IncomingChallenge;
    UPROPERTY(ReplicatedUsing=OnRep_State, BlueprintReadOnly) FNeomonUnrankedChallenge OutgoingChallenge;
    UPROPERTY(ReplicatedUsing=OnRep_State, BlueprintReadOnly) TArray<FNeomonUnrankedTarget> NearbyPlayers;
    UPROPERTY(ReplicatedUsing=OnRep_State, BlueprintReadOnly) TArray<FNeomonUnrankedTarget> NearbyRivals;
    UPROPERTY(ReplicatedUsing=OnRep_State, BlueprintReadOnly) FString StatusMessage;
    UPROPERTY(BlueprintAssignable) FNeomonUnrankedChanged OnUnrankedChanged;

    UFUNCTION(BlueprintCallable, Server, Reliable) void ServerRefresh();
    UFUNCTION(BlueprintCallable, Server, Reliable) void ServerChallengePlayer(const FString& AccountId);
    UFUNCTION(BlueprintCallable, Server, Reliable) void ServerRespond(FGuid ChallengeId, bool bAccept);
    UFUNCTION(BlueprintCallable, Server, Reliable) void ServerCancel(FGuid ChallengeId);
    UFUNCTION(BlueprintCallable, Server, Reliable) void ServerChallengeRival(const FString& RivalId);
    UFUNCTION(BlueprintCallable, Server, Reliable) void ServerForfeit();

private:
    UFUNCTION() void OnRep_State();
    void CheckInvitation();
    void ClearInvitation(const FString& Message);
    void Notify(const FString& Message);
    bool RateLimit(double& Previous, double Interval);
    ANeomonNXTPlayerController* Controller() const;
    bool Ready(ANeomonNXTPlayerController* Player, FString& Error) const;
    bool Compatible(ANeomonNXTPlayerController* First, ANeomonNXTPlayerController* Second, FString& Error) const;
    ANeomonNXTPlayerController* FindOnline(const FString& AccountId) const;
    TWeakObjectPtr<UNeomonNXTUnrankedComponent> OtherComponent;
    double LastRefresh = -1000.0;
    double LastChallenge = -1000.0;
    double LastAction = -1000.0;
    FTimerHandle InvitationTimer;
};
