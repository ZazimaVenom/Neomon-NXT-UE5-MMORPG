#include "NeomonNXTPlayerController.h"
#include "NeomonNXTSocialComponent.h"
#include "NeomonNXTTradeComponent.h"
#include "NeomonNXTUnrankedComponent.h"
#include "NeomonNXTFrontlineComponent.h"
#include "NeomonNXTHubComponent.h"
#include "NeomonNXTHubAssets.h"
#include "NeomonNXTFrontlineBattleWidget.h"
#include "NeomonNXTWorldChatCore.h"
#include "NeomonNXTServerActivity.h"
#include "NeomonNXTBattleActor.h"
#include "NeomonNXTBattleWidget.h"
#include "NeomonNXTGameHUDWidget.h"
#include "NeomonNXTGameMode.h"
#include "NeomonNXTSeason.h"
#include "NeomonNXTDataSubsystem.h"
#include "NeomonNXTProfileSubsystem.h"
#include "NeomonNXTPlayerState.h"
#include "NeomonNXTSettings.h"
#include "NeomonNXTRankedSubsystem.h"
#include "NeomonNXTAIRivalSubsystem.h"
#include "NeomonNXTGameState.h"
#include "NeomonNXTWorld.h"
#include "NeomonNXTFarmScene.h"
#include "NeomonNXTRelay.h"
#include "NeomonNXTCampaign.h"
#include "NeomonNXTRelayScene.h"
#include "NeomonNXTRelaySessionCore.h"
#include "NeomonNXTFarmCore.h"
#include "NeomonNXTFarmSessionCore.h"
#include "NeomonNXTAIRivalAvatar.h"
#include "NeomonNXTPartnerFollower.h"
#include "PaperFlipbookComponent.h"
#include "PaperSprite.h"
#include "NeomonNXTTamerCharacter.h"
#include "NeomonNXTAudioSubsystem.h"
#include "NeomonNXTAuthSubsystem.h"
#include "NeomonNXTGameInstance.h"
#include "Engine/LocalPlayer.h"
#include "Blueprint/UserWidget.h"
#include "Blueprint/WidgetBlueprintLibrary.h"
#include "Engine/World.h"
#include "EngineUtils.h"
#include "InputCoreTypes.h"
#include "GameFramework/Pawn.h"
#include "GameFramework/CharacterMovementComponent.h"
#include "GameFramework/PlayerState.h"
#include "Net/UnrealNetwork.h"
#include "HAL/PlatformTime.h"

ANeomonNXTPlayerController::ANeomonNXTPlayerController()
{
    bReplicates = true;
    PrimaryActorTick.bCanEverTick = true;
    SocialComponent = CreateDefaultSubobject<UNeomonNXTSocialComponent>(TEXT("SocialComponent"));
    TradeComponent = CreateDefaultSubobject<UNeomonNXTTradeComponent>(TEXT("TradeComponent"));
    UnrankedComponent = CreateDefaultSubobject<UNeomonNXTUnrankedComponent>(TEXT("UnrankedComponent"));
    FrontlineComponent = CreateDefaultSubobject<UNeomonNXTFrontlineComponent>(TEXT("FrontlineComponent"));
    HubComponent = CreateDefaultSubobject<UNeomonNXTHubComponent>(TEXT("HubComponent"));
}

void ANeomonNXTPlayerController::BeginPlay()
{
    Super::BeginPlay();
    if (IsLocalController())
    {
        bFieldMenuOpen = false;
        ApplyFieldInputMode();
        SubmitPendingAccountAuthentication();
    }
}

void ANeomonNXTPlayerController::Tick(float DeltaSeconds)
{
    Super::Tick(DeltaSeconds);
    TickProfileSynchronization();
    if (!IsLocalController() || !IsOwnerProfileReady()) return;
    RefreshNeoFarmPresentation();
    RefreshRelayPresentation();
    RefreshLocalActorPrivacy();
    if (IsInNeoFarm() && IsValid(NeoFarmScene))
    {
        FarmResidentRefreshElapsed += DeltaSeconds;
        if (FarmResidentRefreshElapsed >= 0.25f)
        {
            FarmResidentRefreshElapsed = 0.0f;
            NeoFarmScene->RefreshResidents();
        }
    }
    if (IsFrontlineBusy() && !FrontlineBattleWidget) RefreshFrontlineUI();
    if (CurrentBattle || IsFrontlineBusy() || IsLogoutPending()) return;
    if (GameHUDWidget && GameHUDWidget->IsWorldChatTyping())
    {
        if (WasInputKeyJustPressed(EKeys::Escape)) GameHUDWidget->ReleaseWorldChatFocus();
        return;
    }
    if (!IsFieldPresentationBlocked() && !IsInNeoFarm() && !IsInRelay() &&
        WasInputKeyJustPressed(EKeys::Enter) && GameHUDWidget)
    {
        GameHUDWidget->FocusWorldChat();
        return;
    }
    if (IsKeeperDialogueOpen())
    {
        if (WasInputKeyJustPressed(EKeys::Escape) && HubComponent) HubComponent->CloseDialogue();
        return;
    }
    if (bRelayDialogueOpen)
    {
        if (WasInputKeyJustPressed(EKeys::Escape) && GameHUDWidget) GameHUDWidget->CloseRelayDialogue();
        return;
    }
    if (IsInRelay() && !IsFieldInputBlocked() && WasInputKeyJustPressed(EKeys::E))
    {
        const FName Nearby = GetNearestRelayNPC();
        if (!Nearby.IsNone()) ServerInteractRelayNPC(Nearby);
        else if (CanUseRelayPortal(true)) ServerTravelRelayMap(GetRelayPortalTarget(true));
        else if (CanUseRelayPortal(false)) ServerTravelRelayMap(GetRelayPortalTarget(false));
    }

    // Text entry, console commands and modal controls own keyboard navigation while open.
    const bool bMenuOwnsShortcuts = GameHUDWidget && (GameHUDWidget->IsTamerStudioOpen() || GameHUDWidget->IsVideoSettingsOpen() || GameHUDWidget->IsServerConsoleOpen() || GameHUDWidget->IsLogoutConfirmationOpen() || GameHUDWidget->IsCommunityOpen());
    if (!bMenuOwnsShortcuts && (WasInputKeyJustPressed(EKeys::M) || WasInputKeyJustPressed(EKeys::Tab)))
    {
        ToggleFieldMenu();
    }
    else if (!bMenuOwnsShortcuts && !IsFieldInputBlocked() && !IsInNeoFarm() && WasInputKeyJustPressed(EKeys::L) && GameHUDWidget)
    {
        if (UNeomonNXTAudioSubsystem* Audio=GetLocalPlayer() ? GetLocalPlayer()->GetSubsystem<UNeomonNXTAudioSubsystem>() : nullptr) Audio->PlayCue(ENeomonAudioCue::UINavigate);
        GameHUDWidget->OpenNeoLab();
    }
    else if (bFieldMenuOpen && (WasInputKeyJustPressed(EKeys::Escape) ||
        (GameHUDWidget && (GameHUDWidget->IsVideoSettingsOpen() || GameHUDWidget->IsServerConsoleOpen() || GameHUDWidget->IsLogoutConfirmationOpen() || GameHUDWidget->IsCommunityOpen()) && WasInputKeyJustPressed(EKeys::Gamepad_FaceButton_Right))))
    {
        if (GameHUDWidget && GameHUDWidget->HandleLogoutConfirmationBack()) return;
        if (GameHUDWidget && GameHUDWidget->HandleServerConsoleBack()) return;
        if (GameHUDWidget && GameHUDWidget->HandleVideoSettingsBack()) return;
        if (GameHUDWidget && GameHUDWidget->HandleCommunityBack()) return;
        if (UNeomonNXTAudioSubsystem* Audio=GetLocalPlayer() ? GetLocalPlayer()->GetSubsystem<UNeomonNXTAudioSubsystem>() : nullptr) Audio->PlayCue(ENeomonAudioCue::UIBack);
        SetFieldMenuOpen(false);
    }
    else if (!bFieldMenuOpen && WasInputKeyJustPressed(EKeys::H) && GameHUDWidget)
    {
        GameHUDWidget->SetCompactHUDVisible(!GameHUDWidget->IsCompactHUDVisible());
    }
}

void ANeomonNXTPlayerController::EndPlay(const EEndPlayReason::Type EndPlayReason)
{
    if (IsLocalController())
    {
        if (UNeomonNXTAudioSubsystem* Audio = GetLocalPlayer() ? GetLocalPlayer()->GetSubsystem<UNeomonNXTAudioSubsystem>() : nullptr)
        {
            Audio->ClearBattleMusicState(MusicBattle.Get());
            if (FrontlineComponent) Audio->ClearBattleMusicState(FrontlineComponent);
            Audio->SetNeoFarmActive(false);
        }
        MusicBattle.Reset();
        if (IsValid(NeoFarmScene)) { NeoFarmScene->Destroy(); NeoFarmScene = nullptr; }
        if (IsValid(RelayScene)) { RelayScene->Destroy(); RelayScene = nullptr; }
        if (IsValid(LocalMapRenderer)) { LocalMapRenderer->Destroy(); LocalMapRenderer = nullptr; }
        if (FrontlineBattleWidget) { FrontlineBattleWidget->RemoveFromParent(); FrontlineBattleWidget = nullptr; }
        if (BattleWidget) { BattleWidget->RemoveFromParent(); BattleWidget = nullptr; }
        if (GameHUDWidget) { GameHUDWidget->RemoveFromParent(); GameHUDWidget = nullptr; }
    }
    ClearProfileSynchronization();
    Super::EndPlay(EndPlayReason);
}

void ANeomonNXTPlayerController::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const
{
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    DOREPLIFETIME_CONDITION(ANeomonNXTPlayerController, CurrentBattle, COND_OwnerOnly);
    DOREPLIFETIME_CONDITION(ANeomonNXTPlayerController, bAccountAuthenticated, COND_OwnerOnly);
    DOREPLIFETIME_CONDITION(ANeomonNXTPlayerController, FarmSession, COND_OwnerOnly);
    DOREPLIFETIME_CONDITION(ANeomonNXTPlayerController, RelaySession, COND_OwnerOnly);
}


void ANeomonNXTPlayerController::SubmitPendingAccountAuthentication()
{
    UNeomonNXTAuthSubsystem* Auth = GetGameInstance() ? GetGameInstance()->GetSubsystem<UNeomonNXTAuthSubsystem>() : nullptr;
    bool bCreateAccount = false;
    FString Username, Password;
    if (!Auth || !Auth->GetPendingCredentials(bCreateAccount, Username, Password))
    {
        FString RestoredUsername, RestoredAccountId;
        if (UNeomonNXTServerConsoleSubsystem* ServerConsole = NeomonNXTServerActivity::Console(this))
            if (ServerConsole->TryRestoreLocalHostIdentity(this, RestoredUsername, RestoredAccountId))
            {
                // Revalidate locally on the server; do not send a trusted account ID.
                ServerAuthenticateAccount(false, FString(), FString());
                return;
            }
        if (Auth) Auth->ApplyServerAuthResult(false, TEXT("No Neomon NXT account credentials were supplied. Return to MainMenu and choose Create Account or Log In."), FString(), FString());
        UNeomonNXTGameInstance::ReturnToMainMenuForGameInstance(GetGameInstance());
        return;
    }
    ServerAuthenticateAccount(bCreateAccount, Username, Password);
}

void ANeomonNXTPlayerController::ServerAuthenticateAccount_Implementation(bool bCreateAccount, const FString& Username, const FString& Password)
{
    ANeomonNXTGameMode* GM = GetWorld() ? GetWorld()->GetAuthGameMode<ANeomonNXTGameMode>() : nullptr;
    FString AuthenticatedUsername, AccountId, Error;
    if (!GM || !GM->AuthenticatePlayer(this, bCreateAccount, Username, Password, AuthenticatedUsername, AccountId, Error))
    {
        ClientAccountAuthenticationResult(false, Error.IsEmpty() ? TEXT("Account authentication failed.") : Error, FString(), FString());
        return;
    }
    ClientAccountAuthenticationResult(true, bCreateAccount ? TEXT("Account created and logged in.") : TEXT("Login successful."), AuthenticatedUsername, AccountId);
}

void ANeomonNXTPlayerController::ClientAccountAuthenticationResult_Implementation(bool bSuccess, const FString& Message, const FString& Username, const FString& AccountId)
{
    bAccountAuthenticated = bSuccess;
    if (UNeomonNXTAuthSubsystem* Auth = GetGameInstance() ? GetGameInstance()->GetSubsystem<UNeomonNXTAuthSubsystem>() : nullptr)
    {
        Auth->ApplyServerAuthResult(bSuccess, Message, Username, AccountId);
    }

    if (!bSuccess)
    {
        UNeomonNXTGameInstance::ReturnToMainMenuForGameInstance(GetGameInstance());
        return;
    }

    ExpectedProfileAccountId = AccountId;
    LastProfileClientProgress = FPlatformTime::Seconds();
    if (HasAuthority())
    {
        const ANeomonNXTPlayerState* PS = GetPlayerState<ANeomonNXTPlayerState>();
        bOwnerProfileReady = PS && PS->HasInitializedServerProfile() && PS->Profile.AccountId == AccountId;
        if (bOwnerProfileReady) { ActivateSynchronizedAccount(); FinishOwnerProfilePresentation(); }
    }
    else ShowProfileSynchronizationStatus(TEXT("Restoring your team, Season career and ranked progress..."), false);
}

void ANeomonNXTPlayerController::SetAccountAuthenticatedServer(bool bAuthenticated)
{
    if (!HasAuthority()) return;
    if (!bAuthenticated)
        if (ANeomonNXTGameMode* Mode = GetWorld() ? GetWorld()->GetAuthGameMode<ANeomonNXTGameMode>() : nullptr)
            Mode->LeaveWorldChat(this);
    bAccountAuthenticated = bAuthenticated;
    ForceNetUpdate();
}

