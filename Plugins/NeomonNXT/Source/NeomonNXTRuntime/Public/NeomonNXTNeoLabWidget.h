#pragma once

#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "NeomonNXTHealingPresentationCore.h"
#include "NeomonNXTHealingTypes.h"
#include "NeomonNXTUIComponents.h"
#include "NeomonNXTNeoLabWidget.generated.h"

class ANeomonNXTPlayerState;
class UNeomonNXTAnimatedPortrait;
class UBorder;
class UProgressBar;
class UTextBlock;
class UVerticalBox;

USTRUCT()
struct FNeomonNeoLabCardView
{
    GENERATED_BODY()
    FGuid InstanceId;
    UPROPERTY(Transient) TObjectPtr<UBorder> Card;
    UPROPERTY(Transient) TObjectPtr<UNeomonNXTAnimatedPortrait> Portrait;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> Slot;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> Name;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> Identity;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> Health;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> SkillPoints;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> Status;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> Restored;
    UPROPERTY(Transient) TObjectPtr<UProgressBar> HPBar;
    UPROPERTY(Transient) TObjectPtr<UProgressBar> SPBar;
    UPROPERTY(Transient) TArray<TObjectPtr<UTextBlock>> Pluses;
};

/** Retained recovery dashboard. Animation follows confirmed receipts, never predicted healing. */
UCLASS(BlueprintType, Blueprintable)
class NEOMONNXTRUNTIME_API UNeomonNXTNeoLabWidget : public UUserWidget
{
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, Category="Neomon NXT|UI") FNeomonUIButtonAction OnAction;
    UFUNCTION(BlueprintCallable, Category="Neomon NXT|NeoLab") void RefreshFromProfile();
    virtual void NativeConstruct() override;
    virtual void NativeDestruct() override;
    virtual void NativeTick(const FGeometry& MyGeometry, float InDeltaTime) override;
protected:
    virtual TSharedRef<SWidget> RebuildWidget() override;
    UFUNCTION() void HandleAction(const FString& Action, int32 Payload);
    UFUNCTION() void HandleHealResult(const FNeomonHealReceipt& Receipt);
private:
    void BuildLayout();
    void BindPlayerState();
    void UpdatePresentation(FNeomonNeoLabCardView& Card);
    void UpdateControls();
    UNeomonNXTActionButton* Button(const FString& Label, const FString& Action, FLinearColor Accent);
    ANeomonNXTPlayerState* PlayerState() const;
    TWeakObjectPtr<ANeomonNXTPlayerState> BoundPlayerState;
    TMap<FGuid, NeomonNXTHealingPresentationCore::Track> HealingTracks;
    FGuid PendingRequest;
    FGuid LastReceipt;
    bool bPendingHeal = false;
    double PendingStartedAt = 0.0;
    float ProfilePollSeconds = 0.0f;
    UPROPERTY(Transient) TObjectPtr<UVerticalBox> Root;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> PartySummary;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> CollectionSummary;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> RecoveryStatus;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> HealCaption;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> ResearchSummary;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> ResearchDetails;
    UPROPERTY(Transient) TObjectPtr<UNeomonNXTActionButton> HealButton;
    UPROPERTY(Transient) TArray<FNeomonNeoLabCardView> PartyCards;
};
