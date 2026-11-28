#pragma once
#include "NeomonNXTRelay.h"

/** Private cyber investigation: Backchannel plus thirty sequential field cases. */
namespace NeomonNXTGhostLine
{
    NEOMONNXTRUNTIME_API const TArray<FNeomonRelayMap>& Maps();
    NEOMONNXTRUNTIME_API const TArray<FNeomonRelayNPC>& NPCs();
    NEOMONNXTRUNTIME_API const FNeomonRelayMap* GetMap(int32 MapId);
    NEOMONNXTRUNTIME_API const FNeomonRelayNPC* GetNPC(FName Id);
    NEOMONNXTRUNTIME_API TArray<FNeomonRelayNPC> NPCsForMap(int32 MapId);
    NEOMONNXTRUNTIME_API int32 QuestObjectiveCount(const FNeomonRelayProgress& Progress, FName QuestId);
    NEOMONNXTRUNTIME_API bool CanEnterMap(const FNeomonRelayProgress& Progress, int32 MapId);
    NEOMONNXTRUNTIME_API bool CanChallenge(const FNeomonRelayProgress& Progress, const FNeomonRelayNPC& NPC, FString& Error);
    NEOMONNXTRUNTIME_API bool Interact(FNeomonRelayProgress& Progress, const FNeomonRelayNPC& NPC, FString& Dialogue, FString& Error);
    NEOMONNXTRUNTIME_API bool AdvanceQuest(FNeomonRelayProgress& Progress, const FNeomonRelayNPC& NPC, FString& Dialogue, FString& Error);
    NEOMONNXTRUNTIME_API FString Objective(const FNeomonRelayProgress& Progress);
    NEOMONNXTRUNTIME_API bool Reconcile(FNeomonRelayProgress& Progress);
    NEOMONNXTRUNTIME_API bool Settle(FNeomonRelayProgress& Progress, FGuid BattleId, FName NPCId, bool bVictory, bool& bFirstClear);
    NEOMONNXTRUNTIME_API bool IsRevealed(const FNeomonRelayProgress& Progress);
    NEOMONNXTRUNTIME_API bool IsNPCVisible(const FNeomonRelayProgress& Progress, const FNeomonRelayNPC& NPC);
    NEOMONNXTRUNTIME_API bool IsFieldComplete(const FNeomonRelayProgress& Progress, int32 MapId);
    NEOMONNXTRUNTIME_API FString Epilogue(const FNeomonRelayProgress& Progress);
    NEOMONNXTRUNTIME_API FString RoleLabel(const FNeomonRelayNPC& NPC);
}
