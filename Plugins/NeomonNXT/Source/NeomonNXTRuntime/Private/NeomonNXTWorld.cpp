#include "NeomonNXTWorld.h"
#include "NeomonNXTVariantCore.h"
#include "NeomonNXTCollisionCore.h"
#include "NeomonNXTSpriteCoordinates.h"
#include "NeomonNXTMapAssetRevision.h"
#include "NeomonNXTHubAssets.h"
#include "NeomonNXTNeoKeeperActor.h"
#include "NeomonNXTPlayerState.h"
#include "NeomonNXTPlayerController.h"
#include "NeomonNXTDataSubsystem.h"
#include "NeomonNXTSettings.h"
#include "NeomonNXTTamerCharacter.h"
#include "PaperSprite.h"
#include "PaperSpriteComponent.h"
#include "Components/BoxComponent.h"
#include "Components/SceneComponent.h"
#include "Components/PrimitiveComponent.h"
#include "Components/PostProcessComponent.h"
#include "Curves/CurveFloat.h"
#include "GameFramework/Controller.h"
#include "GameFramework/Pawn.h"
#include "Engine/GameInstance.h"
#include "Engine/Texture.h"
#include "EngineUtils.h"

namespace NeomonMapRuntime
{
    static int32 ParseGeneratedMapId(const AActor* Actor)
    {
        if (!Actor) return INDEX_NONE;
        const FString Name = Actor->GetName();
        const FString Marker = TEXT("NNXT_MapZone_");
        const int32 MarkerIndex = Name.Find(Marker, ESearchCase::IgnoreCase, ESearchDir::FromStart);
        if (MarkerIndex != INDEX_NONE)
        {
            const int32 Start = MarkerIndex + Marker.Len();
            int32 End = Start;
            while (End < Name.Len() && FChar::IsDigit(Name[End])) ++End;
            if (End > Start)
            {
                const int32 Parsed = FCString::Atoi(*Name.Mid(Start, End - Start));
                if (Parsed >= 1 && Parsed <= 146) return Parsed;
            }
        }

        // Final legacy fallback: the original auto-builder used a deterministic
        // 10-column grid at 14k x 11k spacing. This recovers map identity even
        // if an old level lost both its serialized MapId and original object name.
        const FVector L = Actor->GetActorLocation();
        const int32 Col = FMath::RoundToInt(L.X / 14000.0f);
        const int32 Row = FMath::RoundToInt(L.Y / 11000.0f);
        const int32 GridId = Row * 10 + Col + 1;
        const FVector Expected(Col * 14000.0f, Row * 11000.0f, L.Z);
        if (GridId >= 1 && GridId <= 146 && FVector::DistSquared2D(L, Expected) < FMath::Square(500.0f)) return GridId;
        return INDEX_NONE;
    }
    static void ConfigureCustomDepth(UPrimitiveComponent* Component)
    {
        if (!Component) return;
        const UNeomonNXTSettings* Settings = GetDefault<UNeomonNXTSettings>();
        // Level artwork always participates in cel shading, including old saved
        // projects that still contain bRenderCustomDepthByDefault=False.
        Component->SetRenderCustomDepth(true);
        if (Settings && Component->CustomDepthStencilValue == 0)
            Component->SetCustomDepthStencilValue(FMath::Clamp(Settings->CustomDepthStencilValue, 0, 255));
    }

    static bool WorldPointToTextureUV(const ANeomonNXTMapZone* Zone, const FVector& WorldPoint, FVector2D& OutUV)
    {
        if (!Zone || !Zone->GroundSprite || !Zone->MapSprite) return false;
        const FVector LocalPoint = Zone->GroundSprite->GetComponentTransform().InverseTransformPosition(WorldPoint);
        // The cooked mesh retains its real pivot and pixel scale; convert back
        // to frame-relative pixels before sampling the collision mask.
        const FVector2D TexturePoint = NeomonNXTSpriteCoordinates::LocalToImage(Zone->MapSprite, LocalPoint);
        const FVector2D SourceSize = NeomonNXTSpriteCoordinates::GetImageSize(Zone->MapSprite);
        if (SourceSize.X <= 0.0f || SourceSize.Y <= 0.0f) return false;
        OutUV = FVector2D(TexturePoint.X / SourceSize.X, TexturePoint.Y / SourceSize.Y);
        return FMath::IsFinite(OutUV.X) && FMath::IsFinite(OutUV.Y);
    }

    static bool MakeCollisionGrid(const ANeomonNXTMapZone* Zone, const FNeomonMapRow& Row, NeomonNXTCollisionCore::Grid& Out)
    {
        if (!Zone || !Zone->GroundSprite || !Zone->MapSprite) return false;
        const FVector2D SourceSize = NeomonNXTSpriteCoordinates::GetImageSize(Zone->MapSprite);
        // A stale/cropped imported sprite must not silently stretch the mask over different art.
        if (!NeomonNXTSpriteCoordinates::IsFullTexture(Zone->MapSprite) ||
            !FMath::IsNearlyEqual(SourceSize.X, static_cast<double>(Row.SourceWidth), .01) ||
            !FMath::IsNearlyEqual(SourceSize.Y, static_cast<double>(Row.SourceHeight), .01)) return false;
        const FVector Scale = Zone->GroundSprite->GetComponentScale();
        const double Units = Zone->MapSprite->GetUnrealUnitsPerPixel();
        Out = {Row.WalkGridWidth, Row.WalkGridHeight, Row.WalkGridBits.GetData(), static_cast<std::size_t>(Row.WalkGridBits.Num()),
            SourceSize.X * Units * FMath::Abs(Scale.X), SourceSize.Y * Units * FMath::Abs(Scale.Z)};
        return NeomonNXTCollisionCore::Valid(Out);
    }

    static bool ImagePoint(const ANeomonNXTMapZone* Zone, const NeomonNXTCollisionCore::Grid& Grid,
        const FVector& WorldPoint, NeomonNXTCollisionCore::Point& Out)
    {
        FVector2D UV;
        if (!WorldPointToTextureUV(Zone, WorldPoint, UV)) return false;
        Out = {UV.X * Grid.WorldWidth, UV.Y * Grid.WorldHeight};
        return true;
    }

    static bool IsWorldSegmentWalkable(const ANeomonNXTMapZone* Zone, const NeomonNXTCollisionCore::Grid& Grid,
        const FVector& From, const FVector& To, double Radius)
    {
        NeomonNXTCollisionCore::Point A, B;
        return ImagePoint(Zone, Grid, From, A) && ImagePoint(Zone, Grid, To, B) &&
            NeomonNXTCollisionCore::IsSegmentWalkable(Grid, A, B, Radius);
    }

