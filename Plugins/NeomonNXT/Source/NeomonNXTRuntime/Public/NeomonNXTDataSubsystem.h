#pragma once

#include "CoreMinimal.h"
#include "Subsystems/GameInstanceSubsystem.h"
#include "NeomonNXTTypes.h"
#include "NeomonNXTDataSubsystem.generated.h"

UCLASS(BlueprintType)
class NEOMONNXTRUNTIME_API UNeomonNXTDataSubsystem : public UGameInstanceSubsystem
{
    GENERATED_BODY()
public:
    virtual void Initialize(FSubsystemCollectionBase& Collection) override;

    UFUNCTION(BlueprintPure, Category="Neomon NXT|Data")
    bool GetSpecies(FName SpeciesId, FNeomonSpeciesDefinition& OutSpecies) const;

    UFUNCTION(BlueprintPure, Category="Neomon NXT|Data")
    TArray<FNeomonSpeciesDefinition> GetAllSpecies() const;

    /** Canonical moves override old serialized power/cost values without changing equipped IDs. */
    UFUNCTION(BlueprintPure, Category="Neomon NXT|Data")
    bool GetMove(FName MoveId, FNeomonMoveSlot& OutMove) const;

    /** Indexed reverse routes: only linked, supplied species are returned. */
    UFUNCTION(BlueprintPure, Category="Neomon NXT|Data")
    TArray<FNeomonSpeciesDefinition> GetDeEvolutionSources(FName SpeciesId) const;

    UFUNCTION(BlueprintPure, Category="Neomon NXT|Data")
    TArray<FNeomonSpeciesDefinition> GetStarterCandidates(int32 MaxResults = 12) const;

    UFUNCTION(BlueprintPure, Category="Neomon NXT|Data")
    int32 GetProvidedSpeciesCount() const { return ProvidedSpeciesCount; }

    UFUNCTION(BlueprintPure, Category="Neomon NXT|Data")
    bool GetMap(int32 MapId, FNeomonMapRow& OutMap) const;

    /** Immutable registry view for collision hot paths; valid for this subsystem's lifetime. */
    const FNeomonMapRow* FindMap(int32 MapId) const;

    UFUNCTION(BlueprintPure, Category="Neomon NXT|Data")
    TArray<FNeomonMapRow> GetAllMaps() const;

    UFUNCTION(BlueprintPure, Category="Neomon NXT|Data")
    int32 GetPublicMapCount() const { return MapsById.Num(); }

    UFUNCTION(BlueprintPure, Category="Neomon NXT|Data")
    int32 GetConfiguredSpeciesCapacity() const { return SpeciesById.Num(); }

private:
    TMap<FName, FNeomonSpeciesDefinition> SpeciesById;
    TMap<FName, FNeomonMoveSlot> MovesById;
    TMap<FName, TArray<FName>> DeEvolutionSourcesById;
    TMap<int32, FNeomonMapRow> MapsById;
    FNeomonMapRow NeoHubMap;
    bool bNeoHubMapReady = false;
    int32 ProvidedSpeciesCount = 0;
    void LoadBuiltInRegistry();
    void LoadMapRegistry();
    void LoadNeoHubRegistry();
    void LoadCombatRegistry();
    static ENeomonStage ParseStage(const FString& Stage);
};
