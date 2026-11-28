#pragma once

#include <cmath>

/** Frame-space presentation math; never changes combat positions or targeting. */
namespace NeomonNXTFrontlinePresentation
{
    inline constexpr double FrameSize = 400.0;
    inline constexpr float PortraitTop = 32.0f;
    inline constexpr float PortraitSize = 102.0f;
    inline constexpr float FighterFootY = PortraitTop + PortraitSize;

    inline bool IsFootOrigin(double X, double Y)
    {
        return std::isfinite(X) && std::isfinite(Y) && X >= 0.0 && X <= 1.0 && Y >= 0.0 && Y <= 1.0;
    }

    struct FOffset { double X, Y; };

    inline FOffset FrameOffset(double OriginX, double OriginY, bool Mirrored)
    {
        if (!IsFootOrigin(OriginX, OriginY)) { OriginX = 0.5; OriginY = 1.0; }
        const double VisibleX = Mirrored ? 1.0 - OriginX : OriginX;
        // Mirror about the image centre first, then place the authored foot at
        // the centre/bottom of the viewport. Transparent aura may extend below it.
        return { (0.5 - VisibleX) * FrameSize, (1.0 - OriginY) * FrameSize };
    }
}
