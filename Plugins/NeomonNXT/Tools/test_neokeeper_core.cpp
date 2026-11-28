#include "../Source/NeomonNXTRuntime/Public/NeomonNXTNeoKeeperCore.h"
#include <cstdlib>
#include <iostream>
#include <set>

namespace
{
int Checks = 0;
void Check(bool Value, const char* Message)
{
    ++Checks;
    if (!Value) { std::cerr << "FAIL NeoKeeper: " << Message << '\n'; std::exit(1); }
}
struct Guid { int Value = 0; bool IsValid() const { return Value > 0; } };
struct Profile { bool bNeoKeeperScanMastery = false; Guid NeoKeeperVictoryBattleId; int XP = 12, Credits = 42; };
}
int main()
{
    using namespace NeomonNXTNeoKeeperCore;
    std::set<std::string_view> Species;
    int Variants[4]{};
    for (const auto& Slot : Team)
    {
        Check(Slot.Species.substr(0, 12) == "cyborg_mega_", "every authored opponent is a Mega cyborg");
        Check(Species.insert(Slot.Species).second, "all six opponents have distinct species");
        Check(Slot.Variant >= 1 && Slot.Variant <= 3, "no normal substitute in Keeper team");
        ++Variants[Slot.Variant];
    }
    Check(Team.size() == 6 && Level == 95, "six fixed level-95 opponents");
    Check(Variants[1] == 2 && Variants[2] == 2 && Variants[3] == 2, "two of each requested special variety");
    for (int Base = 0; Base <= 100; ++Base)
        for (int Carry = 0; Carry < 10; ++Carry)
        {
            auto Award = ScanGain(Base, 0, true, true, 0, 999, Carry);
            Check(Award.Amount == Base + (Base > 0 ? (Base + Carry) / 10 : 0), "relative ten-percent bonus preserves exact fractions");
            Check(Award.RemainingTenths == (Base > 0 ? (Base + Carry) % 10 : Carry), "carry records only the unapplied fractional remainder");
            for (int Variant = 1; Variant <= 3; ++Variant)
                Check(ScanGain(Base, Variant, true, true, 0, 999, 0).Amount == Base, "rare varieties never receive Normal bonus");
            Check(ScanGain(Base, 0, false, true, 0, 999, 0).Amount == Base, "mastery required");
            Check(ScanGain(Base, 0, true, false, 0, 999, 0).Amount == Base, "non-victory awards receive no bonus");
        }
    for (int Base = 1; Base <= 90; ++Base)
    {
        int Carry = 0, Awarded = 0;
        for (int Win = 0; Win < 10; ++Win)
        {
            auto Award = ScanGain(Base, 0, true, true, 0, 999, Carry);
            Awarded += Award.Amount; Carry = Award.RemainingTenths;
        }
        Check(Awarded == Base * 11 && Carry == 0, "ten uncapped wins gain exactly ten percent more, never ceil-per-win inflation");
    }
    const auto First = ScanGain(5, 0, true, true, 0, 200, 0);
    const auto Second = ScanGain(5, 0, true, true, First.Amount, 200, First.RemainingTenths);
    Check(First.Amount == 5 && First.RemainingTenths == 5 && Second.Amount == 6 && Second.RemainingTenths == 0,
        "a five-point base becomes eleven over two wins");
    Check(ScanGain(5, 0, true, true, 0, 200, 0).Amount == 5, "another species has its own zero carry");
    for (int Current = 0; Current <= 205; ++Current)
    {
        const auto Award = ScanGain(std::numeric_limits<int>::max(), 0, true, true, Current, 200, 9);
        Check(Award.Amount == std::max(0, 200 - Current), "large configured gains are capped without overflow");
        if (Current < 200) Check(Award.RemainingTenths == 0, "scan reaching cap cannot bank overflow");
    }
    Check(ScanGain(-25, 0, true, true, 0, 200, 0).Amount == 0, "negative awards cannot create bonus");
    Profile P;
    Check(!ApplyFirstVictory(P, Guid{1}, false, true) && !P.bNeoKeeperScanMastery, "loss grants nothing");
    Check(!ApplyFirstVictory(P, Guid{1}, true, false) && !P.bNeoKeeperScanMastery, "administrative finish grants nothing");
    Check(!ApplyFirstVictory(P, Guid{}, true, true), "invalid battle receipt rejected");
    Check(ApplyFirstVictory(P, Guid{1}, true, true) && P.bNeoKeeperScanMastery && P.NeoKeeperVictoryBattleId.Value == 1,
        "first victory records the exact one-time reward receipt");
    for (int Match = 1; Match <= 1000; ++Match)
        Check(!ApplyFirstVictory(P, Guid{Match}, true, true) && P.NeoKeeperVictoryBattleId.Value == 1 && P.XP == 12 && P.Credits == 42,
            "replays and rematches never replace or stack reward and never grant standard XP/currency");
    Profile Other;
    Check(!Other.bNeoKeeperScanMastery && !Other.NeoKeeperVictoryBattleId.IsValid(), "new and separate accounts remain locked");
    std::cout << "PASS NeoKeeper core: " << Checks << " checks\n";
}
