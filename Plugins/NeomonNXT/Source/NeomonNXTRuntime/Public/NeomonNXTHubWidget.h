#pragma once

#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "NeomonNXTHubWidget.generated.h"

class UMenuAnchor;
class UTextBlock;
class UNeomonNXTActionButton;
class UNeomonNXTKeeperNameplateWidget;

UCLASS()
class NEOMONNXTRUNTIME_API UNeomonNXTHubWidget : public UUserWidget
{
    GENERATED_BODY()
public:
    void Refresh();
protected:
    virtual TSharedRef<SWidget> RebuildWidget() override;
    virtual void NativeConstruct() override;
private:
    void BuildNativeUI();
    UFUNCTION() void HandleAction(const FString& Action, int32 Payload);
    UPROPERTY(Transient) TObjectPtr<UTextBlock> VisitStatus;
    UPROPERTY(Transient) TObjectPtr<UNeomonNXTActionButton> EnterButton;
    bool bBuilt = false;
};

UCLASS()
class NEOMONNXTRUNTIME_API UNeomonNXTKeeperDialogueWidget : public UUserWidget
{
    GENERATED_BODY()
public:
    void Present(const FString& Title, const TArray<FString>& Pages);
protected:
    virtual TSharedRef<SWidget> RebuildWidget() override;
    virtual void NativeConstruct() override;
    virtual FReply NativeOnKeyDown(const FGeometry& InGeometry, const FKeyEvent& InKeyEvent) override;
private:
    void BuildNativeUI();
    UFUNCTION() void HandleAction(const FString& Action, int32 Payload);
    void RefreshPage();
    TArray<FString> DialoguePages;
    FString DialogueTitle;
    int32 PageIndex = 0;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> Heading;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> Body;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> Counter;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> NextLabel;
    UPROPERTY(Transient) TObjectPtr<UNeomonNXTActionButton> NextButton;
    UPROPERTY(Transient) TObjectPtr<UNeomonNXTActionButton> PreviousButton;
};

UCLASS()
class NEOMONNXTRUNTIME_API UNeomonNXTKeeperMenuWidget : public UUserWidget
{
    GENERATED_BODY()
public:
    void InitializeFor(UNeomonNXTKeeperNameplateWidget* Source);
};

/** Dedicated gold Keeper plate; never changes the appearance or behavior of player nameplates. */
UCLASS()
class NEOMONNXTRUNTIME_API UNeomonNXTKeeperNameplateWidget : public UUserWidget
{
    GENERATED_BODY()
public:
    void CloseContextMenu();
protected:
    virtual TSharedRef<SWidget> RebuildWidget() override;
private:
    friend class UNeomonNXTKeeperMenuWidget;
    UFUNCTION() void HandlePlateAction(const FString& Action, int32 Payload);
    UFUNCTION() UUserWidget* BuildContextMenu();
    UFUNCTION() void HandleContextAction(const FString& Action, int32 Payload);
    UPROPERTY(Transient) TObjectPtr<UMenuAnchor> ContextAnchor;
};
