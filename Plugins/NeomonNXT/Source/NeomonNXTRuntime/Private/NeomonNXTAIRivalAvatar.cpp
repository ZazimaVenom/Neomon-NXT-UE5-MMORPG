#include "NeomonNXTAIRivalAvatar.h"
#include "Components/SceneComponent.h"
#include "Net/UnrealNetwork.h"
#include "PaperFlipbookComponent.h"
#include "NeomonNXTSettings.h"
#include "NeomonNXTWorld.h"
#include "NeomonNXTAnimationAssets.h"
#include "NeomonNXTTamers.h"
#include "NeomonNXTPartnerFollower.h"
#include "NeomonNXTPlayerState.h"
#include "NeomonNXTPlayerController.h"
#include "GameFramework/PlayerController.h"
#include "GameFramework/Pawn.h"
#include "Misc/Crc.h"
#include "NeomonNXTFieldSprite.h"
#include "NeomonNXTNameplateComponent.h"

ANeomonNXTAIRivalAvatar::ANeomonNXTAIRivalAvatar()
{
    PrimaryActorTick.bCanEverTick = true;
    bReplicates = true;
    SetReplicateMovement(true);
    SetNetUpdateFrequency(5.0f);
    SetMinNetUpdateFrequency(1.0f);
    SetNetCullDistanceSquared(FMath::Square(6000.0f));

    Root = CreateDefaultSubobject<USceneComponent>(TEXT("Root"));
    SetRootComponent(Root);
    Sprite = CreateDefaultSubobject<UPaperFlipbookComponent>(TEXT("Sprite"));
    Sprite->SetupAttachment(Root);
    Sprite->SetCollisionEnabled(ECollisionEnabled::NoCollision);
    Sprite->SetRelativeRotation(FRotator(0.0f, 0.0f, 90.0f));
    Sprite->SetRelativeScale3D(FVector(-3.0f, 3.0f, 3.0f));
    NeomonNXTFieldSprite::ConfigureDefaults(Sprite);
    Nameplate = CreateDefaultSubobject<UNeomonNXTNameplateComponent>(TEXT("Nameplate"));
}

void ANeomonNXTAIRivalAvatar::BeginPlay()
{
    Super::BeginPlay();
    if (Sprite)
    {
        const UNeomonNXTSettings* Settings = GetDefault<UNeomonNXTSettings>();
        float Scale = Settings ? Settings->TamerFieldSpriteScale : 5.4f;
        if (FMath::IsNearlyEqual(Scale, 3.2f, 0.01f) || FMath::IsNearlyEqual(Scale, 4.4f, 0.01f)) Scale = 5.4f;
        Sprite->SetRelativeScale3D(FVector(-FMath::Abs(Scale), FMath::Abs(Scale), FMath::Abs(Scale)));
        NeomonNXTFieldSprite::Configure(Sprite);
    }
    PreviousVisualLocation = GetActorLocation();
    OnRep_Identity();
}

void ANeomonNXTAIRivalAvatar::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const
{
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    DOREPLIFETIME(ANeomonNXTAIRivalAvatar, RivalId);
    DOREPLIFETIME(ANeomonNXTAIRivalAvatar, DisplayName);
    DOREPLIFETIME(ANeomonNXTAIRivalAvatar, MapId);
    DOREPLIFETIME(ANeomonNXTAIRivalAvatar, TamerLevel);
    DOREPLIFETIME(ANeomonNXTAIRivalAvatar, LeaderFollower);
}

void ANeomonNXTAIRivalAvatar::EndPlay(const EEndPlayReason::Type EndPlayReason)
{
    if (HasAuthority() && IsValid(LeaderFollower))
    {
        LeaderFollower->Destroy();
        LeaderFollower = nullptr;
    }
    Super::EndPlay(EndPlayReason);
}

bool ANeomonNXTAIRivalAvatar::IsNetRelevantFor(const AActor* RealViewer, const AActor* ViewTarget, const FVector& SrcLocation) const
{
    if (!bHasWalkablePlacement || IsHidden()) return false;
    const APlayerController* Viewer = Cast<APlayerController>(RealViewer);
    if (!Viewer)
    {
        const APawn* ViewerPawn = Cast<APawn>(ViewTarget);
        Viewer = ViewerPawn ? Cast<APlayerController>(ViewerPawn->GetController()) : nullptr;
    }
    const ANeomonNXTPlayerController* NeoViewer = Cast<ANeomonNXTPlayerController>(Viewer);
    if (!NeoViewer || !NeoViewer->IsAccountAuthenticated() || NeoViewer->IsInNeoFarm() || NeoViewer->IsInRelay()) return false;
    const ANeomonNXTPlayerState* Player = Viewer ? Viewer->GetPlayerState<ANeomonNXTPlayerState>() : nullptr;
    if (Player && Player->Profile.CurrentMapId != MapId) return false;
    return Super::IsNetRelevantFor(RealViewer, ViewTarget, SrcLocation);
}

