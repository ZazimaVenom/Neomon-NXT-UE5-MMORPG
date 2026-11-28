#pragma once

#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "NeomonNXTHubComponent.generated.h"

class ANeomonNXTPlayerController;
class UNeomonNXTKeeperDialogueWidget;

/** Account-bound, proximity-checked Keeper interactions. Dialogue travels only to its owner. */
UCLASS(ClassGroup=(Neomon), meta=(BlueprintSpawnableComponent))
class NEOMONNXTRUNTIME_API UNeomonNXTHubComponent : public UActorComponent
{
    GENERATED_BODY()
public:
    UNeomonNXTHubComponent();
    virtual void BeginPlay() override;
    virtual void EndPlay(const EEndPlayReason::Type EndPlayReason) override;
    virtual void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) override;
    /** 0: Talk, 1: Challenge, 2: NeoDex evaluation. Never accepts dialogue IDs or reward values. */
    void RequestInteraction(uint8 Action);
    void CloseDialogue();
    bool IsDialogueOpen() const;
    bool IsRequestPending() const { return PendingRequest.IsValid(); }

    UFUNCTION(Server, Reliable) void ServerKeeperAction(uint8 Action, FGuid RequestId);
    UFUNCTION(Client, Reliable) void ClientKeeperResponse(FGuid RequestId, const FString& AccountId,
        const FString& Title, const TArray<FString>& Pages, const FString& Message);

private:
    ANeomonNXTPlayerController* Controller() const;
    bool ValidateInteraction(FString& Error) const;
    TArray<FString> BuildEvaluation() const;
    UPROPERTY(Transient) TObjectPtr<UNeomonNXTKeeperDialogueWidget> Dialogue;
    FGuid PendingRequest;
    FString RequestAccount;
    FString DialogueAccount;
    double LastServerInteraction = -1000.0;
    double RequestStarted = 0.0;
};