    // BEGIN PRIVATE MAP GEOMETRY
    // Private scenes are placed far from the public world's streaming cells.
    // Their render transform and collision frame therefore come from content,
    // never from an ANeomonNXTMapZone that may not exist on this client.
    static bool MakeMapSpriteTransform(const UPaperSprite* Sprite, const NeomonNXTSpriteCoordinates::FMapping& Mapping,
        double DesiredWidth, FTransform& OutTransform)
    {
        if (!Sprite || !FMath::IsFinite(DesiredWidth) || DesiredWidth <= 0.0 ||
            !FMath::IsFinite(Mapping.ImageSize.X) || !FMath::IsFinite(Mapping.ImageSize.Y) ||
            Mapping.ImageSize.X <= 0.0 || Mapping.ImageSize.Y <= 0.0) return false;
        const float UnitsPerPixel = FMath::Max(0.001f, Sprite->GetUnrealUnitsPerPixel());
        const float NativeWidth = FMath::Max(1.0f, Mapping.ImageSize.X * UnitsPerPixel);
        const float UniformScale = DesiredWidth / NativeWidth;
        if (!FMath::IsFinite(UniformScale) || UniformScale <= 0.0f) return false;
        FTransform Transform(FRotator(0.0f, 0.0f, 90.0f), FVector(0, 0, -6),
            FVector(-UniformScale, UniformScale, UniformScale));
        const FVector ImageCenter = Mapping.ImageToLocal(Mapping.ImageSize * .5);
        Transform.SetTranslation(FVector(0, 0, -6) - Transform.TransformVector(ImageCenter));
        if (Transform.ContainsNaN()) return false;
        OutTransform = Transform;
        return true;
    }

    struct FPrivateMapGeometry
    {
        NeomonNXTSpriteCoordinates::FMapping Mapping;
        FTransform SpriteTransform;
        NeomonNXTCollisionCore::Grid Grid;
        double Radius = 0.0;
        FVector Spawn = FVector::ZeroVector;
    };

    static bool PrivateImagePoint(const FPrivateMapGeometry& Geometry, const FVector& Local,
        NeomonNXTCollisionCore::Point& Out)
    {
        if (!NeomonNXTSpriteCoordinates::IsFinitePoint(Local)) return false;
        const FVector SpriteLocal = Geometry.SpriteTransform.InverseTransformPosition(Local);
        if (!NeomonNXTSpriteCoordinates::IsFinitePoint(SpriteLocal)) return false;
        const FVector2D Pixels = Geometry.Mapping.LocalToImage(SpriteLocal);
        Out = {Pixels.X / Geometry.Mapping.ImageSize.X * Geometry.Grid.WorldWidth,
            Pixels.Y / Geometry.Mapping.ImageSize.Y * Geometry.Grid.WorldHeight};
        return FMath::IsFinite(Out.X) && FMath::IsFinite(Out.Y);
    }

    static bool IsPrivateSegmentWalkable(const FPrivateMapGeometry& Geometry, const FVector& From, const FVector& To)
    {
        if (!NeomonNXTSpriteCoordinates::IsFinitePoint(From) || !NeomonNXTSpriteCoordinates::IsFinitePoint(To) ||
            FVector::DistSquared2D(From, To) > FMath::Square(2000.0)) return false;
        NeomonNXTCollisionCore::Point A, B;
        return PrivateImagePoint(Geometry, From, A) && PrivateImagePoint(Geometry, To, B) &&
            NeomonNXTCollisionCore::IsSegmentWalkable(Geometry.Grid, A, B, Geometry.Radius);
    }