void ANeomonNXTAIRivalAvatar::RefreshLeaderFollower(const FNeomonOwnedPartner& Partner)
{
    if (!HasAuthority() || !GetWorld()) return;
    if (!Partner.IsValid() || !bHasWalkablePlacement)
    {
        if (IsValid(LeaderFollower)) LeaderFollower->Destroy();
        LeaderFollower = nullptr;
        ForceNetUpdate();
        return;
    }
    if (!IsValid(LeaderFollower))
    {
        FActorSpawnParameters Params;
        Params.Owner = this;
        Params.SpawnCollisionHandlingOverride = ESpawnActorCollisionHandlingMethod::AlwaysSpawn;
        LeaderFollower = GetWorld()->SpawnActor<ANeomonNXTPartnerFollower>(ANeomonNXTPartnerFollower::StaticClass(),
            GetActorLocation(), FRotator::ZeroRotator, Params);
        ForceNetUpdate();
    }
    if (LeaderFollower)
    {
        LeaderFollower->InitializeFromRival(this, Partner);
        LeaderFollower->SetActorHiddenInGame(IsHidden());
    }
}

void ANeomonNXTAIRivalAvatar::InitializeAvatar(const FString& InRivalId, const FString& InDisplayName, int32 InMapId, int32 InTamerLevel, const FBox& InPatrolBounds)
{
    if (!HasAuthority()) return;
    const int32 NewLevel = FMath::Max(1, InTamerLevel);
    const bool bIdentityChanged = RivalId != InRivalId || DisplayName != InDisplayName || TamerLevel != NewLevel;
    const bool bMapChanged = MapId != InMapId;
    const bool bBoundsChanged = PatrolBounds.IsValid != InPatrolBounds.IsValid ||
        (InPatrolBounds.IsValid && (!PatrolBounds.Min.Equals(InPatrolBounds.Min, 0.1f) || !PatrolBounds.Max.Equals(InPatrolBounds.Max, 0.1f)));
    RivalId = InRivalId;
    DisplayName = InDisplayName;
    MapId = InMapId;
    TamerLevel = NewLevel;
    PatrolBounds = InPatrolBounds;

    UNeomonNXTWorldSubsystem* WorldSystem = GetWorld() ? GetWorld()->GetSubsystem<UNeomonNXTWorldSubsystem>() : nullptr;
    // A random spawn can be walkable but isolated from the player's entrance.
    // Prove connectivity on first placement/map changes; subsequent exact sweeps
    // preserve it without rebuilding or scanning the reachable graph every refresh.
    const bool bNeedsPlacement = !bHasWalkablePlacement || bMapChanged || bBoundsChanged ||
        !IsInsidePatrolBounds(GetActorLocation()) || !WorldSystem ||
        !WorldSystem->IsWorldLocationWalkable(MapId, GetActorLocation());
    bool bRelocated = false;
    if (bNeedsPlacement)
    {
        FVector SafeLocation;
        if (!FindWalkablePlacement(SafeLocation))
        {
            // Do not leave a proxy trapped in the previous map or walking through invalid data.
            // The next visibility refresh retries after map/collision assets become available.
            bHasWalkablePlacement = false;
            SetActorHiddenInGame(true);
            if (IsValid(LeaderFollower)) LeaderFollower->SetActorHiddenInGame(true);
            PatrolTarget = GetActorLocation();
            WalkVisualRemaining = 0.0f;
            if (Sprite) Sprite->Stop();
            ForceNetUpdate();
            return;
        }
        SetActorLocation(SafeLocation, false, nullptr, ETeleportType::TeleportPhysics);
        PreviousVisualLocation = SafeLocation;
        WalkVisualRemaining = 0.0f;
        bRelocated = true;
    }
    const bool bFirstPlacement = !bHasWalkablePlacement;
    bHasWalkablePlacement = true;
    SetActorHiddenInGame(false);
    if (IsValid(LeaderFollower))
    {
        LeaderFollower->SetActorHiddenInGame(false);
        if (bRelocated || bMapChanged) LeaderFollower->SnapToTamer();
    }
    if (bRelocated || bBoundsChanged || bFirstPlacement) ChoosePatrolTarget();
    if (bIdentityChanged || !AnimationSet) OnRep_Identity();
    if (bIdentityChanged || bMapChanged || bRelocated || bFirstPlacement) ForceNetUpdate();
}

