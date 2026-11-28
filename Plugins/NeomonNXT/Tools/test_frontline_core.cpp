#include "../Source/NeomonNXTRuntime/Public/NeomonNXTFrontlineCore.h"
#include <cstdlib>
#include <iostream>
#include <limits>

namespace FL = NeomonNXTFrontlineCore;
namespace CB = NeomonNXTCombatCore;

static int Checks = 0;
static void Require(bool Condition, const char* Message)
{
    ++Checks;
    if (!Condition) { std::cerr << "FAIL: " << Message << '\n'; std::exit(1); }
}
static CB::Unit Unit(int HP = 1000, int Attack = 20, int Speed = 40)
{
    CB::Unit U;
    U.MaxHP = U.HP = HP;
    U.MaxSP = U.SP = 40;
    U.Attack = Attack;
    U.Speed = Speed;
    return U;
}
static void Run(FL::State& S, double Seconds, double Delta = 0.05)
{
    const int Count = static_cast<int>(std::llround(Seconds / Delta));
    for (int I = 0; I < Count && !S.Finished; ++I) FL::Step(S, Delta);
}
static void Meet(FL::State& S)
{
    for (auto& F : S.A) F.Position = 485.0;
    for (auto& F : S.B) F.Position = 515.0;
}
static bool Equivalent(const FL::State& A, const FL::State& B)
{
    if (A.Tick != B.Tick || A.Elapsed != B.Elapsed || A.Seed != B.Seed ||
        A.Finished != B.Finished || A.Winner != B.Winner || A.Reason != B.Reason ||
        A.A.size() != B.A.size() || A.B.size() != B.B.size()) return false;
    auto EqualTeam = [](const std::vector<FL::Fighter>& X, const std::vector<FL::Fighter>& Y)
    {
        for (std::size_t I = 0; I < X.size(); ++I)
            if (X[I].Stats.HP != Y[I].Stats.HP || X[I].Stats.SP != Y[I].Stats.SP ||
                X[I].Position != Y[I].Position || X[I].Target != Y[I].Target ||
                X[I].Lane != Y[I].Lane || X[I].Moving != Y[I].Moving ||
                X[I].ActionSerial != Y[I].ActionSerial || X[I].HitSerial != Y[I].HitSerial ||
                X[I].LastDamage != Y[I].LastDamage || X[I].MoveIndex != Y[I].MoveIndex ||
                X[I].NextAttack != Y[I].NextAttack) return false;
        return true;
    };
    return EqualTeam(A.A, B.A) && EqualTeam(A.B, B.B);
}
int main()
{
    for (int SizeA = 1; SizeA <= 12; ++SizeA) for (int SizeB = 1; SizeB <= 12; ++SizeB)
    {
        const std::vector<CB::Unit> A(static_cast<std::size_t>(SizeA), Unit());
        const std::vector<CB::Unit> B(static_cast<std::size_t>(SizeB), Unit());
        auto S = FL::Start(A, B, 381);
        Require(!S.Finished && S.A.size() == A.size() && S.B.size() == B.size(),
            "Every supported unequal real party deploys all identities");
        for (const auto* Team : {&S.A, &S.B}) for (const auto& F : *Team)
            Require(F.Moving && F.Lane >= 0 && F.Lane < 3 && F.Position > FL::LeftFlag &&
                F.Position < FL::RightFlag, "All identities begin alive, on ground formation, inside their own flags");
        FL::Step(S, 0.05);
        Require(S.A.size() == A.size() && S.B.size() == B.size(), "No spawned reinforcements or replacements");
    }
    auto Empty = FL::Start({}, {Unit()}, 0);
    Require(Empty.Finished && Empty.Reason == FL::EndReason::InvalidParty && Empty.Winner == -1,
        "Empty team cannot grant free victory");
    auto Oversize = FL::Start(std::vector<CB::Unit>(13, Unit()), {Unit()}, 0);
    Require(Oversize.Finished && Oversize.Reason == FL::EndReason::InvalidParty && Oversize.A.empty(),
        "Oversized party is rejected instead of silently losing members");
    auto Dead = Unit(); Dead.HP = 0;
    auto Invalid = FL::Start({Dead}, {Unit()}, 0);
    Require(Invalid.Finished && Invalid.Reason == FL::EndReason::InvalidParty, "Wholly unavailable teams are invalid");
    auto BadVitals = Unit(); BadVitals.MaxSP = -4; BadVitals.SP = 80; BadVitals.HP = 2000; BadVitals.Speed = -10;
    auto Sanitized = FL::Start({BadVitals, Dead}, {Unit()}, 0);
    Require(!Sanitized.Finished && Sanitized.A[0].Stats.HP == 1000 && Sanitized.A[0].Stats.SP == 0 &&
        Sanitized.A[0].Stats.Speed == 1 && Sanitized.A[1].Stats.HP == 0 && !Sanitized.A[1].Moving,
        "Vitals clamp safely without reviving unavailable members");

    auto Batch = FL::Start(std::vector<CB::Unit>(6, Unit()), std::vector<CB::Unit>(6, Unit()), 6729);
    auto Fine = Batch, Repeat = Batch, Fifty = Batch;
    Run(Batch, 30.0, 0.25); Run(Fine, 30.0, 0.01); Run(Fifty, 30.0, 0.05); Run(Repeat, 30.0, 0.25);
    Require(Equivalent(Batch, Fine) && Equivalent(Batch, Fifty) && Equivalent(Batch, Repeat),
        "Seeded RNG, HP, SP, positions, targets and action clocks are frame-batching independent");
    auto Bounds = FL::Start({Unit()}, {Unit()}, 0), Untouched = Bounds;
    FL::Step(Bounds, -1.0); FL::Step(Bounds, 0.0);
    FL::Step(Bounds, std::numeric_limits<double>::quiet_NaN());
    FL::Step(Bounds, std::numeric_limits<double>::infinity());
    Require(Equivalent(Bounds, Untouched), "Invalid deltas cannot alter the simulation");
    FL::Step(Bounds, 9999999.0);
    Require(Bounds.Tick == 5 && Bounds.Elapsed == 0.25, "Server hitch work is capped to five fixed steps");
    auto Fraction = FL::Start({Unit()}, {Unit()}, 0);
    FL::Step(Fraction, 0.049); Require(Fraction.Tick == 0, "Sub-tick time waits without premature actions");
    FL::Step(Fraction, 0.001); Require(Fraction.Tick == 1, "Accumulated boundary advances exactly once");

    auto Charge = FL::Start({Unit(100000), Unit(100000)}, {Unit(100000)}, 20);
    Run(Charge, 30.0);
    Require(Charge.Finished && Charge.Winner == 0 && Charge.Reason == FL::EndReason::FlagCapture &&
        FL::Living(Charge.B) == 1 && Charge.A[1].Position == FL::RightFlag,
        "Unoccupied formation lane reaches enemy flag while a real duel is still alive");
    auto RightCharge = FL::Start({Unit(100000)}, {Unit(100000), Unit(100000)}, 20);
    Run(RightCharge, 30.0);
    Require(RightCharge.Finished && RightCharge.Winner == 1 && RightCharge.Reason == FL::EndReason::FlagCapture &&
        RightCharge.B[1].Position == FL::LeftFlag, "Right team has identical reachable flag objective");
    auto Bypass = FL::Start({Unit(100000), Unit(100000)}, {Unit(100000)}, 5);
    Bypass.A[1].Lane = 0; // An extra teammate can run past an already occupied duel.
    Meet(Bypass); Bypass.A[1].Position = 470.0;
    FL::Step(Bypass, 0.05);
    Require(Bypass.A[0].Target == 0 && Bypass.B[0].Target == 0 && Bypass.A[1].Moving && Bypass.A[1].Target == -1,
        "Committed enemies intercept one fighter while a spare teammate keeps advancing");
    Run(Bypass, 15.0);
    Require(Bypass.Finished && Bypass.Winner == 0 && Bypass.Reason == FL::EndReason::FlagCapture && FL::Living(Bypass.B),
        "Breakthrough also works in the same ground row");
    auto CrossCapture = FL::Start({Unit()}, {Unit()}, 0);
    CrossCapture.A[0].Position = 959.0; CrossCapture.B[0].Position = 41.0;
    FL::Step(CrossCapture, 0.05);
    Require(CrossCapture.Finished && CrossCapture.Winner == -1 && CrossCapture.Reason == FL::EndReason::SimultaneousCapture,
        "Simultaneous living flag captures are a draw");

    auto Wipe = FL::Start({Unit(1000, 10000)}, {Unit(100, 1)}, 10); Meet(Wipe);
    FL::Step(Wipe, 0.05);
    Require(Wipe.Finished && Wipe.Winner == 0 && Wipe.Reason == FL::EndReason::Elimination && Wipe.A[0].HitSerial == 1,
        "Team elimination awards winner but the KO opponent still lands its simultaneous action");
    auto Mutual = FL::Start({Unit(100, 10000)}, {Unit(100, 10000)}, 10); Meet(Mutual);
    FL::Step(Mutual, 0.05);
    Require(Mutual.Finished && Mutual.Winner == -1 && Mutual.Reason == FL::EndReason::MutualElimination &&
        Mutual.A[0].ActionSerial == 1 && Mutual.B[0].ActionSerial == 1 && !FL::Living(Mutual.A) && !FL::Living(Mutual.B),
        "Both simultaneous lethal actions resolve without left-team initiative advantage");
    const auto Frozen = Mutual; FL::Step(Mutual, 0.25);
    Require(Equivalent(Frozen, Mutual), "Finished match is immutable and cannot award repeated actions");
    auto FallenCapture = FL::Start({Unit(1, 1)}, {Unit(1000, 10000)}, 0);
    FallenCapture.A[0].Position = FL::RightFlag; FallenCapture.B[0].Position = FL::RightFlag - 1.0;
    FL::Step(FallenCapture, 0.05);
    Require(FallenCapture.Winner == 1 && FallenCapture.Reason == FL::EndReason::Elimination,
        "A fighter knocked out during the same atomic tick cannot claim a flag");
    auto Timeout = FL::Start({Unit(100000000, 1)}, {Unit(100000000, 1)}, 2); Meet(Timeout);
    Run(Timeout, 180.0, 0.25);
    Require(Timeout.Finished && Timeout.Winner == -1 && Timeout.Reason == FL::EndReason::Timeout &&
        Timeout.Tick == 3600 && Timeout.Elapsed == 180.0, "Inconclusive match draws at the bounded 180-second live clock");

    auto Parallel = FL::Start(std::vector<CB::Unit>(6, Unit()), std::vector<CB::Unit>(6, Unit()), 93);
    Meet(Parallel); FL::Step(Parallel, 0.05);
    std::array<bool, 6> Attacked{};
    for (std::size_t I = 0; I < Parallel.A.size(); ++I)
    {
        const auto& F = Parallel.A[I];
        Require(F.ActionSerial == 1 && F.Target >= 0 && !F.Moving && F.HitSerial == 1,
            "All six members act simultaneously and independently");
        Require(!Attacked[static_cast<std::size_t>(F.Target)], "Independent fighters engage different living targets");
        Attacked[static_cast<std::size_t>(F.Target)] = true;
        Require(Parallel.B[static_cast<std::size_t>(F.Target)].Target == static_cast<int>(I), "Interception pairing is reciprocal");
    }
    auto Retarget = FL::Start({Unit(1000, 20000)}, {Unit(1, 1), Unit(1000, 1)}, 1);
    Meet(Retarget); Retarget.B[1].Lane = 0; Retarget.B[1].Position = 530.0;
    FL::Step(Retarget, 0.05);
    Require(!Retarget.Finished && Retarget.B[0].Stats.HP == 0, "One knockout leaves other original opponents active");
    Run(Retarget, 0.30);
    Require(Retarget.A[0].Target == 1 && Retarget.B.size() == 2,
        "After KO the survivor advances and intercepts a different original identity");

    auto Slow = Unit(1000000, 1, 40), Fast = Unit(1000000, 1, 80);
    auto Speed = FL::Start({Slow}, {Fast}, 0); Meet(Speed); Run(Speed, 15.05);
    Require(Speed.A[0].ActionSerial == 11 && Speed.B[0].ActionSerial == 21,
        "Twice SPD produces twice the recurring attacks after the shared opening");
    Require(FL::MovementSpeed(80) > FL::MovementSpeed(40) && FL::AttackInterval(80) < FL::AttackInterval(40),
        "Existing speed affects independent advancement and attack readiness");
    Require(FL::AttackInterval(std::numeric_limits<int>::max()) == 0.30 && FL::AttackInterval(0) == 4.0,
        "Extreme speeds remain bounded and division is safe");

    auto Skilled = Unit(10000, 10); Skilled.Spirit = 200; Skilled.Affinity = 1; Skilled.Element = 1;
    Skilled.Moves = {{180, 25, 1, 1}, {300, 99, 1, 1}, {200, -1, 1, 1}};
    auto Defender = Unit(10000, 1); Defender.Affinity = 2; Defender.Element = 3;
    auto Skills = FL::Start({Skilled}, {Defender}, 492); Meet(Skills);
    auto ExpectedRNG = Skills;
    const float Variance = 0.92f + static_cast<float>(FL::Random(ExpectedRNG) % 1601u) / 10000.0f;
    const int Expected = CB::CalculateDamage(Skilled, Defender, Skilled.Moves[0], Variance);
    FL::Step(Skills, 0.05);
    Require(Skills.A[0].MoveIndex == 0 && Skills.A[0].Stats.SP == 15 && Skills.B[0].LastDamage == Expected,
        "Existing move selection, spirit class, affinity, element, variance and exact damage formula are reused");
    Run(Skills, 1.50);
    Require(Skills.A[0].MoveIndex == -1 && Skills.A[0].Stats.SP == 15,
        "Exhausted SP uses the free basic attack; invalid and unaffordable skills never consume SP");
    auto GuardA = Unit(1000, 20), GuardB = GuardA;
    GuardA.Guarding = GuardB.Guarding = true;
    auto Guarded = FL::Start({GuardA}, {GuardB}, 92); Meet(Guarded); FL::Step(Guarded, 0.05);
    Require(!Guarded.A[0].Stats.Guarding && !Guarded.B[0].Stats.Guarding,
        "Both ready guards expire before the simultaneous exchange");

    // Stress the maximum roster and combat-stat extremes. Check invariants on
    // each state instead of merely asserting that the simulator did not crash.
    for (uint32_t Seed = 0; Seed < 32; ++Seed)
    {
        std::vector<CB::Unit> A, B;
        for (int I = 0; I < 12; ++I)
        {
            auto U = Unit(100 + I * 20, 10 + I * 9, 5 + I * 23);
            U.Moves = {{200, 8, I % 2, I % 9}}; U.CAM = 100;
            A.push_back(U); U.Defense += 3; B.push_back(U);
        }
        auto S = FL::Start(A, B, Seed);
        while (!S.Finished)
        {
            FL::Step(S, 0.25);
            Require(S.Tick <= 3600 && S.A.size() == 12 && S.B.size() == 12, "Maximum roster/time work stays bounded");
            for (const auto* Team : {&S.A, &S.B}) for (const auto& F : *Team)
                Require(F.Stats.HP >= 0 && F.Stats.HP <= F.Stats.MaxHP && F.Stats.SP >= 0 &&
                    F.Stats.SP <= F.Stats.MaxSP && F.Position >= FL::LeftFlag && F.Position <= FL::RightFlag &&
                    (F.Stats.HP > 0 || !F.Moving), "Every stress snapshot preserves vitals, bounds and knockout movement");
        }
        Require(S.Reason != FL::EndReason::InvalidParty, "Every legitimate maximum-size battle resolves normally");
    }
    std::cout << "Neomon Frontline deterministic real-time core: " << Checks << " checks passed\n";
}