    static bool MakePrivateMapGeometry(const UWorld* World, int32 SourceMapId, FPrivateMapGeometry& Out, FString* OutError = nullptr)
    {
        if (OutError) OutError->Reset();
        const auto Fail = [&](const TCHAR* Code, const TCHAR* Message, const FString& Detail) -> bool
        {
            if (OutError)
            {
                *OutError = FString::Printf(TEXT("Campaign habitat %03d: %s [%s]. Your saved progress is safe."), SourceMapId, Message, Code);
                UE_LOG(LogTemp, Error, TEXT("Neomon NXT campaign preflight [%s] source map %03d: %s"), Code, SourceMapId, *Detail);
            }
            return false;
        };
        const UGameInstance* GI = World ? World->GetGameInstance() : nullptr;
        const UNeomonNXTDataSubsystem* Data = GI ? GI->GetSubsystem<UNeomonNXTDataSubsystem>() : nullptr;
        const FNeomonMapRow* Row = Data ? Data->FindMap(SourceMapId) : nullptr;
        if (!Row)
            return Fail(TEXT("MAP_REGISTRY_MISSING"), TEXT("the habitat's collision record is unavailable"), TEXT("NeomonMaps.json was not loaded or does not contain this map id."));
        if (!UNeomonNXTMapAssetRevision::IsInstalledCurrent())
            return Fail(TEXT("MAP_CONTENT_UPGRADE_REQUIRED"), TEXT("the polished maps need to be prepared; run Tools > Neomon NXT: Repair Playable Maps + Collision, then save and rebuild the game"),
                TEXT("The complete playable-map import receipt is missing, incomplete, or belongs to another artwork/collision revision."));
        const FString SpritePath = FString::Printf(TEXT("/NeomonNXT/Generated/Maps/SP_PlayMap_%03d.SP_PlayMap_%03d"), SourceMapId, SourceMapId);
        UPaperSprite* Sprite = LoadObject<UPaperSprite>(nullptr, *SpritePath);
        if (!Sprite)
            return Fail(TEXT("MAP_ASSET_MISSING"), TEXT("this build is missing the habitat artwork"), SpritePath);
        FPrivateMapGeometry Candidate;
        if (!NeomonNXTSpriteCoordinates::TryGetMapping(Sprite, Candidate.Mapping))
            return Fail(TEXT("MAP_COOKED_MAPPING"), TEXT("the packaged sprite has invalid coordinate data"),
                FString::Printf(TEXT("%s: baked vertices=%d, pixels per unit=%g; the runtime sprite mapping could not be reconstructed."),
                    *SpritePath, Sprite->BakedRenderData.Num(), static_cast<double>(Sprite->GetPixelsPerUnrealUnit())));
        if (!NeomonNXTSpriteCoordinates::IsFullTexture(Sprite))
            return Fail(TEXT("MAP_TEXTURE_REGION"), TEXT("the sprite's image region does not match its collision mask"),
                FString::Printf(TEXT("%s: the registered map must cover its full texture."), *SpritePath));
        if (!FMath::IsNearlyEqual(Candidate.Mapping.ImageSize.X, static_cast<double>(Row->SourceWidth), .01) ||
            !FMath::IsNearlyEqual(Candidate.Mapping.ImageSize.Y, static_cast<double>(Row->SourceHeight), .01))
            return Fail(TEXT("MAP_SIZE_MISMATCH"), TEXT("the artwork and collision mask have different dimensions"),
                FString::Printf(TEXT("%s: runtime image %.6f x %.6f; registered source %d x %d."),
                    *SpritePath, Candidate.Mapping.ImageSize.X, Candidate.Mapping.ImageSize.Y, Row->SourceWidth, Row->SourceHeight));
        const UNeomonNXTSettings* Settings = GetDefault<UNeomonNXTSettings>();
        const double Width = Settings ? Settings->MapWorldWidth : 10000.0;
        if (!MakeMapSpriteTransform(Sprite, Candidate.Mapping, Width, Candidate.SpriteTransform))
            return Fail(TEXT("MAP_COLLISION_GRID"), TEXT("the collision grid or map scale is invalid"),
                FString::Printf(TEXT("MapWorldWidth=%g."), Width));
        const FVector ImageEdgeX = Candidate.SpriteTransform.TransformVector(Candidate.Mapping.ImageAxisX * Candidate.Mapping.ImageSize.X);
        const FVector ImageEdgeY = Candidate.SpriteTransform.TransformVector(Candidate.Mapping.ImageAxisY * Candidate.Mapping.ImageSize.Y);
        Candidate.Grid = {Row->WalkGridWidth, Row->WalkGridHeight, Row->WalkGridBits.GetData(), static_cast<std::size_t>(Row->WalkGridBits.Num()),
            ImageEdgeX.Size(), ImageEdgeY.Size()};
        if (!NeomonNXTCollisionCore::Valid(Candidate.Grid))
            return Fail(TEXT("MAP_COLLISION_GRID"), TEXT("the collision grid or map scale is invalid"),
                FString::Printf(TEXT("Grid %d x %d, bytes=%d; map world size %.6f x %.6f."), Row->WalkGridWidth, Row->WalkGridHeight,
                    Row->WalkGridBits.Num(), Candidate.Grid.WorldWidth, Candidate.Grid.WorldHeight));
        Candidate.Radius = Settings ? Settings->TamerCollisionProbeRadius : 34.0;
        if (!FMath::IsFinite(Candidate.Radius) || Candidate.Radius < 0.0)
            return Fail(TEXT("MAP_COLLISION_RADIUS"), TEXT("the movement collision radius is invalid"),
                FString::Printf(TEXT("TamerCollisionProbeRadius=%g."), Candidate.Radius));
        if (!FMath::IsFinite(Row->SafeSpawnUV.X) || !FMath::IsFinite(Row->SafeSpawnUV.Y))
            return Fail(TEXT("MAP_SPAWN_BLOCKED"), TEXT("the registered arrival point is invalid"), TEXT("SafeSpawnUV contains a non-finite coordinate."));
        const FVector2D SpawnPixels(FMath::Clamp(static_cast<double>(Row->SafeSpawnUV.X), 0.0, 1.0) * Candidate.Mapping.ImageSize.X,
            FMath::Clamp(static_cast<double>(Row->SafeSpawnUV.Y), 0.0, 1.0) * Candidate.Mapping.ImageSize.Y);
        Candidate.Spawn = Candidate.SpriteTransform.TransformPosition(Candidate.Mapping.ImageToLocal(SpawnPixels));
        Candidate.Spawn.Z = 100.0;
        if (!IsPrivateSegmentWalkable(Candidate, Candidate.Spawn, Candidate.Spawn))
            return Fail(TEXT("MAP_SPAWN_BLOCKED"), TEXT("the registered arrival point is blocked"),
                FString::Printf(TEXT("Spawn %s, safe UV %.9f / %.9f, radius=%g, map world size %.6f x %.6f."),
                    *Candidate.Spawn.ToString(), Row->SafeSpawnUV.X, Row->SafeSpawnUV.Y, Candidate.Radius,
                    Candidate.Grid.WorldWidth, Candidate.Grid.WorldHeight));
        Out = Candidate;
        return true;
    }
    // END PRIVATE MAP GEOMETRY

    static void DisableLegacyBoundaryWall(UBoxComponent* Wall)
    {
        if (!Wall) return;
        Wall->SetHiddenInGame(true);
        Wall->SetVisibility(false);
        // The exact mask owns collision. Retain serialized components for old maps,
        // but never let their arbitrary rectangular inset clip real paths.
        Wall->SetCollisionEnabled(ECollisionEnabled::NoCollision);
        Wall->SetCollisionResponseToAllChannels(ECR_Ignore);
        Wall->SetGenerateOverlapEvents(false);
    }

}


ANeomonNXTLocalMapRenderer::ANeomonNXTLocalMapRenderer()
{
    PrimaryActorTick.bCanEverTick = false;
    bReplicates = false;
    SetActorEnableCollision(false);

    Root = CreateDefaultSubobject<USceneComponent>(TEXT("Root"));
    SetRootComponent(Root);

    GroundSprite = CreateDefaultSubobject<UPaperSpriteComponent>(TEXT("GroundSprite"));
    GroundSprite->SetupAttachment(Root);
    GroundSprite->SetMobility(EComponentMobility::Movable);
    GroundSprite->SetCollisionEnabled(ECollisionEnabled::NoCollision);
    GroundSprite->SetRelativeRotation(FRotator(0.0f, 0.0f, 90.0f));
    GroundSprite->SetRelativeLocation(FVector(0.0f, 0.0f, -6.0f));
    GroundSprite->SetTranslucentSortPriority(-100);
    NeomonMapRuntime::ConfigureCustomDepth(GroundSprite);
}

