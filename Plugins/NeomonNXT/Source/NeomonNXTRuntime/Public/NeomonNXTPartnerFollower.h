#pragma once

#include "CoreMinimal.h"
#include "PaperCharacter.h"
#include "NeomonNXTTypes.h"
#include "NeomonNXTPartnerFollower.generated.h"

class ANeomonNXTTamerCharacter;
class ANeomonNXTAIRivalAvatar;
class UNeomonNXTPartnerAnimationSet;

/** Replicated companion representing the actual first party member of a player or AI rival. */
UCLASS(BlueprintType, Blueprintable)
class NEOMONNXTRUNTIME_API ANeomonNXTPartnerFollower : public APaperCharacter
{
    GENERATED_BODY()
public:
    ANeomonNXTPartnerFollower();
    virtual void BeginPlay() override;
    virtual void Tick(float DeltaSeconds) override;
    virtual bool IsNetRelevantFor(const AActor* RealViewer, const AActor* ViewTarget, const FVector& SrcLocation) const override;
    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UPROPERTY(ReplicatedUsing=OnRep_Identity, BlueprintReadOnly, Category="Neomon NXT|Follower")
    FGuid InstanceId;

    UPROPERTY(ReplicatedUsing=OnRep_Identity, BlueprintReadOnly, Category="Neomon NXT|Follower")
    FName SpeciesId = NAME_None;

    UPROPERTY(ReplicatedUsing=OnRep_Identity, BlueprintReadOnly, Category="Neomon NXT|Follower")
    ENeomonVariant Variant = ENeomonVariant::Normal;

    UPROPERTY(ReplicatedUsing=OnRep_Identity, BlueprintReadOnly, Category="Neomon NXT|Follower")
    int32 PartnerLevel = 1;

    UPROPERTY(Replicated, BlueprintReadOnly, Category="Neomon NXT|Follower")
    TObjectPtr<ANeomonNXTTamerCharacter> Tamer;

    /** Set only for rivals; Tamer remains the player-compatible owner reference. */
    UPROPERTY(Replicated, BlueprintReadOnly, Category="Neomon NXT|Follower")
    TObjectPtr<ANeomonNXTAIRivalAvatar> RivalTamer;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="Neomon NXT|Follower")
    TObjectPtr<UNeomonNXTPartnerAnimationSet> AnimationSet;

    UFUNCTION(BlueprintCallable, Category="Neomon NXT|Follower")
    void InitializeFromPartner(ANeomonNXTTamerCharacter* InTamer, const FNeomonOwnedPartner& Partner);

    UFUNCTION(BlueprintCallable, Category="Neomon NXT|Follower")
    void InitializeFromRival(ANeomonNXTAIRivalAvatar* InRival, const FNeomonOwnedPartner& Partner);

    /** Immediately places the follower at a safe trailing position and clears stale path history. */
    UFUNCTION(BlueprintCallable, Category="Neomon NXT|Follower")
    void SnapToTamer();

protected:
    UFUNCTION() void OnRep_Identity();
    UFUNCTION(BlueprintImplementableEvent, Category="Neomon NXT|Follower")
    void BP_OnFollowerIdentityChanged(FName NewSpeciesId, ENeomonVariant NewVariant, int32 NewLevel);

private:
    TArray<FVector> TrailPoints;
    FVector LastRecordedTamerLocation = FVector::ZeroVector;
    bool bTrailInitialized = false;
    FVector PreviousVisualLocation = FVector::ZeroVector;
    float WalkVisualRemaining = 0.0f;
    bool bWalkFacingLeft = false;
    FName LoadedSpeciesId = NAME_None;
    ENeomonVariant LoadedVariant = ENeomonVariant::Normal;

    AActor* GetFollowTarget() const;
    void ApplyPartnerIdentity(const FNeomonOwnedPartner& Partner, bool bOwnerChanged);
    void UpdateWalkVisual(float DeltaSeconds);
    bool IsSafeTrailSegment(const FVector& From, const FVector& To) const;

    void UpdateTrail();
    FVector ResolveTrailTarget(float FollowDistance) const;
};