bool ANeomonNXTAIRivalAvatar::IsInsidePatrolBounds(const FVector& Location) const
{
    return PatrolBounds.IsValid && Location.X >= PatrolBounds.Min.X && Location.X <= PatrolBounds.Max.X &&
        Location.Y >= PatrolBounds.Min.Y && Location.Y <= PatrolBounds.Max.Y;
}

bool ANeomonNXTAIRivalAvatar::FindWalkablePlacement(FVector& OutLocation) const
{
    const UNeomonNXTWorldSubsystem* WorldSystem = GetWorld() ? GetWorld()->GetSubsystem<UNeomonNXTWorldSubsystem>() : nullptr;
    const ANeomonNXTMapZone* Zone = WorldSystem ? WorldSystem->FindMapZone(MapId) : nullptr;
    if (!WorldSystem || !Zone || !PatrolBounds.IsValid) return false;
    // Resolve onto the same cached connected component used by campaign NPCs.
    // The per-rival seed spreads rivals out and retains their location preference
    // after a map reload. No candidate may be accepted merely for having dry feet.
    FRandomStream PlacementRandom(static_cast<int32>(FCrc::StrCrc32(*RivalId)));
    const float DesiredU = PlacementRandom.FRandRange(0.08f, 0.92f);
    const float DesiredV = PlacementRandom.FRandRange(0.08f, 0.92f);
    const FVector2D DesiredUV(DesiredU, DesiredV);
    FVector ReachableLocal;
    if (WorldSystem->ResolvePrivateMapPoint(MapId, DesiredUV, ReachableLocal))
    {
        const FVector Candidate = Zone->GetActorLocation() + ReachableLocal;
        if (IsInsidePatrolBounds(Candidate) && WorldSystem->IsWorldLocationWalkable(MapId, Candidate))
        {
            OutLocation = Candidate;
            return true;
        }
    }
    // Custom patrol bounds may exclude the selected graph point. A verified
    // public entrance is the only fallback, never a disconnected random island.
    const FVector Anchor = Zone->GetPlayerSpawnLocation();
    if (!IsInsidePatrolBounds(Anchor) || !WorldSystem->IsWorldLocationWalkable(MapId, Anchor)) return false;
    OutLocation = Anchor;
    return true;
}

void ANeomonNXTAIRivalAvatar::ChoosePatrolTarget()
{
    PatrolTarget = GetActorLocation();
    RetargetTimer = FMath::FRandRange(2.0f, 7.0f);
    const UNeomonNXTWorldSubsystem* WorldSystem = GetWorld() ? GetWorld()->GetSubsystem<UNeomonNXTWorldSubsystem>() : nullptr;
    if (!WorldSystem || !PatrolBounds.IsValid || !bHasWalkablePlacement) return;
    // Local connected wander segments keep a valid endpoint across walls from becoming an
    // unreachable patrol goal. Every step uses the same footprint collision query as players.
    for (int32 Attempt = 0; Attempt < 12; ++Attempt)
    {
        const float Angle = FMath::FRandRange(0.0f, 2.0f * PI);
        const FVector Direction(FMath::Cos(Angle), FMath::Sin(Angle), 0.0f);
        const float DesiredDistance = FMath::FRandRange(180.0f, 700.0f);
        FVector Furthest = GetActorLocation();
        for (float Distance = 24.0f; Distance <= DesiredDistance; Distance += 24.0f)
        {
            const FVector Candidate = GetActorLocation() + Direction * Distance;
            if (!IsInsidePatrolBounds(Candidate) || !WorldSystem->IsWorldSegmentWalkable(MapId, Furthest, Candidate)) break;
            Furthest = Candidate;
        }
        if (FVector::DistSquared2D(Furthest, GetActorLocation()) >= FMath::Square(48.0f))
        {
            PatrolTarget = Furthest;
            return;
        }
    }
}

