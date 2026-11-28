#pragma once
// Neomon Frontline: bounded, deterministic, server-driven real-time party combat.
// This file deliberately has no engine dependencies; the runtime replicates its
// snapshots, never asks clients to resolve damage, movement, RNG or outcomes.
#include "NeomonNXTCombatCore.h"
#include <array>
#include <utility>

namespace NeomonNXTFrontlineCore
{
namespace Combat = NeomonNXTCombatCore;
constexpr int MaxPartySize = 12;
constexpr int LaneCount = 3;
constexpr double LeftFlag = 40.0;
constexpr double RightFlag = 960.0;
constexpr double TickSeconds = 0.05;
constexpr double MatchSeconds = 180.0;
constexpr double MeleeRange = 40.0;
constexpr double MaximumFrameSeconds = 0.25;

enum class EndReason
{
    None, FlagCapture, Elimination, MutualElimination,
    SimultaneousCapture, Timeout, InvalidParty
};
struct Fighter
{
    Combat::Unit Stats;
    double Position = 0.0;
    int Lane = 0;
    bool Moving = false;
    int ActionSerial = 0, HitSerial = 0, LastDamage = 0;
    int Target = -1, MoveIndex = -1;
    double NextAttack = 0.0;
};
struct State
{
    std::vector<Fighter> A, B;
    double Elapsed = 0.0, Accumulator = 0.0;
    bool Finished = false;
    int Winner = -1; // 0 = A, 1 = B; -1 = draw (or still running).
    EndReason Reason = EndReason::None;
    uint32_t Seed = 0, Tick = 0;
};

// Bound extreme legacy/custom SPD while retaining speed-proportional attack
// intervals through the ordinary stat range. No fighter can attack every tick.
inline double AttackInterval(int Speed)
{
    return std::clamp(60.0 / static_cast<double>(std::max(1, Speed)), 0.30, 4.0);
}
inline double MovementSpeed(int Speed)
{
    return 38.0 + 0.16 * static_cast<double>(std::clamp(Speed, 1, 300));
}
inline int Living(const std::vector<Fighter>& Team)
{
    int Count = 0;
    for (const auto& F : Team) if (F.Stats.HP > 0) ++Count;
    return Count;
}
inline void Finish(State& S, int Winner, EndReason Reason)
{
    S.Finished = true;
    S.Winner = Winner;
    S.Reason = Reason;
    S.Accumulator = 0.0;
    for (auto* Team : {&S.A, &S.B}) for (auto& F : *Team) F.Moving = false;
}
inline uint32_t Random(State& S)
{
    S.Seed = S.Seed * 1664525u + 1013904223u;
    return S.Seed;
}
inline State Start(std::vector<Combat::Unit> A, std::vector<Combat::Unit> B, uint32_t Seed)
{
    State S;
    S.Seed = Seed;
    // Reject impossible rosters instead of silently truncating a real party or
    // granting a free victory. At most 24 identities exist for the whole match.
    if (A.empty() || B.empty() || A.size() > MaxPartySize || B.size() > MaxPartySize)
    {
        Finish(S, -1, EndReason::InvalidParty);
        return S;
    }
    auto Deploy = [](std::vector<Combat::Unit>& Source, std::vector<Fighter>& Team, bool Left)
    {
        Team.reserve(Source.size());
        for (std::size_t I = 0; I < Source.size(); ++I)
        {
            Fighter F;
            F.Stats = std::move(Source[I]);
            F.Stats.MaxHP = std::max(1, F.Stats.MaxHP);
            F.Stats.MaxSP = std::max(0, F.Stats.MaxSP);
            F.Stats.HP = std::clamp(F.Stats.HP, 0, F.Stats.MaxHP);
            F.Stats.SP = std::clamp(F.Stats.SP, 0, F.Stats.MaxSP);
            F.Stats.Speed = std::max(1, F.Stats.Speed);
            F.Lane = static_cast<int>(I % LaneCount);
            const double SpawnOffset = 80.0 - 12.0 * static_cast<double>(I / LaneCount);
            F.Position = Left ? SpawnOffset : 1000.0 - SpawnOffset;
            F.Moving = F.Stats.HP > 0;
            Team.push_back(std::move(F));
        }
    };
    Deploy(A, S.A, true);
    Deploy(B, S.B, false);
    if (!Living(S.A) || !Living(S.B)) Finish(S, -1, EndReason::InvalidParty);
    return S;
}

// Lanes are shallow formation rows on ONE flat battlefield, not platforms.
// A fighter can intercept one free opponent in its row. Uncommitted teammates
// keep advancing past already occupied duels, so reaching a flag is a genuine
// alternative to eliminating every opponent. Pairing remains stable until KO.
inline void PairOpponents(State& S)
{
    for (int I = 0; I < static_cast<int>(S.A.size()); ++I)
    {
        auto& F = S.A[I];
        const int J = F.Target;
        if (F.Stats.HP <= 0 || J < 0 || J >= static_cast<int>(S.B.size()) ||
            S.B[J].Stats.HP <= 0 || S.B[J].Target != I || S.B[J].Lane != F.Lane ||
            std::abs(S.B[J].Position - F.Position) > MeleeRange + 0.001)
            F.Target = -1;
    }
    for (int J = 0; J < static_cast<int>(S.B.size()); ++J)
    {
        auto& F = S.B[J];
        const int I = F.Target;
        if (F.Stats.HP <= 0 || I < 0 || I >= static_cast<int>(S.A.size()) || S.A[I].Target != J)
            F.Target = -1;
    }
    struct Candidate { int A, B; double Distance; uint32_t Tie; };
    std::array<Candidate, MaxPartySize * MaxPartySize> Candidates{};
    std::size_t Count = 0;
    for (int I = 0; I < static_cast<int>(S.A.size()); ++I)
    {
        const auto& A = S.A[I];
        if (A.Stats.HP <= 0 || A.Target >= 0) continue;
        for (int J = 0; J < static_cast<int>(S.B.size()); ++J)
        {
            const auto& B = S.B[J];
            if (B.Stats.HP <= 0 || B.Target >= 0 || A.Lane != B.Lane) continue;
            const double Distance = std::abs(A.Position - B.Position);
            if (Distance <= MeleeRange)
                Candidates[Count++] = {I, J, Distance, Combat::MixSeed(S.Seed ^
                    static_cast<uint32_t>(I * MaxPartySize + J))};
        }
    }
    std::sort(Candidates.begin(), Candidates.begin() + Count, [](const Candidate& A, const Candidate& B)
    {
        if (A.Distance != B.Distance) return A.Distance < B.Distance;
        if (A.Tie != B.Tie) return A.Tie < B.Tie;
        if (A.A != B.A) return A.A < B.A;
        return A.B < B.B;
    });
    for (std::size_t I = 0; I < Count; ++I)
    {
        const auto& P = Candidates[I];
        if (S.A[P.A].Target < 0 && S.B[P.B].Target < 0)
        {
            S.A[P.A].Target = P.B;
            S.B[P.B].Target = P.A;
        }
    }
}

inline void FixedStep(State& S)
{
    ++S.Tick;
    S.Elapsed = static_cast<double>(S.Tick) * TickSeconds;
    PairOpponents(S);
    for (int Side = 0; Side < 2; ++Side)
    {
        auto& Team = Side == 0 ? S.A : S.B;
        for (auto& F : Team)
        {
            F.Moving = F.Stats.HP > 0 && F.Target < 0;
            if (F.Moving)
                F.Position = std::clamp(F.Position + (Side == 0 ? 1.0 : -1.0) *
                    MovementSpeed(F.Stats.Speed) * TickSeconds, LeftFlag, RightFlag);
        }
    }
    PairOpponents(S);

    // Both sides choose actions against the same pre-hit HP snapshot. Damage is
    // applied only after every ready fighter acts: no side-order KO advantage.
    std::array<int64_t, MaxPartySize> DamageA{}, DamageB{};
    for (auto* Team : {&S.A, &S.B}) for (auto& F : *Team)
        if (F.Stats.HP > 0 && F.Target >= 0 && F.NextAttack <= S.Elapsed + 1e-9)
            F.Stats.Guarding = false; // All ready guards expire before either side resolves a hit.
    for (int Side = 0; Side < 2; ++Side)
    {
        auto& Team = Side == 0 ? S.A : S.B;
        const auto& Enemies = Side == 0 ? S.B : S.A;
        auto& Pending = Side == 0 ? DamageB : DamageA;
        const bool HasAlly = Living(Team) > 1;
        for (auto& F : Team)
        {
            if (F.Stats.HP <= 0 || F.Target < 0) continue;
            F.Moving = false;
            if (F.NextAttack > S.Elapsed + 1e-9) continue;
            const auto& Defender = Enemies[F.Target].Stats;
            F.MoveIndex = Combat::ChooseMove(F.Stats, Defender);
            const Combat::Move Skill = F.MoveIndex >= 0 ? F.Stats.Moves[F.MoveIndex] : Combat::Move{};
            F.Stats.SP -= Skill.SPCost;
            const float Variance = 0.92f + static_cast<float>(Random(S) % 1601u) / 10000.0f;
            const float ComboRoll = static_cast<float>(Random(S) % 10000u) / 10000.0f;
            const float Combo = F.Stats.DamageMultiplier < 1.0 ? 1.0f :
                Combat::ComboMultiplier(F.Stats.CAM, HasAlly, ComboRoll);
            Pending[F.Target] += Combat::CalculateDamage(F.Stats, Defender, Skill, Variance, Combo);
            ++F.ActionSerial;
            const double Interval = AttackInterval(F.Stats.Speed);
            // Preserve fractional cooldowns when continuously engaged. A unit
            // returning from a run gets one action, never a backlog burst.
            F.NextAttack = F.ActionSerial == 1 || F.NextAttack < S.Elapsed - TickSeconds - 1e-9 ?
                S.Elapsed + Interval : F.NextAttack + Interval;
        }
    }
    for (int Side = 0; Side < 2; ++Side)
    {
        auto& Team = Side == 0 ? S.A : S.B;
        const auto& Pending = Side == 0 ? DamageA : DamageB;
        for (std::size_t I = 0; I < Team.size(); ++I)
        {
            auto& F = Team[I];
            if (Pending[I] > 0 && F.Stats.HP > 0)
            {
                F.LastDamage = static_cast<int>(std::min<int64_t>(F.Stats.HP, Pending[I]));
                F.Stats.HP -= F.LastDamage;
                ++F.HitSerial;
            }
            if (F.Stats.HP <= 0) { F.Moving = false; F.Target = -1; }
        }
    }

    const int AliveA = Living(S.A), AliveB = Living(S.B);
    bool CaptureA = false, CaptureB = false;
    for (const auto& F : S.A) if (F.Stats.HP > 0 && F.Position >= RightFlag) CaptureA = true;
    for (const auto& F : S.B) if (F.Stats.HP > 0 && F.Position <= LeftFlag) CaptureB = true;
    // Atomic ticks: KO units cannot capture. Simultaneous events are a draw.
    if (!AliveA && !AliveB) Finish(S, -1, EndReason::MutualElimination);
    else if (CaptureA && CaptureB) Finish(S, -1, EndReason::SimultaneousCapture);
    else if (CaptureA || CaptureB) Finish(S, CaptureA ? 0 : 1, EndReason::FlagCapture);
    else if (!AliveA || !AliveB) Finish(S, AliveA ? 0 : 1, EndReason::Elimination);
    else if (S.Tick >= static_cast<uint32_t>(MatchSeconds / TickSeconds)) Finish(S, -1, EndReason::Timeout);
}

// Accumulation makes 100 x .01s and 4 x .25s identical. A stalled server may
// advance at most five simulation ticks per callback; it never fast-forwards a
// whole fight invisibly or runs unbounded catch-up work. Deployment is external.
inline void Step(State& S, double DeltaSeconds)
{
    if (S.Finished || !std::isfinite(DeltaSeconds) || DeltaSeconds <= 0.0) return;
    if (S.A.empty() || S.B.empty() || S.A.size() > MaxPartySize || S.B.size() > MaxPartySize)
    {
        Finish(S, -1, EndReason::InvalidParty);
        return;
    }
    S.Accumulator += std::min(DeltaSeconds, MaximumFrameSeconds);
    for (int Steps = 0; Steps < 5 && S.Accumulator + 1e-9 >= TickSeconds && !S.Finished; ++Steps)
    {
        S.Accumulator = std::max(0.0, S.Accumulator - TickSeconds);
        FixedStep(S);
    }
}
}
