#include "../Source/NeomonNXTRuntime/Public/NeomonNXTProgressionCore.h"
#include "../Source/NeomonNXTRuntime/Public/NeomonNXTStarterCore.h"
#include "../Source/NeomonNXTRuntime/Public/NeomonNXTRivalRules.h"
#include <cmath>
#include <cstdlib>
#include <iostream>
#include <limits>
#include <string>

namespace
{
using namespace NeomonNXTProgressionCore;
int Checks = 0;
void Require(bool Value, const char* Message)
{
    ++Checks;
    if (!Value) { std::cerr << "FAIL: " << Message << '\n'; std::exit(1); }
}
struct Partner
{
    int Level = 5, CurrentHP = 35, CurrentSP = 7, ABI = 19, CAM = 24;
    std::int64_t Experience = 1600;
    std::string Species = "Rivetminkmon", Id = "stable-owned-guid", Move = "DataBurst";
};
struct Stats { int MaxHP, MaxSP; };
Stats StatsFor(const Partner& P) { return {100 + P.Level * 4, 40 + P.Level}; }

void TestProgressBands()
{
    const auto Screen = GetProgress(5, 2030, 100);
    Require(Screen.Level == 5 && Screen.IntoLevel == 430 && Screen.LevelSpan == 900 && Screen.Remaining == 470,
        "reported screenshot is 430 of 900 toward six, with 470 remaining");
    Require(Screen.NextLevelFloor == 2500 && !Screen.AtCap && std::abs(Screen.Fraction - 430.0 / 900.0) < 0.000001,
        "progress bar represents the current band, not lifetime XP divided by next threshold");
    const auto Before = GetProgress(5, 2499, 100);
    Require(Before.Level == 5 && Before.IntoLevel == 899 && Before.Remaining == 1,
        "one experience below threshold must remain level five");
    const auto At = GetProgress(5, 2500, 100);
    Require(At.Level == 6 && At.IntoLevel == 0 && At.LevelSpan == 1100 && At.Remaining == 1100 && At.Fraction == 0.0,
        "threshold is inclusive and next bar starts empty at level six");
    for (int L = 1; L < 200; ++L)
    {
        const auto Start = GetProgress(L, ExperienceFloor(L), 200);
        const auto End = GetProgress(L, NextLevelXP(L) - 1, 200);
        const auto Next = GetProgress(L, NextLevelXP(L), 200);
        Require(Start.Level == L && Start.IntoLevel == 0 && Start.LevelSpan == 100LL * (2 * L - 1) && Start.Fraction == 0.0,
            "every supported level begins at its cumulative floor with positive span");
        Require(End.Level == L && End.Remaining == 1 && End.Fraction >= 0.0 && End.Fraction < 1.0,
            "every last XP before a threshold stays in its current level");
        Require(Next.Level == L + 1 && (Next.AtCap || Next.IntoLevel == 0),
            "every inclusive level threshold advances correctly through the engine cap");
    }
}

void TestBattleAwards()
{
    Partner Human, Rival, Season;
    for (int Battle = 1; Battle <= 6; ++Battle)
    {
        const auto A = Apply(Human, 140, 100, StatsFor);
        const auto B = Apply(Rival, 140, 100, StatsFor);
        Require(A.GrantedExperience == 140 && B.GrantedExperience == 140 && Human.Level == 5 && Rival.Level == 5,
            "equal level-five wild victories accumulate real XP before the threshold");
    }
    const auto SeventhHuman = Apply(Human, 140, 100, StatsFor);
    const auto SeventhRival = Apply(Rival, 140, 100, StatsFor);
    const auto EquivalentSeason = Apply(Season, 980, 100, StatsFor);
    Require(Human.Level == 6 && Human.Experience == 2580 && SeventhHuman.LevelsGained == 1,
        "seventh level-five wild win levels the real starter to six and retains 80 XP overflow");
    Require(Rival.Level == Human.Level && Rival.Experience == Human.Experience && SeventhRival.LevelsGained == 1,
        "human and rival use the identical progression result");
    Require(Season.Level == Human.Level && Season.Experience == Human.Experience && EquivalentSeason.LevelsGained == 1,
        "the same total Season XP gives identical progression");
    Require(Human.CurrentHP == 47 && Human.CurrentSP == 11 && Rival.CurrentHP == Human.CurrentHP,
        "crossing the level awards existing bounded HP/SP recovery once");
    Partner SafeMap;
    for (int Battle = 0; Battle < 18; ++Battle) Apply(SafeMap, 50, 100, StatsFor);
    Require(SafeMap.Level == 6 && SafeMap.Experience == 2500,
        "minimum-XP safe wild wins still cross starter threshold after eighteen wins");
    Partner Large;
    const auto Multi = Apply(Large, 6500, 100, StatsFor);
    Require(Multi.PreviousLevel == 5 && Multi.Level == 10 && Multi.LevelsGained == 5 && Large.Experience == 8100,
        "one large award processes all five crossed levels without dropping overflow");
    Require(Large.CurrentHP <= StatsFor(Large).MaxHP && Large.CurrentSP <= StatsFor(Large).MaxSP,
        "multi-level recovery remains within new scaled stat maxima");
    Require(Large.Id == "stable-owned-guid" && Large.Species == "Rivetminkmon" && Large.Move == "DataBurst" && Large.ABI == 19 && Large.CAM == 24,
        "progression preserves identity, species, learned moves, ABI and CAM");
}

void TestSavedProgressRepair()
{
    Partner Stale; Stale.Experience = 6400;
    const auto First = Apply(Stale, 0, 100, StatsFor);
    Require(First.Changed && Stale.Level == 9 && Stale.Experience == 6400 && First.GrantedExperience == 0 && First.LevelsGained == 4,
        "saved XP already beyond multiple thresholds repairs level without awarding extra XP");
    Stale.CurrentHP = 12; Stale.CurrentSP = 1;
    const auto Again = Apply(Stale, 0, 100, StatsFor);
    Require(!Again.Changed && Again.LevelsGained == 0 && Stale.CurrentHP == 12 && Stale.CurrentSP == 1,
        "repeated login is idempotent and cannot provide repeated free healing");
    Partner MissingFloor; MissingFloor.Experience = 0;
    const auto RestoredFloor = Apply(MissingFloor, 0, 100, StatsFor);
    Require(RestoredFloor.Changed && MissingFloor.Level == 5 && MissingFloor.Experience == 1600 && RestoredFloor.GrantedExperience == 0,
        "old granted level with missing floor does not pay for its previous levels twice");
    Require(MissingFloor.CurrentHP == 35 && MissingFloor.CurrentSP == 7,
        "XP-floor correction preserves partial HP/SP if it did not cross a level");
    Partner Reset; Reset.Level = 1; Reset.Experience = 0;
    const auto Transform = Apply(Reset, 0, 100, StatsFor);
    Require(!Transform.Changed && Reset.Level == 1 && Reset.Experience == 0 && Reset.ABI == 19,
        "evolution and de-evolution level-one resets never restore old form levels");
    Partner Materialized; Materialized.Level = 1; Materialized.Experience = 0;
    Apply(Materialized, 100, 100, StatsFor);
    Require(Materialized.Level == 2 && Materialized.Experience == 100,
        "newly materialized level-one partner can begin normal progression");
    Partner Corrupt; Corrupt.Level = 0; Corrupt.Experience = -900;
    Apply(Corrupt, 0, 100, StatsFor);
    Require(Corrupt.Level == 1 && Corrupt.Experience == 0,
        "invalid negative XP and level repair to valid level-one floor");
    Partner Existing; Existing.Experience = 2030;
    const auto Unchanged = Apply(Existing, -1000, 100, StatsFor);
    Require(!Unchanged.Changed && Existing.Experience == 2030 && Existing.CurrentHP == 35,
        "negative grant cannot remove earned XP or cause recovery");
}

void TestCapsAndOverflow()
{
    const auto Cap = GetProgress(100, ExperienceFloor(100), 100);
    Require(Cap.AtCap && Cap.Fraction == 1.0 && Cap.LevelSpan == 0 && Cap.IntoLevel == 0 && Cap.Remaining == 0,
        "level cap has a complete bar and no impossible next-level requirement");
    Partner P;
    const auto ToCap = Apply(P, 2000, 6, StatsFor);
    Require(P.Level == 6 && P.Experience == 3600 && ToCap.GrantedExperience == 2000,
        "cap-reaching award retains all earned XP");
    P.CurrentHP = 13; P.CurrentSP = 1;
    const auto Capped = Apply(P, 1000, 6, StatsFor);
    Require(!Capped.Changed && Capped.GrantedExperience == 0 && P.Experience == 3600 && P.CurrentHP == 13,
        "subsequent capped awards do not accrue XP or repeatedly heal");
    const auto Raised = Apply(P, 0, 100, StatsFor);
    Require(Raised.Level == 7 && Raised.GrantedExperience == 0 && P.Experience == 3600,
        "raising level cap honors preserved XP without inventing another reward");
    Partner Huge;
    const auto Overflow = Apply(Huge, std::numeric_limits<std::int64_t>::max(), 200, StatsFor);
    Require(Huge.Level == 200 && Huge.Experience == std::numeric_limits<std::int64_t>::max() && Overflow.GrantedExperience > 0,
        "extreme award saturates without signed overflow or unbounded level loops");
    Require(AddSaturated(std::numeric_limits<std::int64_t>::max() - 1, 5) == std::numeric_limits<std::int64_t>::max(),
        "activity XP accumulator cannot wrap into a negative value");
    Require(GetProgress(5, 2030, -1).AtCap && GetProgress(5, 2030, -1).Level == 1,
        "invalid cap clamps safely to one");
    Require(GetProgress(500, 0, 500).Level == 200 && GetProgress(500, 0, 500).AtCap,
        "configured and corrupt saved levels cannot exceed supported two-hundred cap");
    Require(NeomonNXTStarterCore::ExperienceFloor(5) == ExperienceFloor(5) && NeomonNXTRivalRules::NextLevelXP(5) == NextLevelXP(5),
        "starter and rival compatibility APIs delegate to the one shared curve");
}
}
int main()
{
    TestProgressBands(); TestBattleAwards(); TestSavedProgressRepair(); TestCapsAndOverflow();
    std::cout << "Progression core: " << Checks << " checks passed.\n";
}
