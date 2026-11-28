#include "NeomonNXTCustomDepthSubsystem.h"
#include "NeomonNXTCustomDepth.h"
#include "Components/ActorComponent.h"
#include "Components/PrimitiveComponent.h"
#include "Engine/Level.h"
#include "Engine/World.h"
#include "EngineUtils.h"
#include "GameFramework/Actor.h"
#include "Stats/Stats.h"

void UNeomonNXTCustomDepthSubsystem::Initialize(FSubsystemCollectionBase& Collection)
{
    Super::Initialize(Collection);
    NeomonNXTCustomDepth::EnsureRendererEnabled();
    if (UWorld* World = GetWorld())
        ActorSpawnedHandle = World->AddOnActorSpawnedHandler(
            FOnActorSpawned::FDelegate::CreateUObject(this, &UNeomonNXTCustomDepthSubsystem::OnActorSpawned));
    LevelAddedHandle = FWorldDelegates::LevelAddedToWorld.AddUObject(this, &UNeomonNXTCustomDepthSubsystem::OnLevelAdded);
    RenderStateDirtyHandle = UActorComponent::MarkRenderStateDirtyEvent.AddUObject(this,
        &UNeomonNXTCustomDepthSubsystem::OnRenderStateDirty);
}

void UNeomonNXTCustomDepthSubsystem::Deinitialize()
{
    if (UWorld* World = GetWorld()) World->RemoveOnActorSpawnedHandler(ActorSpawnedHandle);
    FWorldDelegates::LevelAddedToWorld.Remove(LevelAddedHandle);
    UActorComponent::MarkRenderStateDirtyEvent.Remove(RenderStateDirtyHandle);
    PendingConstruction.Reset();
    KnownActors.Reset();
    Actors.Reset();
    ActorCursor = 0;
    Super::Deinitialize();
}

bool UNeomonNXTCustomDepthSubsystem::DoesSupportWorldType(EWorldType::Type WorldType) const
{
    return WorldType == EWorldType::Game || WorldType == EWorldType::PIE ||
        WorldType == EWorldType::Editor || WorldType == EWorldType::GamePreview;
}

void UNeomonNXTCustomDepthSubsystem::OnWorldBeginPlay(UWorld& InWorld)
{
    Super::OnWorldBeginPlay(InWorld);
    RefreshWorld();
}

void UNeomonNXTCustomDepthSubsystem::OnWorldComponentsUpdated(UWorld& InWorld)
{
    Super::OnWorldComponentsUpdated(InWorld);
    RefreshWorld();
}

void UNeomonNXTCustomDepthSubsystem::TrackActor(AActor* Actor)
{
    if (!IsValid(Actor) || Actor->IsTemplate() || Actor->GetWorld() != GetWorld()) return;
    const TWeakObjectPtr<AActor> WeakActor(Actor);
    if (!KnownActors.Contains(WeakActor))
    {
        KnownActors.Add(WeakActor);
        Actors.Add(WeakActor);
    }
    NeomonNXTCustomDepth::ConfigureActor(Actor);
}

void UNeomonNXTCustomDepthSubsystem::RefreshWorld()
{
    UWorld* World = GetWorld();
    if (!World) return;
    NeomonNXTCustomDepth::EnsureRendererEnabled();
    Actors.Reset();
    KnownActors.Reset();
    ActorCursor = 0;
    for (TActorIterator<AActor> It(World); It; ++It) TrackActor(*It);
}

void UNeomonNXTCustomDepthSubsystem::OnActorSpawned(AActor* Actor)
{
    TrackActor(Actor);
    // Deferred spawning and Blueprint construction can append components after the
    // spawn notification. Revisit on the next world tick as well as the rotating sweep.
    if (IsValid(Actor)) PendingConstruction.AddUnique(TWeakObjectPtr<AActor>(Actor));
}

void UNeomonNXTCustomDepthSubsystem::OnLevelAdded(ULevel* Level, UWorld* InWorld)
{
    if (InWorld != GetWorld() || !Level) return;
    for (AActor* Actor : Level->Actors) TrackActor(Actor);
}

void UNeomonNXTCustomDepthSubsystem::OnRenderStateDirty(UActorComponent& Component)
{
    // Material, visibility and Custom Depth setters route here before their render
    // proxy is rebuilt. The guard prevents recursion from our own SetRenderCustomDepth.
    if (bHandlingRenderStateDirty || !IsInGameThread() || Component.GetWorld() != GetWorld()) return;
    TGuardValue<bool> Guard(bHandlingRenderStateDirty, true);
    NeomonNXTCustomDepth::ConfigurePrimitive(Cast<UPrimitiveComponent>(&Component));
}

void UNeomonNXTCustomDepthSubsystem::Tick(float DeltaTime)
{
    for (const TWeakObjectPtr<AActor>& Pending : PendingConstruction)
        if (AActor* Actor = Pending.Get()) NeomonNXTCustomDepth::ConfigureActor(Actor);
    PendingConstruction.Reset();
    if (Actors.IsEmpty()) return;

    // Aim to revisit every actor within half a second. Bound the per-frame work for
    // unusually large streamed worlds; never iterate every UObject or actor each frame.
    const int32 Budget = FMath::Clamp(FMath::CeilToInt(
        Actors.Num() * FMath::Clamp(DeltaTime, 1.0f / 240.0f, 0.1f) * 2.0f), 1, 256);
    for (int32 Work = 0; Work < Budget && !Actors.IsEmpty(); ++Work)
    {
        if (ActorCursor >= Actors.Num()) ActorCursor = 0;
        const TWeakObjectPtr<AActor> Entry = Actors[ActorCursor];
        AActor* Actor = Entry.Get();
        if (!Actor || Actor->GetWorld() != GetWorld())
        {
            KnownActors.Remove(Entry);
            Actors.RemoveAtSwap(ActorCursor, 1, EAllowShrinking::No);
            continue;
        }
        NeomonNXTCustomDepth::ConfigureActor(Actor);
        ++ActorCursor;
    }
}

TStatId UNeomonNXTCustomDepthSubsystem::GetStatId() const
{
    RETURN_QUICK_DECLARE_CYCLE_STAT(UNeomonNXTCustomDepthSubsystem, STATGROUP_Tickables);
}
