#include "NeomonNXTMainMenuGameMode.h"
#include "NeomonNXTMainMenuWidget.h"
#include "NeomonNXTAudioSubsystem.h"
#include "Engine/LocalPlayer.h"
#include "Blueprint/UserWidget.h"

ANeomonNXTMainMenuGameMode::ANeomonNXTMainMenuGameMode()
{
    DefaultPawnClass = nullptr;
    PlayerControllerClass = ANeomonNXTMainMenuPlayerController::StaticClass();
}

void ANeomonNXTMainMenuPlayerController::BeginPlay()
{
    Super::BeginPlay();
    if (!IsLocalController()) return;
    bShowMouseCursor = true;
    SetInputMode(FInputModeUIOnly());
    if (UNeomonNXTAudioSubsystem* Audio = GetLocalPlayer() ? GetLocalPlayer()->GetSubsystem<UNeomonNXTAudioSubsystem>() : nullptr) Audio->PlayMainMenuMusic();
    MainMenuWidget = CreateWidget<UNeomonNXTMainMenuWidget>(this, UNeomonNXTMainMenuWidget::StaticClass());
    if (MainMenuWidget)
    {
        MainMenuWidget->AddToViewport(100);
        MainMenuWidget->ActivateWidget();
    }
}
