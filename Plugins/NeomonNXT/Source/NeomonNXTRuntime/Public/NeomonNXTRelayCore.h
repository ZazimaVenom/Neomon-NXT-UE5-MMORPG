#pragma once
#include <algorithm>
#include <limits>

/** Engine-independent championship invariants used by live settlement and migration. */
namespace NeomonNXTRelayCore
{
inline int Increment(int Value) { return Value < std::numeric_limits<int>::max() ? std::max(0, Value) + 1 : Value; }
template<typename Progress> bool ReconcileMastery(Progress& P)
{
    const bool Earned = P.bEverChampion || P.bIsChampion || P.ChampionshipWins > 0;
    const bool Changed = P.bParadoxScanMastery || (Earned && (!P.bEverChampion || !P.bShinyScanMastery));
    if (Earned) { P.bEverChampion = true; P.bShinyScanMastery = true; }
    P.bParadoxScanMastery = false; // Explicit 1.6 reassignment: Relay rewards Shiny mastery.
    return Changed;
}
template<typename Progress> void TitleResult(Progress& P, bool Victory, bool FirstChampionship)
{
    if (Victory)
    {
        if (!FirstChampionship && P.bIsChampion) P.Defenses = Increment(P.Defenses);
        else P.ChampionshipWins = Increment(P.ChampionshipWins);
        P.bIsChampion = true;
        P.bEverChampion = true;
        P.bShinyScanMastery = true;
        if (!FirstChampionship) P.ChallengerIndex = Increment(P.ChallengerIndex);
    }
    else if (!FirstChampionship && P.bIsChampion)
    {
        P.bIsChampion = false;
        P.TitleLosses = Increment(P.TitleLosses);
        // The same holder waits for the player's reclaim attempt. Mastery never changes.
    }
}
}
