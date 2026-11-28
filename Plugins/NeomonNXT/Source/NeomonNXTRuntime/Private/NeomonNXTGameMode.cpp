#include "NeomonNXTGameMode.h"
#include "NeomonNXTHubAssets.h"
#include "NeomonNXTServerActivity.h"
#include "NeomonNXTCampaign.h"
#include "NeomonNXTCampaignBattleCore.h"
#include "NeomonNXTProgressionCore.h"
#include "NeomonNXTScanCore.h"
#include "NeomonNXTAutoBattle.h"
#include "NeomonNXTAuthSubsystem.h"
#include "NeomonNXTBattleActor.h"
#include "NeomonNXTFrontlineComponent.h"
#include "NeomonNXTAutoBattle.h"
#include "NeomonNXTSeason.h"
#include "NeomonNXTDataSubsystem.h"
#include "NeomonNXTRankedSubsystem.h"
#include "NeomonNXTAIRivalSubsystem.h"
#include "NeomonNXTGameState.h"
#include "NeomonNXTPartnerFollower.h"
#include "NeomonNXTPlayerController.h"
#include "NeomonNXTPlayerState.h"
#include "NeomonNXTProfileSubsystem.h"
#include "NeomonNXTSettings.h"
#include "NeomonNXTTamerCharacter.h"
#include "NeomonNXTWorld.h"
#include "Engine/World.h"
#include "GameFramework/PlayerState.h"
#include "Kismet/GameplayStatics.h"
#include "TimerManager.h"

namespace
{
TArray<FNeomonWildEncounterEntry> BuildRandomWildGroup(const TArray<FName>& Candidates, int32 MinLevel, int32 MaxLevel,
    UNeomonNXTWorldSubsystem* WorldSystem)
{
    TArray<FNeomonWildEncounterEntry> Encounters;
    if (Candidates.IsEmpty()) return Encounters;
    const int32 GroupSize = FMath::RandRange(1, 3);
    const int32 LowestLevel = FMath::Clamp(MinLevel, 1, 100);
    const int32 HighestLevel = FMath::Clamp(MaxLevel, LowestLevel, 100);
    Encounters.Reserve(GroupSize);
    for (int32 Index = 0; Index < GroupSize; ++Index)
    {
        FNeomonWildEncounterEntry Encounter;
        Encounter.SpeciesId = Candidates[FMath::RandRange(0, Candidates.Num() - 1)];
        Encounter.Level = FMath::RandRange(LowestLevel, HighestLevel);
        Encounter.Variant = WorldSystem ? WorldSystem->RollWildVariant() : ENeomonVariant::Normal;
        Encounters.Add(Encounter);
    }
    return Encounters;
}
}

ANeomonNXTGameMode::ANeomonNXTGameMode()
{
    PlayerControllerClass = ANeomonNXTPlayerController::StaticClass();
    PlayerStateClass = ANeomonNXTPlayerState::StaticClass();
    GameStateClass = ANeomonNXTGameState::StaticClass();
    DefaultPawnClass = ANeomonNXTTamerCharacter::StaticClass();
    BattleActorClass = ANeomonNXTBattleActor::StaticClass();
    bUseSeamlessTravel = true;
}

UClass* ANeomonNXTGameMode::GetBattleActorClass() const
{
    return BattleActorClass ? BattleActorClass.Get() : ANeomonNXTBattleActor::StaticClass();
}

void ANeomonNXTGameMode::BeginPlay()
{
    Super::BeginPlay();
    if (ANeomonNXTGameState* NGS = GetGameState<ANeomonNXTGameState>())
    {
        NGS->InitializeFromSettings();
        if (UNeomonNXTRankedSubsystem* Ranked = GetGameInstance() ? GetGameInstance()->GetSubsystem<UNeomonNXTRankedSubsystem>() : nullptr)
        {
            Ranked->RefreshSeasonAndGameState(NGS);
        }
    }
    const float Interval = FMath::Max(10.0f, GetDefault<UNeomonNXTSettings>()->AutoSaveIntervalSeconds);
    GetWorldTimerManager().SetTimer(AutosaveTimer, this, &ANeomonNXTGameMode::SaveAllPlayers, Interval, true);
    GetWorldTimerManager().SetTimer(RankedRefreshTimer, this, &ANeomonNXTGameMode::RefreshRankedSeason, 5.0f, true);
}

void ANeomonNXTGameMode::RefreshRankedSeason()
{
    if (!HasAuthority()) return;
    if (UNeomonNXTRankedSubsystem* Ranked = GetGameInstance() ? GetGameInstance()->GetSubsystem<UNeomonNXTRankedSubsystem>() : nullptr)
        Ranked->RefreshSeasonAndGameState(GetGameState<ANeomonNXTGameState>());
}

void ANeomonNXTGameMode::PreLogin(const FString& Options, const FString& Address, const FUniqueNetIdRepl& UniqueId, FString& ErrorMessage)
{
    Super::PreLogin(Options, Address, UniqueId, ErrorMessage);
    if (!ErrorMessage.IsEmpty()) return;

    const UNeomonNXTSettings* S = GetDefault<UNeomonNXTSettings>();
    if (GameState && GameState->PlayerArray.Num() >= S->MaxPlayers)
    {
        ErrorMessage = TEXT("Server Full");
        NeomonNXTServerActivity::RecordFor(this, TEXT("Connection"), TEXT("Session"), TEXT("Connection rejected"), TEXT("Server player limit reached."), TEXT("Warning"));
    }
}

void ANeomonNXTGameMode::PostLogin(APlayerController* NewPlayer)
{
    // Connection is intentionally allowed before account authentication.
    // HandleStartingNewPlayer is gated below, so unauthenticated clients have no gameplay pawn.
    Super::PostLogin(NewPlayer);
    NeomonNXTServerActivity::Record(NewPlayer, TEXT("Session"), TEXT("Transport connected"),
        FString::Printf(TEXT("Connection %s: waiting for credentials. This is a connection-stage event, not an authentication rejection."), *GetNameSafe(NewPlayer)));
}