void ANeomonNXTPlayerController::CreateNativeHUD()
{
    if (GameHUDWidget || !IsLocalController() || !IsOwnerProfileReady()) return;
    GameHUDWidget = CreateWidget<UNeomonNXTGameHUDWidget>(this, UNeomonNXTGameHUDWidget::StaticClass());
    if (GameHUDWidget)
    {
        GameHUDWidget->AddToViewport(10);
        const ANeomonNXTPlayerState* PS = GetPlayerState<ANeomonNXTPlayerState>();
        SetFieldMenuOpen(PS ? !PS->HasStarter() : false);
        if (PS && !PS->HasStarter()) GameHUDWidget->ShowPage(TEXT("Overview"));
        if (!PendingFarmMessage.IsEmpty())
        {
            GameHUDWidget->ShowToast(TEXT("NeoFarm"), PendingFarmMessage);
            PendingFarmMessage.Reset();
        }
    }
}

bool ANeomonNXTPlayerController::IsFieldInputBlocked() const
{
    return IsFieldPresentationBlocked() || (GameHUDWidget && GameHUDWidget->IsWorldChatTyping());
}

void ANeomonNXTPlayerController::SetFieldMenuOpen(bool bOpen)
{
    if (!IsLocalController()) return;
    bFieldMenuOpen = bOpen || bFarmPresentationFailurePending || bRelayPresentationFailurePending;
    if (GameHUDWidget) GameHUDWidget->SetMenuOpen(bFieldMenuOpen);
    ApplyFieldInputMode();
}

void ANeomonNXTPlayerController::ToggleFieldMenu()
{
    if (UNeomonNXTAudioSubsystem* Audio=GetLocalPlayer() ? GetLocalPlayer()->GetSubsystem<UNeomonNXTAudioSubsystem>() : nullptr)
        Audio->PlayCue(bFieldMenuOpen ? ENeomonAudioCue::UIBack : ENeomonAudioCue::UINavigate);
    SetFieldMenuOpen(!bFieldMenuOpen);
}

void ANeomonNXTPlayerController::ApplyFieldInputMode()
{
    if (!IsLocalController()) return;
    if (!IsOwnerProfileReady())
    {
        bShowMouseCursor = true;
        FInputModeUIOnly SyncInputMode;
        SetInputMode(SyncInputMode);
        return;
    }
    if (CurrentBattle || IsFrontlineBusy())
    {
        bShowMouseCursor = true;
        FInputModeUIOnly Mode;
        SetInputMode(Mode);
        return;
    }
    // The field party rail and NeoLab shortcut must be clickable in public maps
    // as well as private campaigns. Nonfocusable rail buttons leave movement to
    // the viewport; opening a modal still blocks movement through IsFieldInputBlocked.
    bShowMouseCursor = true;
    FInputModeGameAndUI Mode;
    Mode.SetHideCursorDuringCapture(false);
    Mode.SetLockMouseToViewportBehavior(EMouseLockMode::DoNotLock);
    SetInputMode(Mode);
    if (!bFieldMenuOpen && !bRelayDialogueOpen && !IsKeeperDialogueOpen() && !(GameHUDWidget && GameHUDWidget->IsWorldChatTyping())) UWidgetBlueprintLibrary::SetFocusToGameViewport();
}

void ANeomonNXTPlayerController::RefreshBattleUI()
{
    if (!IsLocalController() || !IsOwnerProfileReady()) return;
    // Establish the battle layer before binding its widget. A resumed finished
    // widget can then select result music without this method overwriting it.
    if (UNeomonNXTAudioSubsystem* Audio = GetLocalPlayer() ? GetLocalPlayer()->GetSubsystem<UNeomonNXTAudioSubsystem>() : nullptr)
    {
        const int32 MapId = GetLocalMusicMapId();
        Audio->PlayExplorationForMap(MapId);
        if (MusicBattle.Get() != CurrentBattle.Get()) Audio->ClearBattleMusicState(MusicBattle.Get());
        MusicBattle = CurrentBattle;
        if (CurrentBattle)
            Audio->SetBattleMusicState(CurrentBattle.Get(), MapId, false, CurrentBattle->State.Kind == ENeomonBattleKind::Season);
        else
            Audio->ClearBattleMusicState(nullptr);
    }
    if (CurrentBattle)
    {
        if (GameHUDWidget) GameHUDWidget->ReleaseWorldChatFocus();
        if (!BattleWidget)
        {
            BattleWidget = CreateWidget<UNeomonNXTBattleWidget>(this, UNeomonNXTBattleWidget::StaticClass());
            if (BattleWidget) BattleWidget->AddToViewport(100);
        }
        if (BattleWidget) BattleWidget->SetBattle(CurrentBattle);
        bShowMouseCursor = true;
        FInputModeUIOnly InputMode;
        SetInputMode(InputMode);
    }
    else
    {
        if (BattleWidget)
        {
            BattleWidget->RemoveFromParent();
            BattleWidget = nullptr;
        }
        ApplyFieldInputMode();
    }
    OnCurrentBattleChanged.Broadcast(CurrentBattle);
}

bool ANeomonNXTPlayerController::IsFrontlineBusy() const
{
    const ANeomonNXTPlayerState* PS = GetPlayerState<ANeomonNXTPlayerState>();
    return (FrontlineComponent && FrontlineComponent->IsBusy()) || (PS && PS->Profile.Frontline.PendingBattleId.IsValid());
}

bool ANeomonNXTPlayerController::IsFrontlineActive() const
{
    return FrontlineComponent && FrontlineComponent->IsBattleActive();
}

void ANeomonNXTPlayerController::RefreshFrontlineUI()
{
    if (!IsLocalController() || !IsOwnerProfileReady()) return;
    const bool bBusy = FrontlineComponent && FrontlineComponent->IsBusy();
    if (bBusy)
    {
        if (!FrontlineBattleWidget)
        {
            if (GameHUDWidget) GameHUDWidget->ReleaseWorldChatFocus();
            SetFieldMenuOpen(false);
            FrontlineBattleWidget = CreateWidget<UNeomonNXTFrontlineBattleWidget>(this, UNeomonNXTFrontlineBattleWidget::StaticClass());
            if (FrontlineBattleWidget)
            {
                FrontlineBattleWidget->SetComponent(FrontlineComponent);
                FrontlineBattleWidget->AddToViewport(110);
            }
        }
        if (FrontlineBattleWidget) FrontlineBattleWidget->Refresh();
        if (UNeomonNXTAudioSubsystem* Audio = GetLocalPlayer() ? GetLocalPlayer()->GetSubsystem<UNeomonNXTAudioSubsystem>() : nullptr)
            Audio->SetBattleMusicState(FrontlineComponent, GetLocalMusicMapId(),
                FrontlineComponent->State.Phase == ENeomonFrontlinePhase::Finished && FrontlineComponent->State.Winner == 0, false);
    }
    else if (FrontlineBattleWidget)
    {
        FrontlineBattleWidget->RemoveFromParent();
        FrontlineBattleWidget = nullptr;
        if (UNeomonNXTAudioSubsystem* Audio = GetLocalPlayer() ? GetLocalPlayer()->GetSubsystem<UNeomonNXTAudioSubsystem>() : nullptr)
            Audio->ClearBattleMusicState(FrontlineComponent);
        SetFieldMenuOpen(true);
        if (GameHUDWidget) GameHUDWidget->ShowPage(TEXT("Frontline"));
    }
    if (GameHUDWidget) GameHUDWidget->RefreshLivePages();
    ApplyFieldInputMode();
}

void ANeomonNXTPlayerController::OnRep_CurrentBattle()
{
    RefreshBattleUI();
}

void ANeomonNXTPlayerController::SetCurrentBattleServer(ANeomonNXTBattleActor* Battle)
{
    if (!HasAuthority()) return;
    CurrentBattle = Battle;
    if (Battle)
    {
        if (APawn* P = GetPawn())
        {
            if (UCharacterMovementComponent* Move = Cast<UCharacterMovementComponent>(P->GetMovementComponent())) Move->StopMovementImmediately();
        }
    }
    ForceNetUpdate();
    if (IsLocalController()) RefreshBattleUI();
}

void ANeomonNXTPlayerController::ServerTravelToMap_Implementation(int32 MapId)
{
    if (IsFrontlineBusy()) { ClientShowMessage(TEXT("Frontline"), TEXT("Finish your Frontline match and return from its results first.")); return; }
    if (!NeomonNXTServerActivity::AllowGameplay(this)) return;
    if (!bAccountAuthenticated) return;
    if ((MapId == NeomonNXTHubAssets::MapId || IsInNeoHub()) && CurrentBattle)
    { ClientShowMessage(TEXT("NEOHUB"), TEXT("Finish and return from your current battle before travelling.")); return; }
    if (HasPendingStoryBattle()) { ClientShowMessage(TEXT("Saved campaign battle"), TEXT("Resume and finish your saved campaign battle before travelling.")); return; }
    if (IsInRelay())
    {
        ClientShowMessage(NeomonNXTCampaign::Name(GetStoryCampaign()), TEXT("Use the campaign portals to explore, or Leave Campaign to return to public habitats."));
        return;
    }
    if (IsInNeoFarm())
    {
        ClientShowMessage(TEXT("NeoFarm"), TEXT("Use Leave Farm to return to your saved location before travelling through Level Select."));
        return;
    }
    const ANeomonNXTPlayerState* PS = GetPlayerState<ANeomonNXTPlayerState>();
    if ((CurrentBattle && CurrentBattle->State.Kind == ENeomonBattleKind::Season) ||
        (PS && !PS->Profile.Season.BattleCheckpointJson.IsEmpty()))
    {
        ClientShowMessage(TEXT("Season Mode"), TEXT("Finish your saved Season match before travelling to another map."));
        return;
    }
    FString Error;
    UNeomonNXTWorldSubsystem* WorldSystem = GetWorld() ? GetWorld()->GetSubsystem<UNeomonNXTWorldSubsystem>() : nullptr;
    if (!WorldSystem || !WorldSystem->TravelPlayerToMap(this, MapId, Error))
    {
        NeomonNXTServerActivity::Record(this, TEXT("Travel"), TEXT("Map travel rejected"), Error, TEXT("Warning"));
        ClientShowMessage(TEXT("Travel"), Error.IsEmpty() ? TEXT("Could not travel to that map.") : Error);
    }
    else
    {
        if (HubComponent) HubComponent->CloseDialogue();
        NeomonNXTServerActivity::Record(this, TEXT("Travel"), TEXT("Public map entered"), FString::Printf(TEXT("Map %d | applied; normal save policy"), MapId));
        ClientSetActiveMapPresentation(MapId);
        ClientPlayExplorationMusic(MapId);
    }
}

void ANeomonNXTPlayerController::ServerEnterNeoHub_Implementation()
{
    ServerTravelToMap_Implementation(NeomonNXTHubAssets::MapId);
}

bool ANeomonNXTPlayerController::IsInNeoHub() const
{
    if (IsInNeoFarm() || IsInRelay()) return false;
    const ANeomonNXTPlayerState* PS = GetPlayerState<ANeomonNXTPlayerState>();
    const int32 MapId = HasAuthority() ? (PS ? PS->Profile.CurrentMapId : INDEX_NONE) : GetLocalMusicMapId();
    return MapId == NeomonNXTHubAssets::MapId;
}

bool ANeomonNXTPlayerController::IsKeeperDialogueOpen() const
{
    return HubComponent && HubComponent->IsDialogueOpen();
}

bool ANeomonNXTPlayerController::TryStartWalkingWildEncounter()
{
    if (!HasAuthority() || !bAccountAuthenticated || CurrentBattle || IsFrontlineBusy() || IsInNeoFarm() || IsInRelay() || IsInNeoHub() || HasPendingStoryBattle()) return false;
    const double Now = GetWorld() ? GetWorld()->GetTimeSeconds() : 0.0;
    const double Cooldown = GetDefault<UNeomonNXTSettings>()->WildEncounterCooldownSeconds;
    if (Now - LastWildEncounterRequestTime < Cooldown) return false;

    FString Error;
    ANeomonNXTGameMode* GM = GetWorld() ? GetWorld()->GetAuthGameMode<ANeomonNXTGameMode>() : nullptr;
    if (!GM || !GM->StartWildBattleFor(this, Error)) return false;
    LastWildEncounterRequestTime = Now;
    return true;
}

void ANeomonNXTPlayerController::ServerRequestAIRivalActivity_Implementation(int32 PageIndex, int32 PageSize)
{
    if (!bAccountAuthenticated || !GetWorld()) return;
    const double Now = GetWorld()->GetTimeSeconds();
    if (Now - LastActivityRequestTime < 0.5) return;
    LastActivityRequestTime = Now;
    if (UNeomonNXTAIRivalSubsystem* Rivals = GetWorld()->GetSubsystem<UNeomonNXTAIRivalSubsystem>())
        ClientReceiveAIRivalActivity(Rivals->GetActivityPage(FMath::Max(0, PageIndex), FMath::Clamp(PageSize, 1, 20)));
}

void ANeomonNXTPlayerController::ClientReceiveAIRivalActivity_Implementation(const FNeomonAIRivalActivityPage& Page)
{
    if (GameHUDWidget) GameHUDWidget->ApplyRivalActivityPage(Page);
}

void ANeomonNXTPlayerController::ServerRequestRankedStatus_Implementation()
{
    if (!bAccountAuthenticated || !GetWorld()) return;
    const double Now = GetWorld()->GetTimeSeconds();
    if (Now - LastRankedStatusRequestTime < 2.0) return;
    LastRankedStatusRequestTime = Now;
    if (UNeomonNXTRankedSubsystem* Ranked = GetGameInstance() ? GetGameInstance()->GetSubsystem<UNeomonNXTRankedSubsystem>() : nullptr)
        Ranked->RefreshPlayerState(GetPlayerState<ANeomonNXTPlayerState>());
}

