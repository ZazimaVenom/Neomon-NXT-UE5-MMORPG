#pragma once

#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "Components/Button.h"
#include "GameFramework/Actor.h"
#include "NeomonNXTTypes.h"
#include "NeomonNXTFarmResident.generated.h"

class ANeomonNXTFarmScene;
class ANeomonNXTPlayerController;
class ANeomonNXTFarmResident;
class UPaperFlipbookComponent;
class UNeomonNXTPartnerAnimationSet;
class UButton;
class UTextBlock;
class UBorder;

/** Mouse selection must not steal keyboard focus from farm movement. */
UCLASS()
class NEOMONNXTRUNTIME_API UNeomonNXTFarmResidentSelectButton : public UButton
{
    GENERATED_BODY()
public:
    UNeomonNXTFarmResidentSelectButton(const FObjectInitializer& ObjectInitializer);
};

/** Clickable resident identity, rendered only in its owner's player viewport. */
UCLASS()
class NEOMONNXTRUNTIME_API UNeomonNXTFarmResidentNameplate : public UUserWidget
{
    GENERATED_BODY()
public:
    void InitializeFor(ANeomonNXTFarmResident* InResident);
    void SetIdentity(const FString& Name, int32 Level, bool bSelected);
protected:
    virtual TSharedRef<SWidget> RebuildWidget() override;
private:
    UPROPERTY(Transient) TWeakObjectPtr<ANeomonNXTFarmResident> Resident;
    UPROPERTY(Transient) TObjectPtr<UBorder> Plate;
    UPROPERTY(Transient) TObjectPtr<UButton> SelectButton;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> Label;
    FString ResidentName;
    int32 ResidentLevel = 1;
    bool bResidentSelected = false;
    UFUNCTION() void HandleClicked();
    void ApplyIdentity();
};

/** A cosmetic local view of one real, owned farm partner, with collision-safe roaming. */
UCLASS()
class NEOMONNXTRUNTIME_API ANeomonNXTFarmResident : public AActor
{
    GENERATED_BODY()
public:
    ANeomonNXTFarmResident();
    virtual void BeginPlay() override;
    virtual void Tick(float DeltaSeconds) override;
    virtual void EndPlay(const EEndPlayReason::Type EndPlayReason) override;
    void InitializeFor(ANeomonNXTFarmScene* Scene, ANeomonNXTPlayerController* Viewer,
        const FNeomonOwnedPartner& Partner, const FVector& Origin, const FVector2D& LocalPosition);
    void RefreshPartner(const FNeomonOwnedPartner& Partner);
    void SetFarmVisible(bool bVisible);
    void SetSelected(bool bSelected);
    void RequestSelection();
    FGuid GetPartnerId() const { return Snapshot.InstanceId; }
    const FNeomonOwnedPartner& GetPartnerSnapshot() const { return Snapshot; }
    FVector GetNameplateAnchor() const;

private:
    UPROPERTY(VisibleAnywhere) TObjectPtr<UPaperFlipbookComponent> Sprite;
    UPROPERTY(Transient) TObjectPtr<UNeomonNXTPartnerAnimationSet> AnimationSet;
    UPROPERTY(Transient) TObjectPtr<UNeomonNXTFarmResidentNameplate> Nameplate;
    UPROPERTY(Transient) TWeakObjectPtr<ANeomonNXTFarmScene> FarmScene;
    UPROPERTY(Transient) TWeakObjectPtr<ANeomonNXTPlayerController> OwningViewer;
    UPROPERTY(Transient) FNeomonOwnedPartner Snapshot;
    FVector FarmOrigin = FVector::ZeroVector;
    FVector2D RoamTarget = FVector2D::ZeroVector;
    FRandomStream RoamRandom;
    FString DisplayName;
    float WaitRemaining = 0.0f;
    bool bFarmVisible = false;
    bool bIsSelected = false;
    bool bHasTarget = false;
    bool bFacingLeft = false;
    void ChooseRoamTarget();
    void RefreshNameplate();
};
