#pragma once
#include "NeomonNXTVariantCore.h"
#include <algorithm>
#include <string_view>

/** Stable campaign context identities and mutually exclusive wild-scan rewards. */
namespace NeomonNXTCampaignCore
{
    constexpr int CampaignCount = 3;
    constexpr bool ValidCampaign(int Campaign) { return Campaign >= 0 && Campaign < CampaignCount; }
    constexpr std::string_view ContextPrefix(int Campaign)
    {
        return Campaign == 0 ? "relay:" : Campaign == 1 ? "chronicles:" : Campaign == 2 ? "ghostline:" : "";
    }
    /** Only an exact, lower-case campaign prefix followed by a nonempty payload is valid. */
    inline int ContextCampaign(std::string_view Context)
    {
        for (int Campaign = 0; Campaign < CampaignCount; ++Campaign)
        {
            const auto Prefix = ContextPrefix(Campaign);
            if (Context.size() > Prefix.size() && Context.substr(0, Prefix.size()) == Prefix) return Campaign;
        }
        return -1;
    }
    inline int ScanGain(int Base, int Variant, bool ShinyMastery, bool ParadoxMastery,
        bool FirewallMastery, bool WildVictory)
    {
        if (!WildVictory) return std::max(0, Base);
        if ((Variant == 2 && ShinyMastery) || (Variant == 1 && ParadoxMastery) ||
            (Variant == 3 && FirewallMastery)) return 10;
        return NeomonNXTVariantCore::WildScanGain(Variant, Base);
    }
}
