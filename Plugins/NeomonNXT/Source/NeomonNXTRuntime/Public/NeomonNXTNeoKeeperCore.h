#pragma once

// Account reward and authored challenge rules shared by runtime and portable tests.
#include <algorithm>
#include <array>
#include <cstdint>
#include <limits>
#include <string_view>

namespace NeomonNXTNeoKeeperCore
{
constexpr int BattleKind = 6;
constexpr int Level = 95;
constexpr int NormalScanBonusPercent = 10;
struct TeamSlot { std::string_view Species; int Variant; };
inline constexpr std::array<TeamSlot, 6> Team{{
    {"cyborg_mega_002", 1}, {"cyborg_mega_005", 1},
    {"cyborg_mega_007", 3}, {"cyborg_mega_009", 3},
    {"cyborg_mega_010", 2}, {"cyborg_mega_019", 2}
}};

// One tenth of each eligible scan point is retained on this exact species/variety
// record. Rounding each reward up would accidentally turn a base of 5 into +20%.
struct ScanAward { int Amount = 0; int RemainingTenths = 0; };
inline ScanAward ScanGain(int Base, int Variant, bool Mastery, bool WildVictory,
    int Current, int Cap, int StoredTenths)
{
    const int Available = std::max(0, Cap - std::clamp(Current, 0, std::max(0, Cap)));
    const int BaseAward = std::clamp(Base, 0, Available);
    const int Carry = std::clamp(StoredTenths, 0, 9);
    if (!Mastery || !WildVictory || Variant != 0 || BaseAward == 0)
        return {BaseAward, Carry};
    const std::int64_t Tenths = static_cast<std::int64_t>(BaseAward) + Carry;
    const std::int64_t Total = static_cast<std::int64_t>(BaseAward) + Tenths / 10;
    // Excess scan cannot be banked at the cap and spent after materialization.
    return {static_cast<int>(std::min<std::int64_t>(Available, Total)),
        Total >= Available ? 0 : static_cast<int>(Tenths % 10)};
}

template <typename Profile, typename BattleId>
bool ApplyFirstVictory(Profile& Candidate, const BattleId& Id, bool Victory, bool GrantRewards)
{
    if (!Victory || !GrantRewards || Candidate.bNeoKeeperScanMastery || !Id.IsValid()) return false;
    Candidate.bNeoKeeperScanMastery = true;
    Candidate.NeoKeeperVictoryBattleId = Id;
    return true;
}
}
