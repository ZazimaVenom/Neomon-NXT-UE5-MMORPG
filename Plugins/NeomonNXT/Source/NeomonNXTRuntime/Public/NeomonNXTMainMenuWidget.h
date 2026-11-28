#pragma once

#include "CoreMinimal.h"
#include "CommonActivatableWidget.h"
#include "NeomonNXTTypes.h"
#include "NeomonNXTMainMenuWidget.generated.h"

class UBorder;
class UButton;
class UEditableTextBox;
class UTextBlock;
class UWidgetSwitcher;
class UNeomonNXTVideoSettingsWidget;

/** Fully native login/create-account and public join/admin-host menu. No join password exists. */
UCLASS(BlueprintType, Blueprintable)
class NEOMONNXTRUNTIME_API UNeomonNXTMainMenuWidget : public UCommonActivatableWidget
{
    GENERATED_BODY()
public:
    virtual void NativeOnInitialized() override;
    virtual void NativeConstruct() override;
    virtual void NativeDestruct() override;
    virtual FReply NativeOnKeyDown(const FGeometry& InGeometry, const FKeyEvent& InKeyEvent) override;

    UFUNCTION(BlueprintCallable, Category="Neomon NXT|Main Menu") void ShowAuthentication();
    UFUNCTION(BlueprintCallable, Category="Neomon NXT|Main Menu") void ShowServerPage();

protected:
    UFUNCTION() void HandleCreateAccount();
    UFUNCTION() void HandleLogin();
    UFUNCTION() void HandleLogout();
    UFUNCTION() void HandleJoin();
    UFUNCTION() void HandleHost();
    UFUNCTION() void HandleAuthResult(const FNeomonAuthResult& Result);
    UFUNCTION() void HandleOpenVideo();
    UFUNCTION() void HandleCloseVideo();
    UFUNCTION() void HandleExitGame();

private:
    bool bBuilt = false;
    UPROPERTY(Transient) TObjectPtr<UWidgetSwitcher> PageSwitcher;
    UPROPERTY(Transient) TObjectPtr<UEditableTextBox> UsernameInput;
    UPROPERTY(Transient) TObjectPtr<UEditableTextBox> PasswordInput;
    UPROPERTY(Transient) TObjectPtr<UEditableTextBox> AdminPasswordInput;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> AuthStatusText;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> ServerStatusText;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> WelcomeText;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> ConnectionText;
    UPROPERTY(Transient) TObjectPtr<UWidget> LoginSurface;
    UPROPERTY(Transient) TObjectPtr<UWidget> VideoSurface;
    UPROPERTY(Transient) TObjectPtr<UButton> VideoMenuButton;
    UPROPERTY(Transient) TObjectPtr<UNeomonNXTVideoSettingsWidget> VideoSettings;

    void BuildNativeUI();
    void RefreshServerPage();
    void SetAuthStatus(const FString& Text, bool bError = false);
    void SetServerStatus(const FString& Text, bool bError = false);
};
