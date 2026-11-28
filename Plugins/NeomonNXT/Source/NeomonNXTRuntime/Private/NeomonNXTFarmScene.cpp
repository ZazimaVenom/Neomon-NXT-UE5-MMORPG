#include "NeomonNXTFarmScene.h"
#include "NeomonNXTFarmCore.h"
#include "NeomonNXTSpriteCoordinates.h"
#include "NeomonNXTFarmResident.h"
#include "NeomonNXTPlayerController.h"
#include "NeomonNXTPlayerState.h"
#include "Components/SceneComponent.h"
#include "Engine/World.h"
#include "PaperSprite.h"
#include "PaperSpriteComponent.h"

ANeomonNXTFarmScene::ANeomonNXTFarmScene()
{
    PrimaryActorTick.bCanEverTick = true;
    bReplicates = false;
    SetActorEnableCollision(false);
    SceneRoot = CreateDefaultSubobject<USceneComponent>(TEXT("FarmRoot"));
    SetRootComponent(SceneRoot);
    IslandSprite = CreateDefaultSubobject<UPaperSpriteComponent>(TEXT("IslandSprite"));
    IslandSprite->SetupAttachment(SceneRoot);
    IslandSprite->SetMobility(EComponentMobility::Movable);
    IslandSprite->SetCollisionEnabled(ECollisionEnabled::NoCollision);
    IslandSprite->SetRelativeRotation(FRotator(0.0f, 0.0f, 90.0f));
    IslandSprite->SetRelativeLocation(FVector(0.0f, 0.0f, -6.0f));
    IslandSprite->SetCastShadow(false);
    IslandSprite->SetRenderCustomDepth(true);
    IslandSprite->SetTranslucentSortPriority(-100);
    SetActorHiddenInGame(true);
}

bool ANeomonNXTFarmScene::InitializeFor(ANeomonNXTPlayerController* InOwner, FVector Origin)
{
    if (!InOwner || !InOwner->IsLocalController() || GetNetMode() == NM_DedicatedServer) return false;
    OwningController = InOwner;
    SetOwner(InOwner);
    SetActorLocation(Origin);
    UPaperSprite* Island = LoadObject<UPaperSprite>(nullptr,
        TEXT("/NeomonNXT/Generated/Maps/SP_NeoFarmIsland.SP_NeoFarmIsland"));
    if (!Island)
    {
        UE_LOG(LogTemp, Error, TEXT("NeoFarm island sprite is missing. Run Tools > Neomon NXT: Prepare Private NeoFarm, then save/cook the generated assets."));
        SetFarmVisible(false);
        return false;
    }
    IslandSprite->SetSprite(Island);
    IslandSprite->SetRenderCustomDepth(true);
    const FVector2D ImageSize = NeomonNXTSpriteCoordinates::GetImageSize(Island);
    if (ImageSize.X <= 0.0 || ImageSize.Y <= 0.0)
    {
        UE_LOG(LogTemp, Error, TEXT("NeoFarm island has no valid cooked sprite mapping."));
        SetFarmVisible(false);
        return false;
    }
    const double NativeWidth = FMath::Max(1.0, static_cast<double>(ImageSize.X) * Island->GetUnrealUnitsPerPixel());
    const double Scale = NeomonNXTFarmCore::WorldWidth / NativeWidth;
    IslandSprite->SetRelativeScale3D(FVector(-Scale, Scale, Scale));
    // Collision uses the source canvas centre. Paper2D can snap a centre pivot
    // on this odd-height (941px) image, and old imported assets may retain edits.
    // Align the rendered canvas itself so neither case offsets the shoreline.
    const FVector LocalCentre = NeomonNXTSpriteCoordinates::ImageToLocal(Island, ImageSize * 0.5);
    const FVector CentreOffset = IslandSprite->GetRelativeTransform().TransformVector(LocalCentre);
    IslandSprite->SetRelativeLocation(FVector(-CentreOffset.X, -CentreOffset.Y, -6.0));
    bPresentationReady = true;
    SetFarmVisible(true);
    RefreshResidents();
    return true;
}

void ANeomonNXTFarmScene::SetFarmVisible(bool bVisible)
{
    bFarmVisible = bVisible && bPresentationReady;
    SetActorHiddenInGame(!bFarmVisible);
    SetActorTickEnabled(bFarmVisible);
    for (ANeomonNXTFarmResident* Resident : Residents)
        if (IsValid(Resident)) Resident->SetFarmVisible(bFarmVisible);
}