void ANeomonNXTPlayerController::ServerChallengeAIRival_Implementation(const FString& RivalId)
{
    if (!bAccountAuthenticated || RivalId.IsEmpty() || RivalId.Len() > 128) return;
    const double Now = FPlatformTime::Seconds();
    if (Now - LastRivalChallengeRequestTime < 3.0) return;
    LastRivalChallengeRequestTime = Now;
    if (!RequirePublicFieldForBattle()) return;
    FString Error;
    ANeomonNXTGameMode* GM = GetWorld() ? GetWorld()->GetAuthGameMode<ANeomonNXTGameMode>() : nullptr;
    if (!GM || !GM->StartAIRivalBattleFor(this, RivalId, Error)) ClientShowMessage(TEXT("AI Rival"), Error.IsEmpty()?TEXT("Could not start the rival battle."):Error);
}

void ANeomonNXTPlayerController::ServerRequestSeasonStatus_Implementation()
{
    if (IsFrontlineBusy()) { ClientShowMessage(TEXT("Frontline"), TEXT("Finish your Frontline match and return from its results first.")); return; }
    if (!bAccountAuthenticated || !GetWorld()) return;
    if (CurrentBattle && !CurrentBattle->State.bFinished) return;
    const double Now = GetWorld()->GetTimeSeconds();
    if (Now - LastSeasonStatusRequestTime < 2.0) return;
    LastSeasonStatusRequestTime = Now;
    ANeomonNXTPlayerState* PS = GetPlayerState<ANeomonNXTPlayerState>();
    ANeomonNXTGameMode* GM = GetWorld()->GetAuthGameMode<ANeomonNXTGameMode>();
    const UNeomonNXTDataSubsystem* Data = GetGameInstance() ? GetGameInstance()->GetSubsystem<UNeomonNXTDataSubsystem>() : nullptr;
    if (!PS || PS->Profile.AccountId.IsEmpty() || !GM || !Data) return;
    const FNeomonPlayerProfile Before = PS->Profile;
    if (!NeomonNXTSeason::EnsureCareer(PS->Profile, Data)) return;
    if (!GM->SavePlayer(PS))
    {
        PS->Profile = Before;
        ClientShowMessage(TEXT("Season Mode"), TEXT("Could not save your Season roster. Please try reopening this screen."));
        return;
    }
    PS->MarkProfileChanged();
}

void ANeomonNXTPlayerController::ServerRequestSeasonArchive_Implementation(int32 PageIndex)
{
    if (!bAccountAuthenticated || !GetWorld()) return;
    const double Now = GetWorld()->GetTimeSeconds();
    if (Now - LastSeasonArchiveRequestTime < 0.5) return;
    LastSeasonArchiveRequestTime = Now;
    const ANeomonNXTPlayerState* PS = GetPlayerState<ANeomonNXTPlayerState>();
    UNeomonNXTProfileSubsystem* Profiles = GetGameInstance() ? GetGameInstance()->GetSubsystem<UNeomonNXTProfileSubsystem>() : nullptr;
    if (!PS || PS->Profile.AccountId.IsEmpty() || !Profiles) return;
    FNeomonSeasonArchivePage Page;
    Profiles->LoadSeasonArchive(PS->Profile, FMath::Max(0, PageIndex), 8, Page);
    ClientReceiveSeasonArchive(Page);
}

void ANeomonNXTPlayerController::ClientReceiveSeasonArchive_Implementation(const FNeomonSeasonArchivePage& Page)
{
    if (GameHUDWidget) GameHUDWidget->ApplySeasonArchivePage(Page);
}

void ANeomonNXTPlayerController::ServerStartSeasonMatch_Implementation()
{
    if (!bAccountAuthenticated) return;
    if (!RequirePublicFieldForBattle()) return;
    FString Error;
    ANeomonNXTGameMode* GM = GetWorld() ? GetWorld()->GetAuthGameMode<ANeomonNXTGameMode>() : nullptr;
    if (!GM || !GM->StartSeasonBattleFor(this, Error)) ClientShowMessage(TEXT("Season Mode"), Error.IsEmpty()?TEXT("Could not start the Season match."):Error);
}

void ANeomonNXTPlayerController::ServerAdvanceSeasonWeek_Implementation()
{
    if (IsFrontlineBusy()) { ClientShowMessage(TEXT("Frontline"), TEXT("Finish your Frontline match and return from its results first.")); return; }
    if (!NeomonNXTServerActivity::AllowGameplay(this)) return;
    if (!bAccountAuthenticated || !GetWorld()) return;
    if (CurrentBattle)
    {
        ClientShowMessage(TEXT("Season Mode"), TEXT("Return from the current battle before advancing your career."));
        return;
    }
    ANeomonNXTPlayerState* PS = GetPlayerState<ANeomonNXTPlayerState>();
    ANeomonNXTGameMode* GM = GetWorld()->GetAuthGameMode<ANeomonNXTGameMode>();
    const UNeomonNXTDataSubsystem* Data = GetGameInstance() ? GetGameInstance()->GetSubsystem<UNeomonNXTDataSubsystem>() : nullptr;
    if (!PS || PS->Profile.AccountId.IsEmpty() || !GM || !Data) return;
    const FNeomonPlayerProfile Before = PS->Profile;
    FString Message;
    NeomonNXTSeason::EnsureCareer(PS->Profile, Data);
    if (!NeomonNXTSeason::AdvanceWeek(PS->Profile, Data, Message))
    {
        PS->Profile = Before;
        ClientShowMessage(TEXT("Season Mode"), Message);
        return;
    }
    // Month/year rewards and their paid-period markers commit together with the
    // next card. A failed write rolls back all three and can safely be retried.
    if (!GM->SavePlayer(PS))
    {
        PS->Profile = Before;
        ClientShowMessage(TEXT("Season Mode"), TEXT("Could not save the next week. Your calendar and credits are unchanged; please try again."));
        return;
    }
    PS->MarkProfileChanged();
    NeomonNXTServerActivity::Record(this, TEXT("Season"), TEXT("Week advanced and saved"), Message);
    ClientShowMessage(TEXT("Season Mode"), Message);
}

void ANeomonNXTPlayerController::ServerSaveSeasonAndReturn_Implementation()
{
    if (IsFrontlineBusy()) { ClientShowMessage(TEXT("Frontline"), TEXT("Finish your Frontline match and return from its results first.")); return; }
    if (!bAccountAuthenticated || !GetWorld()) return;
    ANeomonNXTPlayerState* PS = GetPlayerState<ANeomonNXTPlayerState>();
    ANeomonNXTGameMode* GM = GetWorld()->GetAuthGameMode<ANeomonNXTGameMode>();
    if (!PS || PS->Profile.AccountId.IsEmpty() || !GM) return;
    if (CurrentBattle || !PS->Profile.Season.BattleCheckpointJson.IsEmpty())
    {
        ClientShowMessage(TEXT("Season Mode"), TEXT("Finish your saved Season match before returning to the world."));
        return;
    }
    if (!GM->SavePlayer(PS))
    {
        ClientShowMessage(TEXT("Season Mode"), TEXT("Could not save your profile. Your career remains open; please try again."));
        return;
    }
    NeomonNXTServerActivity::Record(this, TEXT("Season"), TEXT("Career saved"), TEXT("Player returned to the world menu."));
    ClientReturnFromSeason();
}

void ANeomonNXTPlayerController::ClientReturnFromSeason_Implementation()
{
    SetFieldMenuOpen(false);
    ClientShowMessage_Implementation(TEXT("Season Mode"), TEXT("Season saved. Your calendar, champion and next match will wait for your return."));
}

void ANeomonNXTPlayerController::ServerBeginSecondStory_Implementation()
{
    ServerEnterChronicles_Implementation();
}

void ANeomonNXTPlayerController::ServerStartStoryBoss_Implementation(int32 Chapter)
{
    if (!bAccountAuthenticated) return;
    ClientShowMessage(TEXT("Paradox Chronicles"), TEXT("Enter your private Chronicles campaign, complete the local quest, then approach the Paradox guardian and press E."));
}

void ANeomonNXTPlayerController::ServerStartFinalStoryBoss_Implementation()
{
    if (!bAccountAuthenticated) return;
    ClientShowMessage(TEXT("Paradox Chronicles"), TEXT("The final convergence awaits in Map 18. Complete its assignment and approach the three Paradox Mega guardians to begin."));
}

void ANeomonNXTPlayerController::ServerSaveRankedDefender_Implementation()
{
    if (!NeomonNXTServerActivity::AllowGameplay(this)) return;
    if (!bAccountAuthenticated) return;
    ANeomonNXTPlayerState* PS = GetPlayerState<ANeomonNXTPlayerState>();
    UNeomonNXTRankedSubsystem* Ranked = GetGameInstance() ? GetGameInstance()->GetSubsystem<UNeomonNXTRankedSubsystem>() : nullptr;
    FString Message;
    if (!Ranked || !Ranked->SaveDefenderLineup(PS, Message)) ClientShowMessage(TEXT("Ranked Arena"), Message.IsEmpty()?TEXT("Could not save the defender lineup."):Message);
    else
    {
        Ranked->RefreshSeasonAndGameState(GetWorld()?GetWorld()->GetGameState<ANeomonNXTGameState>():nullptr);
        NeomonNXTServerActivity::Record(this, TEXT("Ranked"), TEXT("Defender lineup saved"), Message);
        ClientShowMessage(TEXT("Ranked Arena"), Message);
    }
}

void ANeomonNXTPlayerController::ServerRunRankedQuickMatch_Implementation()
{
    if (!NeomonNXTServerActivity::AllowGameplay(this)) return;
    if (!bAccountAuthenticated) return;
    if (!RequirePublicFieldForBattle()) return;
    if (CurrentBattle)
    {
        ClientShowMessage(TEXT("Ranked Arena"), TEXT("Return from your current battle before entering the arena."));
        return;
    }
    const double Now = GetWorld() ? GetWorld()->GetTimeSeconds() : 0.0;
    if (Now - LastRankedMatchRequestTime < 2.0) return;
    LastRankedMatchRequestTime = Now;
    ANeomonNXTPlayerState* PS = GetPlayerState<ANeomonNXTPlayerState>();
    UNeomonNXTRankedSubsystem* Ranked = GetGameInstance() ? GetGameInstance()->GetSubsystem<UNeomonNXTRankedSubsystem>() : nullptr;
    if (PS && !PS->Profile.Season.BattleCheckpointJson.IsEmpty())
    {
        ClientShowMessage(TEXT("Season Mode"), TEXT("Resume and finish your saved Season match before entering Ranked Arena."));
        return;
    }
    FString Message;
    ANeomonNXTBattleActor* RankedBattle = nullptr;
    if (!Ranked || !Ranked->StartRankedMatch(PS, RankedBattle, Message))
    {
        ClientShowMessage(TEXT("Ranked Arena"), Message.IsEmpty() ? TEXT("Could not enter the ranked battle.") : Message);
        return;
    }
    // The same battle screen presents every automatic action before its result.
    // No result toast is sent here: entering ranked must never skip the fight.
    SetCurrentBattleServer(RankedBattle);
}

void ANeomonNXTPlayerController::ServerAcknowledgeBattlePresentation_Implementation(ANeomonNXTBattleActor* BattleActor)
{
    if (!bAccountAuthenticated) return;
    if (!IsValid(BattleActor) || CurrentBattle != BattleActor || !BattleActor->IsParticipant(this)) return;
    BattleActor->AcknowledgePresentationReady(this);
}

void ANeomonNXTPlayerController::ServerSubmitBattleCommand_Implementation(const FNeomonBattleCommand& Command)
{
    if (!NeomonNXTServerActivity::AllowGameplay(this)) return;
    if (!bAccountAuthenticated) return;
    FString Error;
    if (!CurrentBattle || !CurrentBattle->SubmitCommand(this, Command, Error))
    {
        NeomonNXTServerActivity::Record(this, TEXT("Battle"), TEXT("Command rejected"), Error.IsEmpty() ? TEXT("No active battle or invalid command.") : Error, TEXT("Warning"));
        ClientShowMessage(TEXT("Battle"), Error.IsEmpty() ? TEXT("That battle command is not valid.") : Error);
    }
}

void ANeomonNXTPlayerController::ServerLeaveFinishedBattle_Implementation()
{
    if (!bAccountAuthenticated) return;
    if (!CurrentBattle || !CurrentBattle->State.bFinished) return;
    ANeomonNXTBattleActor* OldBattle = CurrentBattle;
    const bool bReturnToSeason = OldBattle->State.Kind == ENeomonBattleKind::Season;
    NeomonNXTServerActivity::Record(this, TEXT("Battle"), TEXT("Result screen closed"), FString::Printf(TEXT("Battle %s"), *OldBattle->State.BattleId.ToString(EGuidFormats::Digits)));
    SetCurrentBattleServer(nullptr);
    if (ANeomonNXTTamerCharacter* Tamer = Cast<ANeomonNXTTamerCharacter>(GetPawn()))
    {
        Tamer->ResetEncounterTracker();
        Tamer->SnapFollowerToTamer();
    }
    if (OldBattle && OldBattle->HasAuthority()) OldBattle->TryDestroyWhenUnused();
    if (bReturnToSeason) ClientReturnToSeason();
}

void ANeomonNXTPlayerController::ClientReturnToSeason_Implementation()
{
    CreateNativeHUD();
    SetFieldMenuOpen(true);
    if (GameHUDWidget) GameHUDWidget->ShowPage(TEXT("Season"));
}

void ANeomonNXTPlayerController::ServerSendWorldChat_Implementation(const FString& InMessage)
{
    ServerSendLocalChat_Implementation(InMessage);
}