bool ANeomonNXTGameMode::AuthenticatePlayer(ANeomonNXTPlayerController* Controller, bool bCreateAccount, const FString& Username, const FString& Password,
    FString& OutUsername, FString& OutAccountId, FString& OutError)
{
    if (!Controller) { OutError = TEXT("Player controller is unavailable."); return false; }
    if (Controller->IsAccountAuthenticated()) { OutError = TEXT("This connection is already authenticated."); return false; }

    UNeomonNXTAuthSubsystem* Auth = GetGameInstance() ? GetGameInstance()->GetSubsystem<UNeomonNXTAuthSubsystem>() : nullptr;
    UNeomonNXTServerConsoleSubsystem* ServerConsole = NeomonNXTServerActivity::Console(this);
    // A same-process host restart may restore only the already authenticated,
    // armed local host. Empty remote credentials never acquire this capability.
    const bool bRestoredLocalHost = !bCreateAccount && Username.IsEmpty() && Password.IsEmpty() && ServerConsole &&
        ServerConsole->TryRestoreLocalHostIdentity(Controller, OutUsername, OutAccountId);
    if (!bRestoredLocalHost && (!Auth || !Auth->AuthenticateServerCredentials(bCreateAccount, Username, Password, OutUsername, OutAccountId, OutError)))
    {
        // No submitted username, password, credential error or account identifier is logged.
        NeomonNXTServerActivity::Record(Controller, TEXT("Session"), TEXT("Authentication rejected"), TEXT("Credentials were not accepted or the account service is unavailable."), TEXT("Warning"));
        return false;
    }
    NeomonNXTServerActivity::RecordFor(Controller, OutUsername, TEXT("Session"), TEXT("Credentials accepted"),
        FString::Printf(TEXT("Connection %s: account identity verified; checking session ownership and loading saved progress."), *GetNameSafe(Controller)));
    if (ServerConsole && ServerConsole->IsAccountBanned(OutAccountId, OutError))
    {
        NeomonNXTServerActivity::RecordFor(this, OutUsername, TEXT("Moderation"), TEXT("Login blocked"), TEXT("Authenticated account is banned."), TEXT("Warning"));
        return false;
    }

    if (GameState)
    {
        for (APlayerState* Existing : GameState->PlayerArray)
        {
            if (Existing == Controller->GetPlayerState<APlayerState>()) continue;
            const ANeomonNXTPlayerState* ExistingNPS = Cast<ANeomonNXTPlayerState>(Existing);
            const ANeomonNXTPlayerController* ExistingController = ExistingNPS ? Cast<ANeomonNXTPlayerController>(ExistingNPS->GetOwner()) : nullptr;
            if (ExistingNPS && ExistingNPS->Profile.AccountId == OutAccountId && ExistingController &&
                ExistingController->GetPlayerState<ANeomonNXTPlayerState>() == ExistingNPS &&
                ExistingController->IsAccountAuthenticated() && !ExistingController->HasCommittedLogout())
            {
                OutError = TEXT("This Neomon NXT account is already connected.");
                NeomonNXTServerActivity::RecordFor(this, OutUsername, TEXT("Session"), TEXT("Login rejected"), TEXT("Account already has an active connection."), TEXT("Warning"));
                return false;
            }
        }
    }

    ANeomonNXTPlayerState* NPS = Controller->GetPlayerState<ANeomonNXTPlayerState>();
    UNeomonNXTProfileSubsystem* Profiles = GetGameInstance() ? GetGameInstance()->GetSubsystem<UNeomonNXTProfileSubsystem>() : nullptr;
    if (!NPS || !Profiles)
    {
        OutError = TEXT("Neomon NXT profile storage is unavailable.");
        NeomonNXTServerActivity::RecordFor(this, OutUsername, TEXT("Persistence"), TEXT("Login profile unavailable"), TEXT("Player state or profile storage is unavailable."), TEXT("Error"));
        return false;
    }

    FNeomonPlayerProfile Profile;
    if (!Profiles->LoadProfile(OutAccountId, OutUsername, Profile))
    {
        OutError = TEXT("Your credentials were accepted, but the server could not load your saved profile. No replacement account was created. Check the host's Persistence events.");
        NeomonNXTServerActivity::RecordFor(Controller, OutUsername, TEXT("Session"), TEXT("Login profile load failed"),
            TEXT("Authentication succeeded; persistent profile loading failed. See the corresponding Persistence event."), TEXT("Error"));
        return false;
    }
    Profile.AccountId = OutAccountId;
    Profile.Username = OutUsername;
    // The private career is part of this account save, not the public world-rival population.
    const UNeomonNXTDataSubsystem* SeasonData = GetGameInstance() ? GetGameInstance()->GetSubsystem<UNeomonNXTDataSubsystem>() : nullptr;
    if (NeomonNXTSeason::EnsureCareer(Profile, SeasonData) && !Profiles->SaveProfile(Profile))
    {
        OutError = TEXT("Could not save your Season career. Please try signing in again.");
        NeomonNXTServerActivity::RecordFor(Controller, OutUsername, TEXT("Session"), TEXT("Login career initialization failed"),
            TEXT("Authentication and profile loading succeeded; the Season initialization write failed."), TEXT("Error"));
        return false;
    }
    NPS->InitializeServerProfile(Profile);
    Controller->SetAccountAuthenticatedServer(true);

    if (UNeomonNXTRankedSubsystem* Ranked = GetGameInstance() ? GetGameInstance()->GetSubsystem<UNeomonNXTRankedSubsystem>() : nullptr)
    {
        Ranked->ClaimPendingReward(NPS);
        Ranked->RefreshSeasonAndGameState(GetGameState<ANeomonNXTGameState>());
    }
    NeomonNXTServerActivity::Record(Controller, TEXT("Session"), bRestoredLocalHost ? TEXT("Host identity restored") : bCreateAccount ? TEXT("Account created and authenticated") : TEXT("Account authenticated"),
        FString::Printf(TEXT("Connection %s: server profile loaded. Party %d | Collection %d | Season week %d | Ranked grade %s | Rating %d. Waiting for verified client synchronization."),
            *GetNameSafe(Controller), NPS->Profile.Party.Num(), NPS->Profile.Collection.Num(), NPS->Profile.Season.Week,
            *StaticEnum<ENeomonRankedGrade>()->GetNameStringByValue(static_cast<int64>(NPS->Profile.Ranked.Grade)), NPS->Profile.Ranked.Rating));
    Controller->QueueOwnerProfileSynchronization();
    return true;
}

void ANeomonNXTGameMode::FinishAuthenticatedPlayerLogin(ANeomonNXTPlayerController* Controller)
{
    if (!HasAuthority() || !Controller || !Controller->IsAccountAuthenticated() || !Controller->IsOwnerProfileReady()) return;
    ANeomonNXTPlayerState* NPS = Controller->GetPlayerState<ANeomonNXTPlayerState>();
    if (!NPS || !NPS->HasInitializedServerProfile()) return;
    HandleStartingNewPlayer(Controller);
    if (UNeomonNXTServerConsoleSubsystem* ServerConsole = NeomonNXTServerActivity::Console(this))
        ServerConsole->ApplyModerationToPlayer(Controller);
    if (!NPS->Profile.Season.BattleCheckpointJson.IsEmpty())
    {
        FString ResumeError;
        if (!StartSeasonBattleFor(Controller, ResumeError)) Controller->ClientShowMessage(TEXT("Season resume"), ResumeError);
    }
    JoinWorldChat(Controller);
}

