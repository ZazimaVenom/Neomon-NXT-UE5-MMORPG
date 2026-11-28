#include "NeomonNXTTamerCharacter.h"
#include "NeomonNXTAnimationAssets.h"
#include "NeomonNXTTamers.h"
#include "NeomonNXTPartnerFollower.h"
#include "NeomonNXTPlayerController.h"
#include "NeomonNXTPlayerState.h"
#include "NeomonNXTSettings.h"
#include "NeomonNXTFieldSprite.h"
#include "NeomonNXTFieldMovementCore.h"
#include "NeomonNXTWorld.h"
#include "NeomonNXTFarmCore.h"
#include "NeomonNXTFarmSessionCore.h"
#include "NeomonNXTRelaySessionCore.h"
#include "NeomonNXTCampaign.h"
#include "NeomonNXTNameplateComponent.h"
#include "NeomonNXTGameHUDWidget.h"
#include "GameFramework/CharacterMovementComponent.h"
#include "Components/CapsuleComponent.h"
#include "GameFramework/SpringArmComponent.h"
#include "Camera/CameraComponent.h"
#include "GameFramework/PlayerController.h"
#include "InputCoreTypes.h"
#include "Net/UnrealNetwork.h"
#include "PaperFlipbookComponent.h"

ANeomonNXTTamerCharacter::ANeomonNXTTamerCharacter()
{
    PrimaryActorTick.bCanEverTick = true;
    bReplicates = true;
    SetReplicateMovement(true);
    SetNetUpdateFrequency(20.0f);
    SetMinNetUpdateFrequency(6.0f);
    GetCharacterMovement()->MaxWalkSpeed = 240.0f;
    GetCharacterMovement()->MaxFlySpeed = 240.0f;
    GetCharacterMovement()->GravityScale = 0.0f;
    // Field avatars do not become invisible physical walls for other players.
    // Terrain is enforced by the shared, server-authoritative foot mask.
    GetCapsuleComponent()->SetCollisionResponseToChannel(ECC_Pawn, ECR_Ignore);
    GetCharacterMovement()->bOrientRotationToMovement = false;
    GetCharacterMovement()->bConstrainToPlane = true;
    GetCharacterMovement()->SetPlaneConstraintNormal(FVector::UpVector);
    GetCharacterMovement()->bSnapToPlaneAtStart = true;
    // Field movement should feel like a handheld RPG, not inertial flying.
    GetCharacterMovement()->MaxAcceleration = 1000000.0f;
    GetCharacterMovement()->BrakingDecelerationFlying = 1000000.0f;
    GetCharacterMovement()->bUseSeparateBrakingFriction = true;
    GetCharacterMovement()->BrakingFriction = 128.0f;
    GetCharacterMovement()->BrakingFrictionFactor = 1.0f;
    GetCharacterMovement()->bForceMaxAccel = false;

    CameraBoom = CreateDefaultSubobject<USpringArmComponent>(TEXT("CameraBoom"));
    CameraBoom->SetupAttachment(RootComponent);
    CameraBoom->TargetArmLength = 3200.0f;
    CameraBoom->SetRelativeRotation(FRotator(-90.0f, 90.0f, 0.0f));
    CameraBoom->bDoCollisionTest = false;
    CameraBoom->bUsePawnControlRotation = false;

    FollowCamera = CreateDefaultSubobject<UCameraComponent>(TEXT("FollowCamera"));
    FollowCamera->SetupAttachment(CameraBoom, USpringArmComponent::SocketName);
    FollowCamera->bUsePawnControlRotation = false;
    FollowCamera->SetProjectionMode(ECameraProjectionMode::Orthographic);
    FollowCamera->SetOrthoWidth(2400.0f);

    Nameplate = CreateDefaultSubobject<UNeomonNXTNameplateComponent>(TEXT("Nameplate"));

    FollowerClass = ANeomonNXTPartnerFollower::StaticClass();
    if (GetSprite())
    {
        GetSprite()->SetCollisionEnabled(ECollisionEnabled::NoCollision);
        // True top-down Paper2D presentation. +90 roll lays the X/Z sprite plane
        // onto world X/Y with its FRONT face toward the overhead camera. The negative local-X
        // scale is compensated by +90 camera yaw so source orientation remains unchanged on screen.
        GetSprite()->SetRelativeRotation(FRotator(0.0f, 0.0f, 90.0f));
        GetSprite()->SetRelativeLocation(FVector(0.0f, 0.0f, -80.0f));
        GetSprite()->SetRelativeScale3D(FVector(-5.4f, 5.4f, 5.4f));
        NeomonNXTFieldSprite::ConfigureDefaults(GetSprite());
    }
}

