#include "../Source/NeomonNXTRuntime/Public/NeomonNXTSocialCore.h"
#include <cassert>
#include <iostream>

int main()
{
    // Expected authorization matrix: member/officer/leader; outsiders have no privileges.
    const bool invite[] = {false, false, true, true, false};
    const bool leave[] = {false, true, true, false, false};
    const bool kick[5][5] = {
        {false, false, false, false, false},
        {false, false, false, false, false},
        {false, true,  false, false, false},
        {false, true,  true,  false, false},
        {false, false, false, false, false}
    };
    int cases = 0;
    for (int actor = 0; actor < 5; ++actor)
    {
        assert(NeomonNXTSocialCore::CanInvite(actor) == invite[actor]);
        assert(NeomonNXTSocialCore::CanEditDetails(actor) == invite[actor]);
        assert(NeomonNXTSocialCore::CanLeave(actor) == leave[actor]);
        cases += 3;
        for (int target = 0; target < 5; ++target)
        {
            assert(NeomonNXTSocialCore::CanKick(actor, target, false) == kick[actor][target]);
            assert(!NeomonNXTSocialCore::CanKick(actor, target, true)); // Never self-kick, including leader.
            cases += 2;
            for (int desired = 0; desired < 5; ++desired)
            {
                const bool allowed = actor == 3 && ((target == 1 && desired == 2) || (target == 2 && desired == 1));
                assert(NeomonNXTSocialCore::CanChangeRole(actor, target, desired, false) == allowed);
                assert(!NeomonNXTSocialCore::CanChangeRole(actor, target, desired, true));
                cases += 2;
            }
        }
    }
    assert(!NeomonNXTSocialCore::CanInvite(-1)); assert(!NeomonNXTSocialCore::CanInvite(255));
    assert(!NeomonNXTSocialCore::CanKick(NeomonNXTSocialCore::Leader, -1, false)); assert(!NeomonNXTSocialCore::CanKick(NeomonNXTSocialCore::Leader, 255, false));
    assert(!NeomonNXTSocialCore::CanChangeRole(NeomonNXTSocialCore::Leader, NeomonNXTSocialCore::Member, NeomonNXTSocialCore::Leader, false)); // Leadership uses confirmed transfer.
    assert(NeomonNXTSocialCore::MaxFriends == 200 && NeomonNXTSocialCore::MaxIgnored == 200 && NeomonNXTSocialCore::MaxFriendRequests == 50);
    assert(NeomonNXTSocialCore::MaxClanMembers == 100 && NeomonNXTSocialCore::MaxAccountClanInvitations == 16);
    std::cout << "PASS: " << cases + 7 << " social/clan authorization and limit checks\n";
}