void ANeomonNXTGameMode::HandleStartingNewPlayer_Implementation(APlayerController* NewPlayer)
{
    ANeomonNXTPlayerController* NeomonController = Cast<ANeomonNXTPlayerController>(NewPlayer);
    if (!NeomonController || !NeomonController->IsAccountAuthenticated() || !NeomonController->IsOwnerProfileReady()) return;
    Super::HandleStartingNewPlayer_Implementation(NewPlayer);
    if (!NewPlayer || !NewPlayer->GetPawn()) return;

    if (ANeomonNXTTamerCharacter* Tamer = Cast<ANeomonNXTTamerCharacter>(NewPlayer->GetPawn()))
    {
        Tamer->RefreshTamerStyleFromProfile();
        Tamer->RefreshFollowerFromProfile();
    }

    if (const ANeomonNXTPlayerState* NPS = NewPlayer->GetPlayerState<ANeomonNXTPlayerState>())
    {
        if (UNeomonNXTWorldSubsystem* WorldSystem = GetWorld() ? GetWorld()->GetSubsystem<UNeomonNXTWorldSubsystem>() : nullptr)
        {
            FString TravelError;
            const UNeomonNXTDataSubsystem* Data = GetGameInstance() ? GetGameInstance()->GetSubsystem<UNeomonNXTDataSubsystem>() : nullptr;
            const int32 RealMapCount = Data ? FMath::Max(1, Data->GetPublicMapCount()) : 1;
            int32 SavedMapId = NPS->Profile.CurrentMapId == NeomonNXTHubAssets::MapId ?
                NeomonNXTHubAssets::MapId : FMath::Clamp(NPS->Profile.CurrentMapId, 1, RealMapCount);
            FNeomonMapRow SavedRow;
            if (!Data || !Data->GetMap(SavedMapId, SavedRow)) SavedMapId = 1;
            if (!WorldSystem->TravelPlayerToMap(NewPlayer, SavedMapId, TravelError))
            {
                UE_LOG(LogTemp, Warning, TEXT("Neomon NXT could not restore map %d for %s: %s"), SavedMapId, *NPS->GetPlayerName(), *TravelError);
                NeomonNXTServerActivity::Record(NewPlayer, TEXT("Travel"), TEXT("Saved map restore failed"), TravelError, TEXT("Warning"));
                NeomonController->ClientShowMessage(TEXT("Habitat unavailable"), TravelError);
            }
            else if (ANeomonNXTPlayerController* NeomonPC = Cast<ANeomonNXTPlayerController>(NewPlayer))
            {
                if (!NPS->Profile.Farm.bInside && !NeomonNXTCampaign::IsActive(NPS->Profile))
                    NeomonNXTServerActivity::Record(NewPlayer, TEXT("Travel"), TEXT("Public map restored"), FString::Printf(TEXT("Map %d"), SavedMapId));
                NeomonPC->ClientSetActiveMapPresentation(SavedMapId);
                NeomonPC->ClientPlayExplorationMusic(SavedMapId);
            }
        }
    }
    NeomonController->RestoreNeoFarmAfterLogin();
    NeomonController->RestoreRelayAfterLogin();
}

void ANeomonNXTGameMode::Logout(AController* Exiting)
{
    LeaveWorldChat(Cast<ANeomonNXTPlayerController>(Exiting));
    if (Exiting)
    {
        // The accepted decision, exact HP/SP and queued commands are already saved.
        // Remove only the disconnected actor; never settle a suspended match as a win.
        if (ANeomonNXTPlayerController* Controller = Cast<ANeomonNXTPlayerController>(Exiting))
        {
            if (Controller->FrontlineComponent) Controller->FrontlineComponent->HandleDisconnect();
            ANeomonNXTBattleActor* Battle = Controller->CurrentBattle;
            if (Battle && Battle->State.Kind == ENeomonBattleKind::Friendly)
            {
                Battle->ForfeitUnranked(Controller, TEXT("Unranked match ended: your opponent disconnected."));
                Controller->SetCurrentBattleServer(nullptr);
                Battle->TryDestroyWhenUnused();
                Battle = nullptr;
            }
            if (Battle && Battle->State.Kind == ENeomonBattleKind::NeoKeeper)
            {
                Battle->HandleNeoKeeperDisconnect();
                Controller->SetCurrentBattleServer(nullptr);
                Battle->TryDestroyWhenUnused();
                Battle = nullptr;
            }
            ENeomonPrivateCampaign SavedCampaign;
            FName SavedNPC;
            if (Battle && NeomonNXTCampaign::TryParseContext(Battle->BattleContextId, SavedCampaign, SavedNPC))
            {
                Battle->SuspendRelayMatch();
                Controller->SetCurrentBattleServer(nullptr);
                Battle->TryDestroyWhenUnused();
            }
            else if (Battle && Battle->State.Kind == ENeomonBattleKind::Season)
            {
                Battle->SuspendSeasonMatch();
                Controller->SetCurrentBattleServer(nullptr);
                Battle->TryDestroyWhenUnused();
            }
        }
        if (ANeomonNXTPlayerState* NPS = Exiting->GetPlayerState<ANeomonNXTPlayerState>())
        {
            const ANeomonNXTPlayerController* SessionController = Cast<ANeomonNXTPlayerController>(Exiting);
            const bool bAlreadySaved = SessionController && SessionController->HasCommittedLogout();
            const bool bShouldSave = NPS->HasInitializedServerProfile() && !bAlreadySaved;
            const bool bSaved = bShouldSave && SavePlayer(NPS, false);
            NeomonNXTServerActivity::Record(Exiting, TEXT("Session"), TEXT("Disconnected"),
                !NPS->HasInitializedServerProfile() ? TEXT("Connection closed before a profile was initialized; no save attempted.") :
                bAlreadySaved ? TEXT("Explicit logout handoff was already acknowledged; no duplicate capture or write.") :
                bSaved ? TEXT("Authoritative profile retained in server memory. No disconnect disk save; pending admin /saveall or admin logout.") : TEXT("Profile handoff failed on disconnect; check Persistence events."),
                bShouldSave && !bSaved ? TEXT("Error") : TEXT("Info"));
        }
    }
    Super::Logout(Exiting);
}

