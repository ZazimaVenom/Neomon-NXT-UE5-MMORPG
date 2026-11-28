#pragma once

#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "NeomonNXTUIComponents.h"
#include "NeomonNXTRelayWidget.generated.h"

class ANeomonNXTPlayerState;
class UVerticalBox;
class UTextBlock;
class UProgressBar;
class UNeomonNXTActionButton;

/** Private campaign journal. Route cards navigate unlocked maps; encounters start beside world NPCs. */
UCLASS(BlueprintType)
class NEOMONNXTRUNTIME_API UNeomonNXTRelayWidget : public UUserWidget
{
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, Category="Neomon NXT|Relay") FNeomonUIButtonAction OnAction;
    void RefreshFromProfile(ANeomonNXTPlayerState* PlayerState);
protected:
    virtual TSharedRef<SWidget> RebuildWidget() override;
    UFUNCTION() void HandleAction(const FString& Action, int32 Payload);
private:
    TWeakObjectPtr<ANeomonNXTPlayerState> BoundPlayer;
    int32 ActiveTab = 0;
    int32 InspectedMap = 0;
    UPROPERTY(Transient) TObjectPtr<UVerticalBox> Root;
    UPROPERTY(Transient) TObjectPtr<UVerticalBox> Content;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> StatusText;
    UPROPERTY(Transient) TObjectPtr<UProgressBar> BadgeMeter;
    UPROPERTY(Transient) TArray<TObjectPtr<UNeomonNXTActionButton>> Tabs;
    void BuildLayout();
    void RefreshContent();
    void BuildJourney();
    void BuildAtlas();
    void BuildBadges();
    UNeomonNXTActionButton* Button(const FString& Label, const FString& Action, int32 Payload = 0, bool bGold = false);
};
