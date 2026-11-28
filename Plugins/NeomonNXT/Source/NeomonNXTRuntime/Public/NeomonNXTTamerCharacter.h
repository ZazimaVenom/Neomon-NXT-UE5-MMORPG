#pragma once

#include "CoreMinimal.h"
#include "PaperCharacter.h"
#include "NeomonNXTTypes.h"
#include "NeomonNXTTamerCharacter.generated.h"

class UNeomonNXTTamerAnimationSet;
class ANeomonNXTPartnerFollower;
class USpringArmComponent;
class UCameraComponent;
class UNeomonNXTNameplateComponent;
class ANeomonNXTPlayerController;

/** Top-down replicated tamer pawn with handheld-RPG field camera and walking-driven encounters. */
UCLASS(BlueprintType, Blueprintable)
class NEOMONNXTRUNTIME_API ANeomonNXTTamerCharacter : public APaperCharacter
{
    GENERATED_BODY()
public:
    ANeomonNXTTamerCharacter();
    virtual void BeginPlay() override;
    virtual void Tick(float DeltaSeconds) override;
    virtual bool IsNetRelevantFor(const AActor* RealViewer, const AActor* ViewTarget, const FVector& SrcLocation) const override;
    bool IsVisibleToViewer(const ANeomonNXTPlayerController* Viewer) const;
    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="Neomon NXT|Tamer")
    TObjectPtr<UNeomonNXTTamerAnimationSet> AnimationSet;

    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category="Neomon NXT|Camera")
    TObjectPtr<USpringArmComponent> CameraBoom;

    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category="Neomon NXT|Camera")
    TObjectPtr<UCameraComponent> FollowCamera;

    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category="Neomon NXT|Tamer")
    TObjectPtr<UNeomonNXTNameplateComponent> Nameplate;

    UPROPERTY(ReplicatedUsing=OnRep_Facing, BlueprintReadOnly, Category="Neomon NXT|Tamer")
    ENeomonFacing Facing = ENeomonFacing::Down;

    UPROPERTY(ReplicatedUsing=OnRep_TamerStyle, BlueprintReadOnly, Category="Neomon NXT|Tamer")
    FName TamerStyleId = TEXT("tamer_002");

    UPROPERTY(ReplicatedUsing=OnRep_Follower, BlueprintReadOnly, Category="Neomon NXT|Follower")
    TObjectPtr<ANeomonNXTPartnerFollower> Follower;

    UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category="Neomon NXT|Follower")
    TSubclassOf<ANeomonNXTPartnerFollower> FollowerClass;

    UFUNCTION(BlueprintCallable, Category="Neomon NXT|Follower")
    void RefreshFollowerFromProfile();

    UFUNCTION(BlueprintCallable, Category="Neomon NXT|Follower")
    void SnapFollowerToTamer();

    UFUNCTION(BlueprintCallable, Category="Neomon NXT|Tamer")
    void RefreshTamerStyleFromProfile();

    UFUNCTION(BlueprintCallable, Category="Neomon NXT|Camera")
    void AdjustCameraZoom(float Direction);

    /** Called after spawn/travel/battle so the next encounter cannot immediately retrigger. */
    UFUNCTION(BlueprintCallable, Category="Neomon NXT|Wild")
    void ResetEncounterTracker();

protected:
    UFUNCTION(Server, Unreliable) void ServerSetFacing(ENeomonFacing NewFacing);
    UFUNCTION() void OnRep_Facing();
    UFUNCTION() void OnRep_TamerStyle();
    UFUNCTION() void OnRep_Follower();
    UFUNCTION(BlueprintImplementableEvent, Category="Neomon NXT|Tamer") void BP_OnFacingChanged(ENeomonFacing NewFacing);
    UFUNCTION(BlueprintImplementableEvent, Category="Neomon NXT|Follower") void BP_OnFollowerChanged(ANeomonNXTPartnerFollower* NewFollower);

private:
    float DesiredOrthoWidth = 2400.0f;
    FVector LastEncounterLocation = FVector::ZeroVector;
    float EncounterDistanceAccumulator = 0.0f;
    float EncounterSafeDistanceRemaining = 0.0f;
    bool bEncounterTrackerReady = false;
    FVector LastValidWalkableLocation = FVector::ZeroVector;
    bool bHasValidWalkableLocation = false;

    void ApplyFacingVisual();
    void UpdateWalkAnimationState();
    void StopFieldMovement();
    void HandleLocalMovement(float DeltaSeconds);
    void HandleLocalCameraZoom(float DeltaSeconds);
    void HandleServerWalkingEncounter();
    void EnforceServerMapCollision();
};
