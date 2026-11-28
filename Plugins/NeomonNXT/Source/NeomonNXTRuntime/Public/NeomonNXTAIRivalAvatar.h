#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "NeomonNXTTypes.h"
#include "NeomonNXTAIRivalAvatar.generated.h"

class UPaperFlipbookComponent;
class USceneComponent;
class UNeomonNXTTamerAnimationSet;
class ANeomonNXTPartnerFollower;
class UNeomonNXTNameplateComponent;

/** Lightweight replicated visual proxy for a persistent simulated AI tamer record. */
UCLASS(BlueprintType, Blueprintable)
class NEOMONNXTRUNTIME_API ANeomonNXTAIRivalAvatar : public AActor
{
    GENERATED_BODY()
public:
    ANeomonNXTAIRivalAvatar();
    virtual void BeginPlay() override;
    virtual void Tick(float DeltaSeconds) override;
    virtual void EndPlay(const EEndPlayReason::Type EndPlayReason) override;
    virtual bool IsNetRelevantFor(const AActor* RealViewer, const AActor* ViewTarget, const FVector& SrcLocation) const override;
    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category="Neomon NXT|AI Rival")
    TObjectPtr<USceneComponent> Root;

    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category="Neomon NXT|AI Rival")
    TObjectPtr<UPaperFlipbookComponent> Sprite;

    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category="Neomon NXT|AI Rival")
    TObjectPtr<UNeomonNXTNameplateComponent> Nameplate;

    UPROPERTY(ReplicatedUsing=OnRep_Identity, BlueprintReadOnly, Category="Neomon NXT|AI Rival")
    FString RivalId;

    UPROPERTY(ReplicatedUsing=OnRep_Identity, BlueprintReadOnly, Category="Neomon NXT|AI Rival")
    FString DisplayName;

    UPROPERTY(Replicated, BlueprintReadOnly, Category="Neomon NXT|AI Rival")
    int32 MapId = 1;

    UPROPERTY(ReplicatedUsing=OnRep_Identity, BlueprintReadOnly, Category="Neomon NXT|AI Rival")
    int32 TamerLevel = 1;

    /** One companion, bound to the persistent record's real first party instance. */
    UPROPERTY(Replicated, BlueprintReadOnly, Category="Neomon NXT|AI Rival")
    TObjectPtr<ANeomonNXTPartnerFollower> LeaderFollower;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="Neomon NXT|AI Rival")
    float PatrolSpeed = 115.0f;

    UFUNCTION(BlueprintCallable, Category="Neomon NXT|AI Rival")
    void InitializeAvatar(const FString& InRivalId, const FString& InDisplayName, int32 InMapId, int32 InTamerLevel, const FBox& InPatrolBounds);

    /** Pass an invalid partner to remove the companion when the party is empty. */
    UFUNCTION(BlueprintCallable, Category="Neomon NXT|AI Rival")
    void RefreshLeaderFollower(const FNeomonOwnedPartner& Partner);

    UFUNCTION(BlueprintPure, Category="Neomon NXT|AI Rival")
    bool IsForRival(const FString& InRivalId) const { return RivalId == InRivalId; }

protected:
    UFUNCTION() void OnRep_Identity();
    UFUNCTION(BlueprintImplementableEvent, Category="Neomon NXT|AI Rival")
    void BP_OnRivalIdentityChanged(const FString& NewRivalId, const FString& NewDisplayName, int32 NewLevel);

private:
    UPROPERTY(Transient) TObjectPtr<UNeomonNXTTamerAnimationSet> AnimationSet;
    FString LoadedAnimationStyle;
    bool bHasWalkablePlacement = false;
    FVector PreviousVisualLocation = FVector::ZeroVector;
    float WalkVisualRemaining = 0.0f;
    void UpdateWalkVisual(float DeltaSeconds);
    FBox PatrolBounds = FBox(ForceInit);
    bool IsInsidePatrolBounds(const FVector& Location) const;
    bool FindWalkablePlacement(FVector& OutLocation) const;
    FVector PatrolTarget = FVector::ZeroVector;
    float RetargetTimer = 0.0f;
    void ChoosePatrolTarget();
};