bool ANeomonNXTLocalMapRenderer::ShowMap(int32 InMapId, const FVector& ZoneCenter, UPaperSprite* LegacyFallbackSprite)
{
    if (!GroundSprite || InMapId < 1 || InMapId > NeomonNXTHubAssets::MapId) return false;

    if (InMapId != NeomonNXTHubAssets::MapId && !UNeomonNXTMapAssetRevision::IsInstalledCurrent())
    {
        GroundSprite->SetSprite(nullptr);
        SetActorHiddenInGame(true);
        UE_LOG(LogTemp, Error, TEXT("Neomon NXT polished map content is not ready. Run Tools > Neomon NXT: Repair Playable Maps + Collision, then save and rebuild the game. Legacy artwork will not be displayed."));
        return false;
    }

    UPaperSprite* Sprite = nullptr;
    const FString SpritePath = InMapId == NeomonNXTHubAssets::MapId ? FString(NeomonNXTHubAssets::GroundSpritePath()) :
        FString::Printf(TEXT("/NeomonNXT/Generated/Maps/SP_PlayMap_%03d.SP_PlayMap_%03d"), InMapId, InMapId);
    Sprite = LoadObject<UPaperSprite>(nullptr, *SpritePath);

    // Never fall back to legacy SP_Map assets: older imports mixed collision masks into those slots.
    // SP_PlayMap assets are generated by the dedicated playable-map repair tool and
    // are safe for packaged runtime use. Keeping sprite creation editor-only avoids
    // relying on Paper2D editor initialization APIs in shipping builds.
    (void)LegacyFallbackSprite;

    if (!Sprite)
    {
        GroundSprite->SetSprite(nullptr);
        SetActorHiddenInGame(true);
        UE_LOG(LogTemp, Error, TEXT("Neomon NXT map %d is missing SP_PlayMap_%03d. Run Tools -> Neomon NXT: Repair Playable Maps + Collision once."), InMapId, InMapId);
        return false;
    }

    const UNeomonNXTSettings* Settings = GetDefault<UNeomonNXTSettings>();
    const double DesiredWidth = Settings ? Settings->MapWorldWidth : 10000.0;
    NeomonNXTSpriteCoordinates::FMapping Mapping;
    FTransform SpriteTransform;
    if (!NeomonNXTSpriteCoordinates::TryGetMapping(Sprite, Mapping) ||
        !NeomonMapRuntime::MakeMapSpriteTransform(Sprite, Mapping, DesiredWidth, SpriteTransform))
    {
        GroundSprite->SetSprite(nullptr);
        SetActorHiddenInGame(true);
        UE_LOG(LogTemp, Error, TEXT("Neomon NXT map %d has no valid cooked sprite mapping or map scale."), InMapId);
        return false;
    }
    if (InMapId == NeomonNXTHubAssets::MapId &&
        (!NeomonNXTSpriteCoordinates::IsFullTexture(Sprite) ||
        !FMath::IsNearlyEqual(Mapping.ImageSize.X, 1920.0, .01) || !FMath::IsNearlyEqual(Mapping.ImageSize.Y, 1080.0, .01)))
    {
        GroundSprite->SetSprite(nullptr);
        SetActorHiddenInGame(true);
        UE_LOG(LogTemp, Error, TEXT("NEOHUB sprite dimensions do not match its collision mask. Reimport NEOHUB + NeoKeeper."));
        return false;
    }
    GroundSprite->SetSprite(Sprite);
    GroundSprite->SetRelativeTransform(SpriteTransform);

    SetActorLocation(FVector(ZoneCenter.X, ZoneCenter.Y, ZoneCenter.Z));
    SetActorHiddenInGame(false);
    GroundSprite->SetHiddenInGame(false, true);
    GroundSprite->SetVisibility(true, true);
    NeomonMapRuntime::ConfigureCustomDepth(GroundSprite);
    return true;
}

ANeomonNXTMapZone::ANeomonNXTMapZone()
{
    PrimaryActorTick.bCanEverTick = false;
    bReplicates = false;

    Root = CreateDefaultSubobject<USceneComponent>(TEXT("Root"));
    SetRootComponent(Root);

    GroundSprite = CreateDefaultSubobject<UPaperSpriteComponent>(TEXT("GroundSprite"));
    GroundSprite->SetupAttachment(Root);
    GroundSprite->SetMobility(EComponentMobility::Movable);
    GroundSprite->SetCollisionEnabled(ECollisionEnabled::NoCollision);
    // Paper sprites are authored in X/Z. +90 roll keeps the FRONT face toward the overhead camera. The local-X mirror plus +90 camera yaw preserves both source up/down and source left/right on screen.
    GroundSprite->SetRelativeRotation(FRotator(0.0f, 0.0f, 90.0f));
    GroundSprite->SetRelativeLocation(FVector(0.0f, 0.0f, -6.0f));
    GroundSprite->SetTranslucentSortPriority(-100);
    NeomonMapRuntime::ConfigureCustomDepth(GroundSprite);

    PlayBounds = CreateDefaultSubobject<UBoxComponent>(TEXT("PlayBounds"));
    PlayBounds->SetupAttachment(Root);
    PlayBounds->SetBoxExtent(FVector(4800.0f, 2300.0f, 300.0f));
    PlayBounds->SetCollisionEnabled(ECollisionEnabled::QueryOnly);
    PlayBounds->SetCollisionResponseToAllChannels(ECR_Ignore);
    PlayBounds->SetCollisionResponseToChannel(ECC_Pawn, ECR_Overlap);
    PlayBounds->SetGenerateOverlapEvents(false);

    PlayerSpawn = CreateDefaultSubobject<USceneComponent>(TEXT("PlayerSpawn"));
    PlayerSpawn->SetupAttachment(Root);
    PlayerSpawn->SetRelativeLocation(FVector(0.0f, 0.0f, 100.0f));

    NorthWall = CreateDefaultSubobject<UBoxComponent>(TEXT("NorthWall"));
    SouthWall = CreateDefaultSubobject<UBoxComponent>(TEXT("SouthWall"));
    EastWall = CreateDefaultSubobject<UBoxComponent>(TEXT("EastWall"));
    WestWall = CreateDefaultSubobject<UBoxComponent>(TEXT("WestWall"));
    for (UBoxComponent* Wall : {NorthWall.Get(), SouthWall.Get(), EastWall.Get(), WestWall.Get()})
    {
        Wall->SetupAttachment(Root);
        NeomonMapRuntime::DisableLegacyBoundaryWall(Wall);
    }
}

void ANeomonNXTMapZone::BeginPlay()
{
    Super::BeginPlay();
    ApplyMapPresentation();
    // Runtime rendering is owned by the local per-player map renderer. Keep all
    // legacy placed zone sprites hidden so they can never z-fight or leak across maps.
    SetLocalPresentationActive(false);
}

void ANeomonNXTMapZone::OnConstruction(const FTransform& Transform)
{
    Super::OnConstruction(Transform);
    ApplyMapPresentation();
}