bool ANeomonNXTGameMode::SavePlayer(ANeomonNXTPlayerState* PlayerState, bool bAllowAutomaticWrite)
{
    if (!HasAuthority() || !PlayerState || !PlayerState->HasInitializedServerProfile()) return false;
    ANeomonNXTPlayerController* Controller = Cast<ANeomonNXTPlayerController>(PlayerState->GetOwner());
    if (!Controller || Controller->GetPlayerState<ANeomonNXTPlayerState>() != PlayerState ||
        !Controller->IsAccountAuthenticated() || Controller->HasCommittedLogout())
    {
        NeomonNXTServerActivity::Record(PlayerState, TEXT("Persistence"), TEXT("Save rejected"),
            TEXT("Only the initialized profile owned by this live authenticated controller may be saved."), TEXT("Warning"));
        return false;
    }
    Controller->CaptureNeoFarmPosition();
    Controller->CaptureRelayPosition();
    if (UNeomonNXTProfileSubsystem* Profiles = GetGameInstance() ? GetGameInstance()->GetSubsystem<UNeomonNXTProfileSubsystem>() : nullptr)
    {
        return bAllowAutomaticWrite ? Profiles->SaveProfile(PlayerState->Profile) : Profiles->RetainProfile(PlayerState->Profile);
    }
    NeomonNXTServerActivity::Record(PlayerState, TEXT("Persistence"), TEXT("Save failed"), TEXT("Profile storage subsystem is unavailable."), TEXT("Error"));
    return false;
}

void ANeomonNXTGameMode::SaveAllPlayers()
{
    if (!HasAuthority() || !GetWorld() || !GetDefault<UNeomonNXTSettings>()->bEnableGlobalAutosaves) return;
    for (FConstPlayerControllerIterator It = GetWorld()->GetPlayerControllerIterator(); It; ++It)
    {
        ANeomonNXTPlayerController* Controller = Cast<ANeomonNXTPlayerController>(It->Get());
        if (Controller && Controller->IsAccountAuthenticated() && !Controller->HasCommittedLogout())
            SavePlayer(Controller->GetPlayerState<ANeomonNXTPlayerState>(), false);
    }
    if (UNeomonNXTProfileSubsystem* Profiles = GetGameInstance()->GetSubsystem<UNeomonNXTProfileSubsystem>())
    {
        FString Error;
        if (!Profiles->FlushAutomaticSaves(Error))
            NeomonNXTServerActivity::Record(this, TEXT("Persistence"), TEXT("Autosave failed"), Error, TEXT("Error"));
    }
}

ANeomonNXTBattleActor* ANeomonNXTGameMode::StartWildBattleFor(ANeomonNXTPlayerController* Controller, FString& OutError)
{
    if (Controller && Controller->IsInNeoHub()) { OutError = TEXT("NEOHUB is a peaceful gathering place. Wild encounters are disabled here."); return nullptr; }
    if (Controller && Controller->IsFrontlineBusy()) { OutError = TEXT("Return from your Frontline match before starting another battle."); return nullptr; }
    if (!NeomonNXTServerActivity::AllowGameplay(Controller, &OutError)) return nullptr;
    if (!HasAuthority() || !Controller || !Controller->IsAccountAuthenticated()) { OutError = TEXT("Sign in before starting a wild battle."); return nullptr; }
    if (Controller && Controller->IsInRelay()) return StartRelayFieldTrainingFor(Controller, OutError);
    if (Controller && Controller->IsInNeoFarm()) { OutError = TEXT("Leave your private NeoFarm before starting a battle."); return nullptr; }
    if (!Controller || !Controller->GetPawn()) { OutError = TEXT("Player is not ready."); return nullptr; }
    if (Controller->CurrentBattle && !Controller->CurrentBattle->State.bFinished) { OutError = TEXT("You are already in a battle."); return nullptr; }
    ANeomonNXTPlayerState* PS = Controller->GetPlayerState<ANeomonNXTPlayerState>();
    if (PS && !PS->Profile.Season.BattleCheckpointJson.IsEmpty()) { OutError = TEXT("Resume and finish your saved Season match first."); return nullptr; }
    if (!PS || PS->Profile.Party.Num() == 0) { OutError = TEXT("Choose a starter and build a party before battling."); return nullptr; }

    UNeomonNXTWorldSubsystem* WorldSystem = GetWorld()->GetSubsystem<UNeomonNXTWorldSubsystem>();
    ANeomonNXTMapZone* Zone = WorldSystem ? WorldSystem->FindMapZone(PS->Profile.CurrentMapId) : nullptr;
    TArray<FName> Candidates;
    int32 MinLevel = 1, MaxLevel = 3;
    if (Zone)
    {
        Candidates = Zone->WildSpecies;
        MinLevel = Zone->MinLevel;
        MaxLevel = Zone->MaxLevel;
    }
    if (Candidates.Num() == 0)
    {
        if (UNeomonNXTDataSubsystem* Data = GetGameInstance()->GetSubsystem<UNeomonNXTDataSubsystem>())
        {
            const TArray<FNeomonSpeciesDefinition> All = Data->GetAllSpecies();
            for (const FNeomonSpeciesDefinition& Def : All)
            {
                if (!Def.bPlaceholder && (Def.Stage == ENeomonStage::Fresh || Def.Stage == ENeomonStage::InTraining || Def.Stage == ENeomonStage::Rookie)) Candidates.Add(Def.SpeciesId);
            }
        }
    }
    if (Candidates.Num() == 0) { OutError = TEXT("This map has no valid wild encounter data."); return nullptr; }

    const TArray<FNeomonWildEncounterEntry> Encounters = BuildRandomWildGroup(Candidates, MinLevel, MaxLevel, WorldSystem);
    ANeomonNXTBattleActor* Battle = GetWorld()->SpawnActor<ANeomonNXTBattleActor>(BattleActorClass ? BattleActorClass.Get() : ANeomonNXTBattleActor::StaticClass());
    if (!Battle || !Battle->InitializeWildGroupBattle(PS, Encounters))
    {
        if (Battle) Battle->Destroy();
        OutError = TEXT("Could not initialize the wild battle.");
        return nullptr;
    }
    Controller->SetCurrentBattleServer(Battle);
    return Battle;
}

