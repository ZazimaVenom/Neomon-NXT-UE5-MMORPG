#pragma once
#include "NeomonNXTRelay.h"

/** Campaign routing keeps saves, pending battles and map identities separate. */
namespace NeomonNXTCampaign
{
    NEOMONNXTRUNTIME_API bool IsValid(ENeomonPrivateCampaign Campaign);
    NEOMONNXTRUNTIME_API FString ContextPrefix(ENeomonPrivateCampaign Campaign);
    /** Reject unknown/empty contexts without falling back to another campaign. */
    NEOMONNXTRUNTIME_API bool TryParseContext(const FString& Context, ENeomonPrivateCampaign& OutCampaign, FName& OutNPCId);
    NEOMONNXTRUNTIME_API bool HasPendingBattle(const FNeomonPlayerProfile& Profile);
    NEOMONNXTRUNTIME_API bool HasOtherPendingBattle(const FNeomonPlayerProfile& Profile, ENeomonPrivateCampaign Campaign);
    NEOMONNXTRUNTIME_API FNeomonRelayProgress& Progress(FNeomonPlayerProfile& Profile, ENeomonPrivateCampaign Campaign);
    NEOMONNXTRUNTIME_API const FNeomonRelayProgress& Progress(const FNeomonPlayerProfile& Profile, ENeomonPrivateCampaign Campaign);
    NEOMONNXTRUNTIME_API bool IsActive(const FNeomonPlayerProfile& Profile);
    NEOMONNXTRUNTIME_API FString Name(ENeomonPrivateCampaign Campaign);
    NEOMONNXTRUNTIME_API const TArray<FNeomonRelayMap>& Maps(ENeomonPrivateCampaign Campaign);
    NEOMONNXTRUNTIME_API const TArray<FNeomonRelayNPC>& NPCs(ENeomonPrivateCampaign Campaign);
    NEOMONNXTRUNTIME_API const FNeomonRelayMap* GetMap(ENeomonPrivateCampaign Campaign, int32 MapId);
    NEOMONNXTRUNTIME_API const FNeomonRelayNPC* GetNPC(ENeomonPrivateCampaign Campaign, FName Id);
    NEOMONNXTRUNTIME_API TArray<FNeomonRelayNPC> NPCsForMap(ENeomonPrivateCampaign Campaign, int32 MapId);
    NEOMONNXTRUNTIME_API bool IsNPCVisible(ENeomonPrivateCampaign Campaign, const FNeomonRelayProgress& Progress, const FNeomonRelayNPC& NPC);
    NEOMONNXTRUNTIME_API int32 QuestObjectiveCount(ENeomonPrivateCampaign Campaign, const FNeomonRelayProgress& Progress, FName QuestId);
    NEOMONNXTRUNTIME_API const FNeomonRelayNPC* CurrentChallenger(ENeomonPrivateCampaign Campaign, const FNeomonRelayProgress& Progress);
    NEOMONNXTRUNTIME_API bool IsBattleRole(ENeomonRelayRole Role);
    NEOMONNXTRUNTIME_API bool CanEnterMap(ENeomonPrivateCampaign Campaign, const FNeomonRelayProgress& Progress, int32 MapId);
    NEOMONNXTRUNTIME_API bool CanChallenge(ENeomonPrivateCampaign Campaign, const FNeomonRelayProgress& Progress, const FNeomonRelayNPC& NPC, FString& Error);
    NEOMONNXTRUNTIME_API bool Interact(ENeomonPrivateCampaign Campaign, FNeomonRelayProgress& Progress, const FNeomonRelayNPC& NPC, FString& Dialogue, FString& Error);
    NEOMONNXTRUNTIME_API bool AdvanceQuest(ENeomonPrivateCampaign Campaign, FNeomonRelayProgress& Progress, const FNeomonRelayNPC& NPC, FString& Dialogue, FString& Error);
    NEOMONNXTRUNTIME_API FString Objective(ENeomonPrivateCampaign Campaign, const FNeomonRelayProgress& Progress);
    /** Reconcile independent journeys and migrate proven legacy achievements. Save before publishing. */
    NEOMONNXTRUNTIME_API bool Reconcile(FNeomonPlayerProfile& Profile);
    NEOMONNXTRUNTIME_API bool Settle(ENeomonPrivateCampaign Campaign, FNeomonRelayProgress& Progress, FGuid BattleId, FName NPCId, bool bVictory, bool& bFirstClear);
    /** Matching mastery is a total 10 scan points on wild victory; no stacking or cross-variety leakage. */
    NEOMONNXTRUNTIME_API int32 ScanGain(const FNeomonPlayerProfile& Profile, ENeomonVariant Variant, int32 Base, bool bWildVictory);
}