void ANeomonNXTPlayerController::ServerSendLocalChat_Implementation(const FString& InMessage)
{
    if (!bAccountAuthenticated || bLogoutServerCommitted || !GetWorld()) return;
    ANeomonNXTPlayerState* SenderPS = GetPlayerState<ANeomonNXTPlayerState>();
    ANeomonNXTGameMode* Mode = GetWorld()->GetAuthGameMode<ANeomonNXTGameMode>();
    if (!SenderPS || SenderPS->Profile.AccountId.IsEmpty() || !Mode) return;
    const double Now = FPlatformTime::Seconds();
    // Bound work and reply frequency before processing untrusted text or moderation feedback.
    if (!NeomonNXTWorldChatCore::CanSend(Now, LastWorldChatSendTime))
    {
        if (Now - LastWorldChatFeedbackTime >= 2.0)
        {
            LastWorldChatFeedbackTime = Now;
            ClientShowMessage(TEXT("WORLD chat"), TEXT("Please wait a moment before sending another message."));
        }
        return;
    }
    LastWorldChatSendTime = Now;
    const int32 Limit = FMath::Clamp(GetDefault<UNeomonNXTSettings>()->MaxChatCharacters, 1, 512);
    const auto Normalized = NeomonNXTWorldChatCore::Normalize(*InMessage, InMessage.Len(), Limit);
    const FString Clean(Normalized.c_str());
    if (Clean.IsEmpty()) return;

    FString MuteReason;
    if (UNeomonNXTServerConsoleSubsystem* ServerConsole = NeomonNXTServerActivity::Console(this))
        if (ServerConsole->IsAccountMuted(SenderPS->Profile.AccountId, MuteReason))
        {
            NeomonNXTServerActivity::Record(this, TEXT("Moderation"), TEXT("Chat blocked"), TEXT("Account is muted; message body not recorded."), TEXT("Warning"));
            ClientShowMessage(TEXT("Chat muted"), MuteReason);
            return;
        }

    FNeomonChatMessage Chat;
    Chat.Kind = ENeomonChatMessageKind::Player;
    Chat.SenderAccountId = SenderPS->Profile.AccountId;
    Chat.Sender = SenderPS->Profile.Username;
    Chat.Message = Clean;
    Chat.UnixTime = FDateTime::UtcNow().ToUnixTimestamp();
    const int32 RecipientCount = Mode->BroadcastWorldChat(Chat);
    // Record routing, never arbitrary message bodies or credentials.
    NeomonNXTServerActivity::Record(this, TEXT("Chat"), TEXT("WORLD message delivered"),
        FString::Printf(TEXT("%d characters | %d authenticated recipients | body omitted"), Clean.Len(), RecipientCount));
}

void ANeomonNXTPlayerController::ServerRequestSave_Implementation()
{
    if (!bAccountAuthenticated || bLogoutServerCommitted) return;
    ANeomonNXTGameMode* Mode = GetWorld() ? GetWorld()->GetAuthGameMode<ANeomonNXTGameMode>() : nullptr;
    if (!Mode || !Mode->SavePlayer(GetPlayerState<ANeomonNXTPlayerState>(), false))
        ClientShowMessage(TEXT("Progress"), TEXT("The server could not retain your profile. Your session remains open."));
    else ClientShowMessage(TEXT("Progress retained"), TEXT("Your profile is retained in server memory. Only the admin can request a disk checkpoint with /saveall or by logging out."));
}

void ANeomonNXTPlayerController::ClientShowMessage_Implementation(const FString& Title, const FString& Message)
{
    // Authentication can restore a saved farm before its HUD is constructed.
    // Retain repair feedback instead of losing it between those owner RPCs.
    if (!GameHUDWidget && Title.StartsWith(TEXT("NeoFarm"))) PendingFarmMessage = Message;
    OnClientMessage.Broadcast(Title, Message);
    if (GameHUDWidget) GameHUDWidget->ShowToast(Title, Message);
}

void ANeomonNXTPlayerController::ClientReceiveLocalChat_Implementation(const FNeomonChatMessage& Message)
{
    if (SocialComponent && !Message.SenderAccountId.IsEmpty() &&
        SocialComponent->State.Ignored.ContainsByPredicate([&Message](const FNeomonSocialContact& Contact)
        { return Contact.AccountId == Message.SenderAccountId; })) return;
    // Reliable join RPCs can arrive before the authentication response constructs the HUD.
    WorldChatHistory.Add(Message);
    if (WorldChatHistory.Num() > NeomonNXTWorldChatCore::HistoryLimit)
        WorldChatHistory.RemoveAt(0, WorldChatHistory.Num() - NeomonNXTWorldChatCore::HistoryLimit);
    OnChatReceived.Broadcast(Message);
    if (GameHUDWidget) GameHUDWidget->AppendChat(Message);
}

void ANeomonNXTPlayerController::RefreshIgnoredChat()
{
    if (!IsLocalController() || !SocialComponent) return;
    const int32 Removed = WorldChatHistory.RemoveAll([this](const FNeomonChatMessage& Message)
    {
        return !Message.SenderAccountId.IsEmpty() && SocialComponent->State.Ignored.ContainsByPredicate(
            [&Message](const FNeomonSocialContact& Contact) { return Contact.AccountId == Message.SenderAccountId; });
    });
    if (Removed > 0 && GameHUDWidget) GameHUDWidget->RefreshChatHistory();
}

void ANeomonNXTPlayerController::ClientPlayExplorationMusic_Implementation(int32 MapId)
{
    if (IsInRelay()) if (const FNeomonRelayMap* Map = NeomonNXTCampaign::GetMap(GetStoryCampaign(), GetRelayMapId())) MapId = Map->SourceMapId;
    LocalMusicMapId = FMath::Max(1, MapId);
    if (UNeomonNXTAudioSubsystem* Audio = GetLocalPlayer() ? GetLocalPlayer()->GetSubsystem<UNeomonNXTAudioSubsystem>() : nullptr)
        Audio->PlayExplorationForMap(LocalMusicMapId);
}

void ANeomonNXTPlayerController::ClientPlayAudioCue_Implementation(ENeomonAudioCue Cue, FGuid ReceiptId)
{
    if (!IsLocalController() || !ReceiptId.IsValid()) return;
    if (UNeomonNXTAudioSubsystem* Audio=GetLocalPlayer() ? GetLocalPlayer()->GetSubsystem<UNeomonNXTAudioSubsystem>() : nullptr)
        Audio->PlayCueOnce(Cue,TEXT("server:")+ReceiptId.ToString());
}

int32 ANeomonNXTPlayerController::GetLocalMusicMapId() const
{
    if (IsInRelay()) if (const FNeomonRelayMap* Map = NeomonNXTCampaign::GetMap(GetStoryCampaign(), GetRelayMapId())) return Map->SourceMapId;
    if (LocalMusicMapId != INDEX_NONE) return LocalMusicMapId;
    const ANeomonNXTPlayerState* PS = GetPlayerState<ANeomonNXTPlayerState>();
    return PS ? FMath::Max(1, PS->Profile.CurrentMapId) : 1;
}

void ANeomonNXTPlayerController::ClientSetActiveMapPresentation_Implementation(int32 MapId)
{
    LocalMusicMapId = FMath::Max(1, MapId);
    if (!GetWorld()) return;
    if (HubComponent) HubComponent->CloseDialogue();
    if (MapId == NeomonNXTHubAssets::MapId)
        if (UNeomonNXTWorldSubsystem* WorldSystem = GetWorld()->GetSubsystem<UNeomonNXTWorldSubsystem>()) WorldSystem->EnsureNeoHubZone();

    // Never render the 146 serialized zone sprites directly at runtime. They remain
    // authoritative travel/bounds markers only. One local renderer is the sole map
    // surface for this player, eliminating z-fighting and stale visibility state.
    ANeomonNXTMapZone* TargetZone = nullptr;
    int32 MatchedZones = 0;
    for (TActorIterator<ANeomonNXTMapZone> It(GetWorld()); It; ++It)
    {
        It->SetLocalPresentationActive(false);
        if (It->GetRuntimeMapId() == MapId)
        {
            TargetZone = *It;
            ++MatchedZones;
        }
    }

    FVector ZoneCenter = FVector::ZeroVector;
    UPaperSprite* LegacyFallback = nullptr;
    if (TargetZone)
    {
        TargetZone->ApplyMapPresentation();
        ZoneCenter = TargetZone->GetActorLocation();
        LegacyFallback = TargetZone->MapSprite;
    }
    else
    {
        // Last-resort compatibility with the deterministic 10-column PublicWorld
        // grid used by every generated release. The server travel code will normally
        // have found the zone already; this path prevents a blank client surface if a
        // legacy actor name cannot be recovered locally.
        const int32 Index = FMath::Clamp(MapId, 1, 146) - 1;
        ZoneCenter = MapId == NeomonNXTHubAssets::MapId ? NeomonNXTHubAssets::ZoneOrigin() :
            FVector((Index % 10) * 14000.0f, (Index / 10) * 11000.0f, 0.0f);
    }

    if (!IsValid(LocalMapRenderer))
    {
        FActorSpawnParameters Params;
        Params.Owner = this;
        Params.SpawnCollisionHandlingOverride = ESpawnActorCollisionHandlingMethod::AlwaysSpawn;
        LocalMapRenderer = GetWorld()->SpawnActor<ANeomonNXTLocalMapRenderer>(ANeomonNXTLocalMapRenderer::StaticClass(), ZoneCenter, FRotator::ZeroRotator, Params);
    }

    const bool bRendered = IsValid(LocalMapRenderer) && LocalMapRenderer->ShowMap(MapId, ZoneCenter, LegacyFallback);
    if (IsValid(LocalMapRenderer)) LocalMapRenderer->SetActorHiddenInGame(IsInNeoFarm() || IsInRelay());
    if (!bRendered)
    {
        ClientShowMessage(TEXT("Map Presentation"), MapId == NeomonNXTHubAssets::MapId ?
            TEXT("NEOHUB artwork could not be loaded. Run Tools > Neomon NXT: Import NEOHUB + NeoKeeper, save, and rebuild the game.") :
            FString::Printf(TEXT("Map %03d artwork could not be loaded. Re-run only the Neomon NXT core map import/repair tool."), MapId));
    }

    UE_LOG(LogTemp, Log, TEXT("Neomon NXT local map render: Map=%d ZonesMatched=%d Renderer=%s Center=%s"),
        MapId, MatchedZones, bRendered ? TEXT("OK") : TEXT("FAILED"), *ZoneCenter.ToCompactString());
}

bool ANeomonNXTPlayerController::AllocateNeoFarmOrigin()
{
    if (!HasAuthority() || !GetWorld()) return false;
    if (NeoFarmSlot != INDEX_NONE) return true;
    TSet<int32> UsedSlots;
    for (FConstPlayerControllerIterator It = GetWorld()->GetPlayerControllerIterator(); It; ++It)
    {
        const ANeomonNXTPlayerController* Other = Cast<ANeomonNXTPlayerController>(It->Get());
        if (Other && Other != this && Other->NeoFarmSlot != INDEX_NONE) UsedSlots.Add(Other->NeoFarmSlot);
    }
    // Private cells lie entirely outside the authored public-map grid. Allocation is
    // unique among live connections; account IDs and client coordinates cannot pick a cell.
    for (int32 SlotIndex = 0; SlotIndex < NeomonNXTFarmSessionCore::MaximumPrivateSessions; ++SlotIndex)
    {
        if (UsedSlots.Contains(SlotIndex)) continue;
        NeoFarmSlot = SlotIndex;
        const auto Cell = NeomonNXTFarmSessionCore::OriginForSlot(SlotIndex);
        FarmSession.Origin = FVector(Cell.X, Cell.Y, 0.0);
        return true;
    }
    return false;
}

void ANeomonNXTPlayerController::CaptureNeoFarmPosition()
{
    if (!HasAuthority() || !IsInNeoFarm() || !GetPawn()) return;
    ANeomonNXTPlayerState* PS = GetPlayerState<ANeomonNXTPlayerState>();
    if (!PS || !PS->Profile.Farm.bInside) return;
    const FVector Local = GetPawn()->GetActorLocation() - FarmSession.Origin;
    if (!NeomonNXTFarmCore::IsWalkable(Local.X, Local.Y, NeomonNXTFarmCore::PlayerRadius)) return;
    PS->Profile.Farm.Position = FVector2D(Local.X, Local.Y);
    PS->Profile.Farm.bHasPosition = true;
}

bool ANeomonNXTPlayerController::EnterNeoFarmServer(bool bRestoreSavedSession, FString& OutError)
{
    ANeomonNXTPlayerState* PS = GetPlayerState<ANeomonNXTPlayerState>();
    ANeomonNXTGameMode* GM = GetWorld() ? GetWorld()->GetAuthGameMode<ANeomonNXTGameMode>() : nullptr;
    APawn* FarmPawn = GetPawn();
    if (!HasAuthority() || !bAccountAuthenticated || !PS || PS->Profile.AccountId.IsEmpty() || !FarmPawn || !GM)
    { OutError = TEXT("Your tamer is not ready to enter NeoFarm yet."); return false; }
    if (IsInNeoFarm()) return true;
    if (CurrentBattle || !PS->Profile.Season.BattleCheckpointJson.IsEmpty() || HasPendingStoryBattle())
    { OutError = TEXT("Finish and return from your current or saved battle before entering NeoFarm."); return false; }
    if (!LoadObject<UPaperSprite>(nullptr, TEXT("/NeomonNXT/Generated/Maps/SP_NeoFarmIsland.SP_NeoFarmIsland")))
    {
        OutError = TEXT("NeoFarm island artwork has not been prepared on this host. Run Tools > Neomon NXT: Prepare Private NeoFarm in the editor, save the generated assets, then restart the host.");
        return false;
    }
    if (!AllocateNeoFarmOrigin())
    { OutError = TEXT("No private farm session is available. Please try again shortly."); return false; }

    CaptureRelayPosition();
    const FNeomonFarmState Before = PS->Profile.Farm;
    const FVector BeforeLocation = FarmPawn->GetActorLocation();
    FNeomonFarmState& Farm = PS->Profile.Farm;
    if (!bRestoreSavedSession || !Farm.bHasReturnLocation)
    {
        Farm.ReturnMapId = FMath::Max(1, PS->Profile.CurrentMapId);
        Farm.ReturnLocation = NeomonNXTCampaign::IsActive(PS->Profile) && NeomonNXTCampaign::Progress(PS->Profile, PS->Profile.ActiveStoryCampaign).bHasReturnLocation
            ? NeomonNXTCampaign::Progress(PS->Profile, PS->Profile.ActiveStoryCampaign).ReturnLocation : BeforeLocation;
        Farm.bHasReturnLocation = !Farm.ReturnLocation.ContainsNaN();
    }
    const auto Spawn = Farm.bHasPosition
        ? NeomonNXTFarmCore::FindSafePoint(Farm.Position.X, Farm.Position.Y, NeomonNXTFarmCore::PlayerRadius)
        : NeomonNXTFarmCore::FindSafePoint(NeomonNXTFarmCore::SpawnX, NeomonNXTFarmCore::SpawnY, NeomonNXTFarmCore::PlayerRadius);
    Farm.Position = FVector2D(Spawn.X, Spawn.Y);
    Farm.bHasPosition = true;
    Farm.bInside = true;
    FarmSession.bActive = true;
    if (UCharacterMovementComponent* Movement = Cast<UCharacterMovementComponent>(FarmPawn->GetMovementComponent())) Movement->StopMovementImmediately();
    FarmPawn->SetActorLocation(FarmSession.Origin + FVector(Spawn.X, Spawn.Y, 100.0), false, nullptr, ETeleportType::TeleportPhysics);
    if (!GM->SavePlayer(PS))
    {
        PS->Profile.Farm = Before;
        FarmSession.bActive = false;
        NeoFarmSlot = INDEX_NONE;
        FarmSession.Origin = FVector::ZeroVector;
        FarmPawn->SetActorLocation(BeforeLocation, false, nullptr, ETeleportType::TeleportPhysics);
        OutError = TEXT("Could not save your farm entry. Your location is unchanged; please try again.");
        return false;
    }
    PS->MarkProfileChanged();
    if (ANeomonNXTTamerCharacter* Tamer = Cast<ANeomonNXTTamerCharacter>(FarmPawn))
    {
        Tamer->ResetEncounterTracker();
        Tamer->SnapFollowerToTamer();
    }
    ++FarmSession.Revision;
    FarmPawn->ForceNetUpdate();
    ForceNetUpdate();
    NeomonNXTServerActivity::Record(this, TEXT("Travel"), bRestoreSavedSession ? TEXT("Private farm restored") : TEXT("Private farm entered"), TEXT("Location saved; private farm visible only to its owner."));
    ClientSetNeoFarmPresentation(true, FarmSession.Origin, PS->Profile.CurrentMapId, FarmSession.Revision);
    return true;
}