void ANeomonNXTTamerCharacter::BeginPlay()
{
    Super::BeginPlay();
    // Repair capsule responses serialized by older generated pawn Blueprints.
    GetCapsuleComponent()->SetCollisionResponseToChannel(ECC_Pawn, ECR_Ignore);
    const UNeomonNXTSettings* Settings = GetDefault<UNeomonNXTSettings>();
    float EffectiveWalkSpeed = Settings->TamerWalkSpeed;
    // Migrate the old fast prototype default to the tighter handheld-RPG pace.
    if (FMath::IsNearlyEqual(EffectiveWalkSpeed, 450.0f, 0.1f) || FMath::IsNearlyEqual(EffectiveWalkSpeed, 320.0f, 0.1f)) EffectiveWalkSpeed = 240.0f;
    GetCharacterMovement()->MaxWalkSpeed = EffectiveWalkSpeed;
    GetCharacterMovement()->MaxFlySpeed = EffectiveWalkSpeed;
    GetCharacterMovement()->SetMovementMode(MOVE_Flying);
    CameraBoom->TargetArmLength = Settings->FieldCameraBoomLength;
    const float CameraPitch = Settings->bUseTrueTopDownFieldCamera ? -90.0f : Settings->FieldCameraPitch;
    CameraBoom->SetRelativeRotation(FRotator(CameraPitch, 90.0f, 0.0f));
    float InitialOrthoWidth = Settings->bUseTrueTopDownFieldCamera ? Settings->TopDownFieldCameraOrthoWidth : Settings->FieldCameraOrthoWidth;
    // Migrate the v1.2.2 visual defaults at runtime so existing projects that
    // already saved 1800/3.2 do not stay tiny after merely overlaying this patch.
    if (Settings->bUseTrueTopDownFieldCamera && (FMath::IsNearlyEqual(InitialOrthoWidth, 1800.0f, 0.5f) || FMath::IsNearlyEqual(InitialOrthoWidth, 1500.0f, 0.5f))) InitialOrthoWidth = 1250.0f;
    DesiredOrthoWidth = FMath::Clamp(InitialOrthoWidth, Settings->FieldCameraMinOrthoWidth, Settings->FieldCameraMaxOrthoWidth);
    FollowCamera->SetProjectionMode(ECameraProjectionMode::Orthographic);
    FollowCamera->SetOrthoWidth(DesiredOrthoWidth);
    if (GetSprite())
    {
        if (Settings->bUseTrueTopDownFieldCamera)
        {
            GetSprite()->SetRelativeRotation(FRotator(0.0f, 0.0f, 90.0f));
            GetSprite()->SetRelativeLocation(FVector(0.0f, 0.0f, -80.0f));
        }
        float FieldScale = Settings->TamerFieldSpriteScale;
        if (FMath::IsNearlyEqual(FieldScale, 3.2f, 0.01f) || FMath::IsNearlyEqual(FieldScale, 4.4f, 0.01f)) FieldScale = 5.4f;
        GetSprite()->SetRelativeScale3D(FVector(-FMath::Abs(FieldScale), FMath::Abs(FieldScale), FMath::Abs(FieldScale)));
        NeomonNXTFieldSprite::Configure(GetSprite());
    }

    if (HasAuthority()) RefreshTamerStyleFromProfile();
    else OnRep_TamerStyle();
    ApplyFacingVisual();
    if (HasAuthority()) RefreshFollowerFromProfile();
    ResetEncounterTracker();
}