ANeomonNXTBattleActor* ANeomonNXTGameMode::StartNeoKeeperBattleFor(ANeomonNXTPlayerController* Controller, FString& OutError)
{
    OutError.Reset();
    if (!HasAuthority() || !Controller || !Controller->IsAccountAuthenticated() || !Controller->IsOwnerProfileReady())
    { OutError = TEXT("Wait for your account to finish loading before challenging The NeoKeeper."); return nullptr; }
    if (!NeomonNXTServerActivity::AllowGameplay(Controller, &OutError)) return nullptr;
    ANeomonNXTPlayerState* PS = Controller->GetPlayerState<ANeomonNXTPlayerState>();
    if (!PS || !PS->HasInitializedServerProfile() || !Controller->GetPawn() || !Controller->IsInNeoHub())
    { OutError = TEXT("Meet The NeoKeeper in the centre of NEOHUB to issue a challenge."); return nullptr; }
    if (Controller->CurrentBattle || Controller->IsFrontlineBusy() || NeomonNXTCampaign::HasPendingBattle(PS->Profile) ||
        !PS->Profile.Season.BattleCheckpointJson.IsEmpty())
    { OutError = TEXT("Finish and return from your current or saved battle before challenging The NeoKeeper."); return nullptr; }
    UNeomonNXTWorldSubsystem* WorldSystem = GetWorld() ? GetWorld()->GetSubsystem<UNeomonNXTWorldSubsystem>() : nullptr;
    FVector KeeperLocation;
    if (!WorldSystem || !WorldSystem->GetNeoKeeperLocation(KeeperLocation) ||
        FVector::DistSquared2D(Controller->GetPawn()->GetActorLocation(), KeeperLocation) > FMath::Square(NeomonNXTHubAssets::InteractionRadius))
    { OutError = TEXT("Move closer to The NeoKeeper's central dais to challenge him."); return nullptr; }
    ANeomonNXTBattleActor* Battle = GetWorld()->SpawnActor<ANeomonNXTBattleActor>(GetBattleActorClass());
    if (!Battle || !Battle->InitializeNeoKeeperBattle(PS, OutError))
    {
        if (Battle) Battle->Destroy();
        if (OutError.IsEmpty()) OutError = TEXT("The NeoKeeper's challenge could not be prepared.");
        return nullptr;
    }
    Controller->SetCurrentBattleServer(Battle);
    return Battle;
}


ANeomonNXTBattleActor* ANeomonNXTGameMode::StartAIRivalBattleFor(ANeomonNXTPlayerController* Controller, const FString& RivalId, FString& OutError)
{
    if (Controller && Controller->IsFrontlineBusy()) { OutError = TEXT("Return from your Frontline match before starting another battle."); return nullptr; }
    if (!NeomonNXTServerActivity::AllowGameplay(Controller, &OutError)) return nullptr;
    if (Controller && (Controller->IsInNeoFarm() || Controller->IsInRelay())) { OutError = TEXT("Return to a public habitat before challenging a rival."); return nullptr; }
    if (!Controller || !Controller->IsAccountAuthenticated() || !Controller->GetPawn()) { OutError = TEXT("Player is not ready."); return nullptr; }
    if (Controller->CurrentBattle) { OutError = TEXT("You are already in a battle."); return nullptr; }
    ANeomonNXTPlayerState* PS = Controller->GetPlayerState<ANeomonNXTPlayerState>();
    if (PS && !PS->Profile.Season.BattleCheckpointJson.IsEmpty()) { OutError = TEXT("Resume and finish your saved Season match first."); return nullptr; }
    if (!PS || PS->Profile.Party.Num() == 0) { OutError = TEXT("Build a party before challenging a rival."); return nullptr; }
    UNeomonNXTAIRivalSubsystem* Rivals = GetWorld() ? GetWorld()->GetSubsystem<UNeomonNXTAIRivalSubsystem>() : nullptr;
    FNeomonAIRivalRecord Rival;
    FNeomonBattleTeam Team;
    if (!Rivals || !Rivals->GetRival(RivalId, Rival) || !Rivals->BuildBattleTeam(RivalId, Team)) { OutError = TEXT("That AI rival is unavailable."); return nullptr; }
    if (Rival.MapId != PS->Profile.CurrentMapId) { OutError = TEXT("That rival has travelled to another map."); return nullptr; }
    if (Rivals->IsRivalInLiveBattle(RivalId)) { OutError = TEXT("That rival is already battling another tamer."); return nullptr; }
    ANeomonNXTBattleActor* Battle = GetWorld()->SpawnActor<ANeomonNXTBattleActor>(BattleActorClass ? BattleActorClass.Get() : ANeomonNXTBattleActor::StaticClass());
    if (!Battle || !Battle->InitializeAITrainerBattle(PS, Team, ENeomonBattleKind::Friendly, RivalId))
    {
        if (Battle) Battle->Destroy();
        OutError = TEXT("Could not initialize the AI tamer battle.");
        return nullptr;
    }
    Controller->SetCurrentBattleServer(Battle);
    return Battle;
}

ANeomonNXTBattleActor* ANeomonNXTGameMode::StartSeasonBattleFor(ANeomonNXTPlayerController* Controller, FString& OutError)
{
    if (Controller && Controller->IsFrontlineBusy()) { OutError = TEXT("Return from your Frontline match before starting another battle."); return nullptr; }
    if (!NeomonNXTServerActivity::AllowGameplay(Controller, &OutError)) return nullptr;
    if (Controller && Controller->IsInNeoFarm()) { OutError = TEXT("Leave your private NeoFarm before starting a battle."); return nullptr; }
    if (!HasAuthority() || !Controller || !Controller->IsAccountAuthenticated() || !Controller->GetPawn())
    { OutError = TEXT("Player is not ready."); return nullptr; }
    if (Controller->CurrentBattle) { OutError = TEXT("Return from the current battle before starting your Season match."); return nullptr; }
    ANeomonNXTPlayerState* PS = Controller->GetPlayerState<ANeomonNXTPlayerState>();
    if (!PS || PS->Profile.AccountId.IsEmpty() || PS->Profile.Party.IsEmpty())
    { OutError = TEXT("Build a party before playing a Season match."); return nullptr; }

    if (NeomonNXTCampaign::HasPendingBattle(PS->Profile))
    { OutError = TEXT("Resume and finish your saved private campaign battle before starting a Season match."); return nullptr; }

    const UNeomonNXTDataSubsystem* Data = GetGameInstance() ? GetGameInstance()->GetSubsystem<UNeomonNXTDataSubsystem>() : nullptr;
    if (!Data) { OutError = TEXT("Season roster data is unavailable."); return nullptr; }
    if (!PS->Profile.Season.BattleCheckpointJson.IsEmpty())
    {
        ANeomonNXTBattleActor* Resumed = GetWorld()->SpawnActor<ANeomonNXTBattleActor>(BattleActorClass ? BattleActorClass.Get() : ANeomonNXTBattleActor::StaticClass());
        if (!Resumed || !Resumed->RestoreSeasonMatch(PS, OutError))
        {
            if (Resumed) Resumed->Destroy();
            if (OutError.IsEmpty()) OutError = TEXT("Could not restore your saved Season decision. Your progress has been preserved.");
            return nullptr;
        }
        Controller->SetCurrentBattleServer(Resumed);
        return Resumed;
    }
    const FNeomonPlayerProfile Before = PS->Profile;
    NeomonNXTSeason::EnsureCareer(PS->Profile, Data);
    const TArray<FNeomonOwnedPartner> Opponents = NeomonNXTSeason::BuildScheduledOpponent(PS->Profile, Data);
    if (Opponents.IsEmpty())
    {
        PS->Profile = Before;
        OutError = TEXT("The scheduled Season party is unavailable. Please reopen Season Mode.");
        return nullptr;
    }
    FNeomonBattleTeam Team;
    Team.TrainerName = NeomonNXTSeason::GetScheduledOpponentName(PS->Profile);
    const int32 ActiveLimit = FMath::Clamp(GetDefault<UNeomonNXTSettings>()->ActiveBattleSize, 1, 6);
    TSet<FGuid> ValidParty;
    for (const FGuid& Id : PS->Profile.Party)
        if (PS->Profile.Collection.ContainsByPredicate([&Id](const FNeomonOwnedPartner& P) { return P.InstanceId == Id; })) ValidParty.Add(Id);
    const int32 OpponentCount = FMath::Min3(Opponents.Num(), ActiveLimit, ValidParty.Num());
    if (OpponentCount <= 0) { PS->Profile = Before; OutError = TEXT("Your party has no valid partners for this match."); return nullptr; }
    for (int32 Index = 0; Index < OpponentCount; ++Index)
        Team.Active.Add(NeomonNXTAutoBattle::BuildUnit(Opponents[Index], Data));
    FString ContextId;
    if (!NeomonNXTSeason::BeginMatch(PS->Profile, ContextId, OutError))
    {
        PS->Profile = Before;
        return nullptr;
    }
    // Save the scheduled context BEFORE preparing the opening decision checkpoint.
    // Every subsequent command saves that exact decision before it is published.
    if (!SavePlayer(PS))
    {
        PS->Profile = Before;
        OutError = TEXT("Could not save the scheduled match. No Season match was started; please try again.");
        return nullptr;
    }
    PS->MarkProfileChanged();
    ANeomonNXTBattleActor* Battle = GetWorld()->SpawnActor<ANeomonNXTBattleActor>(BattleActorClass ? BattleActorClass.Get() : ANeomonNXTBattleActor::StaticClass());
    if (!Battle || !Battle->InitializeAITrainerBattle(PS, Team, ENeomonBattleKind::Season, ContextId))
    {
        if (Battle) Battle->Destroy();
        OutError = TEXT("Could not initialize the Season match. Your same scheduled opponent is saved for retry.");
        return nullptr;
    }
    Controller->SetCurrentBattleServer(Battle);
    return Battle;
}