void ANeomonNXTMapZone::ApplyMapPresentation()
{
    if (!GroundSprite || !PlayBounds) return;
    NeomonMapRuntime::ConfigureCustomDepth(GroundSprite);

    const int32 RuntimeMapId = GetRuntimeMapId();
    if (RuntimeMapId >= 1 && RuntimeMapId <= NeomonNXTHubAssets::MapId && MapId != RuntimeMapId)
    {
        MapId = RuntimeMapId;
    }

    // Re-apply the front-facing field transform every time, not only in the native constructor. The map scale mirrors local X; the +90 top-down camera yaw cancels that handedness so the source image is upright and unmirrored.
    // Existing PublicWorld actors may have been serialized before the field-RPG
    // upgrade, so this guarantees old generated levels are repaired at runtime.
    GroundSprite->SetRelativeRotation(FRotator(0.0f, 0.0f, 90.0f));
    GroundSprite->SetRelativeLocation(FVector(0.0f, 0.0f, -6.0f));
    // Never trust a stale serialized sprite reference from an older generated
    // PublicWorld. Resolve the canonical sprite directly from the recovered id.
    if (MapId == NeomonNXTHubAssets::MapId ||
        (MapId >= 1 && MapId <= 146 && UNeomonNXTMapAssetRevision::IsInstalledCurrent()))
    {
        const FString SpritePath = MapId == NeomonNXTHubAssets::MapId ? FString(NeomonNXTHubAssets::GroundSpritePath()) :
            FString::Printf(TEXT("/NeomonNXT/Generated/Maps/SP_PlayMap_%03d.SP_PlayMap_%03d"), MapId, MapId);
        if (UPaperSprite* CanonicalSprite = LoadObject<UPaperSprite>(nullptr, *SpritePath))
        {
            MapSprite = CanonicalSprite;
            GroundSprite->SetSprite(CanonicalSprite);
        }
        else
        {
            UE_LOG(LogTemp, Error, TEXT("Neomon NXT map %d could not load playable sprite %s. Run Tools -> Neomon NXT: Repair Playable Maps."), MapId, *SpritePath);
            MapSprite = nullptr;
            GroundSprite->SetSprite(nullptr);
        }
    }
    else
    {
        MapSprite = nullptr;
        GroundSprite->SetSprite(nullptr);
    }

    const UNeomonNXTSettings* Settings = GetDefault<UNeomonNXTSettings>();
    const float DesiredWidth = Settings ? Settings->MapWorldWidth : 10000.0f;

    float WorldWidth = DesiredWidth;
    float WorldHeight = DesiredWidth * 0.5f;
    if (MapSprite)
    {
        const FVector2D CanvasSize = NeomonNXTSpriteCoordinates::GetImageSize(MapSprite);
        if (CanvasSize.X <= 0.0 || CanvasSize.Y <= 0.0)
        {
            UE_LOG(LogTemp, Error, TEXT("Neomon NXT map %d has no valid cooked sprite mapping."), MapId);
            MapSprite = nullptr;
            GroundSprite->SetSprite(nullptr);
        }
    }
    if (MapSprite)
    {
        const FVector2D SourceSize = NeomonNXTSpriteCoordinates::GetImageSize(MapSprite);
        const float UnitsPerPixel = FMath::Max(0.001f, MapSprite->GetUnrealUnitsPerPixel());
        const float NativeWidth = FMath::Max(1.0f, SourceSize.X * UnitsPerPixel);
        const float UniformScale = DesiredWidth / NativeWidth;
        GroundSprite->SetRelativeScale3D(FVector(-UniformScale, UniformScale, UniformScale));
        const FVector ImageCenter = NeomonNXTSpriteCoordinates::ImageToLocal(MapSprite, SourceSize * .5);
        GroundSprite->SetRelativeLocation(FVector(0,0,-6) - GroundSprite->GetRelativeTransform().TransformVector(ImageCenter));
        WorldWidth = NativeWidth * UniformScale;
        WorldHeight = FMath::Max(1.0f, SourceSize.Y * UnitsPerPixel * UniformScale);
    }

    const float HalfX = WorldWidth * 0.5f;
    const float HalfY = WorldHeight * 0.5f;
    PlayBounds->SetBoxExtent(FVector(HalfX, HalfY, 300.0f), false);
    UpdateHubExposure(WorldWidth, WorldHeight);
    for (UBoxComponent* Wall : {NorthWall.Get(), SouthWall.Get(), EastWall.Get(), WestWall.Get()})
        NeomonMapRuntime::DisableLegacyBoundaryWall(Wall);

    if (PlayerSpawn)
    {
        // Each source map has a safe spawn sampled from its real artwork. This avoids
        // generic offsets landing the player in the black transparent/background area
        // on irregular handheld-RPG map images.
        FVector2D SafeUV(0.5f, 0.5f);
        if (UGameInstance* GI = GetGameInstance())
        {
            if (const UNeomonNXTDataSubsystem* Data = GI->GetSubsystem<UNeomonNXTDataSubsystem>())
            {
                FNeomonMapRow MapRow;
                if (Data->GetMap(MapId, MapRow))
                {
                    SafeUV = MapRow.SafeSpawnUV;
                    DisplayName = MapRow.DisplayName;
                    Region = MapRow.Region;
                    MinLevel = MapRow.RecommendedMinLevel;
                    MaxLevel = MapRow.RecommendedMaxLevel;
                    WildSpecies = MapRow.WildSpecies;
                }
            }
        }

        FVector SafeLocal(0.0f, 0.0f, 95.0f);
        if (MapSprite && GroundSprite)
        {
            // Convert frame-relative pixels through the cooked mesh mapping,
            // then apply the component's real rotation and scale.
            const FVector2D SourceSize = NeomonNXTSpriteCoordinates::GetImageSize(MapSprite);
            const FVector2D TexturePoint(
                FMath::Clamp(SafeUV.X, 0.0f, 1.0f) * SourceSize.X,
                FMath::Clamp(SafeUV.Y, 0.0f, 1.0f) * SourceSize.Y);
            const FVector SpriteLocal = NeomonNXTSpriteCoordinates::ImageToLocal(MapSprite, TexturePoint);
            const FVector ZoneLocal = GroundSprite->GetRelativeTransform().TransformPosition(SpriteLocal);
            SafeLocal.X = ZoneLocal.X;
            SafeLocal.Y = ZoneLocal.Y;
        }
        PlayerSpawn->SetRelativeLocation(SafeLocal);
    }
}

