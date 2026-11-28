#pragma once
#include "NeomonNXTRelay.h"

namespace NeomonNXTChronicles
{
    NEOMONNXTRUNTIME_API const TArray<FNeomonRelayMap>& Maps();
    NEOMONNXTRUNTIME_API const TArray<FNeomonRelayNPC>& NPCs();
    NEOMONNXTRUNTIME_API const FNeomonRelayMap* GetMap(int32 MapId);
    NEOMONNXTRUNTIME_API const FNeomonRelayNPC* GetNPC(FName Id);
    NEOMONNXTRUNTIME_API TArray<FNeomonRelayNPC> NPCsForMap(int32 MapId);
    /** Count the accepted assignment's exact saved tamer victory; no replicated cache. */
    NEOMONNXTRUNTIME_API int32 QuestObjectiveCount(const FNeomonRelayProgress& Progress, FName QuestId);
    NEOMONNXTRUNTIME_API bool CanEnterMap(const FNeomonRelayProgress& Progress, int32 MapId);
    NEOMONNXTRUNTIME_API bool CanChallenge(const FNeomonRelayProgress& Progress, const FNeomonRelayNPC& NPC, FString& Error);
    NEOMONNXTRUNTIME_API bool Interact(FNeomonRelayProgress& Progress, const FNeomonRelayNPC& NPC, FString& Dialogue, FString& Error);
    NEOMONNXTRUNTIME_API bool AdvanceQuest(FNeomonRelayProgress& Progress, const FNeomonRelayNPC& NPC, FString& Dialogue, FString& Error);
    NEOMONNXTRUNTIME_API FString Objective(const FNeomonRelayProgress& Progress);
    NEOMONNXTRUNTIME_API bool Reconcile(FNeomonRelayProgress& Progress);
    NEOMONNXTRUNTIME_API bool Settle(FNeomonRelayProgress& Progress, FGuid BattleId, FName NPCId, bool bVictory, bool& bFirstClear);
    /** Import only real pre-private story facts; never Relay's former mastery field. */
    NEOMONNXTRUNTIME_API bool MigrateLegacy(FNeomonPlayerProfile& Profile);
}
