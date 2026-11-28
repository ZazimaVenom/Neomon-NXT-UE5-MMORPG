#pragma once
#include "CoreMinimal.h"
#include "NeomonNXTTypes.h"

/** Fixed first-campaign content; no player-authored opponents or progression. */
enum class ENeomonRelayRole : uint8 { Guide, Healer, Shop, Tamer, Gym, Champion, Challenger, Quest, ParadoxBoss, FinalBoss };

struct NEOMONNXTRUNTIME_API FNeomonRelayMap
{
    int32 MapId = 1;
    int32 SourceMapId = 1;
    FString Name, Subtitle, Intro, Objective;
    int32 MinLevel = 1, MaxLevel = 10;
    FVector2D EntryPosition = FVector2D(.45, .48);
    FVector2D ExitPosition = FVector2D(.7, .5);
};
struct NEOMONNXTRUNTIME_API FNeomonRelayNPC
{
    FName Id = NAME_None;
    int32 MapId = 1;
    FString Name;
    FName TamerStyleId = TEXT("tamer_002");
    ENeomonRelayRole Role = ENeomonRelayRole::Guide;
    FString Dialogue, AfterDialogue, LostDialogue;
    FName Prerequisite = NAME_None;
    FName BadgeId = NAME_None;
    FString BadgeName;
    int32 Level = 1, TeamSize = 1;
    /** Desired UV; private scene projects this to a reachable collision cell. */
    FVector2D Position = FVector2D(.5, .5);
    TArray<FName> TeamSpecies;
    TArray<int32> TeamLevels;
    /** Empty means Normal; Paradox bosses explicitly use CyberParadox for every slot. */
    TArray<ENeomonVariant> TeamVariants;
    /** Quest giver, required quest, or battle objective according to role. */
    FName QuestId = NAME_None;
    int32 QuestTarget = 0;
    int64 Credits = 0;
    FName RewardPartner = NAME_None;
    int32 RewardPartnerLevel = 1;
    /** First-clear earned XP milestone; never lowers an existing partner. */
    int32 TrainingLevel = 1;
};
namespace NeomonNXTRelay
{
    NEOMONNXTRUNTIME_API const TArray<FNeomonRelayMap>& Maps();
    NEOMONNXTRUNTIME_API const TArray<FNeomonRelayNPC>& NPCs();
    NEOMONNXTRUNTIME_API const FNeomonRelayMap* GetMap(int32 MapId);
    NEOMONNXTRUNTIME_API const FNeomonRelayNPC* GetNPC(FName Id);
    NEOMONNXTRUNTIME_API TArray<FNeomonRelayNPC> NPCsForMap(int32 MapId);
    NEOMONNXTRUNTIME_API const FNeomonRelayNPC* CurrentChallenger(const FNeomonRelayProgress& Progress);
    NEOMONNXTRUNTIME_API bool IsBattleRole(ENeomonRelayRole Role);
    NEOMONNXTRUNTIME_API bool CanEnterMap(const FNeomonRelayProgress& Progress, int32 MapId);
    NEOMONNXTRUNTIME_API bool CanChallenge(const FNeomonRelayProgress& Progress, const FNeomonRelayNPC& NPC, FString& Error);
    NEOMONNXTRUNTIME_API bool Interact(FNeomonRelayProgress& Progress, const FNeomonRelayNPC& NPC, FString& Dialogue, FString& Error);
    NEOMONNXTRUNTIME_API FString Objective(const FNeomonRelayProgress& Progress);
    NEOMONNXTRUNTIME_API bool Reconcile(FNeomonRelayProgress& Progress);
    /** Server settlement in a copied profile; callers persist before publishing. */
    NEOMONNXTRUNTIME_API bool Settle(FNeomonRelayProgress& Progress, FGuid BattleId, FName NPCId, bool bVictory, bool& bFirstClear);
}
