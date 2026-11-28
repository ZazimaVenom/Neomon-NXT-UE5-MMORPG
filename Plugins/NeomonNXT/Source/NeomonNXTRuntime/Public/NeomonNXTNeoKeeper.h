#pragma once
#include "CoreMinimal.h"
#include "NeomonNXTTypes.h"

class UNeomonNXTDataSubsystem;

namespace NeomonNXTNeoKeeper
{
    /** Six distinct authored Mega cyborgs. Missing content fails closed, never substitutes a weaker team. */
    NEOMONNXTRUNTIME_API bool BuildTeam(const UNeomonNXTDataSubsystem* Data, FNeomonBattleTeam& Team, FString& Error);
    /** Advances one species' fractional reward only when scan is actually awarded. */
    NEOMONNXTRUNTIME_API int32 AwardScan(FNeomonPlayerProfile& Profile, FNeomonScanRecord& Scan,
        int32 Base, bool bWildVictory, int32 ConfiguredCap);
}
