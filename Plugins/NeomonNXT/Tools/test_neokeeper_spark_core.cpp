#include "../Source/NeomonNXTRuntime/Public/NeomonNXTNeoKeeperSparkCore.h"
#include <cassert>
#include <cstdio>
#include <limits>

using namespace NeomonNXTNeoKeeperSparkCore;

int main()
{
    int Checked = 0, Rising = 0, Twinkling = 0;
    for (int Frame = 0; Frame < 3600; ++Frame)
    {
        const double Time = Frame / 60.0;
        int Visible = 0;
        for (int Index = 0; Index < ParticleCount; ++Index)
        {
            const Particle P = Evaluate(Index, Time);
            // Pool stays around a 504-unit body, never a giant map-sized effect.
            assert(std::isfinite(P.X) && P.X >= -213 && P.X <= 213);
            assert(std::isfinite(P.Y) && P.Y >= -500 && P.Y <= -18);
            assert(std::isfinite(P.Size) && P.Size >= 9.6f && P.Size <= 26.0f);
            assert(std::isfinite(P.Alpha) && P.Alpha >= 0 && P.Alpha <= 0.74f);
            if (P.Alpha >= 0.08f) ++Visible;
            // Reconstructing from the same authoritative clock must match a
            // client already in the level: no accumulated tick/frame-rate drift.
            const Particle LateJoin = Evaluate(Index, Time);
            assert(P.X == LateJoin.X && P.Y == LateJoin.Y &&
                   P.Size == LateJoin.Size && P.Alpha == LateJoin.Alpha);
            const Particle Next = Evaluate(Index, Time + 0.001);
            if (P.Alpha > 0.02f && Next.Alpha > 0.02f)
            {
                assert(Next.Y < P.Y); // upward movement, while within a lifetime
                assert(std::abs(Next.X - P.X) < 0.1f);
                ++Rising;
            }
            if (std::abs(P.Alpha - Next.Alpha) > 0.001f) ++Twinkling;
            ++Checked;
        }
        // Independent staggered lifetimes prevent an all-at-once blank/burst.
        assert(Visible >= 4 && Visible <= ParticleCount);
    }
    assert(Rising > 50000 && Twinkling > 1000);
    for (double Time : {86400.0, 1048575.999, 1048576.001, 1e12, 1e308})
        for (int Index = 0; Index < ParticleCount; ++Index)
        {
            const Particle P = Evaluate(Index, Time);
            assert(std::isfinite(P.X) && std::isfinite(P.Y));
            assert(std::isfinite(P.Size) && std::isfinite(P.Alpha));
        }
    for (double Invalid : {std::numeric_limits<double>::infinity(),
                           -std::numeric_limits<double>::infinity(),
                           std::numeric_limits<double>::quiet_NaN()})
        assert(Evaluate(0, Invalid).Alpha == 0);
    assert(Evaluate(-1, 0).Alpha == 0 && Evaluate(ParticleCount, 0).Alpha == 0);
    assert(Evaluate(0, -5).X == Evaluate(0, 0).X);
    std::printf("NeoKeeper particles: %d bounded, deterministic samples; %d upward-motion checks passed.\n", Checked, Rising);
}
