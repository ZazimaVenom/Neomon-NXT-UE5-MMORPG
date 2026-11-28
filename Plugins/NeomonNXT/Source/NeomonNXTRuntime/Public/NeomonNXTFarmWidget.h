#pragma once

#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "NeomonNXTUIComponents.h"
#include "NeomonNXTFarmWidget.generated.h"

class ANeomonNXTPlayerState;
class UNeomonNXTDataSubsystem;
class UNeomonNXTAnimatedPortrait;
class UBorder;
class UProgressBar;
class UTextBlock;
class UVerticalBox;

/** Farm controls preserve the field's WASD input after mouse clicks. */
UCLASS()
class NEOMONNXTRUNTIME_API UNeomonNXTFarmActionButton : public UNeomonNXTActionButton
{
    GENERATED_BODY()
public:
    UNeomonNXTFarmActionButton(const FObjectInitializer& ObjectInitializer);
};

USTRUCT()
struct FNeomonFarmCardView
{
    GENERATED_BODY()
    UPROPERTY(Transient) TObjectPtr<UBorder> Card;
    UPROPERTY(Transient) TObjectPtr<UNeomonNXTAnimatedPortrait> Portrait;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> Name;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> Status;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> Growth;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> Experience;
    UPROPERTY(Transient) TObjectPtr<UProgressBar> XPBar;
    UPROPERTY(Transient) TObjectPtr<UNeomonNXTActionButton> Residence;
    UPROPERTY(Transient) TObjectPtr<UNeomonNXTActionButton> Inspect;
};

/** Retained resident manager and nonmodal farm care controls. Never takes keyboard focus. */
UCLASS()
class NEOMONNXTRUNTIME_API UNeomonNXTFarmWidget : public UUserWidget
{
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, Category="Neomon NXT|UI") FNeomonUIButtonAction OnAction;
    /** Set before adding the widget to its parent. */
    void SetWorldOverlay(bool bEnabled) { bWorldOverlay = bEnabled; }
    void RefreshFromProfile(ANeomonNXTPlayerState* PlayerState, UNeomonNXTDataSubsystem* Data);
protected:
    virtual TSharedRef<SWidget> RebuildWidget() override;
    virtual void NativeTick(const FGeometry& MyGeometry, float InDeltaTime) override;
    UFUNCTION() void HandleAction(const FString& Action, int32 Payload);
private:
    void BuildLayout();
    void BuildManagement();
    void BuildWorldOverlay();
    void AddResidentCard();
    void RefreshSelection();
    void RefreshCurrent();
    UNeomonNXTActionButton* Button(const FString& Label, const FString& Action, FLinearColor Color, int32 Payload = 0);
    bool bWorldOverlay = false;
    bool bBuilt = false;
    int32 PageIndex = 0;
    int32 Filter = 0; // 0 residents; 1 collection available to place
    int32 PageCount = 1;
    float SelectionAccumulator = 0.0f;
    FGuid SelectedResident;
    TWeakObjectPtr<ANeomonNXTPlayerState> CachedPlayerState;
    TWeakObjectPtr<UNeomonNXTDataSubsystem> CachedData;
    UPROPERTY(Transient) TObjectPtr<UVerticalBox> Cards;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> Summary;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> Supplies;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> EmptyMessage;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> PageLabel;
    UPROPERTY(Transient) TObjectPtr<UNeomonNXTActionButton> Previous;
    UPROPERTY(Transient) TObjectPtr<UNeomonNXTActionButton> Next;
    UPROPERTY(Transient) TObjectPtr<UNeomonNXTActionButton> Enter;
    UPROPERTY(Transient) TObjectPtr<UNeomonNXTActionButton> Leave;
    UPROPERTY(Transient) TObjectPtr<UNeomonNXTActionButton> ResidentsTab;
    UPROPERTY(Transient) TObjectPtr<UNeomonNXTActionButton> CollectionTab;
    UPROPERTY(Transient) TArray<FNeomonFarmCardView> ResidentCards;
    UPROPERTY(Transient) TObjectPtr<UVerticalBox> CareBody;
    UPROPERTY(Transient) TObjectPtr<UNeomonNXTAnimatedPortrait> SelectedPortrait;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> SelectedName;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> SelectedStats;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> SelectedGrowth;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> SelectedXP;
    UPROPERTY(Transient) TObjectPtr<UProgressBar> SelectedXPBar;
    UPROPERTY(Transient) TObjectPtr<UProgressBar> TrainingBar;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> TrainingText;
    UPROPERTY(Transient) TObjectPtr<UNeomonNXTActionButton> FeedCAM;
    UPROPERTY(Transient) TObjectPtr<UNeomonNXTActionButton> FeedABI;
    UPROPERTY(Transient) TArray<TObjectPtr<UNeomonNXTActionButton>> TrainingButtons;
};