void ANeomonNXTMapZone::UpdateHubExposure(float WorldWidth, float WorldHeight)
{
    if (MapId != NeomonNXTHubAssets::MapId || GetNetMode() == NM_DedicatedServer ||
        !Root || !MapSprite || !FMath::IsFinite(WorldWidth) || !FMath::IsFinite(WorldHeight) ||
        WorldWidth <= 0.0f || WorldHeight <= 0.0f)
    {
        if (HubExposure) HubExposure->bEnabled = false;
        return;
    }

    // The map PNG and all field characters are already unlit artwork. Histogram
    // eye adaptation interpreted this dark plaza as underexposed and lifted the
    // whole scene, washing out the floor, players and Keeper. Use neutral fixed
    // exposure inside this habitat, preserving its authored night-time values.
    const UNeomonNXTSettings* Settings = GetDefault<UNeomonNXTSettings>();
    const float ArmLength = Settings->FieldCameraBoomLength;
    const float Pitch = Settings->bUseTrueTopDownFieldCamera ? -90.0f : Settings->FieldCameraPitch;
    if (!FMath::IsFinite(ArmLength) || !FMath::IsFinite(Pitch))
    {
        if (HubExposure) HubExposure->bEnabled = false;
        return;
    }
    // Post-process bounds contain the CAMERA, not the tamer's feet. Account for
    // both the overhead camera and the supported legacy angled field camera.
    const FVector CameraOffset = -FRotator(Pitch, 90.0f, 0.0f).Vector() * ArmLength + FVector(0, 0, 95);
    if (!HubExposureBounds)
    {
        HubExposureBounds = NewObject<UBoxComponent>(this, TEXT("NeoHubExposureBounds"));
        HubExposureBounds->SetupAttachment(Root);
        // Keep a query body for UPostProcessComponent's parent-shape distance
        // test, while ignoring every channel so it cannot block field movement.
        HubExposureBounds->SetCollisionEnabled(ECollisionEnabled::QueryOnly);
        HubExposureBounds->SetCollisionResponseToAllChannels(ECR_Ignore);
        HubExposureBounds->SetGenerateOverlapEvents(false);
        HubExposureBounds->SetHiddenInGame(true);
        AddInstanceComponent(HubExposureBounds);
        HubExposureBounds->RegisterComponent();
    }
    HubExposureBounds->SetRelativeLocation(CameraOffset);
    HubExposureBounds->SetBoxExtent(FVector(WorldWidth * .5f, WorldHeight * .5f, 500.0f), false);

    if (!HubExposure)
    {
        HubExposure = NewObject<UPostProcessComponent>(this, TEXT("NeoHubExposure"));
        HubExposure->SetupAttachment(HubExposureBounds);
        HubExposure->bEnabled = false;
        AddInstanceComponent(HubExposure);
    }
    HubExposure->bUnbound = false;
    HubExposure->BlendRadius = 0.0f;
    HubExposure->BlendWeight = 1.0f;
    HubExposure->Priority = 100.0f;
    FPostProcessSettings& Exposure = HubExposure->Settings;
    Exposure.bOverride_AutoExposureMethod = true;
    Exposure.AutoExposureMethod = AEM_Manual;
    Exposure.bOverride_AutoExposureApplyPhysicalCameraExposure = true;
    Exposure.AutoExposureApplyPhysicalCameraExposure = false;
    Exposure.bOverride_AutoExposureBias = true;
    Exposure.AutoExposureBias = 0.0f;
    Exposure.bOverride_AutoExposureBiasCurve = true;
    // A null object override may leave a lower-priority volume's curve in place.
    // A real zero-valued curve guarantees no inherited exposure compensation.
    if (!HubExposureBiasCurve)
    {
        HubExposureBiasCurve = NewObject<UCurveFloat>(this, TEXT("NeoHubNeutralExposureBias"));
        HubExposureBiasCurve->FloatCurve.SetDefaultValue(0.0f);
    }
    Exposure.AutoExposureBiasCurve = HubExposureBiasCurve;
    // EV100=0 without physical camera exposure; zero compensation gives a
    // multiplier of one. No bloom, gamma, colour, or cel-shading override.
    HubExposure->bEnabled = true;
    // Priority is part of the world's ordering when the volume is registered.
    if (!HubExposure->IsRegistered()) HubExposure->RegisterComponent();
}

int32 ANeomonNXTMapZone::GetRuntimeMapId() const
{
    // This dedicated destination is deliberately outside legacy name/grid recovery.
    if (MapId == NeomonNXTHubAssets::MapId) return MapId;
    if (const int32 Parsed = NeomonMapRuntime::ParseGeneratedMapId(this); Parsed != INDEX_NONE) return Parsed;
    return (MapId >= 1 && MapId <= 146) ? MapId : 1;
}

void ANeomonNXTMapZone::SetLocalPresentationActive(bool bActive)
{
    if (!GroundSprite) return;
    GroundSprite->SetHiddenInGame(!bActive, true);
    GroundSprite->SetVisibility(bActive, true);
}

FVector ANeomonNXTMapZone::GetPlayerSpawnLocation() const
{
    return PlayerSpawn ? PlayerSpawn->GetComponentLocation() : GetActorLocation();
}

FVector2D ANeomonNXTMapZone::GetPlayableHalfExtents() const
{
    const FVector Extent = PlayBounds ? PlayBounds->GetScaledBoxExtent() : FVector(5000.0f, 2500.0f, 300.0f);
    return FVector2D(Extent.X, Extent.Y);
}

ANeomonNXTMapZone* UNeomonNXTWorldSubsystem::FindMapZone(int32 MapId) const
{
    if (!GetWorld()) return nullptr;
    for (TActorIterator<ANeomonNXTMapZone> It(GetWorld()); It; ++It)
    {
        if (It->GetRuntimeMapId() == MapId) return *It;
    }
    return MapId == NeomonNXTHubAssets::MapId ? EnsureNeoHubZone() : nullptr;
}

ANeomonNXTMapZone* UNeomonNXTWorldSubsystem::EnsureNeoHubZone() const
{
    UWorld* World = GetWorld();
    if (!World || !World->IsGameWorld()) return nullptr;
    for (TActorIterator<ANeomonNXTMapZone> It(World); It; ++It)
        if (It->GetRuntimeMapId() == NeomonNXTHubAssets::MapId) return *It;
    const UGameInstance* GI = World->GetGameInstance();
    const UNeomonNXTDataSubsystem* Data = GI ? GI->GetSubsystem<UNeomonNXTDataSubsystem>() : nullptr;
    if (!Data || !Data->FindMap(NeomonNXTHubAssets::MapId) ||
        !LoadObject<UPaperSprite>(nullptr, NeomonNXTHubAssets::GroundSpritePath())) return nullptr;
    FActorSpawnParameters Params;
    Params.SpawnCollisionHandlingOverride = ESpawnActorCollisionHandlingMethod::AlwaysSpawn;
    Params.bDeferConstruction = true;
    ANeomonNXTMapZone* Zone = World->SpawnActor<ANeomonNXTMapZone>(ANeomonNXTMapZone::StaticClass(),
        NeomonNXTHubAssets::ZoneOrigin(), FRotator::ZeroRotator, Params);
    if (!Zone) return nullptr;
    Zone->MapId = NeomonNXTHubAssets::MapId;
    Zone->FinishSpawning(FTransform(FRotator::ZeroRotator, NeomonNXTHubAssets::ZoneOrigin()));
    Zone->SetLocalPresentationActive(false);
    if (World->GetNetMode() != NM_Client)
    {
        FVector KeeperLocation;
        if (GetNeoKeeperLocation(KeeperLocation))
        {
            FActorSpawnParameters KeeperParams;
            KeeperParams.SpawnCollisionHandlingOverride = ESpawnActorCollisionHandlingMethod::AlwaysSpawn;
            World->SpawnActor<ANeomonNXTNeoKeeperActor>(ANeomonNXTNeoKeeperActor::StaticClass(), KeeperLocation,
                FRotator::ZeroRotator, KeeperParams);
        }
    }
    return Zone;
}

