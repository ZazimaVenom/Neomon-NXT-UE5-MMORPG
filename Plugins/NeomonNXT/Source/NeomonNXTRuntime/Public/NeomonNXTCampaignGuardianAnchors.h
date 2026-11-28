#pragma once
#include <string_view>

// Generated from verified original Paradox art manifests; do not infer feet from aura bounds.
namespace NeomonNXTCampaignGuardianAnchors
{
    struct Entry { const char* Id; double IdleX, IdleY, Idle2X, Idle2Y; };
    inline constexpr Entry Entries[] = {
        {"cyborg_champion_005", 200.37313433, 374.74626866, 200.1641791, 374.74626866},
        {"cyborg_champion_012", 199.43483333, 372.24966667, 199.9485, 372.5065},
        {"cyborg_champion_020", 200.45985401, 374.97810219, 199.71532847, 375.60583942},
        {"cyborg_champion_025", 206.86328125, 355.6015625, 199.5, 355.6015625},
        {"cyborg_mega_008", 199.88052326, 373.98110465, 199.61937984, 373.54089147},
        {"cyborg_mega_009", 206.78515625, 372.88671875, 202.4140625, 373.61523438},
        {"cyborg_mega_014", 199.36973684, 373.85723684, 199.36973684, 374.13947368},
        {"cyborg_mega_018", 199.53333333, 375.09333333, 200.14666667, 375.85333333},
        {"cyborg_mega_020", 200.12962687, 374.72261194, 199.55350746, 375.11149254},
        {"cyborg_mega_021", 205.71875, 352.26171875, 200, 352.26171875},
        {"cyborg_mega_025", 200.13516981, 373.77583019, 199.59073585, 374.3540566},
        {"cyborg_mega_027", 199.14629032, 375.06830645, 199.44104839, 375.06830645},
        {"cyborg_rookie_005", 207.8125, 362.5, 194.53125, 363.28125},
        {"cyborg_rookie_007", 212.125, 371.265625, 198.484375, 368.9921875},
        {"cyborg_rookie_012", 202.34375, 346.09375, 193.75, 345.3125},
        {"cyborg_rookie_015", 200.44897959, 375.25170068, 200.17006803, 374.53061224},
        {"cyborg_ultimate_009", 178.34765625, 360.96289062, 179.7578125, 360.96289062},
        {"cyborg_ultimate_011", 200.4825, 372.6746875, 200.16585937, 372.87070312},
        {"cyborg_ultimate_014", 190.6640625, 362.96484375, 189.19140625, 362.96484375},
        {"cyborg_ultimate_018", 200.19367589, 373.18577075, 199.93675889, 373.21343874},
    };
    inline const Entry* Find(std::string_view Id)
    {
        for (const Entry& Value : Entries) if (Id == Value.Id) return &Value;
        return nullptr;
    }
}
