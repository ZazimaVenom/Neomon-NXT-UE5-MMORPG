#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Subsystems/WorldSubsystem.h"
#include "NeomonNXTTypes.h"
#include "NeomonNXTWorld.generated.h"

class UPaperSprite;
class UTexture2D;
class UPaperSpriteComponent;
class UBoxComponent;
class USceneComponent;
class UPostProcessComponent;
class UCurveFloat;
class AController;

/**
 * One walkable handheld-RPG-style habitat inside the shared PublicWorld.
 * The imported 2D map artwork is laid flat on XY, normalized to a consistent
 * world size. The registered source-resolution mask is the sole movement
 * boundary; old rectangular wall components are retained with collision disabled.
 */
UCLASS(BlueprintType, Blueprintable)
class NEOMONNXTRUNTIME_API ANeomonNXTMapZone : public AActor
{
    GENERATED_BODY()
public:
    ANeomonNXTMapZone();
    virtual void BeginPlay() override;
    virtual void OnConstruction(const FTransform& Transform) override;

    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category="Neomon NXT|Map") TObjectPtr<USceneComponent> Root;
    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category="Neomon NXT|Map") TObjectPtr<UPaperSpriteComponent> GroundSprite;
    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category="Neomon NXT|Map") TObjectPtr<UBoxComponent> PlayBounds;
    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category="Neomon NXT|Map") TObjectPtr<USceneComponent> PlayerSpawn;
    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category="Neomon NXT|Map|Collision") TObjectPtr<UBoxComponent> NorthWall;
    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category="Neomon NXT|Map|Collision") TObjectPtr<UBoxComponent> SouthWall;
    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category="Neomon NXT|Map|Collision") TObjectPtr<UBoxComponent> EastWall;
    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category="Neomon NXT|Map|Collision") TObjectPtr<UBoxComponent> WestWall;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="Neomon NXT|Map", meta=(ClampMin="1", ClampMax="147")) int32 MapId = 1;
    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="Neomon NXT|Map") FText DisplayName;
    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="Neomon NXT|Map") ENeomonRegion Region = ENeomonRegion::RegionOne;
    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="Neomon NXT|Map", meta=(ClampMin="1", ClampMax="99")) int32 MinLevel = 1;
    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="Neomon NXT|Map", meta=(ClampMin="1", ClampMax="99")) int32 MaxLevel = 3;
    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="Neomon NXT|Map") TObjectPtr<UPaperSprite> MapSprite;
    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="Neomon NXT|Map") TArray<FName> WildSpecies;

    /** Canonical map id recovered from the generated actor name/location when legacy serialized data is stale. */
    UFUNCTION(BlueprintPure, Category="Neomon NXT|Map") int32 GetRuntimeMapId() const;

    UFUNCTION(BlueprintPure, Category="Neomon NXT|Map") FVector GetPlayerSpawnLocation() const;
    UFUNCTION(BlueprintPure, Category="Neomon NXT|Map") FVector2D GetPlayableHalfExtents() const;
    UFUNCTION(BlueprintCallable, Category="Neomon NXT|Map") void ApplyMapPresentation();

    /** Client-local visual isolation: only the local player's current habitat should render. */
    UFUNCTION(BlueprintCallable, Category="Neomon NXT|Map") void SetLocalPresentationActive(bool bActive);

private:
    // Created only for NEOHUB. The bounded exposure pass never changes camera,
    // project, or user video settings and cannot brighten another public map.
    UPROPERTY(Transient) TObjectPtr<UBoxComponent> HubExposureBounds;
    UPROPERTY(Transient) TObjectPtr<UPostProcessComponent> HubExposure;
    UPROPERTY(Transient) TObjectPtr<UCurveFloat> HubExposureBiasCurve;
    void UpdateHubExposure(float WorldWidth, float WorldHeight);
};


/**
 * Client-local map renderer. PublicWorld keeps its 146 server-side zone actors for
 * travel/bounds only; each local player renders exactly one selected habitat here.
 * This deliberately avoids relying on serialized per-zone GroundSprite state.
 */
UCLASS(NotBlueprintable, Transient)
class NEOMONNXTRUNTIME_API ANeomonNXTLocalMapRenderer : public AActor
{
    GENERATED_BODY()
public:
    ANeomonNXTLocalMapRenderer();

    /** Shows one current canonical habitat at the supplied zone center; rejects missing or incomplete content. */
    bool ShowMap(int32 InMapId, const FVector& ZoneCenter, UPaperSprite* LegacyFallbackSprite = nullptr);

    UPROPERTY(VisibleAnywhere, Category="Neomon NXT|Map") TObjectPtr<USceneComponent> Root;
    UPROPERTY(VisibleAnywhere, Category="Neomon NXT|Map") TObjectPtr<UPaperSpriteComponent> GroundSprite;

private:
    UPROPERTY(Transient) TObjectPtr<UPaperSprite> RuntimeFallbackSprite;
};

UCLASS(BlueprintType)
class NEOMONNXTRUNTIME_API UNeomonNXTWorldSubsystem : public UWorldSubsystem
{
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintCallable, Category="Neomon NXT|World")
    bool TravelPlayerToMap(AController* Controller, int32 MapId, FString& OutError);

    UFUNCTION(BlueprintPure, Category="Neomon NXT|World")
    ANeomonNXTMapZone* FindMapZone(int32 MapId) const;

    /** Adds the shared hub to existing PublicWorld levels without rebuilding their habitat actors. */
    ANeomonNXTMapZone* EnsureNeoHubZone() const;
    /** Exact authored floor-symbol position, transformed through the same cooked map mesh as collision. */
    bool GetNeoKeeperLocation(FVector& OutLocation) const;

    UFUNCTION(BlueprintPure, Category="Neomon NXT|World")
    TArray<ANeomonNXTMapZone*> GetAllMapZones() const;

    /** Collision-mask driven walkability query. Hidden collision data only; masks are never rendered. */
    UFUNCTION(BlueprintPure, Category="Neomon NXT|World|Collision")
    bool IsWorldLocationWalkable(int32 MapId, const FVector& WorldLocation) const;

    /** Continuous swept footprint; cannot skip thin walls between valid endpoints. */
    bool IsWorldSegmentWalkable(int32 MapId, const FVector& From, const FVector& To) const;

    /** Uses canonical sprite/collision content at a private origin, independent of public world streaming. */
    bool IsPrivateMapLocationWalkable(int32 SourceMapId, const FVector& Origin, const FVector& Location) const;
    bool IsPrivateMapSegmentWalkable(int32 SourceMapId, const FVector& Origin, const FVector& From, const FVector& To) const;
    /** Checks installed map content and reports the exact campaign entry failure. */
    bool ValidatePrivateMapContent(int32 SourceMapId, FString& OutError) const;
    /** All placement candidates belong to the registered safe spawn's connected walkable component. */
    bool ResolvePrivateMapPoint(int32 SourceMapId, const FVector2D& DesiredUV, FVector& OutLocal,
        const TArray<FVector>& AvoidPoints = TArray<FVector>()) const;
    bool GetPrivateMapSpawn(int32 SourceMapId, FVector& OutLocal) const;

    UFUNCTION(BlueprintPure, Category="Neomon NXT|Wild")
    ENeomonVariant RollWildVariant() const;
private:
    mutable TMap<int32, TArray<FVector>> PrivateReachablePoints;
    mutable double CachedPlacementRadius = -1.0;
    mutable double CachedPlacementWidth = -1.0;
    const TArray<FVector>& GetPrivateReachablePoints(int32 SourceMapId) const;
};
