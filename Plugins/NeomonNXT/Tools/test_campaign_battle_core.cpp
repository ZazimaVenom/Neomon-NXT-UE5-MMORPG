#include "../Source/NeomonNXTRuntime/Public/NeomonNXTCampaignBattleCore.h"
#include <cstdlib>
#include <iostream>
#include <utility>

using namespace NeomonNXTCampaignBattleCore;
int main()
{
    int Checks = 0;
    auto Require = [&Checks](bool Value, const char* Message)
    {
        ++Checks;
        if (!Value) { std::cerr << "FAIL: " << Message << '\n'; std::exit(1); }
    };
    const std::array<FinalUnit, 3> Ghost = {{{"cyborg_mega_009",99,3,true},
        {"cyborg_mega_007",99,3,true},{"cyborg_mega_002",99,3,true}}};
    auto Valid = [](const std::array<FinalUnit, 3>& Team)
    { return ValidFinalRoster(2,31,"ghost_final_regent",Team,3,0); };
    Require(Valid(Ghost), "Authored Firewall finale accepted");
    // Promotion / resume ordering must not alter identity or award eligibility.
    for (int I = 0; I < 3; ++I)
        for (int J = 0; J < 3; ++J)
        {
            auto Restored = Ghost;
            std::swap(Restored[I],Restored[J]);
            Require(Valid(Restored), "Reordered saved roster accepted");
        }
    for (int Slot = 0; Slot < 3; ++Slot)
    {
        auto Edited = Ghost;
        Edited[Slot].Species = Ghost[(Slot+1)%3].Species;
        Require(!Valid(Edited), "Duplicated final partner rejected");
        Edited = Ghost; Edited[Slot].Species = "cyborg_mega_001";
        Require(!Valid(Edited), "Different installed Mega cannot replace authored member");
        Edited = Ghost; Edited[Slot].Species.clear();
        Require(!Valid(Edited), "Missing roster identity rejected");
        Edited = Ghost; Edited[Slot].Mega = false;
        Require(!Valid(Edited), "Non-Mega rejected");
        for (int Level : {1,98,100,200})
        {
            Edited = Ghost; Edited[Slot].Level = Level;
            Require(!Valid(Edited), "Checkpoint level cannot change");
        }
        for (int Variant : {-1,0,1,2,4,255})
        {
            Edited = Ghost; Edited[Slot].Variant = Variant;
            Require(!Valid(Edited), "Checkpoint variety must be Firewall");
        }
    }
    for (int Active = 0; Active <= 6; ++Active)
        for (int Bench = 0; Bench <= 3; ++Bench)
            Require(ValidFinalRoster(2,31,"ghost_final_regent",Ghost,Active,Bench) == (Active == 3 && Bench == 0),
                "Opponent finale is exactly three active and no extra reserves");
    for (int Campaign : {-1,0,1,3,255})
        Require(!ValidFinalRoster(Campaign,31,"ghost_final_regent",Ghost,3,0), "Wrong campaign cannot adopt GhostLine checkpoint");
    for (int Map : {0,1,18,30,32})
        Require(!ValidFinalRoster(2,Map,"ghost_final_regent",Ghost,3,0), "Final cannot be started on another map");
    for (const char* NPC : {"", "ghost_30_tamer", "chronicles_confluence_final", "relay_champion"})
        Require(!ValidFinalRoster(2,31,NPC,Ghost,3,0), "Wrong NPC cannot adopt final roster");
    for (int Configured = -2; Configured <= 9; ++Configured)
    {
        Require(ActiveSlots(Configured,false,true)==3, "Finale remains 3 active for every project setting");
        Require(ActiveSlots(Configured,true,false)==std::clamp(Configured,1,3), "Season active policy preserved");
        Require(ActiveSlots(Configured,false,false)==std::clamp(Configured,1,6), "Ordinary party active policy preserved");
    }
    auto Chronicles = Ghost;
    for (auto& Unit : Chronicles) { Unit.Level = 100; Unit.Variant = 1; }
    Require(ValidFinalRoster(1,18,"chronicles_confluence_final",Chronicles,3,0), "Chronicles retains its level100 Paradox finale");
    Require(!ValidFinalRoster(2,31,"ghost_final_regent",Chronicles,3,0), "Chronicles roster cannot gain Firewall mastery");
    Require(!ValidFinalRoster(1,18,"chronicles_confluence_final",Ghost,3,0), "GhostLine roster cannot settle Chronicles");
    std::cout << "Campaign battle policy: " << Checks << " checks passed\n";
}
