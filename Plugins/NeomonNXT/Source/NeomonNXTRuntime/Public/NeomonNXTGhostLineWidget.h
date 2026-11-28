#pragma once

#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "NeomonNXTUIComponents.h"
#include "NeomonNXTGhostLineWidget.generated.h"

class ANeomonNXTPlayerState;
class UVerticalBox;
class UTextBlock;
class UProgressBar;
class UNeomonNXTActionButton;

/** Private, spoiler-aware case board. Mutations remain authoritative field interactions. */
UCLASS(BlueprintType)
class NEOMONNXTRUNTIME_API UNeomonNXTGhostLineWidget : public UUserWidget
{
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, Category="Neomon NXT|GhostLine") FNeomonUIButtonAction OnAction;
    void RefreshFromProfile(ANeomonNXTPlayerState* PlayerState);
protected:
    virtual TSharedRef<SWidget> RebuildWidget() override;
    UFUNCTION() void HandleAction(const FString& Action, int32 Payload);
private:
    TWeakObjectPtr<ANeomonNXTPlayerState> BoundPlayer;
    int32 ActiveTab = 0;
    int32 InspectedMap = 0;
    int32 LastProfileMap = 0;
    UPROPERTY(Transient) TObjectPtr<UVerticalBox> Root;
    UPROPERTY(Transient) TObjectPtr<UVerticalBox> Content;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> StatusText;
    UPROPERTY(Transient) TObjectPtr<UProgressBar> ProofMeter;
    UPROPERTY(Transient) TArray<TObjectPtr<UNeomonNXTActionButton>> Tabs;
    void BuildLayout();
    void RefreshContent();
    void BuildCaseBoard();
    void BuildNetworkMap();
    void BuildEvidence();
    UNeomonNXTActionButton* Button(const FString& Label, const FString& Action, int32 Payload = 0, bool bHighlight = false);
};