bool UNeomonNXTWorldSubsystem::GetNeoKeeperLocation(FVector& OutLocation) const
{
    const ANeomonNXTMapZone* Zone = FindMapZone(NeomonNXTHubAssets::MapId);
    if (!Zone || !Zone->MapSprite || !Zone->GroundSprite) return false;
    const FVector2D Size = NeomonNXTSpriteCoordinates::GetImageSize(Zone->MapSprite);
    if (Size.X <= 0 || Size.Y <= 0) return false;
    const FVector2D UV = NeomonNXTHubAssets::KeeperUV();
    OutLocation = Zone->GroundSprite->GetComponentTransform().TransformPosition(
        NeomonNXTSpriteCoordinates::ImageToLocal(Zone->MapSprite, FVector2D(UV.X * Size.X, UV.Y * Size.Y)));
    OutLocation.Z = 95.0f;
    return !OutLocation.ContainsNaN();
}

TArray<ANeomonNXTMapZone*> UNeomonNXTWorldSubsystem::GetAllMapZones() const
{
    TArray<ANeomonNXTMapZone*> Out;
    if (!GetWorld()) return Out;
    for (TActorIterator<ANeomonNXTMapZone> It(GetWorld()); It; ++It) Out.Add(*It);
    Out.Sort([](const ANeomonNXTMapZone& A, const ANeomonNXTMapZone& B){ return A.GetRuntimeMapId() < B.GetRuntimeMapId(); });
    return Out;
}

bool UNeomonNXTWorldSubsystem::IsWorldLocationWalkable(int32 MapId, const FVector& WorldLocation) const
{
    return IsWorldSegmentWalkable(MapId, WorldLocation, WorldLocation);
}

bool UNeomonNXTWorldSubsystem::IsWorldSegmentWalkable(int32 MapId, const FVector& From, const FVector& To) const
{
    if (!GetWorld() || From.ContainsNaN() || To.ContainsNaN() || FVector::DistSquared2D(From, To) > FMath::Square(2000.0)) return false;
    const UGameInstance* GI = GetWorld()->GetGameInstance();
    const UNeomonNXTDataSubsystem* Data = GI ? GI->GetSubsystem<UNeomonNXTDataSubsystem>() : nullptr;
    ANeomonNXTMapZone* Zone = FindMapZone(MapId);
    const FNeomonMapRow* Row = Data ? Data->FindMap(MapId) : nullptr;
    NeomonNXTCollisionCore::Grid Grid;
    if (!Row || !NeomonMapRuntime::MakeCollisionGrid(Zone, *Row, Grid)) return false;
    const double Radius = GetDefault<UNeomonNXTSettings>()->TamerCollisionProbeRadius;
    return NeomonMapRuntime::IsWorldSegmentWalkable(Zone, Grid, From, To, Radius);
}

bool UNeomonNXTWorldSubsystem::TravelPlayerToMap(AController* Controller, int32 MapId, FString& OutError)
{
    if (!Controller || !Controller->HasAuthority()) { OutError = TEXT("Map travel must be authorized by the server."); return false; }
    if (MapId == NeomonNXTHubAssets::MapId)
    {
        const ANeomonNXTPlayerController* HubController = Cast<ANeomonNXTPlayerController>(Controller);
        // Login restores the public return habitat before recovering pending Frontline
        // receipts or private campaign decisions. User-initiated travel is additionally
        // gated by ServerTravelToMap; those saved decisions must not prevent placement.
        if (!HubController || !HubController->IsAccountAuthenticated() || !HubController->IsOwnerProfileReady() ||
            HubController->CurrentBattle)
        { OutError = TEXT("Wait for your account and active battle to finish before entering NEOHUB."); return false; }
    }
    if (MapId != NeomonNXTHubAssets::MapId && !UNeomonNXTMapAssetRevision::IsInstalledCurrent())
    {
        OutError = TEXT("The polished map update has not been prepared. Run Tools > Neomon NXT: Repair Playable Maps + Collision, then save and rebuild the game. Your saved progress is safe.");
        return false;
    }
    if (const ANeomonNXTPlayerController* NeomonController = Cast<ANeomonNXTPlayerController>(Controller))
        if (NeomonController->IsInNeoFarm() || NeomonController->IsInRelay()) { OutError = TEXT("Leave your private campaign or NeoFarm before travelling to a public habitat."); return false; }
    const UGameInstance* GI = GetWorld() ? GetWorld()->GetGameInstance() : nullptr;
    const UNeomonNXTDataSubsystem* Data = GI ? GI->GetSubsystem<UNeomonNXTDataSubsystem>() : nullptr;
    FNeomonMapRow RealMapRow;
    if (!Data || !Data->GetMap(MapId, RealMapRow)) { OutError = FString::Printf(TEXT("Map %d is not a real playable habitat in the current content pack."), MapId); return false; }
    ANeomonNXTMapZone* Zone = FindMapZone(MapId);
    if (!Zone)
    {
        OutError = MapId == NeomonNXTHubAssets::MapId ?
            TEXT("NEOHUB is not prepared. Run Tools > Neomon NXT: Import NEOHUB + NeoKeeper, save, and rebuild the game.") :
            FString::Printf(TEXT("Map %d is not placed in the public world."), MapId);
        return false;
    }
    APawn* Pawn = Controller->GetPawn();
    if (!Pawn) { OutError = TEXT("Player pawn is not available."); return false; }

    Zone->ApplyMapPresentation();
    if (!IsWorldLocationWalkable(MapId, Zone->GetPlayerSpawnLocation()))
    {
        OutError = TEXT("This habitat has no valid collision-safe arrival point. Repair the map collision before travelling.");
        return false;
    }
    if (!Pawn->TeleportTo(Zone->GetPlayerSpawnLocation(), Pawn->GetActorRotation(), false, true))
    {
        OutError = TEXT("Could not move the player to the selected map."); return false;
    }

    if (ANeomonNXTPlayerState* PS = Controller->GetPlayerState<ANeomonNXTPlayerState>()) PS->SetCurrentMap(MapId);
    if (ANeomonNXTTamerCharacter* Tamer = Cast<ANeomonNXTTamerCharacter>(Pawn))
    {
        Tamer->ResetEncounterTracker();
        Tamer->SnapFollowerToTamer();
    }
    return true;
}