ANeomonNXTBattleActor* ANeomonNXTGameMode::StartStoryBossBattleFor(ANeomonNXTPlayerController* Controller, int32 Chapter, FString& OutError)
{
    (void)Controller; (void)Chapter;
    OutError = TEXT("Paradox Chronicles is an explorable private campaign. Enter it from Story Mode, complete the local quest, then approach that map's Paradox boss.");
    return nullptr;
}

ANeomonNXTBattleActor* ANeomonNXTGameMode::StartFinalStoryBattleFor(ANeomonNXTPlayerController* Controller, FString& OutError)
{
    (void)Controller;
    OutError = TEXT("Enter Paradox Chronicles and approach the final rift after earning all 17 crests. The old battle list cannot launch this encounter.");
    return nullptr;
}

namespace
{
bool RelayPlayerReady(ANeomonNXTPlayerController* Controller, FString& Error, bool bAllowCheckpoint = false)
{
    if (!Controller || !Controller->HasAuthority() || !Controller->IsAccountAuthenticated() || !Controller->GetPawn())
    { Error = TEXT("Sign in and enter the world before entering a private campaign."); return false; }
    const ANeomonNXTPlayerState* PS = Controller->GetPlayerState<ANeomonNXTPlayerState>();
    if (!PS || PS->Profile.AccountId.IsEmpty() || PS->Profile.Party.IsEmpty())
    { Error = TEXT("Choose your starter and bring a party to your campaign."); return false; }
    const ENeomonPrivateCampaign Campaign = Controller->GetStoryCampaign();
    if (!NeomonNXTCampaign::IsValid(Campaign))
    { Error = TEXT("This private campaign is unavailable."); return false; }
    const FNeomonRelayProgress& Progress = NeomonNXTCampaign::Progress(PS->Profile, Campaign);
    if (!Controller->IsInRelay() || Controller->IsInNeoFarm() || !Progress.bInside || PS->Profile.ActiveStoryCampaign != Campaign)
    { Error = TEXT("Enter your private story campaign first."); return false; }
    if (NeomonNXTCampaign::HasOtherPendingBattle(PS->Profile, Campaign))
    { Error = TEXT("Resume the saved battle in your other campaign before continuing here."); return false; }
    if (Controller->CurrentBattle || Controller->IsFrontlineBusy() || !PS->Profile.Season.BattleCheckpointJson.IsEmpty() || (!bAllowCheckpoint && PS->HasActiveBattle()))
    { Error = TEXT("Return from the current battle or resume your saved decision first."); return false; }
    if (!NeomonNXTCampaign::CanEnterMap(Campaign, Progress, Progress.MapId))
    { Error = TEXT("This campaign region is not unlocked for your tamer."); return false; }
    return true;
}
}