void ANeomonNXTFarmScene::Tick(float DeltaSeconds)
{
    Super::Tick(DeltaSeconds);
    if (!OwningController.IsValid()) { Destroy(); return; }
    RefreshRemaining -= DeltaSeconds;
    if (RefreshRemaining <= 0.0f)
    {
        RefreshRemaining = 0.5f;
        RefreshResidents();
    }
}

void ANeomonNXTFarmScene::RefreshResidents()
{
    if (!OwningController.IsValid() || !GetWorld()) return;
    const ANeomonNXTPlayerState* PS = OwningController->GetPlayerState<ANeomonNXTPlayerState>();
    if (!PS) return;
    // Owner-only Profile replication is the sole resident source. Public snapshots,
    // AI rosters and other controllers' collections are never consulted.
    TSet<FGuid> Desired;
    for (const FGuid& Id : PS->Profile.NeoFarmResidents)
    {
        FNeomonOwnedPartner Partner;
        if (!Id.IsValid() || Desired.Contains(Id) || !PS->GetPartner(Id, Partner) || !Partner.IsValid()) continue;
        Desired.Add(Id);
        ANeomonNXTFarmResident* Existing = nullptr;
        for (ANeomonNXTFarmResident* Resident : Residents)
            if (IsValid(Resident) && Resident->GetPartnerId() == Id) { Existing = Resident; break; }
        if (Existing) { Existing->RefreshPartner(Partner); continue; }
        FRandomStream Placement(static_cast<int32>(GetTypeHash(Id)));
        NeomonNXTFarmCore::Point Point;
        for (int32 Attempt = 0; Attempt < 64; ++Attempt)
        {
            const double X = Placement.FRandRange(-2400.0f, 2400.0f);
            const double Y = Placement.FRandRange(-1100.0f, 850.0f);
            if (!NeomonNXTFarmCore::IsWalkable(X, Y, NeomonNXTFarmCore::ResidentRadius)) continue;
            bool bSeparated = true;
            for (const ANeomonNXTFarmResident* Other : Residents)
                if (IsValid(Other) && FVector::DistSquared2D(GetActorLocation() + FVector(X, Y, 0.0), Other->GetActorLocation()) < FMath::Square(220.0)) { bSeparated = false; break; }
            if (!bSeparated) continue;
            Point = {X, Y}; break;
        }
        FActorSpawnParameters Params;
        Params.Owner = OwningController.Get();
        Params.SpawnCollisionHandlingOverride = ESpawnActorCollisionHandlingMethod::AlwaysSpawn;
        ANeomonNXTFarmResident* NewResident = GetWorld()->SpawnActor<ANeomonNXTFarmResident>(
            ANeomonNXTFarmResident::StaticClass(), GetActorLocation(), FRotator::ZeroRotator, Params);
        if (!NewResident) continue;
        NewResident->InitializeFor(this, OwningController.Get(), Partner, GetActorLocation(), FVector2D(Point.X, Point.Y));
        NewResident->SetFarmVisible(bFarmVisible);
        Residents.Add(NewResident);
    }
    for (int32 Index = Residents.Num() - 1; Index >= 0; --Index)
    {
        ANeomonNXTFarmResident* Resident = Residents[Index];
        if (IsValid(Resident) && Desired.Contains(Resident->GetPartnerId())) continue;
        if (IsValid(Resident)) Resident->Destroy();
        Residents.RemoveAt(Index);
    }
    if (!Desired.Contains(SelectedResident))
        SelectedResident = Residents.IsEmpty() ? FGuid() : Residents[0]->GetPartnerId();
    for (ANeomonNXTFarmResident* Resident : Residents)
        if (IsValid(Resident)) Resident->SetSelected(Resident->GetPartnerId() == SelectedResident);
}

void ANeomonNXTFarmScene::SelectResident(FGuid InstanceId)
{
    for (ANeomonNXTFarmResident* Resident : Residents)
    {
        if (!IsValid(Resident) || Resident->GetPartnerId() != InstanceId) continue;
        SelectedResident = InstanceId;
        for (ANeomonNXTFarmResident* Other : Residents)
            if (IsValid(Other)) Other->SetSelected(Other == Resident);
        return;
    }
}

TArray<ANeomonNXTFarmResident*> ANeomonNXTFarmScene::GetResidentActors() const
{
    TArray<ANeomonNXTFarmResident*> Result;
    for (ANeomonNXTFarmResident* Resident : Residents)
        if (IsValid(Resident)) Result.Add(Resident);
    return Result;
}

void ANeomonNXTFarmScene::EndPlay(const EEndPlayReason::Type EndPlayReason)
{
    for (ANeomonNXTFarmResident* Resident : Residents)
        if (IsValid(Resident)) Resident->Destroy();
    Residents.Reset();
    Super::EndPlay(EndPlayReason);
}