ENeomonVariant UNeomonNXTWorldSubsystem::RollWildVariant() const
{
    const UNeomonNXTSettings* S = GetDefault<UNeomonNXTSettings>();
    return static_cast<ENeomonVariant>(NeomonNXTVariantCore::RollWildVariant(
        FMath::FRand(), S->ShinyChance, S->ParadoxChance, S->FirewallChance));
}


bool UNeomonNXTWorldSubsystem::IsPrivateMapLocationWalkable(int32 SourceMapId, const FVector& Origin, const FVector& Location) const
{
    return IsPrivateMapSegmentWalkable(SourceMapId, Origin, Location, Location);
}

bool UNeomonNXTWorldSubsystem::IsPrivateMapSegmentWalkable(int32 SourceMapId, const FVector& Origin, const FVector& From, const FVector& To) const
{
    if (!NeomonNXTSpriteCoordinates::IsFinitePoint(Origin) || !NeomonNXTSpriteCoordinates::IsFinitePoint(From) ||
        !NeomonNXTSpriteCoordinates::IsFinitePoint(To)) return false;
    NeomonMapRuntime::FPrivateMapGeometry Geometry;
    return NeomonMapRuntime::MakePrivateMapGeometry(GetWorld(), SourceMapId, Geometry) &&
        NeomonMapRuntime::IsPrivateSegmentWalkable(Geometry, From - Origin, To - Origin);
}

bool UNeomonNXTWorldSubsystem::ValidatePrivateMapContent(int32 SourceMapId, FString& OutError) const
{
    NeomonMapRuntime::FPrivateMapGeometry Geometry;
    return NeomonMapRuntime::MakePrivateMapGeometry(GetWorld(), SourceMapId, Geometry, &OutError);
}

bool UNeomonNXTWorldSubsystem::GetPrivateMapSpawn(int32 SourceMapId, FVector& OutLocal) const
{
    NeomonMapRuntime::FPrivateMapGeometry Geometry;
    if (!NeomonMapRuntime::MakePrivateMapGeometry(GetWorld(), SourceMapId, Geometry)) return false;
    OutLocal = Geometry.Spawn;
    return true;
}

const TArray<FVector>& UNeomonNXTWorldSubsystem::GetPrivateReachablePoints(int32 SourceMapId) const
{
    const double RadiusSetting = GetDefault<UNeomonNXTSettings>()->TamerCollisionProbeRadius;
    const double WidthSetting = GetDefault<UNeomonNXTSettings>()->MapWorldWidth;
    if (RadiusSetting != CachedPlacementRadius || WidthSetting != CachedPlacementWidth)
    {
        PrivateReachablePoints.Empty();
        CachedPlacementRadius = RadiusSetting;
        CachedPlacementWidth = WidthSetting;
    }
    if (const TArray<FVector>* Cached = PrivateReachablePoints.Find(SourceMapId))
        if (!Cached->IsEmpty()) return *Cached;
    TArray<FVector>& Points = PrivateReachablePoints.Add(SourceMapId);
    NeomonMapRuntime::FPrivateMapGeometry Geometry;
    if (!NeomonMapRuntime::MakePrivateMapGeometry(GetWorld(), SourceMapId, Geometry)) return Points;
    const FVector Spawn = Geometry.Spawn;
    // Every accepted edge is checked as a complete swept disk. A midpoint test
    // could jump a one-pixel obstruction and publish an unreachable NPC anchor.
    constexpr float Step = 24.0f;
    TArray<FIntPoint> Queue;
    TSet<FIntPoint> Visited;
    Queue.Add(FIntPoint::ZeroValue);
    Visited.Add(FIntPoint::ZeroValue);
    const FIntPoint Neighbours[] = {FIntPoint(1,0),FIntPoint(-1,0),FIntPoint(0,1),FIntPoint(0,-1)};
    const FVector2D Half(Geometry.Grid.WorldWidth * .5, Geometry.Grid.WorldHeight * .5);
    for (int32 Head = 0; Head < Queue.Num(); ++Head)
    {
        const FIntPoint Cell = Queue[Head];
        const FVector P = Spawn + FVector(Cell.X * Step, Cell.Y * Step, 0);
        Points.Add(P);
        for (const FIntPoint& Offset : Neighbours)
        {
            const FIntPoint Next = Cell + Offset;
            if (Visited.Contains(Next)) continue;
            const FVector Candidate = Spawn + FVector(Next.X * Step, Next.Y * Step, 0);
            if (FMath::Abs(Candidate.X) > Half.X || FMath::Abs(Candidate.Y) > Half.Y) continue;
            if (NeomonMapRuntime::IsPrivateSegmentWalkable(Geometry, P, Candidate))
            {
                // An edge may graze an obstacle even when another incoming edge
                // reaches this cell. Only mark a successfully reached cell visited.
                Visited.Add(Next);
                Queue.Add(Next);
            }
        }
    }
    return Points;
}

bool UNeomonNXTWorldSubsystem::ResolvePrivateMapPoint(int32 SourceMapId, const FVector2D& DesiredUV, FVector& OutLocal, const TArray<FVector>& AvoidPoints) const
{
    if (!FMath::IsFinite(DesiredUV.X) || !FMath::IsFinite(DesiredUV.Y)) return false;
    for (const FVector& Avoid : AvoidPoints)
        if (!NeomonNXTSpriteCoordinates::IsFinitePoint(Avoid)) return false;
    const TArray<FVector>& Points = GetPrivateReachablePoints(SourceMapId);
    if (Points.IsEmpty()) return false;
    NeomonMapRuntime::FPrivateMapGeometry Geometry;
    if (!NeomonMapRuntime::MakePrivateMapGeometry(GetWorld(), SourceMapId, Geometry)) return false;
    const FVector SpriteLocal = Geometry.Mapping.ImageToLocal(FVector2D(
        FMath::Clamp(DesiredUV.X, 0.0, 1.0) * Geometry.Mapping.ImageSize.X,
        FMath::Clamp(DesiredUV.Y, 0.0, 1.0) * Geometry.Mapping.ImageSize.Y));
    const FVector Target = Geometry.SpriteTransform.TransformPosition(SpriteLocal);
    double Best = TNumericLimits<double>::Max();
    for (const FVector& Point : Points)
    {
        double Score = FVector::DistSquared2D(Point, Target);
        for (const FVector& Avoid : AvoidPoints)
        {
            const double Separation = FVector::Dist2D(Point, Avoid);
            if (Separation < 400.0) Score += FMath::Square(400.0 - Separation) * 1000.0;
        }
        if (Score < Best) { Best = Score; OutLocal = Point; }
    }
    return true;
}
