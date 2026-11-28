#pragma once

#include "CoreMinimal.h"
#include "NeomonNXTRankedRulesCore.h"

namespace NeomonNXTRankedRules
{
    inline TArray<int32> ValidThresholds(const TArray<int32>& Configured)
    {
        return NeomonNXTRankedRulesCore::AreThresholdsValid(Configured.GetData(), Configured.Num())
            ? Configured : TArray<int32>{1000, 1150, 1300, 1450, 1600, 1800, 2050, 2350};
    }

    inline int32 GradeIndex(int32 Rating, const TArray<int32>& Thresholds)
    {
        return NeomonNXTRankedRulesCore::GradeIndex(Rating, Thresholds.GetData());
    }

    inline int64 SeasonStart(int64 Now, int32 Days)
    {
        return NeomonNXTRankedRulesCore::SeasonStart(Now, Days);
    }

    inline void Recharge(int32& Energy, int64& Anchor, int64 Now, int32 Maximum, int32 Interval)
    {
        const auto Result = NeomonNXTRankedRulesCore::Recharge({Energy, Anchor}, Now, Maximum, Interval);
        Energy = Result.Energy; Anchor = Result.Anchor;
    }

    inline int32 RatingDelta(int32 Rating, int32 Opponent, float Score, int32 K)
    {
        return NeomonNXTRankedRulesCore::RatingDelta(Rating, Opponent, Score, K);
    }
}