bool ANeomonNXTPlayerController::LeaveNeoFarmServer(FString& OutError)
{
    ANeomonNXTPlayerState* PS = GetPlayerState<ANeomonNXTPlayerState>();
    ANeomonNXTGameMode* GM = GetWorld() ? GetWorld()->GetAuthGameMode<ANeomonNXTGameMode>() : nullptr;
    UNeomonNXTWorldSubsystem* WorldSystem = GetWorld() ? GetWorld()->GetSubsystem<UNeomonNXTWorldSubsystem>() : nullptr;
    APawn* FarmPawn = GetPawn();
    if (!HasAuthority() || !bAccountAuthenticated || !PS || !FarmPawn || !GM || !WorldSystem)
    { OutError = TEXT("Your tamer is not ready to leave NeoFarm yet."); return false; }
    if (!IsInNeoFarm()) return true;
    if (CurrentBattle || HasPendingStoryBattle() || !PS->Profile.Season.BattleCheckpointJson.IsEmpty())
    { OutError = TEXT("Resume and return from your saved battle first."); return false; }
    CaptureNeoFarmPosition();
    const FNeomonPlayerProfile BeforeProfile = PS->Profile;
    const FNeomonRelaySession BeforeRelaySession = RelaySession;
    const int32 BeforeRelaySlot = RelaySlot;
    const FVector BeforeLocation = FarmPawn->GetActorLocation();
    const int32 SavedCampaign = NeomonNXTRelaySessionCore::SavedCampaign(static_cast<int32>(PS->Profile.ActiveStoryCampaign),
        PS->Profile.Relay.bInside, PS->Profile.Chronicles.bInside, false, false, PS->Profile.GhostLine.bInside, false);
    const bool bReturnToRelay = NeomonNXTRelaySessionCore::ValidCampaign(SavedCampaign);
    int32 ReturnMapId = FMath::Max(1, PS->Profile.CurrentMapId);
    FVector Destination = FVector::ZeroVector;
    if (bReturnToRelay)
    {
        RelaySession.Campaign = static_cast<ENeomonPrivateCampaign>(SavedCampaign);
        FNeomonRelayProgress& Journey = NeomonNXTCampaign::Progress(PS->Profile, GetStoryCampaign());
        RelaySession.MapId = Journey.MapId;
        if (!AllocateRelayOrigin())
        {
            RelaySession = BeforeRelaySession; RelaySlot = BeforeRelaySlot;
            OutError = TEXT("All private campaign spaces are in use. You remain safely in NeoFarm; please try again later [CAMPAIGN_CAPACITY]."); return false;
        }
        if (!PrepareRelayPlacements(&OutError))
        {
            RelaySession = BeforeRelaySession; RelaySlot = BeforeRelaySlot;
            return false;
        }
        Destination = GetRelayOrigin() + RelayEntryLocal;
        if (Journey.bHasPosition)
        {
            const FVector Saved = GetRelayOrigin() + FVector(Journey.Position.X, Journey.Position.Y, 100);
            if (IsRelayLocationWalkable(Saved)) Destination = Saved;
        }
        PS->Profile.ActiveStoryCampaign = GetStoryCampaign();
        PS->Profile.Relay.bInside = GetStoryCampaign() == ENeomonPrivateCampaign::Relay;
        PS->Profile.Chronicles.bInside = GetStoryCampaign() == ENeomonPrivateCampaign::ParadoxChronicles;
        PS->Profile.GhostLine.bInside = GetStoryCampaign() == ENeomonPrivateCampaign::GhostLine;
        RelaySession.bActive = true;
    }
    else
    {
        ANeomonNXTMapZone* Zone = WorldSystem->FindMapZone(ReturnMapId);
        if (!Zone) { ReturnMapId = 1; Zone = WorldSystem->FindMapZone(ReturnMapId); }
        if (!Zone) { OutError = TEXT("Your return habitat is unavailable. Your farm remains open."); return false; }
        Zone->ApplyMapPresentation();
        Destination = Zone->GetPlayerSpawnLocation();
        const FNeomonFarmState& Farm = PS->Profile.Farm;
        if (Farm.bHasReturnLocation && Farm.ReturnMapId == ReturnMapId &&
            !Farm.ReturnLocation.ContainsNaN() && WorldSystem->IsWorldLocationWalkable(ReturnMapId, Farm.ReturnLocation))
            Destination = Farm.ReturnLocation;
        if (!WorldSystem->IsWorldLocationWalkable(ReturnMapId, Destination))
        { OutError = TEXT("Your return habitat has no safe spawn. Please ask the host to repair its map collision data."); return false; }
        RelaySession.bActive = false;
    }
    PS->Profile.Farm.bInside = false;
    PS->Profile.CurrentMapId = ReturnMapId;
    FarmSession.bActive = false;
    if (UCharacterMovementComponent* Movement = Cast<UCharacterMovementComponent>(FarmPawn->GetMovementComponent())) Movement->StopMovementImmediately();
    FarmPawn->SetActorLocation(Destination, false, nullptr, ETeleportType::TeleportPhysics);
    if (!GM->SavePlayer(PS))
    {
        PS->Profile = BeforeProfile;
        RelaySession = BeforeRelaySession; RelaySlot = BeforeRelaySlot;
        FarmSession.bActive = true;
        FarmPawn->SetActorLocation(BeforeLocation, false, nullptr, ETeleportType::TeleportPhysics);
        OutError = TEXT("Could not save your farm exit. You remain safely in your farm; please try again.");
        return false;
    }
    NeoFarmSlot = INDEX_NONE;
    PS->MarkProfileChanged();
    if (ANeomonNXTTamerCharacter* Tamer = Cast<ANeomonNXTTamerCharacter>(FarmPawn))
    {
        Tamer->ResetEncounterTracker();
        Tamer->SnapFollowerToTamer();
    }
    ++FarmSession.Revision;
    FarmPawn->ForceNetUpdate();
    ForceNetUpdate();
    NeomonNXTServerActivity::Record(this, TEXT("Travel"), TEXT("Private farm left"), bReturnToRelay ? TEXT("Saved return to private campaign.") : FString::Printf(TEXT("Saved return to public map %d."), ReturnMapId));
    ClientSetNeoFarmPresentation(false, FarmSession.Origin, ReturnMapId, FarmSession.Revision);
    if (bReturnToRelay || BeforeRelaySession.bActive) PublishRelaySession();
    return true;
}

void ANeomonNXTPlayerController::RestoreNeoFarmAfterLogin()
{
    ANeomonNXTPlayerState* PS = GetPlayerState<ANeomonNXTPlayerState>();
    if (!HasAuthority() || !PS || !PS->Profile.Farm.bInside) return;
    if (!PS->Profile.Season.BattleCheckpointJson.IsEmpty() || HasPendingStoryBattle())
    {
        // A legacy/inconsistent farm flag cannot prevent a suspended Season decision.
        PS->Profile.Farm.bInside = false;
        if (ANeomonNXTGameMode* GM = GetWorld() ? GetWorld()->GetAuthGameMode<ANeomonNXTGameMode>() : nullptr) GM->SavePlayer(PS);
        PS->MarkProfileChanged();
        return;
    }
    FString Error;
    if (!EnterNeoFarmServer(true, Error))
    {
        PS->Profile.Farm.bInside = false;
        if (ANeomonNXTGameMode* GM = GetWorld() ? GetWorld()->GetAuthGameMode<ANeomonNXTGameMode>() : nullptr) GM->SavePlayer(PS);
        PS->MarkProfileChanged();
        ClientShowMessage(TEXT("NeoFarm"), Error);
    }
}

void ANeomonNXTPlayerController::ServerEnterNeoFarm_Implementation()
{
    if (!NeomonNXTServerActivity::AllowGameplay(this)) return;
    FString Error;
    if (!EnterNeoFarmServer(false, Error)) ClientShowMessage(TEXT("NeoFarm"), Error);
}

void ANeomonNXTPlayerController::ServerLeaveNeoFarm_Implementation()
{
    if (!NeomonNXTServerActivity::AllowGameplay(this)) return;
    FString Error;
    if (!LeaveNeoFarmServer(Error)) ClientShowMessage(TEXT("NeoFarm"), Error);

}

bool ANeomonNXTPlayerController::RequirePublicFieldForBattle()
{
    if (HasPendingStoryBattle()) { ClientShowMessage(TEXT("Saved campaign battle"), TEXT("Resume and finish your saved campaign battle first.")); return false; }
    if (!IsInNeoFarm() && !IsInRelay()) return true;
    if (IsInRelay()) { ClientShowMessage(NeomonNXTCampaign::Name(GetStoryCampaign()), TEXT("Leave Campaign before entering public battles.")); return false; }
    ClientShowMessage(TEXT("NeoFarm"), TEXT("Leave your private farm before starting a battle. Your residents will be waiting when you return."));
    return false;
}

void ANeomonNXTPlayerController::ClientSetNeoFarmPresentation_Implementation(bool bInside, FVector Origin, int32 ReturnMapId, uint64 Revision)
{
    if (!NeomonNXTFarmSessionCore::AcceptRevision(AppliedLocalFarmSession.Revision, Revision)) return;
    FarmSession.Revision = Revision;
    FarmSession.bActive = bInside;
    FarmSession.Origin = Origin;
    AppliedLocalFarmSession = FarmSession;
    LocalMusicMapId = FMath::Max(1, ReturnMapId);
    RefreshNeoFarmPresentation();
    RefreshRelayPresentation();
    RefreshLocalActorPrivacy();
    if (bInside)
    {
        const ANeomonNXTPlayerState* PS = GetPlayerState<ANeomonNXTPlayerState>();
        SetFieldMenuOpen(bFarmPresentationFailurePending || (PS && !PS->HasStarter()));
    }
    else
    {
        ClientSetActiveMapPresentation_Implementation(ReturnMapId);
        ClientPlayExplorationMusic_Implementation(ReturnMapId);
        const bool bReportAssetFailure = bFarmPresentationFailurePending;
        bFarmPresentationFailurePending = false;
        SetFieldMenuOpen(bReportAssetFailure);
        if (bReportAssetFailure)
            ClientShowMessage_Implementation(TEXT("NeoFarm artwork missing"), TEXT("You were returned safely to your previous level. Run Tools > Neomon NXT: Prepare Private NeoFarm and rebuild this client with the generated island assets."));
    }
    // Release previous menu/button focus while preserving clickable farm quick actions.
    ApplyFieldInputMode();
}

void ANeomonNXTPlayerController::OnRep_NeoFarmSession()
{
    // A reliable presentation RPC and an older property bunch may meet in either
    // order. Never let an old entry resurrect the farm after a newer exit.
    if (!NeomonNXTFarmSessionCore::AcceptRevision(AppliedLocalFarmSession.Revision, FarmSession.Revision))
    {
        FarmSession = AppliedLocalFarmSession;
        return;
    }
    AppliedLocalFarmSession = FarmSession;
    RefreshNeoFarmPresentation();
    RefreshRelayPresentation();
    RefreshLocalActorPrivacy();
}