bool ANeomonNXTGameMode::InteractRelayNPCFor(ANeomonNXTPlayerController* Controller, FName NPCId, FString& OutError, bool bAdvanceQuest)
{
    if (!NeomonNXTServerActivity::AllowGameplay(Controller, &OutError)) return false;
    if (!HasAuthority() || !RelayPlayerReady(Controller, OutError) || !Controller->ValidateRelayNPCInteraction(NPCId, OutError)) return false;
    const ENeomonPrivateCampaign Campaign = Controller->GetStoryCampaign();
    const FNeomonRelayNPC* NPC = NeomonNXTCampaign::GetNPC(Campaign, NPCId);
    ANeomonNXTPlayerState* PS = Controller->GetPlayerState<ANeomonNXTPlayerState>();
    if (!NPC || !PS || NPC->MapId != NeomonNXTCampaign::Progress(PS->Profile, Campaign).MapId ||
        !NeomonNXTCampaign::IsNPCVisible(Campaign, NeomonNXTCampaign::Progress(PS->Profile, Campaign), *NPC))
    { OutError = TEXT("That person is not available in your current private map."); return false; }
    FNeomonPlayerProfile Candidate = PS->Profile;
    FString Dialogue;
    FNeomonRelayProgress& Progress = NeomonNXTCampaign::Progress(Candidate, Campaign);
    const bool bWasComplete = !NPC->QuestId.IsNone() && Progress.CompletedObjectives.Contains(NPC->QuestId);
    if (bAdvanceQuest)
    {
        if (!NeomonNXTCampaign::AdvanceQuest(Campaign, Progress, *NPC, Dialogue, OutError)) return false;
        // Case rewards are committed with the explicit turn-in, never on opening
        // dialogue, accepting, retrying a click, or failing to save the profile.
        if (Campaign == ENeomonPrivateCampaign::GhostLine && !bWasComplete &&
            !NPC->QuestId.IsNone() && Progress.CompletedObjectives.Contains(NPC->QuestId))
        {
            const int64 Credits = FMath::Max<int64>(0, NPC->Credits);
            Candidate.Credits = NeomonNXTProgressionCore::AddSaturated(Candidate.Credits, Credits);
            auto AddCaseSupply = [&Candidate](FName Id, int32 Quantity)
            {
                FNeomonInventoryEntry* Entry = Candidate.Inventory.FindByPredicate([Id](const FNeomonInventoryEntry& E) { return E.ItemId == Id; });
                if (!Entry) { FNeomonInventoryEntry New; New.ItemId = Id; Candidate.Inventory.Add(New); Entry = &Candidate.Inventory.Last(); }
                Entry->Quantity = static_cast<int32>(FMath::Min<int64>(MAX_int32,
                    FMath::Max(0, Entry->Quantity) + static_cast<int64>(Quantity)));
            };
            AddCaseSupply(TEXT("HPCapsuleSmall"), 2);
            AddCaseSupply(TEXT("SPCapsuleSmall"), 1);
            Dialogue += FString::Printf(TEXT("\n\nCase reward: +%lld credits, 2 HP capsules and 1 SP capsule added to your usual inventory."), Credits);
        }
    }
    else if (!NeomonNXTCampaign::Interact(Campaign, Progress, *NPC, Dialogue, OutError)) return false;
    if (NPC->Role == ENeomonRelayRole::Healer)
    {
        const UNeomonNXTDataSubsystem* Data = GetGameInstance()->GetSubsystem<UNeomonNXTDataSubsystem>();
        if (!Data) { OutError = TEXT("Your team data is not ready. Please try again."); return false; }
        for (FNeomonOwnedPartner& Partner : Candidate.Collection)
        {
            const FNeomonStats Stats = NeomonNXTAutoBattle::BuildUnit(Partner, Data).Stats;
            Partner.CurrentHP = Stats.MaxHP; Partner.CurrentSP = Stats.MaxSP;
        }
        Dialogue += TEXT("\n\nYour collection has been fully restored to full HP and SP, free of charge.");
    }
    UNeomonNXTProfileSubsystem* Profiles = GetGameInstance()->GetSubsystem<UNeomonNXTProfileSubsystem>();
    if (!Profiles || !Profiles->SaveProfile(Candidate)) { OutError = TEXT("Your campaign progress could not be saved. Please speak with this person again."); return false; }
    const int64 CreditChange = Candidate.Credits - PS->Profile.Credits;
    PS->Profile = MoveTemp(Candidate);
    NeomonNXTServerActivity::Record(Controller, TEXT("Campaign"), bAdvanceQuest ? TEXT("Quest progress saved") : TEXT("NPC interaction saved"),
        FString::Printf(TEXT("%s | map %d | NPC %s | credits %+lld%s"), *NeomonNXTCampaign::Name(Campaign),
            NeomonNXTCampaign::Progress(PS->Profile, Campaign).MapId, *NPCId.ToString(), static_cast<long long>(CreditChange),
            NPC->Role == ENeomonRelayRole::Healer ? TEXT(" | collection healed") : TEXT("")));
    PS->MarkProfileChanged();
    Controller->ClientShowRelayDialogue(NPCId, Dialogue, Campaign, NeomonNXTCampaign::Progress(PS->Profile, Campaign));
    return true;
}

ANeomonNXTBattleActor* ANeomonNXTGameMode::StartRelayBattleFor(ANeomonNXTPlayerController* Controller, FName NPCId, FString& OutError)
{
    if (!NeomonNXTServerActivity::AllowGameplay(Controller, &OutError)) return nullptr;
    if (!HasAuthority() || !RelayPlayerReady(Controller, OutError) || !Controller->ValidateRelayNPCInteraction(NPCId, OutError)) return nullptr;
    ANeomonNXTPlayerState* PS = Controller->GetPlayerState<ANeomonNXTPlayerState>();
    const ENeomonPrivateCampaign Campaign = Controller->GetStoryCampaign();
    const FNeomonRelayNPC* NPC = NeomonNXTCampaign::GetNPC(Campaign, NPCId);
    if (!NPC || NPC->MapId != NeomonNXTCampaign::Progress(PS->Profile, Campaign).MapId ||
        !NeomonNXTCampaign::IsNPCVisible(Campaign, NeomonNXTCampaign::Progress(PS->Profile, Campaign), *NPC) ||
        !NeomonNXTCampaign::CanChallenge(Campaign, NeomonNXTCampaign::Progress(PS->Profile, Campaign), *NPC, OutError)) return nullptr;
    const UNeomonNXTDataSubsystem* Data = GetGameInstance()->GetSubsystem<UNeomonNXTDataSubsystem>();
    if (!Data || NPC->TeamSpecies.IsEmpty() || NPC->TeamSpecies.Num() != NPC->TeamLevels.Num())
    { OutError = TEXT("This tamer's team data is unavailable. Your progress has not changed."); return nullptr; }
    FNeomonBattleTeam Team;
    Team.TrainerName = NPC->Name;
    if (NPC->Role == ENeomonRelayRole::FinalBoss)
    {
        TSet<FName> FinalSpecies;
        for (const FName SpeciesId : NPC->TeamSpecies) FinalSpecies.Add(SpeciesId);
        if (NPC->TeamSpecies.Num() != 3 || FinalSpecies.Num() != 3)
        { OutError = TEXT("The campaign finale requires all three distinct authored Mega Neomon."); return nullptr; }
        if (Campaign == ENeomonPrivateCampaign::GhostLine &&
            (NPC->Id != FName(TEXT("ghost_final_regent")) || NPC->MapId != 31 ||
             !FinalSpecies.Contains(TEXT("cyborg_mega_009")) || !FinalSpecies.Contains(TEXT("cyborg_mega_007")) ||
             !FinalSpecies.Contains(TEXT("cyborg_mega_002"))))
        { OutError = TEXT("The AI Brain finale is missing Marek's authored Firewall team."); return nullptr; }
        TSet<FGuid> PartyMembers;
        for (const FGuid& Id : PS->Profile.Party)
            if (Id.IsValid() && PS->Profile.Collection.ContainsByPredicate([&Id](const FNeomonOwnedPartner& P) { return P.InstanceId == Id; })) PartyMembers.Add(Id);
        if (PartyMembers.Num() < 3)
        { OutError = TEXT("Bring at least three Neomon in your party for this 3v3 finale. Choose them in NeoLab; their real levels and stats are preserved."); return nullptr; }
    }
    const int32 ActiveSize = NeomonNXTCampaignBattleCore::ActiveSlots(GetDefault<UNeomonNXTSettings>()->ActiveBattleSize, false, NPC->Role == ENeomonRelayRole::FinalBoss);
    for (int32 Index = 0; Index < NPC->TeamSpecies.Num(); ++Index)
    {
        FNeomonSpeciesDefinition Species;
        if (!Data->GetSpecies(NPC->TeamSpecies[Index], Species) || Species.bPlaceholder)
        { OutError = TEXT("A campaign Neomon is missing from the installed species registry."); return nullptr; }
        FNeomonOwnedPartner Partner;
        Partner.InstanceId = FGuid::NewGuid(); Partner.SpeciesId = Species.SpeciesId;
        Partner.CombatBalanceVersion = NeomonNXTAutoBattle::CurrentBalanceVersion;
        Partner.Level = NPC->TeamLevels[Index]; Partner.CurrentHP = MAX_int32; Partner.CurrentSP = MAX_int32;
        Partner.Variant = NPC->TeamVariants.IsValidIndex(Index) ? NPC->TeamVariants[Index] : ENeomonVariant::Normal;
        const bool bGhostLine = Campaign == ENeomonPrivateCampaign::GhostLine;
        if (!NeomonNXTScanCore::IsVariantAvailable(static_cast<int32>(Partner.Variant), Species.bHasNormalArtwork,
                Species.bHasParadoxArtwork, Species.bHasShinyArtwork, Species.bHasFirewallArtwork) ||
            (NPC->Role == ENeomonRelayRole::FinalBoss &&
             (Partner.Level != (bGhostLine ? 99 : 100) ||
              Partner.Variant != (bGhostLine ? ENeomonVariant::Firewall : ENeomonVariant::CyberParadox) || Species.Stage != ENeomonStage::Mega)))
        { OutError = TEXT("This campaign encounter needs its authored variety artwork and Mega team. Verify the installed campaign content."); return nullptr; }
        const FNeomonBattleUnit Unit = NeomonNXTAutoBattle::BuildUnit(Partner, Data);
        if (Team.Active.Num() < ActiveSize) Team.Active.Add(Unit); else Team.Bench.Add(Unit);
    }
    ANeomonNXTBattleActor* Battle = GetWorld()->SpawnActor<ANeomonNXTBattleActor>(BattleActorClass ? BattleActorClass.Get() : ANeomonNXTBattleActor::StaticClass());
    if (!Battle || !Battle->InitializeAITrainerBattle(PS, Team, ENeomonBattleKind::Story, NeomonNXTCampaign::ContextPrefix(Campaign) + NPCId.ToString()))
    {
        if (Battle) Battle->Destroy();
        OutError = TEXT("The campaign battle could not be saved and started. No crest, badge or reward has changed; please retry.");
        return nullptr;
    }
    Controller->SetCurrentBattleServer(Battle);
    PS->MarkProfileChanged();
    return Battle;
}

