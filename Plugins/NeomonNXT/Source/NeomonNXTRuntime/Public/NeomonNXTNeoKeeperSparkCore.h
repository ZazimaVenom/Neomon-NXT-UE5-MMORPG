#pragma once

// Bounded, clock-driven presentation; this never changes the Keeper's world anchor.
#include <algorithm>
#include <cmath>
#include <cstdint>

namespace NeomonNXTNeoKeeperSparkCore
{
constexpr int ParticleCount = 20;
constexpr float SpriteSourceSize = 64.0f;
struct Particle
{
    float X = 0, Y = 0, Size = 0, Alpha = 0;
};

inline std::uint32_t Hash(std::uint32_t Value)
{
    Value ^= Value >> 16;
    Value *= 0x7feb352du;
    Value ^= Value >> 15;
    Value *= 0x846ca68bu;
    return Value ^ (Value >> 16);
}

inline double Unit(std::uint32_t Seed)
{
    return static_cast<double>(Hash(Seed) & 0x00ffffffu) / 16777215.0;
}

inline Particle Evaluate(int Index, double ServerSeconds)
{
    if (Index < 0 || Index >= ParticleCount || !std::isfinite(ServerSeconds)) return {};
    const std::uint32_t Id = static_cast<std::uint32_t>(Index + 1);
    const double Lifetime = 1.8 + 1.4 * Unit(Id * 101u);
    const double Phase = std::max(0.0, ServerSeconds) / Lifetime + Unit(Id * 211u);
    const double Age = Phase - std::floor(Phase);
    // Wrap only the cycle hash, not the shared clock: no simultaneous reset on
    // long-running servers, and no out-of-range floating-to-integer conversion.
    const std::uint32_t Cycle = static_cast<std::uint32_t>(std::fmod(std::floor(Phase), 4294967296.0));
    const std::uint32_t Seed = Hash(Id * 1009u + Cycle * 9176u);
    const double Fade = std::clamp(std::min(Age / 0.16, (1.0 - Age) / 0.35), 0.0, 1.0);
    const double Glint = std::pow(0.5 + 0.5 * std::sin(Age * 18.8495559215 + Unit(Seed + 5u) * 6.2831853072), 8.0);
    Particle Result;
    Result.X = static_cast<float>(-185.0 + 370.0 * Unit(Seed + 1u) + (Unit(Seed + 2u) - 0.5) * 56.0 * Age);
    // Paper2D sprites lie in the map XY plane. Negative Y is upward from the
    // foot pivot in the supplied artwork; Z is only used for depth ordering.
    Result.Y = static_cast<float>(-(18.0 + 252.0 * Unit(Seed + 3u) + (140.0 + 90.0 * Unit(Seed + 4u)) * Age));
    Result.Size = static_cast<float>((12.0 + 14.0 * Unit(Seed + 6u)) * (0.80 + 0.20 * Glint));
    Result.Alpha = static_cast<float>(Fade * (0.18 + 0.56 * Glint));
    return Result;
}
}