void ANeomonNXTPlayerController::RefreshNeoFarmPresentation()
{
    if (!IsLocalController() || !GetWorld()) return;
    const bool bPresentFarm = IsInNeoFarm() && !FarmSession.Origin.IsNearlyZero();
    if (bPresentFarm && bFarmPresentationFailurePending) return;
    if (bPresentFarm && (!IsValid(NeoFarmScene) || !PresentedFarmOrigin.Equals(FarmSession.Origin)))
    {
        if (IsValid(NeoFarmScene)) NeoFarmScene->Destroy();
        FActorSpawnParameters Params;
        Params.Owner = this;
        Params.SpawnCollisionHandlingOverride = ESpawnActorCollisionHandlingMethod::AlwaysSpawn;
        NeoFarmScene = GetWorld()->SpawnActor<ANeomonNXTFarmScene>(ANeomonNXTFarmScene::StaticClass(), FarmSession.Origin, FRotator::ZeroRotator, Params);
        if (!IsValid(NeoFarmScene) || !NeoFarmScene->InitializeFor(this, FarmSession.Origin))
        {
            // An older/unprepared client must never be left walking an invisible farm.
            // The authenticated server restores the saved public location and profile.
            bFarmPresentationFailurePending = true;
            CreateNativeHUD();
            SetFieldMenuOpen(true);
            ClientShowMessage_Implementation(TEXT("NeoFarm artwork missing"), TEXT("The island asset is missing on this client. Returning to your previous level..."));
            ServerLeaveNeoFarm();
            return;
        }
        PresentedFarmOrigin = FarmSession.Origin;
    }
    if (bLocalFarmPresentationActive != bPresentFarm)
    {
        bLocalFarmPresentationActive = bPresentFarm;
        if (IsValid(NeoFarmScene)) NeoFarmScene->SetFarmVisible(bPresentFarm);
        if (IsValid(LocalMapRenderer)) LocalMapRenderer->SetActorHiddenInGame(bPresentFarm || IsInRelay());
        if (UNeomonNXTAudioSubsystem* Audio = GetLocalPlayer() ? GetLocalPlayer()->GetSubsystem<UNeomonNXTAudioSubsystem>() : nullptr)
            Audio->SetNeoFarmActive(bPresentFarm);
        ApplyFieldInputMode();
    }
}

void ANeomonNXTPlayerController::RefreshLocalActorPrivacy()
{
    if (!IsLocalController() || !GetWorld()) return;
    // Actor channel closure can lag behind farm entry. Hide only local rendering,
    // never replicated Actor::bHidden (which would hide remote players for everyone).
    for (TActorIterator<ANeomonNXTTamerCharacter> It(GetWorld()); It; ++It)
        if (UPaperFlipbookComponent* Sprite = It->GetSprite()) Sprite->SetVisibility(It->IsVisibleToViewer(this));
    for (TActorIterator<ANeomonNXTAIRivalAvatar> It(GetWorld()); It; ++It)
        if (It->Sprite) It->Sprite->SetVisibility(!IsInNeoFarm() && !IsInRelay() && It->MapId == GetLocalMusicMapId());
    for (TActorIterator<ANeomonNXTPartnerFollower> It(GetWorld()); It; ++It)
    {
        const bool bVisible =
            (It->Tamer && It->Tamer->IsVisibleToViewer(this)) ||
            (!IsInNeoFarm() && !IsInRelay() && It->RivalTamer && It->RivalTamer->MapId == GetLocalMusicMapId());
        if (UPaperFlipbookComponent* Sprite = It->GetSprite()) Sprite->SetVisibility(bVisible);
    }
}

bool ANeomonNXTPlayerController::AllocateRelayOrigin()
{
    if (!HasAuthority() || !GetWorld()) return false;
    if (RelaySlot != INDEX_NONE)
    {
        const auto Origin = NeomonNXTRelaySessionCore::OriginForSlot(RelaySlot);
        RelaySession.Origin = FVector(Origin.X, Origin.Y, 0);
        return true;
    }
    TSet<int32> Used;
    for (FConstPlayerControllerIterator It = GetWorld()->GetPlayerControllerIterator(); It; ++It)
        if (const ANeomonNXTPlayerController* Other = Cast<ANeomonNXTPlayerController>(It->Get()))
            if (Other != this && Other->RelaySlot != INDEX_NONE) Used.Add(Other->RelaySlot);
    for (int32 Slot = 0; Slot < NeomonNXTRelaySessionCore::MaximumPrivateSessions; ++Slot)
    {
        if (Used.Contains(Slot)) continue;
        RelaySlot = Slot;
        const auto Origin = NeomonNXTRelaySessionCore::OriginForSlot(Slot);
        RelaySession.Origin = FVector(Origin.X, Origin.Y, 0);
        return true;
    }
    return false;
}

bool ANeomonNXTPlayerController::PrepareRelayPlacements(FString* OutError) const
{
    if (OutError) OutError->Reset();
    if (PlacementCampaign == GetStoryCampaign() && PlacementMapId == GetRelayMapId() && !RelayNPCLocalLocations.IsEmpty()) return true;
    const FNeomonRelayMap* Map = NeomonNXTCampaign::GetMap(GetStoryCampaign(), GetRelayMapId());
    UNeomonNXTWorldSubsystem* World = GetWorld() ? GetWorld()->GetSubsystem<UNeomonNXTWorldSubsystem>() : nullptr;
    if (!Map || !World)
    {
        if (OutError) *OutError = TEXT("The campaign map definition or world is unavailable [CAMPAIGN_WORLD]. Your saved progress is safe.");
        UE_LOG(LogTemp, Error, TEXT("Neomon NXT campaign placement: campaign=%d map=%d; definition=%s world subsystem=%s."),
            static_cast<int32>(GetStoryCampaign()), GetRelayMapId(), Map ? TEXT("present") : TEXT("missing"), World ? TEXT("present") : TEXT("missing"));
        return false;
    }
    FString MapError;
    if (!World->ValidatePrivateMapContent(Map->SourceMapId, MapError))
    {
        if (OutError) *OutError = MapError;
        return false;
    }
    // A failed switch must leave the previous map's complete placement cache
    // intact. Never publish a partial new NPC list under the old cache key.
    FVector CandidateEntry, CandidateExit;
    TMap<FName, FVector> CandidateLocations;
    TArray<FVector> Occupied;
    const auto Place = [&](const FVector2D& UV, FVector& Local, const FString& Label) -> bool
    {
        if (World->ResolvePrivateMapPoint(Map->SourceMapId, UV, Local, Occupied)) return true;
        if (OutError) *OutError = FString::Printf(TEXT("Campaign habitat %03d: a safe position could not be found for %s [MAP_PLACEMENT]. Your saved progress is safe."), Map->SourceMapId, *Label);
        UE_LOG(LogTemp, Error, TEXT("Neomon NXT campaign placement [MAP_PLACEMENT]: campaign=%d map=%d source=%d target=%s UV=(%.9f, %.9f)."),
            static_cast<int32>(GetStoryCampaign()), Map->MapId, Map->SourceMapId, *Label, UV.X, UV.Y);
        return false;
    };
    // Place portals first; NPCs are separated so an interaction can never target a portal by accident.
    if (!Place(Map->EntryPosition, CandidateEntry, TEXT("the entrance"))) return false;
    Occupied.Add(CandidateEntry);
    if (!Place(Map->ExitPosition, CandidateExit, TEXT("the exit"))) return false;
    Occupied.Add(CandidateExit);
    for (const FNeomonRelayNPC& NPC : NeomonNXTCampaign::NPCsForMap(GetStoryCampaign(), Map->MapId))
    {
        FVector Local;
        if (NPC.Role == ENeomonRelayRole::Challenger)
        {
            for (const FNeomonRelayNPC& StageNPC : NeomonNXTCampaign::NPCsForMap(GetStoryCampaign(), Map->MapId))
                if (StageNPC.Role == ENeomonRelayRole::Champion)
                    if (const FVector* Stage = CandidateLocations.Find(StageNPC.Id)) { const FVector SharedStage = *Stage; CandidateLocations.Add(NPC.Id, SharedStage); break; }
            if (CandidateLocations.Contains(NPC.Id)) continue;
        }
        if (!Place(NPC.Position, Local, NPC.Id.ToString())) return false;
        CandidateLocations.Add(NPC.Id, Local);
        Occupied.Add(Local);
    }
    RelayEntryLocal = CandidateEntry;
    RelayExitLocal = CandidateExit;
    RelayNPCLocalLocations = MoveTemp(CandidateLocations);
    PlacementMapId = Map->MapId;
    PlacementCampaign = GetStoryCampaign();
    return true;
}

FVector ANeomonNXTPlayerController::GetRelayNPCLocation(FName NPCId) const
{
    if (!PrepareRelayPlacements()) return FVector::ZeroVector;
    const FVector* Local = RelayNPCLocalLocations.Find(NPCId);
    return Local ? GetRelayOrigin() + *Local : FVector::ZeroVector;
}

FVector ANeomonNXTPlayerController::GetRelayPortalLocation(bool bForward) const
{
    if (!PrepareRelayPlacements()) return FVector::ZeroVector;
    return GetRelayOrigin() + (bForward ? RelayExitLocal : RelayEntryLocal);
}

int32 ANeomonNXTPlayerController::GetRelayPortalTarget(bool bForward) const
{
    if (!NeomonNXTCampaign::IsValid(GetStoryCampaign())) return INDEX_NONE;
    const ANeomonNXTPlayerState* PS = GetPlayerState<ANeomonNXTPlayerState>();
    const bool bReturnToHeadquarters = IsInGhostLine() && PS && PS->Profile.GhostLine.bComplete;
    return NeomonNXTRelaySessionCore::PortalTarget(GetRelayMapId(), bForward,
        NeomonNXTCampaign::Maps(GetStoryCampaign()).Num(), bReturnToHeadquarters);
}

bool ANeomonNXTPlayerController::CanUseRelayPortal(bool bForward) const
{
    if (!IsInRelay() || !GetPawn() || CurrentBattle || HasPendingStoryBattle()) return false;
    if (GetRelayPortalTarget(bForward) == INDEX_NONE) return false;
    const FVector Delta = GetPawn()->GetActorLocation() - GetRelayPortalLocation(bForward);
    return NeomonNXTRelaySessionCore::WithinInteraction(Delta.X, Delta.Y) && IsRelaySegmentWalkable(GetPawn()->GetActorLocation(), GetRelayPortalLocation(bForward));
}

FName ANeomonNXTPlayerController::GetNearestRelayNPC() const
{
    if (!IsInRelay() || !GetPawn() || CurrentBattle || HasPendingStoryBattle() || !PrepareRelayPlacements()) return NAME_None;
    FName Nearest = NAME_None;
    double Distance = FMath::Square(NeomonNXTRelaySessionCore::InteractionRadius);
    for (const auto& Pair : RelayNPCLocalLocations)
    {
        if (!IsActiveRelayNPC(Pair.Key)) continue;
        const FVector Location = GetRelayOrigin() + Pair.Value;
        const double Candidate = FVector::DistSquared2D(GetPawn()->GetActorLocation(), Location);
        if (Candidate <= Distance && IsRelaySegmentWalkable(GetPawn()->GetActorLocation(), Location)) { Distance = Candidate; Nearest = Pair.Key; }
    }
    return Nearest;
}

bool ANeomonNXTPlayerController::ValidateRelayNPCInteraction(FName NPCId, FString& OutError) const
{
    const FNeomonRelayNPC* NPC = NeomonNXTCampaign::GetNPC(GetStoryCampaign(), NPCId);
    if (!HasAuthority() || !bAccountAuthenticated || !IsInRelay() || !NPC || NPC->MapId != GetRelayMapId() || !GetPawn())
    { OutError = TEXT("Enter this NPC's campaign map before interacting."); return false; }
    const ANeomonNXTPlayerState* PS = GetPlayerState<ANeomonNXTPlayerState>();
    if (CurrentBattle || !PS || PS->Profile.ActiveStoryCampaign != GetStoryCampaign() || !NeomonNXTCampaign::Progress(PS->Profile, GetStoryCampaign()).bInside || HasPendingStoryBattle()) { OutError = TEXT("Resume or return from your battle first."); return false; }
    if (!IsActiveRelayNPC(NPCId)) { OutError = TEXT("That character is not present in your campaign."); return false; }
    const FVector Location = GetRelayNPCLocation(NPCId);
    const FVector Delta = GetPawn()->GetActorLocation() - Location;
    if (Location.IsNearlyZero() || FMath::Abs(Delta.Z) > 150.0 || !NeomonNXTRelaySessionCore::WithinInteraction(Delta.X, Delta.Y) || !IsRelaySegmentWalkable(GetPawn()->GetActorLocation(), Location))
    { OutError = TEXT("Walk closer to this character, then press E to interact."); return false; }
    return true;
}

bool ANeomonNXTPlayerController::IsRelayLocationWalkable(const FVector& Location) const
{
    const FNeomonRelayMap* Map = NeomonNXTCampaign::GetMap(GetStoryCampaign(), GetRelayMapId());
    const UNeomonNXTWorldSubsystem* World = GetWorld() ? GetWorld()->GetSubsystem<UNeomonNXTWorldSubsystem>() : nullptr;
    return Map && World && World->IsPrivateMapLocationWalkable(Map->SourceMapId, GetRelayOrigin(), Location);
}
bool ANeomonNXTPlayerController::IsRelaySegmentWalkable(const FVector& From, const FVector& To) const
{
    const FNeomonRelayMap* Map = NeomonNXTCampaign::GetMap(GetStoryCampaign(), GetRelayMapId());
    const UNeomonNXTWorldSubsystem* World = GetWorld() ? GetWorld()->GetSubsystem<UNeomonNXTWorldSubsystem>() : nullptr;
    return Map && World && World->IsPrivateMapSegmentWalkable(Map->SourceMapId, GetRelayOrigin(), From, To);
}

void ANeomonNXTPlayerController::CaptureRelayPosition()
{
    if (!HasAuthority() || !IsInRelay() || !GetPawn()) return;
    ANeomonNXTPlayerState* PS = GetPlayerState<ANeomonNXTPlayerState>();
    if (!PS || !NeomonNXTCampaign::Progress(PS->Profile, GetStoryCampaign()).bInside || !IsRelayLocationWalkable(GetPawn()->GetActorLocation())) return;
    const FVector Local = GetPawn()->GetActorLocation() - GetRelayOrigin();
    NeomonNXTCampaign::Progress(PS->Profile, GetStoryCampaign()).Position = FVector2D(Local.X, Local.Y);
    NeomonNXTCampaign::Progress(PS->Profile, GetStoryCampaign()).bHasPosition = true;
}