ANeomonNXTBattleActor* ANeomonNXTGameMode::ResumeRelayBattleFor(ANeomonNXTPlayerController* Controller, FString& OutError)
{
    if (!NeomonNXTServerActivity::AllowGameplay(Controller, &OutError)) return nullptr;
    if (!HasAuthority() || !RelayPlayerReady(Controller, OutError, true)) return nullptr;
    ANeomonNXTPlayerState* PS = Controller->GetPlayerState<ANeomonNXTPlayerState>();
    if (NeomonNXTCampaign::Progress(PS->Profile, Controller->GetStoryCampaign()).BattleCheckpointJson.IsEmpty()) { OutError = TEXT("There is no saved campaign battle to resume."); return nullptr; }
    ANeomonNXTBattleActor* Battle = GetWorld()->SpawnActor<ANeomonNXTBattleActor>(BattleActorClass ? BattleActorClass.Get() : ANeomonNXTBattleActor::StaticClass());
    if (!Battle || !Battle->RestoreRelayMatch(PS, OutError))
    { if (Battle) Battle->Destroy(); return nullptr; }
    Controller->SetCurrentBattleServer(Battle);
    return Battle;
}

ANeomonNXTBattleActor* ANeomonNXTGameMode::StartRelayFieldTrainingFor(ANeomonNXTPlayerController* Controller, FString& OutError)
{
    if (!NeomonNXTServerActivity::AllowGameplay(Controller, &OutError)) return nullptr;
    if (!HasAuthority() || !RelayPlayerReady(Controller, OutError)) return nullptr;
    ANeomonNXTPlayerState* PS = Controller->GetPlayerState<ANeomonNXTPlayerState>();
    const ENeomonPrivateCampaign Campaign = Controller->GetStoryCampaign();
    const FNeomonRelayMap* Map = NeomonNXTCampaign::GetMap(Campaign, NeomonNXTCampaign::Progress(PS->Profile, Campaign).MapId);
    const UNeomonNXTDataSubsystem* Data = GetGameInstance()->GetSubsystem<UNeomonNXTDataSubsystem>();
    if (!Map || !Data) { OutError = TEXT("This training area's data is unavailable."); return nullptr; }
    if ((Campaign == ENeomonPrivateCampaign::ParadoxChronicles || Campaign == ENeomonPrivateCampaign::GhostLine) && Map->MapId == 1)
    { OutError = FString::Printf(TEXT("%s is a peaceful hub. Visit a field map to train."), *Map->Name); return nullptr; }
    TArray<FName> Candidates;
    for (const FNeomonSpeciesDefinition& Species : Data->GetAllSpecies())
    {
        if (Species.bPlaceholder || !Species.bHasNormalArtwork) continue;
        const bool bSuitable = Map->MaxLevel <= 20 ? (Species.Stage == ENeomonStage::Fresh || Species.Stage == ENeomonStage::InTraining || Species.Stage == ENeomonStage::Rookie) :
            Map->MaxLevel <= 40 ? Species.Stage == ENeomonStage::Champion : Map->MaxLevel <= 60 ? Species.Stage == ENeomonStage::Ultimate : Species.Stage == ENeomonStage::Mega;
        if (bSuitable) Candidates.Add(Species.SpeciesId);
    }
    if (Candidates.IsEmpty()) { OutError = TEXT("No suitable training Neomon are installed for this region."); return nullptr; }
    UNeomonNXTWorldSubsystem* WorldSystem = GetWorld()->GetSubsystem<UNeomonNXTWorldSubsystem>();
    const TArray<FNeomonWildEncounterEntry> Encounters = BuildRandomWildGroup(Candidates, Map->MinLevel, Map->MaxLevel, WorldSystem);
    ANeomonNXTBattleActor* Battle = GetWorld()->SpawnActor<ANeomonNXTBattleActor>(BattleActorClass ? BattleActorClass.Get() : ANeomonNXTBattleActor::StaticClass());
    if (!Battle || !Battle->InitializeWildGroupBattle(PS, Encounters))
    { if (Battle) Battle->Destroy(); OutError = TEXT("The private training battle could not start. Please retry."); return nullptr; }
    Controller->SetCurrentBattleServer(Battle);
    PS->MarkProfileChanged();
    return Battle;
}
