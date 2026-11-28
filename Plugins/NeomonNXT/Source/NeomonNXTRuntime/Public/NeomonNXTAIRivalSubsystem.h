#pragma once

#include "CoreMinimal.h"
#include "Subsystems/WorldSubsystem.h"
#include "NeomonNXTTypes.h"
#include "NeomonNXTAIRivalSubsystem.generated.h"

class ANeomonNXTAIRivalAvatar;
class ANeomonNXTMapZone;
class UNeomonNXTDataSubsystem;

/**
 * Persistent server simulation for up to 1,000 AI tamers. Their progression is record based;
 * replicated avatars are spawned only on maps currently occupied by real players.
 */
UCLASS(BlueprintType)
class NEOMONNXTRUNTIME_API UNeomonNXTAIRivalSubsystem : public UTickableWorldSubsystem
{
    GENERATED_BODY()
public:
    virtual void Initialize(FSubsystemCollectionBase& Collection) override;
    virtual void OnWorldBeginPlay(UWorld& InWorld) override;
    virtual void Deinitialize() override;
    virtual void Tick(float DeltaTime) override;
    virtual TStatId GetStatId() const override;
    virtual bool IsTickable() const override;

    UFUNCTION(BlueprintPure, Category="Neomon NXT|AI Rivals")
    TArray<FNeomonAIRivalRecord> GetAllRivals() const;

    /** Server matchmaking view; excludes potentially large collections and scan histories. */
    TArray<FNeomonAIRivalRecord> GetRivalBattleSnapshots() const;

    /** UTC fixed 12-hour window; at most 25 rows per response. Server only. */
    UFUNCTION(BlueprintCallable, Category="Neomon NXT|AI Rivals")
    FNeomonAIRivalActivityPage GetActivityPage(int32 PageIndex=0, int32 PageSize=20);

    UFUNCTION(BlueprintPure, Category="Neomon NXT|AI Rivals")
    int32 GetActiveRivalCount() const;

    UFUNCTION(BlueprintPure, Category="Neomon NXT|AI Rivals")
    TArray<FNeomonAIRivalRecord> GetRivalsOnMap(int32 MapId, int32 MaxResults=24) const;

    UFUNCTION(BlueprintPure, Category="Neomon NXT|AI Rivals")
    bool GetRival(const FString& RivalId, FNeomonAIRivalRecord& OutRival) const;

    UFUNCTION(BlueprintCallable, Category="Neomon NXT|AI Rivals")
    void ForceSimulationStep(int32 MaxRecords=100);

    /** Returns a battle-ready team snapshot from the persistent rival record. */
    bool BuildBattleTeam(const FString& RivalId, FNeomonBattleTeam& OutTeam) const;

    /** Updates the persistent record after a player-vs-rival battle. */
    void RecordBattleResult(const FString& RivalId, bool bRivalWon, int64 VictoryXP=50, int64 VictoryCredits=0);

    /** Live sparring and simulated same-habitat duels share the existing trainer/unranked counters. */
    void RecordUnrankedResult(const FString& RivalId, bool bRivalWon, bool bDraw = false, bool bPersist = true);
    bool IsRivalInLiveBattle(const FString& RivalId) const;

    /** Ranked defence/queue callbacks do not mutate expedition HP or ownership. */
    void RecordRankedResult(const FString& RivalId, bool bRivalWon, bool bDraw=false);

    /** Checkpoint rivals for an authenticated local host console; report disk failures. No RPC/Blueprint entry point. */
    bool SaveForHostConsole();

private:
    FNeomonAIRivalSaveData SaveData;
    TMap<FString, TWeakObjectPtr<ANeomonNXTAIRivalAvatar>> Avatars;
    float SimulationAccumulator = 0.0f;
    float AvatarRefreshAccumulator = 0.0f;
    float SaveAccumulator = 0.0f;
    int32 SimulationCursor = 0;
    bool bLoaded = false;
    bool bDirty = false;
    bool bRecoveredFromBackup = false;
    TArray<FName> StarterSpecies;
    TArray<FNeomonMapRow> ExplorationMaps;
    // One population pass per simulation batch, updated immediately on travel.
    TMap<int32, int32> MapPopulation;
    TArray<int32> TrainingHabitatPopulation;
    // Live server presence only: never invent offline friendship gains after a restart.
    TMap<FString, int64> NextPartyCAMUnix;

    FString SavePath() const;
    bool Load();
    bool Save(bool bExplicitAdminSave = false);
    bool HasServerAuthority() const;
    const UNeomonNXTDataSubsystem* GetData() const;
    void BuildSimulationCatalog();
    void RefreshActivityWindow(int64 Now);
    void RecordActivity(FNeomonAIRivalRecord& Rival, const FNeomonAIRivalActivityCounters& Delta);
    void NormalizeRival(FNeomonAIRivalRecord& Rival);
    void StoreParty(FNeomonAIRivalRecord& Rival);
    void SelectParty(FNeomonAIRivalRecord& Rival, bool bRotate=false, FGuid PreferredLeader=FGuid());
    int32 PartyTrainingLevel(const FNeomonAIRivalRecord& Rival) const;
    void RebuildMapPopulation();
    bool TravelToSuitableMap(FNeomonAIRivalRecord& Rival, FRandomStream& Random, bool bRetreat);
    bool TryMaterialize(FNeomonAIRivalRecord& Rival);
    bool TryEvolve(FNeomonAIRivalRecord& Rival);
    bool TryTrain(FNeomonAIRivalRecord& Rival, FRandomStream& Random);
    bool HealPartyIfNeeded(FNeomonAIRivalRecord& Rival);
    void AwardExperience(FNeomonAIRivalRecord& Rival, int64 Amount, FNeomonAIRivalActivityCounters& Delta);
    void AwardPartyPresenceCAM(FNeomonAIRivalRecord& Rival, int64 Now);
    void SimulateWildBattle(FNeomonAIRivalRecord& Rival, FRandomStream& Random);
    bool TrySimulateUnranked(FNeomonAIRivalRecord& Rival, FRandomStream& Random);
    TSet<FString> LiveBattleRivals;
    FNeomonOwnedPartner MakePartner(FName SpeciesId, ENeomonVariant Variant, int32 Level) const;
    void SetSpeciesMoves(FNeomonOwnedPartner& Partner) const;
    void EnsurePopulation();
    FNeomonAIRivalRecord MakeRival(int32 Index) const;
    void SimulateRival(FNeomonAIRivalRecord& Rival);
    void RefreshVisibleAvatars();
    ANeomonNXTMapZone* FindZone(int32 MapId) const;
    FNeomonOwnedPartner MakePartnerForRival(int32 Level) const;
    FNeomonAIRivalRecord* FindRivalMutable(const FString& RivalId);
};