void ANeomonNXTAIRivalAvatar::Tick(float DeltaSeconds)
{
    Super::Tick(DeltaSeconds);
    NeomonNXTFieldSprite::UpdateDepth(Sprite);
    UpdateWalkVisual(DeltaSeconds);
    if (!HasAuthority() || !bHasWalkablePlacement) return;
    RetargetTimer -= DeltaSeconds;
    if (RetargetTimer <= 0.0f || FVector::DistSquared2D(GetActorLocation(), PatrolTarget) < FMath::Square(20.0f)) ChoosePatrolTarget();
    const FVector Next = FMath::VInterpConstantTo(GetActorLocation(), PatrolTarget, FMath::Min(DeltaSeconds, 0.1f), PatrolSpeed);
    const UNeomonNXTWorldSubsystem* WorldSystem = GetWorld() ? GetWorld()->GetSubsystem<UNeomonNXTWorldSubsystem>() : nullptr;
    if (!WorldSystem) return;
    if (!IsInsidePatrolBounds(Next) || !WorldSystem->IsWorldSegmentWalkable(MapId, GetActorLocation(), Next))
    {
        ChoosePatrolTarget();
        return;
    }
    SetActorLocation(Next, false, nullptr, ETeleportType::None);
}

void ANeomonNXTAIRivalAvatar::OnRep_Identity()
{
    if (RivalId.IsEmpty()) return;
    const FName StyleId = NeomonNXTTamers::StyleForStableId(RivalId);
    const FString Style = StyleId.ToString();
    // Name/level refreshes must not restart the walk cycle or turn a moving rival downward.
    if (GetNetMode() != NM_DedicatedServer && LoadedAnimationStyle != Style)
    {
        AnimationSet = LoadObject<UNeomonNXTTamerAnimationSet>(nullptr, *NeomonNXTTamers::AnimationPath(StyleId));
        LoadedAnimationStyle = Style;
        if (Sprite)
        {
            Sprite->SetFlipbook(AnimationSet ? AnimationSet->Down : nullptr);
            Sprite->Stop();
            Sprite->SetPlaybackPositionInFrames(0, false);
            NeomonNXTFieldSprite::Configure(Sprite);
        }
        if (!AnimationSet)
            UE_LOG(LogTemp, Warning, TEXT("Neomon NXT rival %s needs imported tamer style %s."), *RivalId, *Style);
    }
    BP_OnRivalIdentityChanged(RivalId, DisplayName, TamerLevel);
}

void ANeomonNXTAIRivalAvatar::UpdateWalkVisual(float DeltaSeconds)
{
    const FVector Delta = GetActorLocation() - PreviousVisualLocation;
    PreviousVisualLocation = GetActorLocation();
    if (!Sprite || !AnimationSet) return;
    if (Delta.SizeSquared2D() > FMath::Square(0.25f) && Delta.SizeSquared2D() < FMath::Square(1000.0f))
    {
        // Field camera yaw is +90: screen right is world -X, screen up is world +Y.
        const FVector2D Direction(-Delta.X, Delta.Y);
        const FVector2D Axis = Direction.GetSafeNormal();
        ENeomonFacing Facing = ENeomonFacing::Down;
        if (Axis.Y > 0.35f) Facing = Axis.X > 0.35f ? ENeomonFacing::UpRight : (Axis.X < -0.35f ? ENeomonFacing::UpLeft : ENeomonFacing::Up);
        else if (Axis.Y < -0.35f) Facing = Axis.X > 0.35f ? ENeomonFacing::DownRight : (Axis.X < -0.35f ? ENeomonFacing::DownLeft : ENeomonFacing::Down);
        else Facing = Axis.X > 0.0f ? ENeomonFacing::Right : ENeomonFacing::Left;
        UPaperFlipbook* Desired = AnimationSet->GetForFacing(Facing);
        if (Desired && Sprite->GetFlipbook() != Desired) Sprite->SetFlipbook(Desired);
        // Bridge the replicated movement packet interval on clients.
        WalkVisualRemaining = 0.3f;
    }
    WalkVisualRemaining = FMath::Max(0.0f, WalkVisualRemaining - DeltaSeconds);
    if (WalkVisualRemaining > 0.0f) { if (!Sprite->IsPlaying()) Sprite->Play(); }
    else
    {
        Sprite->Stop();
        Sprite->SetPlaybackPositionInFrames(0, false);
    }
}