void ANeomonNXTTamerCharacter::Tick(float DeltaSeconds)
{
    Super::Tick(DeltaSeconds);
    NeomonNXTFieldSprite::UpdateDepth(GetSprite());
    if (IsLocallyControlled())
    {
        HandleLocalMovement(DeltaSeconds);
        HandleLocalCameraZoom(DeltaSeconds);
    }
    UpdateWalkAnimationState();
    if (HasAuthority())
    {
        EnforceServerMapCollision();
        HandleServerWalkingEncounter();
    }
}

void ANeomonNXTTamerCharacter::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const
{
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    DOREPLIFETIME(ANeomonNXTTamerCharacter, Facing);
    DOREPLIFETIME(ANeomonNXTTamerCharacter, TamerStyleId);
    DOREPLIFETIME(ANeomonNXTTamerCharacter, Follower);
}

void ANeomonNXTTamerCharacter::HandleLocalMovement(float DeltaSeconds)
{
    ANeomonNXTPlayerController* PC = Cast<ANeomonNXTPlayerController>(Controller);
    if (!PC || !PC->IsLocalController()) return;
    // Raw-key polling must never leave a previous frame's movement request queued.
    // Clear the pawn input accumulator first, then add only the keys held this frame.
    ConsumeMovementInputVector();
    if (PC->IsFieldInputBlocked())
    {
        StopFieldMovement();
        return;
    }

    FVector2D Axis = FVector2D::ZeroVector;
    if (PC->IsInputKeyDown(EKeys::W) || PC->IsInputKeyDown(EKeys::Up)) Axis.Y += 1.0f;
    if (PC->IsInputKeyDown(EKeys::S) || PC->IsInputKeyDown(EKeys::Down)) Axis.Y -= 1.0f;
    if (PC->IsInputKeyDown(EKeys::D) || PC->IsInputKeyDown(EKeys::Right)) Axis.X += 1.0f;
    if (PC->IsInputKeyDown(EKeys::A) || PC->IsInputKeyDown(EKeys::Left)) Axis.X -= 1.0f;
    Axis = Axis.GetSafeNormal();
    if (Axis.IsNearlyZero())
    {
        StopFieldMovement();
        return;
    }
    {
        // Movement is screen/camera-relative so WASD always feels like a handheld
        // top-down RPG regardless of the configured field-camera yaw/pitch.
        // Use camera screen-up/right rather than camera forward. A true overhead
        // camera has a vertical forward vector, so projecting Forward onto XY would
        // be zero and break W/S movement. Camera Up remains the correct screen-up
        // direction for both true top-down and legacy angled views.
        FVector ScreenUp = FollowCamera ? FollowCamera->GetUpVector() : FVector::ForwardVector;
        FVector ScreenRight = FollowCamera ? FollowCamera->GetRightVector() : FVector::RightVector;
        ScreenUp.Z = 0.0f;
        ScreenRight.Z = 0.0f;
        ScreenUp = ScreenUp.GetSafeNormal();
        ScreenRight = ScreenRight.GetSafeNormal();
        FVector MoveDirection = (ScreenUp * Axis.Y + ScreenRight * Axis.X).GetSafeNormal();
        if (!MoveDirection.IsNearlyZero())
        {
            const ANeomonNXTPlayerState* PS = GetPlayerState<ANeomonNXTPlayerState>();
            const UNeomonNXTWorldSubsystem* WorldSystem = GetWorld() ? GetWorld()->GetSubsystem<UNeomonNXTWorldSubsystem>() : nullptr;
            // Sweep only the actual next movement step. The old fixed 45-unit
            // look-ahead made every wall larger and rejected turns on narrow paths.
            const float Probe = static_cast<float>(NeomonNXTFieldMovementCore::StepDistance(GetCharacterMovement()->MaxFlySpeed, DeltaSeconds));
            auto CanStand = [&](const FVector& Direction)
            {
                const FVector Candidate = GetActorLocation() + Direction * Probe;
                if (PC->IsInNeoFarm())
                {
                    const FVector From = GetActorLocation() - PC->GetNeoFarmOrigin();
                    const FVector To = Candidate - PC->GetNeoFarmOrigin();
                    return NeomonNXTFarmCore::IsSegmentWalkable(From.X, From.Y, To.X, To.Y, NeomonNXTFarmCore::PlayerRadius);
                }
                if (PC->IsInRelay()) return PC->IsRelaySegmentWalkable(GetActorLocation(), Candidate);
                if (!PS || !WorldSystem) return false;
                return WorldSystem->IsWorldSegmentWalkable(PS->Profile.CurrentMapId, GetActorLocation(), Candidate);
            };

            if (!CanStand(MoveDirection))
            {
                const FVector Horizontal = (ScreenRight * Axis.X).GetSafeNormal();
                const FVector Vertical = (ScreenUp * Axis.Y).GetSafeNormal();
                if (!Horizontal.IsNearlyZero() && CanStand(Horizontal)) MoveDirection = Horizontal;
                else if (!Vertical.IsNearlyZero() && CanStand(Vertical)) MoveDirection = Vertical;
                else
                {
                    StopFieldMovement();
                    MoveDirection = FVector::ZeroVector;
                }
            }
            if (!MoveDirection.IsNearlyZero()) AddMovementInput(MoveDirection, 1.0f);
        }

        ENeomonFacing NewFacing = Facing;
        if (Axis.Y > 0.35f) NewFacing = Axis.X > 0.35f ? ENeomonFacing::UpRight : (Axis.X < -0.35f ? ENeomonFacing::UpLeft : ENeomonFacing::Up);
        else if (Axis.Y < -0.35f) NewFacing = Axis.X > 0.35f ? ENeomonFacing::DownRight : (Axis.X < -0.35f ? ENeomonFacing::DownLeft : ENeomonFacing::Down);
        else NewFacing = Axis.X > 0.0f ? ENeomonFacing::Right : ENeomonFacing::Left;
        if (NewFacing != Facing)
        {
            Facing = NewFacing;
            ApplyFacingVisual();
            if (!HasAuthority()) ServerSetFacing(NewFacing);
        }
    }
}