void ANeomonNXTPlayerController::PublishRelaySession()
{
    ++RelaySession.Revision;
    if (ANeomonNXTTamerCharacter* Tamer = Cast<ANeomonNXTTamerCharacter>(GetPawn()))
    { Tamer->ResetEncounterTracker(); Tamer->SnapFollowerToTamer(); Tamer->ForceNetUpdate(); }
    ForceNetUpdate();
    ClientSetRelayPresentation(RelaySession.Campaign, RelaySession.bActive, RelaySession.MapId, RelaySession.Origin, RelaySession.Revision);
}

bool ANeomonNXTPlayerController::HasPendingStoryBattle() const
{
    const ANeomonNXTPlayerState* PS = GetPlayerState<ANeomonNXTPlayerState>();
    return PS && NeomonNXTCampaign::HasPendingBattle(PS->Profile);
}

bool ANeomonNXTPlayerController::EnterCampaignServer(ENeomonPrivateCampaign Campaign, bool bRestoreSavedSession, FString& OutError)
{
    ANeomonNXTPlayerState* PS = GetPlayerState<ANeomonNXTPlayerState>();
    ANeomonNXTGameMode* GM = GetWorld() ? GetWorld()->GetAuthGameMode<ANeomonNXTGameMode>() : nullptr;
    if (!HasAuthority() || !bAccountAuthenticated || !PS || !PS->HasStarter() || !GetPawn() || !GM)
    { OutError = TEXT("Choose your starter and finish signing in before entering a campaign."); return false; }
    if (!NeomonNXTCampaign::IsValid(Campaign))
    { OutError = TEXT("This campaign is unavailable."); return false; }
    if (IsInNeoFarm()) { OutError = TEXT("Leave NeoFarm to return to your campaign first."); return false; }
    if (!NeomonNXTRelaySessionCore::MayEnterCampaign(static_cast<int32>(Campaign), static_cast<int32>(GetStoryCampaign()), IsInRelay(),
        CurrentBattle != nullptr, !PS->Profile.Season.BattleCheckpointJson.IsEmpty(),
        !PS->Profile.Relay.BattleCheckpointJson.IsEmpty(), !PS->Profile.Chronicles.BattleCheckpointJson.IsEmpty(),
        !PS->Profile.GhostLine.BattleCheckpointJson.IsEmpty()))
    { OutError = TEXT("Finish or resume your saved battle before changing campaigns."); return false; }
    if (IsInRelay() && GetStoryCampaign() == Campaign && !bRestoreSavedSession) return true;

    // Capture the journey being left, but never copy the party, inventory or currencies.
    CaptureRelayPosition();
    const FNeomonPlayerProfile BeforeProfile = PS->Profile;
    const FNeomonRelaySession BeforeSession = RelaySession;
    const int32 BeforeSlot = RelaySlot;
    const FVector BeforeLocation = GetPawn()->GetActorLocation();
    const bool bSwitchingCampaign = IsInRelay();
    const FNeomonRelayProgress PreviousJourney = NeomonNXTCampaign::Progress(PS->Profile, GetStoryCampaign());
    NeomonNXTCampaign::Reconcile(PS->Profile);
    FNeomonRelayProgress& Journey = NeomonNXTCampaign::Progress(PS->Profile, Campaign);
    if (!NeomonNXTCampaign::CanEnterMap(Campaign, Journey, Journey.MapId))
    { Journey.MapId = 1; Journey.bHasPosition = false; }
    RelaySession.Campaign = Campaign;
    RelaySession.MapId = Journey.MapId;
    if (!AllocateRelayOrigin())
    {
        PS->Profile = BeforeProfile; RelaySession = BeforeSession; RelaySlot = BeforeSlot;
        OutError = TEXT("All private campaign spaces are currently in use. Please try again after a player leaves [CAMPAIGN_CAPACITY]."); return false;
    }
    if (!PrepareRelayPlacements(&OutError))
    {
        PS->Profile = BeforeProfile; RelaySession = BeforeSession; RelaySlot = BeforeSlot;
        return false;
    }
    if (bSwitchingCampaign)
    {
        // Carry the original PUBLIC return address across an atomic campaign switch.
        Journey.ReturnMapId = PreviousJourney.ReturnMapId;
        Journey.ReturnLocation = PreviousJourney.ReturnLocation;
        Journey.bHasReturnLocation = PreviousJourney.bHasReturnLocation;
    }
    else if (!bRestoreSavedSession || !Journey.bHasReturnLocation)
    {
        Journey.ReturnMapId = PS->Profile.CurrentMapId;
        Journey.ReturnLocation = BeforeLocation;
        Journey.bHasReturnLocation = !BeforeLocation.ContainsNaN();
    }
    FVector Destination = GetRelayOrigin() + RelayEntryLocal;
    if (Journey.bHasPosition)
    {
        const FVector Saved = GetRelayOrigin() + FVector(Journey.Position.X, Journey.Position.Y, 100);
        if (IsRelayLocationWalkable(Saved)) Destination = Saved;
    }
    PS->Profile.ActiveStoryCampaign = Campaign;
    PS->Profile.Relay.bInside = Campaign == ENeomonPrivateCampaign::Relay;
    PS->Profile.Chronicles.bInside = Campaign == ENeomonPrivateCampaign::ParadoxChronicles;
    PS->Profile.GhostLine.bInside = Campaign == ENeomonPrivateCampaign::GhostLine;
    RelaySession.bActive = true;
    if (UCharacterMovementComponent* Movement = Cast<UCharacterMovementComponent>(GetPawn()->GetMovementComponent())) Movement->StopMovementImmediately();
    GetPawn()->SetActorLocation(Destination, false, nullptr, ETeleportType::TeleportPhysics);
    CaptureRelayPosition();
    if (!GM->SavePlayer(PS))
    {
        PS->Profile = BeforeProfile; RelaySession = BeforeSession; RelaySlot = BeforeSlot;
        GetPawn()->SetActorLocation(BeforeLocation, false, nullptr, ETeleportType::TeleportPhysics);
        OutError = TEXT("Could not save campaign entry. Your previous location is restored; try again."); return false;
    }
    PS->MarkProfileChanged();
    PublishRelaySession();
    NeomonNXTServerActivity::Record(this, TEXT("Campaign"), bRestoreSavedSession ? TEXT("Private campaign restored") : TEXT("Private campaign entered"), FString::Printf(TEXT("%s | map %d | saved"), *NeomonNXTCampaign::Name(Campaign), GetRelayMapId()));
    return true;
}

bool ANeomonNXTPlayerController::LeaveRelayServer(FString& OutError)
{
    ANeomonNXTPlayerState* PS = GetPlayerState<ANeomonNXTPlayerState>();
    ANeomonNXTGameMode* GM = GetWorld() ? GetWorld()->GetAuthGameMode<ANeomonNXTGameMode>() : nullptr;
    UNeomonNXTWorldSubsystem* World = GetWorld() ? GetWorld()->GetSubsystem<UNeomonNXTWorldSubsystem>() : nullptr;
    if (!HasAuthority() || !bAccountAuthenticated || !PS || !GetPawn() || !GM || !World) return false;
    if (!IsInRelay()) { OutError = TEXT("Leave NeoFarm before leaving the campaign."); return false; }
    if (CurrentBattle || HasPendingStoryBattle())
    { OutError = TEXT("Finish and return from your campaign battle before leaving."); return false; }
    CaptureRelayPosition();
    const FNeomonRelayProgress Before = NeomonNXTCampaign::Progress(PS->Profile, GetStoryCampaign());
    const FVector BeforeLocation = GetPawn()->GetActorLocation();
    int32 ReturnMap = FMath::Max(1, Before.ReturnMapId);
    ANeomonNXTMapZone* Zone = World->FindMapZone(ReturnMap);
    if (!Zone) { ReturnMap = 1; Zone = World->FindMapZone(1); }
    if (!Zone) { OutError = TEXT("Your public return habitat is unavailable."); return false; }
    Zone->ApplyMapPresentation();
    FVector Destination = Zone->GetPlayerSpawnLocation();
    if (Before.bHasReturnLocation && Before.ReturnMapId == ReturnMap && World->IsWorldLocationWalkable(ReturnMap, Before.ReturnLocation)) Destination = Before.ReturnLocation;
    if (!World->IsWorldLocationWalkable(ReturnMap, Destination)) { OutError = TEXT("Your public return habitat has no safe spawn. Ask the host to repair its map collision."); return false; }
    const int32 BeforeMap = PS->Profile.CurrentMapId;
    RelaySession.bActive = false;
    NeomonNXTCampaign::Progress(PS->Profile, GetStoryCampaign()).bInside = false;
    PS->Profile.CurrentMapId = ReturnMap;
    if (UCharacterMovementComponent* Movement = Cast<UCharacterMovementComponent>(GetPawn()->GetMovementComponent())) Movement->StopMovementImmediately();
    GetPawn()->SetActorLocation(Destination, false, nullptr, ETeleportType::TeleportPhysics);
    if (!GM->SavePlayer(PS))
    {
        RelaySession.bActive = true; NeomonNXTCampaign::Progress(PS->Profile, GetStoryCampaign()) = Before; PS->Profile.CurrentMapId = BeforeMap;
        GetPawn()->SetActorLocation(BeforeLocation, false, nullptr, ETeleportType::TeleportPhysics);
        OutError = TEXT("Could not save campaign exit. You remain in your private campaign."); return false;
    }
    RelaySlot = INDEX_NONE;
    PS->MarkProfileChanged();
    PublishRelaySession();
    NeomonNXTServerActivity::Record(this, TEXT("Campaign"), TEXT("Private campaign left"), FString::Printf(TEXT("%s | saved return to public map %d"), *NeomonNXTCampaign::Name(GetStoryCampaign()), ReturnMap));
    ClientSetActiveMapPresentation(ReturnMap);
    ClientPlayExplorationMusic(ReturnMap);
    return true;
}

void ANeomonNXTPlayerController::RestoreRelayAfterLogin()
{
    ANeomonNXTPlayerState* PS = GetPlayerState<ANeomonNXTPlayerState>();
    if (!HasAuthority() || !PS || IsInNeoFarm()) return;
    // Restore the suspended decision before any stale world/farm flag can redirect the account.
    const int32 SavedCampaign = NeomonNXTRelaySessionCore::SavedCampaign(static_cast<int32>(PS->Profile.ActiveStoryCampaign),
        PS->Profile.Relay.bInside, PS->Profile.Chronicles.bInside,
        !PS->Profile.Relay.BattleCheckpointJson.IsEmpty(), !PS->Profile.Chronicles.BattleCheckpointJson.IsEmpty(),
        PS->Profile.GhostLine.bInside, !PS->Profile.GhostLine.BattleCheckpointJson.IsEmpty());
    if (SavedCampaign == -1) return;
    if (SavedCampaign == -2) { ClientShowMessage(TEXT("Campaign recovery"), TEXT("Multiple saved campaign battles need host recovery. Your decisions remain saved; no progress was overwritten.")); return; }
    const ENeomonPrivateCampaign Campaign = static_cast<ENeomonPrivateCampaign>(SavedCampaign);
    FString Error;
    if (!EnterCampaignServer(Campaign, true, Error))
    {
        ClientShowMessage(NeomonNXTCampaign::Name(Campaign), Error);
        return;
    }
    if (HasPendingStoryBattle()) ServerResumeRelayBattle_Implementation();
}

