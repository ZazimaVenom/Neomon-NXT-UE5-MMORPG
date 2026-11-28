#pragma once

#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "NeomonNXTUIComponents.h"
#include "NeomonNXTFieldPartyWidget.generated.h"

class ANeomonNXTPlayerState;
class UNeomonNXTDataSubsystem;
class UNeomonNXTAnimatedPortrait;
class UBorder;
class UProgressBar;
class UTextBlock;
class UVerticalBox;

/** Field buttons never consume movement focus after a click. */
UCLASS()
class NEOMONNXTRUNTIME_API UNeomonNXTFieldActionButton : public UNeomonNXTActionButton
{
    GENERATED_BODY()
public:
    UNeomonNXTFieldActionButton(const FObjectInitializer& ObjectInitializer);
};

/** A fixed slot, retained across owner-profile replication and party reordering. */
USTRUCT()
struct FNeomonFieldPartyCard
{
    GENERATED_BODY()
    UPROPERTY(Transient) TObjectPtr<UBorder> Frame;
    UPROPERTY(Transient) TObjectPtr<UNeomonNXTAnimatedPortrait> Portrait;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> Name;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> Status;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> HP;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> SP;
    UPROPERTY(Transient) TObjectPtr<UProgressBar> HPBar;
    UPROPERTY(Transient) TObjectPtr<UProgressBar> SPBar;
    FName DisplayedSpecies;
    ENeomonVariant DisplayedVariant = ENeomonVariant::Normal;
};

/** Six lightweight field cards. The parent owns visibility; no travel or gameplay writes. */
UCLASS()
class NEOMONNXTRUNTIME_API UNeomonNXTFieldPartyWidget : public UUserWidget
{
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, Category="Neomon NXT|UI") FNeomonUIButtonAction OnAction;
    void RefreshFromProfile(ANeomonNXTPlayerState* PlayerState, UNeomonNXTDataSubsystem* Data);
protected:
    virtual TSharedRef<SWidget> RebuildWidget() override;
    UFUNCTION() void HandleAction(const FString& Action, int32 Payload);
private:
    void BuildLayout();
    UPROPERTY(Transient) TObjectPtr<UVerticalBox> Root;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> Summary;
    UPROPERTY(Transient) TObjectPtr<UNeomonNXTActionButton> LabShortcut;
    UPROPERTY(Transient) TArray<FNeomonFieldPartyCard> Cards;
};