void ANeomonNXTTamerCharacter::UpdateWalkAnimationState()
{
    if (!GetSprite() || !AnimationSet) return;

    const bool bHasInput = !GetPendingMovementInputVector().IsNearlyZero(0.01f);
    const bool bMoving = bHasInput || GetVelocity().SizeSquared2D() > FMath::Square(5.0f);
    if (bMoving)
    {
        if (!GetSprite()->IsPlaying()) GetSprite()->Play();
    }
    else
    {
        // A handheld-RPG tamer should settle immediately when the key is released,
        // not keep cycling a walk animation while stationary.
        GetSprite()->Stop();
        GetSprite()->SetPlaybackPositionInFrames(0, false);
    }
}

void ANeomonNXTTamerCharacter::StopFieldMovement()
{
    if (UCharacterMovementComponent* Movement = GetCharacterMovement())
    {
        Movement->StopMovementImmediately();
        Movement->Velocity = FVector::ZeroVector;
        Movement->UpdateComponentVelocity();
    }
    ConsumeMovementInputVector();
}

void ANeomonNXTTamerCharacter::HandleLocalCameraZoom(float DeltaSeconds)
{
    ANeomonNXTPlayerController* PC = Cast<ANeomonNXTPlayerController>(Controller);
    if (!PC || !PC->IsLocalController() || !FollowCamera) return;

    // Discrete wheel keys are reliable in PIE/Standalone; MouseWheelAxis remains
    // as a fallback for devices that expose a continuous wheel axis.
    float Wheel = 0.0f;
    if (PC->WasInputKeyJustPressed(EKeys::MouseScrollUp)) Wheel += 1.0f;
    if (PC->WasInputKeyJustPressed(EKeys::MouseScrollDown)) Wheel -= 1.0f;
    if (FMath::IsNearlyZero(Wheel)) Wheel = PC->GetInputAnalogKeyState(EKeys::MouseWheelAxis);
    const UNeomonNXTGameHUDWidget* HUD = PC->GetNativeHUDWidget();
    if (HUD && (HUD->IsWorldChatHovered() || HUD->IsWorldChatTyping())) Wheel = 0.0f;
    if (!FMath::IsNearlyZero(Wheel, 0.01f)) AdjustCameraZoom(Wheel);

    const float Current = FollowCamera->OrthoWidth;
    const float Smoothed = FMath::FInterpTo(Current, DesiredOrthoWidth, DeltaSeconds, 12.0f);
    // Snap the final fraction instead of leaving the smoothed width just short
    // of its target (including an exact nameplate visibility threshold).
    FollowCamera->SetOrthoWidth(FMath::IsNearlyEqual(Smoothed, DesiredOrthoWidth, 0.1f) ? DesiredOrthoWidth : Smoothed);
}

