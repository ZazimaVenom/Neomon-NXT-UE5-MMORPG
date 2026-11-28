#pragma once
#include "CoreMinimal.h"
#include "NeomonNXTTypes.h"
class UNeomonNXTDataSubsystem;

/** Private career transactions. Call on a copy, persist it, then publish the committed profile. */
namespace NeomonNXTSeason
{
    /** Repairs player style IDs and upgrades bot appearances only; never alters career or battle progress. */
    NEOMONNXTRUNTIME_API bool ReconcileTamerStyles(FNeomonPlayerProfile& Profile);
    /** Returns true only when initialization/migration changed persistent career state. Never rebooks an existing card. */
    NEOMONNXTRUNTIME_API bool EnsureCareer(FNeomonPlayerProfile& Profile, const UNeomonNXTDataSubsystem* Data);
    NEOMONNXTRUNTIME_API TArray<FNeomonOwnedPartner> BuildScheduledOpponent(const FNeomonPlayerProfile& Profile, const UNeomonNXTDataSubsystem* Data);
    NEOMONNXTRUNTIME_API bool BeginMatch(FNeomonPlayerProfile& Profile, FString& OutContextId, FString& OutError);
    NEOMONNXTRUNTIME_API bool SettleMatch(FNeomonPlayerProfile& Profile, const FString& ContextId, bool bWon, bool bDraw,
        const UNeomonNXTDataSubsystem* Data, FString& OutMessage);
    NEOMONNXTRUNTIME_API bool AdvanceWeek(FNeomonPlayerProfile& Profile, const UNeomonNXTDataSubsystem* Data, FString& OutMessage);
    NEOMONNXTRUNTIME_API const FNeomonSeasonTamer* FindTamer(const FNeomonSeasonCareer& Career, const FString& Id);
    NEOMONNXTRUNTIME_API const FNeomonSeasonMatch* GetPlayerMatch(const FNeomonSeasonCareer& Career);
    NEOMONNXTRUNTIME_API FString GetScheduledOpponentName(const FNeomonPlayerProfile& Profile);
    NEOMONNXTRUNTIME_API FString CalendarLabel(const FNeomonSeasonCareer& Career, int32 DayOffset = INDEX_NONE);
    NEOMONNXTRUNTIME_API int32 GetRank(const FNeomonSeasonCareer& Career);
    NEOMONNXTRUNTIME_API int32 NextOpponentLevel(const FNeomonSeasonCareer& Career);
    NEOMONNXTRUNTIME_API int64 MonthRewardPreview(const FNeomonSeasonCareer& Career);
    NEOMONNXTRUNTIME_API int64 YearRewardPreview(const FNeomonSeasonCareer& Career);
}