void ANeomonNXTPlayerController::ServerEnterRelay_Implementation()
{
    if (!NeomonNXTServerActivity::AllowGameplay(this)) return;
    FString Error;
    if (!EnterCampaignServer(ENeomonPrivateCampaign::Relay, false, Error)) ClientShowMessage(TEXT("Neomon Relay"), Error);
    else if (HasPendingStoryBattle()) ServerResumeRelayBattle_Implementation();
}
void ANeomonNXTPlayerController::ServerEnterChronicles_Implementation()
{
    if (!NeomonNXTServerActivity::AllowGameplay(this)) return;
    FString Error;
    if (!EnterCampaignServer(ENeomonPrivateCampaign::ParadoxChronicles, false, Error)) ClientShowMessage(TEXT("Paradox Chronicles"), Error);
    else if (HasPendingStoryBattle()) ServerResumeRelayBattle_Implementation();
}
void ANeomonNXTPlayerController::ServerEnterGhostLine_Implementation()
{
    if (!NeomonNXTServerActivity::AllowGameplay(this)) return;
    FString Error;
    if (!EnterCampaignServer(ENeomonPrivateCampaign::GhostLine, false, Error)) ClientShowMessage(TEXT("GhostLine"), Error);
    else if (HasPendingStoryBattle()) ServerResumeRelayBattle_Implementation();
}
void ANeomonNXTPlayerController::ServerAdvanceGhostLineQuest_Implementation(FName NPCId)
{
    if (!IsInGhostLine() || !GetWorld()) return;
    if (GetWorld()->GetTimeSeconds() - LastRelayInteractionTime < .25) return;
    LastRelayInteractionTime = GetWorld()->GetTimeSeconds();
    FString Error;
    ANeomonNXTGameMode* GM = GetWorld()->GetAuthGameMode<ANeomonNXTGameMode>();
    if (!GM || !ValidateRelayNPCInteraction(NPCId, Error) || !GM->InteractRelayNPCFor(this, NPCId, Error, true))
        ClientShowMessage(TEXT("GhostLine"), Error);
}
void ANeomonNXTPlayerController::ServerAdvanceChroniclesQuest_Implementation(FName NPCId)
{
    if (!IsInChronicles() || !GetWorld()) return;
    if (GetWorld()->GetTimeSeconds() - LastRelayInteractionTime < .25) return;
    LastRelayInteractionTime = GetWorld()->GetTimeSeconds();
    FString Error;
    ANeomonNXTGameMode* GM = GetWorld()->GetAuthGameMode<ANeomonNXTGameMode>();
    if (!GM || !ValidateRelayNPCInteraction(NPCId, Error) || !GM->InteractRelayNPCFor(this, NPCId, Error, true))
        ClientShowMessage(TEXT("Paradox Chronicles"), Error);
}
void ANeomonNXTPlayerController::ServerLeaveRelay_Implementation()
{
    if (!NeomonNXTServerActivity::AllowGameplay(this)) return;
    FString Error;
    if (!LeaveRelayServer(Error)) ClientShowMessage(NeomonNXTCampaign::Name(GetStoryCampaign()), Error);
}
void ANeomonNXTPlayerController::ServerTravelRelayMap_Implementation(int32 MapId)
{ TravelRelayMapServer(MapId, true); }
void ANeomonNXTPlayerController::ServerRelayFastTravel_Implementation(int32 MapId)
{ TravelRelayMapServer(MapId, false); }
void ANeomonNXTPlayerController::TravelRelayMapServer(int32 MapId, bool bRequirePortal)
{
    if (!NeomonNXTServerActivity::AllowGameplay(this)) return;
    ANeomonNXTPlayerState* PS = GetPlayerState<ANeomonNXTPlayerState>();
    ANeomonNXTGameMode* GM = GetWorld() ? GetWorld()->GetAuthGameMode<ANeomonNXTGameMode>() : nullptr;
    if (!bAccountAuthenticated || !IsInRelay() || !GetPawn() || !PS || !GM || CurrentBattle || HasPendingStoryBattle()) return;
    // The GhostLine finale exits forwards to HQ; numerical map order does not determine portal direction.
    const bool bForwardPortal = MapId == GetRelayPortalTarget(true);
    const bool bBackwardPortal = MapId == GetRelayPortalTarget(false);
    if (bRequirePortal && ((!bForwardPortal && !bBackwardPortal) || !CanUseRelayPortal(bForwardPortal)))
    { ClientShowMessage(NeomonNXTCampaign::Name(GetStoryCampaign()), TEXT("Walk to the marked entrance or exit and press E to travel.")); return; }
    if (!NeomonNXTCampaign::CanEnterMap(GetStoryCampaign(), NeomonNXTCampaign::Progress(PS->Profile, GetStoryCampaign()), MapId))
    { ClientShowMessage(TEXT("Campaign gate"), NeomonNXTCampaign::Objective(GetStoryCampaign(), NeomonNXTCampaign::Progress(PS->Profile, GetStoryCampaign()))); return; }
    CaptureRelayPosition();
    const FNeomonRelayProgress Before = NeomonNXTCampaign::Progress(PS->Profile, GetStoryCampaign());
    const int32 BeforeMap = RelaySession.MapId;
    const FVector BeforeLocation = GetPawn()->GetActorLocation();
    RelaySession.MapId = MapId;
    FString PlacementError;
    if (!PrepareRelayPlacements(&PlacementError))
    { RelaySession.MapId = BeforeMap; ClientShowMessage(NeomonNXTCampaign::Name(GetStoryCampaign()), PlacementError); return; }
    NeomonNXTCampaign::Progress(PS->Profile, GetStoryCampaign()).MapId = MapId;
    const FVector Destination = GetRelayOrigin() + (!bRequirePortal || bForwardPortal ? RelayEntryLocal : RelayExitLocal);
    if (UCharacterMovementComponent* Movement = Cast<UCharacterMovementComponent>(GetPawn()->GetMovementComponent())) Movement->StopMovementImmediately();
    GetPawn()->SetActorLocation(Destination, false, nullptr, ETeleportType::TeleportPhysics);
    CaptureRelayPosition();
    if (!GM->SavePlayer(PS))
    {
        NeomonNXTCampaign::Progress(PS->Profile, GetStoryCampaign()) = Before; RelaySession.MapId = BeforeMap;
        GetPawn()->SetActorLocation(BeforeLocation, false, nullptr, ETeleportType::TeleportPhysics);
        ClientShowMessage(NeomonNXTCampaign::Name(GetStoryCampaign()), TEXT("Could not save map travel. You remain on your previous map.")); return;
    }
    PS->MarkProfileChanged();
    PublishRelaySession();
    NeomonNXTServerActivity::Record(this, TEXT("Campaign"), TEXT("Private map travel saved"), FString::Printf(TEXT("%s | map %d -> %d | %s"), *NeomonNXTCampaign::Name(GetStoryCampaign()), BeforeMap, MapId, bRequirePortal ? TEXT("portal") : TEXT("fast travel")));
}

void ANeomonNXTPlayerController::ServerInteractRelayNPC_Implementation(FName NPCId)
{
    if (!GetWorld() || GetWorld()->GetTimeSeconds() - LastRelayInteractionTime < .25) return;
    LastRelayInteractionTime = GetWorld()->GetTimeSeconds();
    FString Error;
    ANeomonNXTGameMode* GM = GetWorld()->GetAuthGameMode<ANeomonNXTGameMode>();
    if (!GM || !ValidateRelayNPCInteraction(NPCId, Error) || !GM->InteractRelayNPCFor(this, NPCId, Error)) ClientShowMessage(NeomonNXTCampaign::Name(GetStoryCampaign()), Error);
}
void ANeomonNXTPlayerController::ServerChallengeRelayNPC_Implementation(FName NPCId)
{
    FString Error;
    ANeomonNXTGameMode* GM = GetWorld() ? GetWorld()->GetAuthGameMode<ANeomonNXTGameMode>() : nullptr;
    if (!GM || !ValidateRelayNPCInteraction(NPCId, Error) || !GM->StartRelayBattleFor(this, NPCId, Error)) ClientShowMessage(NeomonNXTCampaign::Name(GetStoryCampaign()), Error);
}
void ANeomonNXTPlayerController::ServerStartRelayFieldTraining_Implementation()
{
    FString Error;
    ANeomonNXTGameMode* GM = GetWorld() ? GetWorld()->GetAuthGameMode<ANeomonNXTGameMode>() : nullptr;
    if (!GM || !GM->StartRelayFieldTrainingFor(this, Error)) ClientShowMessage(TEXT("Field Training"), Error);
}
void ANeomonNXTPlayerController::ServerResumeRelayBattle_Implementation()
{
    FString Error;
    ANeomonNXTGameMode* GM = GetWorld() ? GetWorld()->GetAuthGameMode<ANeomonNXTGameMode>() : nullptr;
    if (!GM || !IsInRelay() || !GM->ResumeRelayBattleFor(this, Error)) ClientShowMessage(NeomonNXTCampaign::Name(GetStoryCampaign()), Error);
}
void ANeomonNXTPlayerController::SetRelayDialogueOpen(bool bOpen)
{
    if (!IsLocalController()) return;
    bRelayDialogueOpen = bOpen;
    ApplyFieldInputMode();
}
void ANeomonNXTPlayerController::ClientShowRelayDialogue_Implementation(FName NPCId, const FString& Dialogue, ENeomonPrivateCampaign Campaign, const FNeomonRelayProgress& ConfirmedProgress)
{
    if (!IsInRelay() || Campaign != GetStoryCampaign() || ConfirmedProgress.MapId != GetRelayMapId()) return;
    CreateNativeHUD();
    if (GameHUDWidget)
    {
        SetFieldMenuOpen(false);
        GameHUDWidget->ShowRelayDialogue(NPCId, Dialogue, ConfirmedProgress);
        SetRelayDialogueOpen(true);
        if (UNeomonNXTAudioSubsystem* Audio=GetLocalPlayer() ? GetLocalPlayer()->GetSubsystem<UNeomonNXTAudioSubsystem>() : nullptr)
            Audio->PlayCue(ENeomonAudioCue::Interaction);
    }
}
void ANeomonNXTPlayerController::ClientSetRelayPresentation_Implementation(ENeomonPrivateCampaign Campaign, bool bInside, int32 MapId, FVector Origin, uint64 Revision)
{
    if (!NeomonNXTRelaySessionCore::AcceptRevision(AppliedLocalRelaySession.Revision, Revision)) return;
    if (!NeomonNXTCampaign::IsValid(Campaign) || !NeomonNXTCampaign::GetMap(Campaign, MapId) || Origin.ContainsNaN()) return;
    RelaySession.Campaign = Campaign;
    RelaySession.bActive = bInside;
    RelaySession.MapId = MapId;
    RelaySession.Origin = Origin;
    RelaySession.Revision = Revision;
    AppliedLocalRelaySession = RelaySession;
    if (GameHUDWidget) GameHUDWidget->CloseRelayDialogue();
    bRelayPresentationFailurePending = false;
    bRelayPresentationWaiting = bInside;
    RefreshRelayPresentation();
    RefreshLocalActorPrivacy();
    if (bInside) SetFieldMenuOpen(bRelayPresentationFailurePending);
    ApplyFieldInputMode();
}
void ANeomonNXTPlayerController::OnRep_RelaySession()
{
    if (!NeomonNXTCampaign::IsValid(RelaySession.Campaign) ||
        !NeomonNXTCampaign::GetMap(RelaySession.Campaign, RelaySession.MapId) ||
        RelaySession.Origin.ContainsNaN() ||
        !NeomonNXTRelaySessionCore::AcceptRevision(AppliedLocalRelaySession.Revision, RelaySession.Revision))
    { RelaySession = AppliedLocalRelaySession; return; }
    AppliedLocalRelaySession = RelaySession;
    RefreshRelayPresentation();
    RefreshLocalActorPrivacy();
}
void ANeomonNXTPlayerController::RefreshRelayPresentation()
{
    if (!IsLocalController() || !GetWorld()) return;
    const bool bPresent = IsInRelay();
    if (!bPresent)
    {
        bRelayPresentationWaiting = false;
        bRelayPresentationFailurePending = false;
        if (IsValid(RelayScene)) { RelayScene->Destroy(); RelayScene = nullptr; }
        PresentedRelayMapId = INDEX_NONE;
        if (IsValid(LocalMapRenderer)) LocalMapRenderer->SetActorHiddenInGame(IsInNeoFarm());
        return;
    }
    // The campaign RPC and the owning PlayerState/profile/pawn arrive on
    // different replication paths. Waiting for them is not an artwork failure.
    // Tick retries this gate as those objects arrive, without latching an error.
    const ANeomonNXTPlayerState* PS = GetPlayerState<ANeomonNXTPlayerState>();
    bRelayPresentationWaiting = !PS || PS->Profile.AccountId.IsEmpty() || !GetPawn() || !GetLocalPlayer();
    if (bRelayPresentationWaiting) return;

    // Campaign content is validated only after the owning client's state is ready.
    if (IsValid(LocalMapRenderer)) LocalMapRenderer->SetActorHiddenInGame(true);
    if (bRelayPresentationFailurePending) return;
    FString CastKey;
    if (PS)
    {
        const FNeomonRelayProgress& Journey = NeomonNXTCampaign::Progress(PS->Profile, GetStoryCampaign());
        CastKey = FString::Printf(TEXT("%d_%d_%d_%d_%d_%d_%d"), Journey.bEverChampion, Journey.bIsChampion,
            Journey.ChallengerIndex, Journey.DefeatedTamers.Num(), Journey.bComplete,
            Journey.CompletedObjectives.Num(), Journey.AcceptedQuests.Num());
        // The trusted companion disappears when exposed, and the defeated mastermind never respawns.
        // Derive this from actual visibility, not only a count that could miss a cast replacement.
        for (const FNeomonRelayNPC& NPC : NeomonNXTCampaign::NPCsForMap(GetStoryCampaign(), GetRelayMapId()))
            if (NeomonNXTCampaign::IsNPCVisible(GetStoryCampaign(), Journey, NPC)) CastKey += TEXT("|") + NPC.Id.ToString();
    }
    if (!IsValid(RelayScene) || PresentedCampaign != GetStoryCampaign() || PresentedRelayMapId != GetRelayMapId() || !PresentedRelayOrigin.Equals(GetRelayOrigin()) || PresentedRelayCast != CastKey)
    {
        if (IsValid(RelayScene)) RelayScene->Destroy();
        RelayScene = nullptr;
        FActorSpawnParameters Params;
        Params.Owner = this;
        Params.SpawnCollisionHandlingOverride = ESpawnActorCollisionHandlingMethod::AlwaysSpawn;
        FString PresentationError;
        const bool bPlacementsReady = PrepareRelayPlacements(&PresentationError);
        if (bPlacementsReady)
        {
            RelayScene = GetWorld()->SpawnActor<ANeomonNXTRelayScene>(ANeomonNXTRelayScene::StaticClass(), GetRelayOrigin(), FRotator::ZeroRotator, Params);
            if (!RelayScene)
                PresentationError = TEXT("The campaign scene could not be created on this client [CAMPAIGN_SCENE_SPAWN]. Your saved progress is safe.");
            else if (!RelayScene->InitializeFor(this, &PresentationError) && PresentationError.IsEmpty())
                PresentationError = TEXT("This client could not initialize the campaign scene [CAMPAIGN_SCENE_CONTENT]. Your saved progress is safe.");
        }
        if (!PresentationError.IsEmpty())
        {
            bRelayPresentationFailurePending = true;
            if (IsValid(RelayScene)) { RelayScene->Destroy(); RelayScene = nullptr; }
            SetFieldMenuOpen(true);
            UE_LOG(LogTemp, Error, TEXT("Neomon NXT campaign client presentation: campaign=%d map=%d: %s"),
                static_cast<int32>(GetStoryCampaign()), GetRelayMapId(), *PresentationError);
            ClientShowMessage_Implementation(TEXT("Campaign unavailable"), PresentationError);
            return;
        }
        PresentedRelayCast = CastKey;
        PresentedRelayMapId = GetRelayMapId();
        PresentedCampaign = GetStoryCampaign();
        PresentedRelayOrigin = GetRelayOrigin();
        if (const FNeomonRelayMap* Map = NeomonNXTCampaign::GetMap(GetStoryCampaign(), GetRelayMapId())) ClientPlayExplorationMusic_Implementation(Map->SourceMapId);
    }
}


bool ANeomonNXTPlayerController::IsActiveRelayNPC(FName NPCId) const
{
    const FNeomonRelayNPC* NPC = NeomonNXTCampaign::GetNPC(GetStoryCampaign(), NPCId);
    const ANeomonNXTPlayerState* PS = GetPlayerState<ANeomonNXTPlayerState>();
    return NPC && PS && NeomonNXTCampaign::IsNPCVisible(GetStoryCampaign(),
        NeomonNXTCampaign::Progress(PS->Profile, GetStoryCampaign()), *NPC);
}