void ANeomonNXTTamerCharacter::AdjustCameraZoom(float Direction)
{
    const UNeomonNXTSettings* Settings = GetDefault<UNeomonNXTSettings>();
    const float Step = Settings->FieldCameraZoomStep;
    DesiredOrthoWidth = FMath::Clamp(DesiredOrthoWidth - FMath::Sign(Direction) * Step, Settings->FieldCameraMinOrthoWidth, Settings->FieldCameraMaxOrthoWidth);
}

void ANeomonNXTTamerCharacter::ResetEncounterTracker()
{
    LastEncounterLocation = GetActorLocation();
    EncounterDistanceAccumulator = 0.0f;
    EncounterSafeDistanceRemaining = GetDefault<UNeomonNXTSettings>()->EncounterSafeDistanceAfterTravel;
    bEncounterTrackerReady = true;
    if (HasAuthority())
    {
        const ANeomonNXTPlayerState* PS = GetPlayerState<ANeomonNXTPlayerState>();
        const UNeomonNXTWorldSubsystem* WorldSystem = GetWorld() ? GetWorld()->GetSubsystem<UNeomonNXTWorldSubsystem>() : nullptr;
        const ANeomonNXTPlayerController* PC = Cast<ANeomonNXTPlayerController>(Controller);
        const FVector Local = PC ? GetActorLocation() - PC->GetNeoFarmOrigin() : FVector::ZeroVector;
        const bool bWalkable = PC && PC->IsInNeoFarm()
            ? NeomonNXTFarmCore::IsWalkable(Local.X, Local.Y, NeomonNXTFarmCore::PlayerRadius)
            : PC && PC->IsInRelay() ? PC->IsRelayLocationWalkable(GetActorLocation())
            : PS && WorldSystem && WorldSystem->IsWorldLocationWalkable(PS->Profile.CurrentMapId, GetActorLocation());
        bHasValidWalkableLocation = bWalkable;
        if (bWalkable) LastValidWalkableLocation = GetActorLocation();
    }
}

