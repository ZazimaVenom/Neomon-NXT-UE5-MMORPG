#pragma once

#include <algorithm>
#include <cmath>
#include <cstdint>

// Tiny, antialiased four-point glint. White RGB is tinted gold by the actor;
// transparent padding keeps bilinear filtering clear of the texture edges.
namespace NeomonNXTKeeperSparkTexture
{
constexpr int Size = 64;
inline std::uint8_t Alpha(int X, int Y)
{
    if (X < 0 || Y < 0 || X >= Size || Y >= Size) return 0;
    const double U = std::abs(X + 0.5 - Size * 0.5);
    const double V = std::abs(Y + 0.5 - Size * 0.5);
    const double Horizontal = std::pow(std::max(0.0, 1.0 - U / 27.0), 1.6) * std::exp(-V * V / 2.8);
    const double Vertical = std::pow(std::max(0.0, 1.0 - V / 27.0), 1.6) * std::exp(-U * U / 2.8);
    const double Heart = std::pow(std::max(0.0, 1.0 - (U + V) / 8.0), 2.0);
    return static_cast<std::uint8_t>(std::clamp((Horizontal + Vertical + Heart) * 255.0, 0.0, 255.0) + 0.5);
}
}
