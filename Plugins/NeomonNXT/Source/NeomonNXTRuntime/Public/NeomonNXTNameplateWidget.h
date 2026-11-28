#pragma once

#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "NeomonNXTNameplateWidget.generated.h"

class UBorder;
class UTextBlock;
class UMenuAnchor;
class UNeomonNXTActionButton;
class UNeomonNXTNameplateWidget;

/** Concrete popup class for a viewport-safe native menu anchor. */
UCLASS()
class NEOMONNXTRUNTIME_API UNeomonNXTNameplateMenuWidget : public UUserWidget
{
    GENERATED_BODY()
public:
    void InitializeFor(UNeomonNXTNameplateWidget* Plate);
};

/** Screen-space label with an anchored context menu for other tamers. */
UCLASS()
class NEOMONNXTRUNTIME_API UNeomonNXTNameplateWidget : public UUserWidget
{
    GENERATED_BODY()
public:
    void SetIdentity(const FString& Name, bool bOwnTamer, bool bAIRival, const FString& Title = FString(), const FString& AccountId = FString());
    void CloseContextMenu();

protected:
    virtual TSharedRef<SWidget> RebuildWidget() override;

private:
    friend class UNeomonNXTNameplateMenuWidget;
    UFUNCTION() void HandlePlateClicked(const FString& Action, int32 Payload);
    UFUNCTION() UUserWidget* BuildContextMenu();
    UFUNCTION() void HandleContextAction(const FString& Action, int32 Payload);
    UPROPERTY(Transient) TObjectPtr<UMenuAnchor> ContextAnchor;
    UPROPERTY(Transient) TObjectPtr<UNeomonNXTActionButton> PlateButton;
    FString TargetAccountId;
    UPROPERTY(Transient) TObjectPtr<UBorder> Plate;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> NameText;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> KindText;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> TitleText;
    FString DisplayName;
    FString DisplayTitle;
    bool bIsOwnTamer = false;
    bool bIsAIRival = false;
    void ApplyIdentity();
};