void ANeomonNXTTamerCharacter::EnforceServerMapCollision()
{
    const ANeomonNXTPlayerState* PS = GetPlayerState<ANeomonNXTPlayerState>();
    UNeomonNXTWorldSubsystem* WorldSystem = GetWorld() ? GetWorld()->GetSubsystem<UNeomonNXTWorldSubsystem>() : nullptr;
    if (!PS) return;
    const ANeomonNXTPlayerController* PC = Cast<ANeomonNXTPlayerController>(Controller);
    const FVector Current = GetActorLocation();
    if (PC && (PC->CurrentBattle || PC->IsFrontlineBusy() || NeomonNXTCampaign::HasPendingBattle(PS->Profile)))
    {
        // Pending campaign decisions freeze the field on the host as well as the owning client.
        if (bHasValidWalkableLocation && !Current.Equals(LastValidWalkableLocation, 1.0f))
            TeleportTo(LastValidWalkableLocation, GetActorRotation(), false, true);
        GetCharacterMovement()->StopMovementImmediately();
        return;
    }
    if (PC && PC->IsInNeoFarm())
    {
        const FVector Local = Current - PC->GetNeoFarmOrigin();
        const FVector PreviousLocal = LastValidWalkableLocation - PC->GetNeoFarmOrigin();
        const bool bValid = FMath::IsNearlyEqual(Local.Z, 100.0, 150.0) &&
            NeomonNXTFarmCore::IsWalkable(Local.X, Local.Y, NeomonNXTFarmCore::PlayerRadius) &&
            (!bHasValidWalkableLocation || NeomonNXTFarmCore::IsSegmentWalkable(
                PreviousLocal.X, PreviousLocal.Y, Local.X, Local.Y, NeomonNXTFarmCore::PlayerRadius));
        if (bValid)
        {
            LastValidWalkableLocation = Current;
            bHasValidWalkableLocation = true;
            return;
        }
        if (!bHasValidWalkableLocation)
        {
            const auto Spawn = NeomonNXTFarmCore::FindSafePoint(NeomonNXTFarmCore::SpawnX, NeomonNXTFarmCore::SpawnY, NeomonNXTFarmCore::PlayerRadius);
            LastValidWalkableLocation = PC->GetNeoFarmOrigin() + FVector(Spawn.X, Spawn.Y, 100.0);
            bHasValidWalkableLocation = true;
        }
        // The server rejects the entire crossed segment, preventing a large movement
        // update from jumping over water and landing on the opposite shore.
        TeleportTo(LastValidWalkableLocation, GetActorRotation(), false, true);
        GetCharacterMovement()->StopMovementImmediately();
        return;
    }
    if (PC && PC->IsInRelay())
    {
        const FVector Local = Current - PC->GetRelayOrigin();
        const bool bValid = FMath::IsNearlyEqual(Local.Z, 100.0, 150.0) && PC->IsRelayLocationWalkable(Current) &&
            (!bHasValidWalkableLocation || PC->IsRelaySegmentWalkable(LastValidWalkableLocation, Current));
        if (bValid) { LastValidWalkableLocation = Current; bHasValidWalkableLocation = true; return; }
        if (!bHasValidWalkableLocation)
        {
            LastValidWalkableLocation = PC->GetRelayPortalLocation(false);
            bHasValidWalkableLocation = !LastValidWalkableLocation.IsNearlyZero();
        }
        if (bHasValidWalkableLocation) TeleportTo(LastValidWalkableLocation, GetActorRotation(), false, true);
        GetCharacterMovement()->StopMovementImmediately();
        return;
    }
    if (!WorldSystem) return;
    if (WorldSystem->IsWorldLocationWalkable(PS->Profile.CurrentMapId, Current) &&
        (!bHasValidWalkableLocation || WorldSystem->IsWorldSegmentWalkable(
            PS->Profile.CurrentMapId, LastValidWalkableLocation, Current)))
    {
        LastValidWalkableLocation = Current;
        bHasValidWalkableLocation = true;
        return;
    }

    if (!bHasValidWalkableLocation)
    {
        // A stale/corrupt location must recover to a verified map spawn instead
        // of leaving a newly joined tamer permanently outside the collision mask.
        const ANeomonNXTMapZone* Zone = WorldSystem->FindMapZone(PS->Profile.CurrentMapId);
        if (Zone && WorldSystem->IsWorldLocationWalkable(PS->Profile.CurrentMapId, Zone->GetPlayerSpawnLocation()))
        {
            LastValidWalkableLocation = Zone->GetPlayerSpawnLocation();
            bHasValidWalkableLocation = true;
        }
    }
    if (bHasValidWalkableLocation) TeleportTo(LastValidWalkableLocation, GetActorRotation(), false, true);
    GetCharacterMovement()->StopMovementImmediately();
}

void ANeomonNXTTamerCharacter::HandleServerWalkingEncounter()
{
    ANeomonNXTPlayerController* PC = Cast<ANeomonNXTPlayerController>(Controller);
    if (!PC || !PC->IsAccountAuthenticated() || PC->CurrentBattle || PC->IsFrontlineBusy() || PC->IsInNeoFarm() || PC->IsInRelay() || PC->IsInNeoHub()) { LastEncounterLocation = GetActorLocation(); return; }
    if (!bEncounterTrackerReady) { ResetEncounterTracker(); return; }

    const FVector Current = GetActorLocation();
    const float DeltaDistance = FVector::Dist2D(Current, LastEncounterLocation);
    LastEncounterLocation = Current;

    // Teleports/large corrections should never count as encounter walking.
    if (DeltaDistance <= 0.5f || DeltaDistance > 500.0f) return;
    if (GetVelocity().SizeSquared2D() < FMath::Square(20.0f)) return;

    if (EncounterSafeDistanceRemaining > 0.0f)
    {
        EncounterSafeDistanceRemaining = FMath::Max(0.0f, EncounterSafeDistanceRemaining - DeltaDistance);
        return;
    }

    const UNeomonNXTSettings* Settings = GetDefault<UNeomonNXTSettings>();
    EncounterDistanceAccumulator += DeltaDistance;
    const float StepDistance = FMath::Max(50.0f, Settings->EncounterStepDistance);
    while (EncounterDistanceAccumulator >= StepDistance && !PC->CurrentBattle && !PC->IsFrontlineBusy())
    {
        EncounterDistanceAccumulator -= StepDistance;
        if (FMath::FRand() <= Settings->EncounterChancePerStep)
        {
            if (PC->TryStartWalkingWildEncounter())
            {
                ResetEncounterTracker();
                break;
            }
        }
    }
}

void ANeomonNXTTamerCharacter::ServerSetFacing_Implementation(ENeomonFacing NewFacing)
{
    Facing = NewFacing;
    ApplyFacingVisual();
}

void ANeomonNXTTamerCharacter::OnRep_Facing()
{
    ApplyFacingVisual();
}

void ANeomonNXTTamerCharacter::RefreshTamerStyleFromProfile()
{
    if (!HasAuthority()) return;
    if (const ANeomonNXTPlayerState* PS = GetPlayerState<ANeomonNXTPlayerState>())
    {
        TamerStyleId = NeomonNXTTamers::IsValidStyle(PS->Profile.TamerStyleId)
            ? PS->Profile.TamerStyleId : NeomonNXTTamers::StyleForIndex(0);
        OnRep_TamerStyle();
        ForceNetUpdate();
    }
}

void ANeomonNXTTamerCharacter::OnRep_TamerStyle()
{
    if (GetNetMode() == NM_DedicatedServer) return;
    const FName StyleId = NeomonNXTTamers::IsValidStyle(TamerStyleId) ? TamerStyleId : NeomonNXTTamers::StyleForIndex(0);
    AnimationSet = LoadObject<UNeomonNXTTamerAnimationSet>(nullptr, *NeomonNXTTamers::AnimationPath(StyleId));
    // A missing import must not leave the previously selected character on screen.
    // The importer and cook validator report the specific missing roster asset.
    if (!AnimationSet)
        UE_LOG(LogTemp, Warning, TEXT("Neomon NXT tamer style %s is not imported; run Import Tamer Roster before packaging."), *StyleId.ToString());
    ApplyFacingVisual();
}

void ANeomonNXTTamerCharacter::ApplyFacingVisual()
{
    if (GetSprite())
    {
        GetSprite()->SetFlipbook(AnimationSet ? AnimationSet->GetForFacing(Facing) : nullptr);
        // The field camera uses +90 yaw while the front-facing +90 Paper2D roll maps
        // source-up to world +Y. A negative local-X scale compensates the camera
        // handedness, so the source left/right frames appear on their authored side.
        const FVector CurrentScale = GetSprite()->GetRelativeScale3D();
        GetSprite()->SetRelativeScale3D(FVector(-FMath::Abs(CurrentScale.X), FMath::Abs(CurrentScale.Y), FMath::Abs(CurrentScale.Z)));
        UpdateWalkAnimationState();
    }
    BP_OnFacingChanged(Facing);
}

void ANeomonNXTTamerCharacter::RefreshFollowerFromProfile()
{
    if (!HasAuthority() || !GetWorld()) return;
    ANeomonNXTPlayerState* PS = GetPlayerState<ANeomonNXTPlayerState>();
    if (!PS || PS->Profile.Party.Num() == 0 ||
        (PS->Profile.Farm.bInside && PS->Profile.NeoFarmResidents.Contains(PS->Profile.Party[0])))
    {
        if (Follower) { Follower->Destroy(); Follower = nullptr; }
        return;
    }
    FNeomonOwnedPartner Lead;
    if (!PS->GetPartner(PS->Profile.Party[0], Lead)) return;
    if (!Follower)
    {
        FActorSpawnParameters Params;
        Params.Owner = this;
        Params.Instigator = this;
        UClass* SpawnClass = FollowerClass ? FollowerClass.Get() : ANeomonNXTPartnerFollower::StaticClass();
        Follower = GetWorld()->SpawnActor<ANeomonNXTPartnerFollower>(SpawnClass, GetActorLocation() - FVector(250.0f, 0.0f, 0.0f), GetActorRotation(), Params);
    }
    if (Follower) Follower->InitializeFromPartner(this, Lead);
}

void ANeomonNXTTamerCharacter::SnapFollowerToTamer()
{
    if (Follower) Follower->SnapToTamer();
}

void ANeomonNXTTamerCharacter::OnRep_Follower()
{
    BP_OnFollowerChanged(Follower);
}

bool ANeomonNXTTamerCharacter::IsVisibleToViewer(const ANeomonNXTPlayerController* Viewer) const
{
    if (!Viewer) return false;
    const ANeomonNXTPlayerState* Subject = GetPlayerState<ANeomonNXTPlayerState>();
    return NeomonNXTRelaySessionCore::MayObserve(Viewer->IsAccountAuthenticated(), Viewer->GetPawn() == this,
        Viewer->IsInNeoFarm() || Viewer->IsInRelay(), !Subject || Subject->PublicSnapshot.bInNeoFarm || Subject->PublicSnapshot.bInRelay,
        Subject && Subject->PublicSnapshot.MapId == Viewer->GetLocalMusicMapId());
}

bool ANeomonNXTTamerCharacter::IsNetRelevantFor(const AActor* RealViewer, const AActor* ViewTarget, const FVector& SrcLocation) const
{
    const ANeomonNXTPlayerController* Viewer = Cast<ANeomonNXTPlayerController>(RealViewer);
    if (!Viewer)
    {
        const APawn* ViewerPawn = Cast<APawn>(ViewTarget);
        Viewer = ViewerPawn ? Cast<ANeomonNXTPlayerController>(ViewerPawn->GetController()) : nullptr;
    }
    if (!Viewer) return false;
    const ANeomonNXTPlayerState* Subject = GetPlayerState<ANeomonNXTPlayerState>();
    const ANeomonNXTPlayerState* Observer = Viewer->GetPlayerState<ANeomonNXTPlayerState>();
    const bool bOwnTamer = Viewer->GetPawn() == this;
    if (!NeomonNXTRelaySessionCore::MayObserve(Viewer->IsAccountAuthenticated(), bOwnTamer,
        Viewer->IsInNeoFarm() || Viewer->IsInRelay(), !Subject || Subject->Profile.Farm.bInside || NeomonNXTCampaign::IsActive(Subject->Profile),
        Subject && Observer && Subject->Profile.CurrentMapId == Observer->Profile.CurrentMapId)) return false;
    if (bOwnTamer) return true;
    return Super::IsNetRelevantFor(RealViewer, ViewTarget, SrcLocation);
}
