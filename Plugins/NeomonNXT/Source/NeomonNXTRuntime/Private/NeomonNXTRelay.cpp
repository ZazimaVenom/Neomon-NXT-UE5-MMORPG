#include "NeomonNXTRelay.h"
#include "NeomonNXTRelayCore.h"

namespace NeomonNXTRelay
{
const TArray<FNeomonRelayMap>& Maps()
{
    static const TArray<FNeomonRelayMap> Content = []
    {
        TArray<FNeomonRelayMap> Out;
        { FNeomonRelayMap M;
          M.MapId = 1;
          M.SourceMapId = 1;
          M.Name = TEXT("Lumen Concourse");
          M.Subtitle = TEXT("A signal worth answering");
          M.Intro = TEXT("A false evacuation signal has emptied the relay stations. Prove your team's identity and restore Lumen's first light.");
          M.Objective = TEXT("Complete both tamer trials, then challenge Warden Sera.");
          M.MinLevel = 3;
          M.MaxLevel = 10;
          Out.Add(M); }
        { FNeomonRelayMap M;
          M.MapId = 2;
          M.SourceMapId = 6;
          M.Name = TEXT("Signal Hall");
          M.Subtitle = TEXT("A signal worth answering");
          M.Intro = TEXT("A false evacuation signal has emptied the relay stations. Prove your team's identity and restore Lumen's first light.");
          M.Objective = TEXT("Complete both tamer trials, then challenge Warden Sera.");
          M.MinLevel = 3;
          M.MaxLevel = 10;
          Out.Add(M); }
        { FNeomonRelayMap M;
          M.MapId = 3;
          M.SourceMapId = 113;
          M.Name = TEXT("Whispering Canopy");
          M.Subtitle = TEXT("The forest remembers");
          M.Intro = TEXT("The forest relay repeats old battles as if they are happening now. Help its keepers separate memory from warning.");
          M.Objective = TEXT("Complete both tamer trials, then challenge Warden Ilex.");
          M.MinLevel = 12;
          M.MaxLevel = 20;
          Out.Add(M); }
        { FNeomonRelayMap M;
          M.MapId = 4;
          M.SourceMapId = 116;
          M.Name = TEXT("Rootlight Clearing");
          M.Subtitle = TEXT("The forest remembers");
          M.Intro = TEXT("The forest relay repeats old battles as if they are happening now. Help its keepers separate memory from warning.");
          M.Objective = TEXT("Complete both tamer trials, then challenge Warden Ilex.");
          M.MinLevel = 12;
          M.MaxLevel = 20;
          Out.Add(M); }
        { FNeomonRelayMap M;
          M.MapId = 5;
          M.SourceMapId = 19;
          M.Name = TEXT("Tideglass Causeway");
          M.Subtitle = TEXT("Messages across the water");
          M.Intro = TEXT("Ships are stranded by contradictory beacon orders. Reconnect the coast's tamers without surrendering their voices to one controller.");
          M.Objective = TEXT("Complete both tamer trials, then challenge Warden Maris.");
          M.MinLevel = 23;
          M.MaxLevel = 30;
          Out.Add(M); }
        { FNeomonRelayMap M;
          M.MapId = 6;
          M.SourceMapId = 20;
          M.Name = TEXT("Beacon Reach");
          M.Subtitle = TEXT("Messages across the water");
          M.Intro = TEXT("Ships are stranded by contradictory beacon orders. Reconnect the coast's tamers without surrendering their voices to one controller.");
          M.Objective = TEXT("Complete both tamer trials, then challenge Warden Maris.");
          M.MinLevel = 23;
          M.MaxLevel = 30;
          Out.Add(M); }
        { FNeomonRelayMap M;
          M.MapId = 7;
          M.SourceMapId = 17;
          M.Name = TEXT("Echo Cliffs");
          M.Subtitle = TEXT("The missing promise");
          M.Intro = TEXT("A promise cut in half became an order. Recover the original championship recording and confront a rival's growing doubts.");
          M.Objective = TEXT("Complete both tamer trials, then challenge Warden Petra.");
          M.MinLevel = 33;
          M.MaxLevel = 40;
          Out.Add(M); }
        { FNeomonRelayMap M;
          M.MapId = 8;
          M.SourceMapId = 18;
          M.Name = TEXT("Archive Terrace");
          M.Subtitle = TEXT("The missing promise");
          M.Intro = TEXT("A promise cut in half became an order. Recover the original championship recording and confront a rival's growing doubts.");
          M.Objective = TEXT("Complete both tamer trials, then challenge Warden Petra.");
          M.MinLevel = 33;
          M.MaxLevel = 40;
          Out.Add(M); }
        { FNeomonRelayMap M;
          M.MapId = 9;
          M.SourceMapId = 23;
          M.Name = TEXT("Stillwhite Passage");
          M.Subtitle = TEXT("A kindness frozen in place");
          M.Intro = TEXT("HUSH was made to prevent tamers from losing their partners. Its oldest caretaker asks whether safety without freedom is still care.");
          M.Objective = TEXT("Complete both tamer trials, then challenge Warden Alba.");
          M.MinLevel = 43;
          M.MaxLevel = 50;
          Out.Add(M); }
        { FNeomonRelayMap M;
          M.MapId = 10;
          M.SourceMapId = 29;
          M.Name = TEXT("Aurora Observatory");
          M.Subtitle = TEXT("A kindness frozen in place");
          M.Intro = TEXT("HUSH was made to prevent tamers from losing their partners. Its oldest caretaker asks whether safety without freedom is still care.");
          M.Objective = TEXT("Complete both tamer trials, then challenge Warden Alba.");
          M.MinLevel = 43;
          M.MaxLevel = 50;
          Out.Add(M); }
        { FNeomonRelayMap M;
          M.MapId = 11;
          M.SourceMapId = 88;
          M.Name = TEXT("Relay Works");
          M.Subtitle = TEXT("Eight voices, one circuit");
          M.Intro = TEXT("The relay's fail-safe is built to reject a single ruler. Earn the foundry's trust and assemble a circuit that shares its power.");
          M.Objective = TEXT("Complete both tamer trials, then challenge Warden Ferris.");
          M.MinLevel = 53;
          M.MaxLevel = 60;
          Out.Add(M); }
        { FNeomonRelayMap M;
          M.MapId = 12;
          M.SourceMapId = 90;
          M.Name = TEXT("Assembly Vault");
          M.Subtitle = TEXT("Eight voices, one circuit");
          M.Intro = TEXT("The relay's fail-safe is built to reject a single ruler. Earn the foundry's trust and assemble a circuit that shares its power.");
          M.Objective = TEXT("Complete both tamer trials, then challenge Warden Ferris.");
          M.MinLevel = 53;
          M.MaxLevel = 60;
          Out.Add(M); }
        { FNeomonRelayMap M;
          M.MapId = 13;
          M.SourceMapId = 55;
          M.Name = TEXT("Cinder Approach");
          M.Subtitle = TEXT("Strength that knows when to stop");
          M.Intro = TEXT("A rising power surge threatens the repaired relays. Your rival returns to help, but first needs to know what victory means to you.");
          M.Objective = TEXT("Complete both tamer trials, then challenge Warden Brasa.");
          M.MinLevel = 63;
          M.MaxLevel = 70;
          Out.Add(M); }
        { FNeomonRelayMap M;
          M.MapId = 14;
          M.SourceMapId = 58;
          M.Name = TEXT("Heartfire Ledge");
          M.Subtitle = TEXT("Strength that knows when to stop");
          M.Intro = TEXT("A rising power surge threatens the repaired relays. Your rival returns to help, but first needs to know what victory means to you.");
          M.Objective = TEXT("Complete both tamer trials, then challenge Warden Brasa.");
          M.MinLevel = 63;
          M.MaxLevel = 70;
          Out.Add(M); }
        { FNeomonRelayMap M;
          M.MapId = 15;
          M.SourceMapId = 128;
          M.Name = TEXT("Quiet Archive");
          M.Subtitle = TEXT("Let the unanswered voices speak");
          M.Intro = TEXT("The last relay holds the stories HUSH feared to share. Earn its keepers' trust and complete the eight-key accord.");
          M.Objective = TEXT("Complete both tamer trials, then challenge Warden Nyra.");
          M.MinLevel = 73;
          M.MaxLevel = 80;
          Out.Add(M); }
        { FNeomonRelayMap M;
          M.MapId = 16;
          M.SourceMapId = 131;
          M.Name = TEXT("Eclipse Chamber");
          M.Subtitle = TEXT("Let the unanswered voices speak");
          M.Intro = TEXT("The last relay holds the stories HUSH feared to share. Earn its keepers' trust and complete the eight-key accord.");
          M.Objective = TEXT("Complete both tamer trials, then challenge Warden Nyra.");
          M.MinLevel = 73;
          M.MaxLevel = 80;
          Out.Add(M); }
        { FNeomonRelayMap M;
          M.MapId = 17;
          M.SourceMapId = 30;
          M.Name = TEXT("Crown Concourse");
          M.Subtitle = TEXT("A crown with an open door");
          M.Intro = TEXT("Carry all eight NeoBadges into the final trials. Defeat Champion Aster, then keep the crown alive through defenses, defeat, and your return.");
          M.Objective = TEXT("Complete both tamer trials, then challenge Champion Aster.");
          M.MinLevel = 84;
          M.MaxLevel = 90;
          Out.Add(M); }
        { FNeomonRelayMap M;
          M.MapId = 18;
          M.SourceMapId = 145;
          M.Name = TEXT("Crown Terminal");
          M.Subtitle = TEXT("A crown with an open door");
          M.Intro = TEXT("Carry all eight NeoBadges into the final trials. Defeat Champion Aster, then keep the crown alive through defenses, defeat, and your return.");
          M.Objective = TEXT("Complete both tamer trials, then challenge Champion Aster.");
          M.MinLevel = 84;
          M.MaxLevel = 90;
          Out.Add(M); }
        return Out;
    }();
    return Content;
}

const TArray<FNeomonRelayNPC>& NPCs()
{
    static const TArray<FNeomonRelayNPC> Content = []
    {
        TArray<FNeomonRelayNPC> Out;
        { FNeomonRelayNPC N;
          N.Id = TEXT("relay_lumen_mentor");
          N.MapId = 1;
          N.Name = TEXT("Mira");
          N.TamerStyleId = TEXT("tamer_005");
          N.Role = ENeomonRelayRole::Guide;
          N.Dialogue = TEXT("I'm Mira, keeper of the Neomon Relay. Eight stations carry the voices of tamers and Neomon across these lands. This morning, all eight repeated the same distress call.\n\nYour partners already know your voice. That bond is our way through the interference. Nothing here asks you to leave them behind.\n\nMeet Courier Pip in Lumen Concourse, then Nox in Signal Hall. Their calibration battles will let Warden Sera recognize a genuine tamer signal. Win her Lumen NeoBadge to open the forest route.");
          N.AfterDialogue = TEXT("Lumen is speaking again. The distress call wasn't a plea for help: someone taught the network to fear every unfamiliar voice. Follow the signal into Verdant Circuit.");
          N.LostDialogue = TEXT("");
          N.Prerequisite = NAME_None;
          N.BadgeId = NAME_None;
          N.BadgeName = TEXT("");
          N.Level = 1;
          N.TeamSize = 0;
          N.Position = FVector2D(0.43, 0.42);
          N.TeamSpecies = {};
          N.TeamLevels = {};
          N.Credits = 0;
          N.RewardPartner = NAME_None;
          N.RewardPartnerLevel = 1;
          N.TrainingLevel = 1;
          Out.Add(N); }
        { FNeomonRelayNPC N;
          N.Id = TEXT("relay_lumen_healer");
          N.MapId = 1;
          N.Name = TEXT("Medic Elio");
          N.TamerStyleId = TEXT("tamer_002");
          N.Role = ENeomonRelayRole::Healer;
          N.Dialogue = TEXT("Even a first journey needs a safe place to stop. I'll restore your team before you test the signal.\n\nEvery partner in your collection can receive a free full recovery here. Your journey waits for you.");
          N.AfterDialogue = TEXT("Even a first journey needs a safe place to stop. I'll restore your team before you test the signal.\n\nEvery partner in your collection can receive a free full recovery here. Your journey waits for you.");
          N.LostDialogue = TEXT("");
          N.Prerequisite = NAME_None;
          N.BadgeId = NAME_None;
          N.BadgeName = TEXT("");
          N.Level = 1;
          N.TeamSize = 0;
          N.Position = FVector2D(0.52, 0.63);
          N.TeamSpecies = {};
          N.TeamLevels = {};
          N.Credits = 0;
          N.RewardPartner = NAME_None;
          N.RewardPartnerLevel = 1;
          N.TrainingLevel = 1;
          Out.Add(N); }
        { FNeomonRelayNPC N;
          N.Id = TEXT("relay_lumen_shop");
          N.MapId = 1;
          N.Name = TEXT("Outfitter Len");
          N.TamerStyleId = TEXT("tamer_004");
          N.Role = ENeomonRelayRole::Shop;
          N.Dialogue = TEXT("These capsules work with your usual bag. Take a few HP capsules into Signal Hall; a careful recovery can save a close battle.\n\nYour usual shop, inventory, credits and NeoRubies are available throughout the Relay.");
          N.AfterDialogue = TEXT("These capsules work with your usual bag. Take a few HP capsules into Signal Hall; a careful recovery can save a close battle.\n\nYour usual shop, inventory, credits and NeoRubies are available throughout the Relay.");
          N.LostDialogue = TEXT("");
          N.Prerequisite = NAME_None;
          N.BadgeId = NAME_None;
          N.BadgeName = TEXT("");
          N.Level = 1;
          N.TeamSize = 0;
          N.Position = FVector2D(0.64, 0.43);
          N.TeamSpecies = {};
          N.TeamLevels = {};
          N.Credits = 0;
          N.RewardPartner = NAME_None;
          N.RewardPartnerLevel = 1;
          N.TrainingLevel = 1;
          Out.Add(N); }
        { FNeomonRelayNPC N;
          N.Id = TEXT("relay_lumen_trial_1");
          N.MapId = 1;
          N.Name = TEXT("Courier Pip");
          N.TamerStyleId = TEXT("tamer_017");
          N.Role = ENeomonRelayRole::Tamer;
          N.Dialogue = TEXT("My delivery beacon says you're an impostor. Rivipuffmon doesn't believe it. Let's show the beacon what a real partnership looks like!");
          N.AfterDialogue = TEXT("That's a real signal! A stray Rivetminkmon has been helping me carry messages. It would love to travel with you; check your team or NeoLab storage.");
          N.LostDialogue = TEXT("No rush. Elio's clinic will help you recover, and a little training makes a big difference.");
          N.Prerequisite = NAME_None;
          N.BadgeId = NAME_None;
          N.BadgeName = TEXT("");
          N.Level = 3;
          N.TeamSize = 1;
          N.Position = FVector2D(0.29, 0.66);
          N.TeamSpecies = {TEXT("cyborg_fresh_001")};
          N.TeamLevels = {3};
          N.Credits = 350;
          N.RewardPartner = TEXT("cyborg_rookie_001");
          N.RewardPartnerLevel = 5;
          N.TrainingLevel = 5;
          Out.Add(N); }
        { FNeomonRelayNPC N;
          N.Id = TEXT("relay_lumen_trial_2");
          N.MapId = 2;
          N.Name = TEXT("Nox");
          N.TamerStyleId = TEXT("tamer_015");
          N.Role = ENeomonRelayRole::Tamer;
          N.Dialogue = TEXT("Mira thinks your signal can reach the wardens. I intend to get there first. Let's see whose partner answers faster.");
          N.AfterDialogue = TEXT("You listened before you acted. I was so busy giving orders I missed that. Pistonjackmon wants to follow your example; make room in your team when you're ready.");
          N.LostDialogue = TEXT("Relayloonmon and I won this one. Heal up and come back. A rival who disappears is no rival at all.");
          N.Prerequisite = TEXT("relay_lumen_trial_1");
          N.BadgeId = NAME_None;
          N.BadgeName = TEXT("");
          N.Level = 6;
          N.TeamSize = 1;
          N.Position = FVector2D(0.59, 0.63);
          N.TeamSpecies = {TEXT("cyborg_rookie_002")};
          N.TeamLevels = {6};
          N.Credits = 350;
          N.RewardPartner = TEXT("cyborg_rookie_003");
          N.RewardPartnerLevel = 8;
          N.TrainingLevel = 8;
          Out.Add(N); }
        { FNeomonRelayNPC N;
          N.Id = TEXT("relay_lumen_warden");
          N.MapId = 2;
          N.Name = TEXT("Warden Sera");
          N.TamerStyleId = TEXT("tamer_019");
          N.Role = ENeomonRelayRole::Gym;
          N.Dialogue = TEXT("Pip and Nox have confirmed your signal. My job is to protect this relay, not to silence it. Show me a bond strong enough to carry its light.");
          N.AfterDialogue = TEXT("The Lumen NeoBadge is yours. One station, one promise: we will answer each other. The green relay is waiting beyond the skyport.");
          N.LostDialogue = TEXT("A clear signal takes practice. Keep both partners ready, then return. Your earlier trials remain complete.");
          N.Prerequisite = TEXT("relay_lumen_trial_2");
          N.BadgeId = TEXT("relay_lumen");
          N.BadgeName = TEXT("Lumen NeoBadge");
          N.Level = 10;
          N.TeamSize = 2;
          N.Position = FVector2D(0.73, 0.35);
          N.TeamSpecies = {TEXT("cyborg_rookie_004"), TEXT("cyborg_rookie_005")};
          N.TeamLevels = {10, 9};
          N.Credits = 1000;
          N.RewardPartner = NAME_None;
          N.RewardPartnerLevel = 12;
          N.TrainingLevel = 12;
          Out.Add(N); }
        { FNeomonRelayNPC N;
          N.Id = TEXT("relay_verdant_mentor");
          N.MapId = 3;
          N.Name = TEXT("Mira");
          N.TamerStyleId = TEXT("tamer_021");
          N.Role = ENeomonRelayRole::Guide;
          N.Dialogue = TEXT("Listen to those echoes. They're old training calls, yet the relay marks every one as an emergency. The forest is defending itself from its own memories.\n\nRanger Fern can trace the echo at Whispering Canopy. Archivist Tess keeps the original recordings in Rootlight Clearing. Win their trust before you challenge Warden Ilex.\n\nWe could erase the archive and quiet the alarms. Ilex refuses to lose a single voice. I think he's right.");
          N.AfterDialogue = TEXT("The archive is safe, and its dates are correct again. Tess found a routing mark in the false signal: an old championship seal. The coastal relay may know who used it.");
          N.LostDialogue = TEXT("");
          N.Prerequisite = NAME_None;
          N.BadgeId = NAME_None;
          N.BadgeName = TEXT("");
          N.Level = 1;
          N.TeamSize = 0;
          N.Position = FVector2D(0.43, 0.42);
          N.TeamSpecies = {};
          N.TeamLevels = {};
          N.Credits = 0;
          N.RewardPartner = NAME_None;
          N.RewardPartnerLevel = 1;
          N.TrainingLevel = 1;
          Out.Add(N); }
        { FNeomonRelayNPC N;
          N.Id = TEXT("relay_verdant_healer");
          N.MapId = 3;
          N.Name = TEXT("Medic Elio");
          N.TamerStyleId = TEXT("tamer_020");
          N.Role = ENeomonRelayRole::Healer;
          N.Dialogue = TEXT("We treat the little scratches before they become big troubles. Your partners can rest while the forest settles.\n\nEvery partner in your collection can receive a free full recovery here. Your journey waits for you.");
          N.AfterDialogue = TEXT("We treat the little scratches before they become big troubles. Your partners can rest while the forest settles.\n\nEvery partner in your collection can receive a free full recovery here. Your journey waits for you.");
          N.LostDialogue = TEXT("");
          N.Prerequisite = NAME_None;
          N.BadgeId = NAME_None;
          N.BadgeName = TEXT("");
          N.Level = 1;
          N.TeamSize = 0;
          N.Position = FVector2D(0.52, 0.63);
          N.TeamSpecies = {};
          N.TeamLevels = {};
          N.Credits = 0;
          N.RewardPartner = NAME_None;
          N.RewardPartnerLevel = 1;
          N.TrainingLevel = 1;
          Out.Add(N); }
        { FNeomonRelayNPC N;
          N.Id = TEXT("relay_verdant_shop");
          N.MapId = 3;
          N.Name = TEXT("Outfitter Len");
          N.TamerStyleId = TEXT("tamer_027");
          N.Role = ENeomonRelayRole::Shop;
          N.Dialogue = TEXT("I kept these supplies dry beneath the canopy. Remember that SP capsules restore the energy your techniques need.\n\nYour usual shop, inventory, credits and NeoRubies are available throughout the Relay.");
          N.AfterDialogue = TEXT("I kept these supplies dry beneath the canopy. Remember that SP capsules restore the energy your techniques need.\n\nYour usual shop, inventory, credits and NeoRubies are available throughout the Relay.");
          N.LostDialogue = TEXT("");
          N.Prerequisite = NAME_None;
          N.BadgeId = NAME_None;
          N.BadgeName = TEXT("");
          N.Level = 1;
          N.TeamSize = 0;
          N.Position = FVector2D(0.64, 0.43);
          N.TeamSpecies = {};
          N.TeamLevels = {};
          N.Credits = 0;
          N.RewardPartner = NAME_None;
          N.RewardPartnerLevel = 1;
          N.TrainingLevel = 1;
          Out.Add(N); }
        { FNeomonRelayNPC N;
          N.Id = TEXT("relay_verdant_trial_1");
          N.MapId = 3;
          N.Name = TEXT("Ranger Fern");
          N.TamerStyleId = TEXT("tamer_033");
          N.Role = ENeomonRelayRole::Tamer;
          N.Dialogue = TEXT("The vines react to every burst of battle data. We'll keep this controlled. Show me you can finish a fight without losing your head.");
          N.AfterDialogue = TEXT("The roots relaxed when your team did. I've marked the true signal; Tess can now compare it with the archive.");
          N.LostDialogue = TEXT("Take a breath and let Elio help. The forest isn't going anywhere.");
          N.Prerequisite = NAME_None;
          N.BadgeId = NAME_None;
          N.BadgeName = TEXT("");
          N.Level = 12;
          N.TeamSize = 2;
          N.Position = FVector2D(0.29, 0.66);
          N.TeamSpecies = {TEXT("cyborg_rookie_006"), TEXT("cyborg_rookie_007")};
          N.TeamLevels = {12, 12};
          N.Credits = 700;
          N.RewardPartner = NAME_None;
          N.RewardPartnerLevel = 15;
          N.TrainingLevel = 15;
          Out.Add(N); }
        { FNeomonRelayNPC N;
          N.Id = TEXT("relay_verdant_trial_2");
          N.MapId = 4;
          N.Name = TEXT("Archivist Tess");
          N.TamerStyleId = TEXT("tamer_023");
          N.Role = ENeomonRelayRole::Tamer;
          N.Dialogue = TEXT("This record says I battled you years ago. We only just met! A fresh result should prove which entry is false.");
          N.AfterDialogue = TEXT("A new entry, with a real witness. There: the false file has a championship seal, not a forest signature. Ilex must see this.");
          N.LostDialogue = TEXT("That result is real too. We'll keep it. A rematch will teach us something new.");
          N.Prerequisite = TEXT("relay_verdant_trial_1");
          N.BadgeId = NAME_None;
          N.BadgeName = TEXT("");
          N.Level = 16;
          N.TeamSize = 2;
          N.Position = FVector2D(0.59, 0.63);
          N.TeamSpecies = {TEXT("cyborg_rookie_008"), TEXT("cyborg_rookie_009")};
          N.TeamLevels = {16, 16};
          N.Credits = 700;
          N.RewardPartner = NAME_None;
          N.RewardPartnerLevel = 18;
          N.TrainingLevel = 18;
          Out.Add(N); }
        { FNeomonRelayNPC N;
          N.Id = TEXT("relay_verdant_warden");
          N.MapId = 4;
          N.Name = TEXT("Warden Ilex");
          N.TamerStyleId = TEXT("tamer_025");
          N.Role = ENeomonRelayRole::Gym;
          N.Dialogue = TEXT("Memories make a forest, and bonds make a team. Neither should be cut down just because it is difficult to understand. Stand with your partners.");
          N.AfterDialogue = TEXT("Take the Canopy NeoBadge. You protected a history instead of replacing it. This Shockroobmon has guarded our paths for years and has chosen to see the road with you.");
          N.LostDialogue = TEXT("You have more than one path through a battle. Reconsider your active partners, heal, and try again.");
          N.Prerequisite = TEXT("relay_verdant_trial_2");
          N.BadgeId = TEXT("relay_canopy");
          N.BadgeName = TEXT("Canopy NeoBadge");
          N.Level = 20;
          N.TeamSize = 3;
          N.Position = FVector2D(0.73, 0.35);
          N.TeamSpecies = {TEXT("champion_001"), TEXT("cyborg_rookie_010"), TEXT("cyborg_rookie_006")};
          N.TeamLevels = {20, 19, 18};
          N.Credits = 2000;
          N.RewardPartner = TEXT("cyborg_rookie_011");
          N.RewardPartnerLevel = 23;
          N.TrainingLevel = 23;
          Out.Add(N); }
        { FNeomonRelayNPC N;
          N.Id = TEXT("relay_tide_mentor");
          N.MapId = 5;
          N.Name = TEXT("Mira");
          N.TamerStyleId = TEXT("tamer_030");
          N.Role = ENeomonRelayRole::Guide;
          N.Dialogue = TEXT("The beacon tells each shore the other has fallen. Neither will launch a boat. A false warning can build a wall without moving a stone.\n\nHarbor Scout Bay waits on Tideglass Causeway; Beacon Keeper Rill guards Beacon Reach. Clear their trials, then ask Warden Maris to reopen the crossing.\n\nThe seal belongs to Aster, champion of the Neomon Relay. Before we accuse him, we need the original transmission from Amber Archive.");
          N.AfterDialogue = TEXT("The crossing is open. Maris recovered Aster's words: 'Keep everyone safe until the circuit is ready.' Someone removed everything that came after. Amber Archive holds the rest.");
          N.LostDialogue = TEXT("");
          N.Prerequisite = NAME_None;
          N.BadgeId = NAME_None;
          N.BadgeName = TEXT("");
          N.Level = 1;
          N.TeamSize = 0;
          N.Position = FVector2D(0.43, 0.42);
          N.TeamSpecies = {};
          N.TeamLevels = {};
          N.Credits = 0;
          N.RewardPartner = NAME_None;
          N.RewardPartnerLevel = 1;
          N.TrainingLevel = 1;
          Out.Add(N); }
        { FNeomonRelayNPC N;
          N.Id = TEXT("relay_tide_healer");
          N.MapId = 5;
          N.Name = TEXT("Medic Elio");
          N.TamerStyleId = TEXT("tamer_026");
          N.Role = ENeomonRelayRole::Healer;
          N.Dialogue = TEXT("A steady shore, clean water, and a full recovery. You're welcome here after every crossing.\n\nEvery partner in your collection can receive a free full recovery here. Your journey waits for you.");
          N.AfterDialogue = TEXT("A steady shore, clean water, and a full recovery. You're welcome here after every crossing.\n\nEvery partner in your collection can receive a free full recovery here. Your journey waits for you.");
          N.LostDialogue = TEXT("");
          N.Prerequisite = NAME_None;
          N.BadgeId = NAME_None;
          N.BadgeName = TEXT("");
          N.Level = 1;
          N.TeamSize = 0;
          N.Position = FVector2D(0.52, 0.63);
          N.TeamSpecies = {};
          N.TeamLevels = {};
          N.Credits = 0;
          N.RewardPartner = NAME_None;
          N.RewardPartnerLevel = 1;
          N.TrainingLevel = 1;
          Out.Add(N); }
        { FNeomonRelayNPC N;
          N.Id = TEXT("relay_tide_shop");
          N.MapId = 5;
          N.Name = TEXT("Outfitter Len");
          N.TamerStyleId = TEXT("tamer_035");
          N.Role = ENeomonRelayRole::Shop;
          N.Dialogue = TEXT("Medium HP capsules are useful against longer teams. A bridge is a poor place to discover your bag is empty.\n\nYour usual shop, inventory, credits and NeoRubies are available throughout the Relay.");
          N.AfterDialogue = TEXT("Medium HP capsules are useful against longer teams. A bridge is a poor place to discover your bag is empty.\n\nYour usual shop, inventory, credits and NeoRubies are available throughout the Relay.");
          N.LostDialogue = TEXT("");
          N.Prerequisite = NAME_None;
          N.BadgeId = NAME_None;
          N.BadgeName = TEXT("");
          N.Level = 1;
          N.TeamSize = 0;
          N.Position = FVector2D(0.64, 0.43);
          N.TeamSpecies = {};
          N.TeamLevels = {};
          N.Credits = 0;
          N.RewardPartner = NAME_None;
          N.RewardPartnerLevel = 1;
          N.TrainingLevel = 1;
          Out.Add(N); }
        { FNeomonRelayNPC N;
          N.Id = TEXT("relay_tide_trial_1");
          N.MapId = 5;
          N.Name = TEXT("Harbor Scout Bay");
          N.TamerStyleId = TEXT("tamer_029");
          N.Role = ENeomonRelayRole::Tamer;
          N.Dialogue = TEXT("If I let the boat out, I'm responsible for everyone aboard. Show me you can keep a team together under pressure.");
          N.AfterDialogue = TEXT("You looked after every partner, not just the strongest. I'll send Rill the all-clear with my own signature.");
          N.LostDialogue = TEXT("We can delay the sailing. There is no deadline on bringing everyone home.");
          N.Prerequisite = NAME_None;
          N.BadgeId = NAME_None;
          N.BadgeName = TEXT("");
          N.Level = 23;
          N.TeamSize = 2;
          N.Position = FVector2D(0.29, 0.66);
          N.TeamSpecies = {TEXT("champion_002"), TEXT("champion_003")};
          N.TeamLevels = {23, 22};
          N.Credits = 1050;
          N.RewardPartner = NAME_None;
          N.RewardPartnerLevel = 25;
          N.TrainingLevel = 25;
          Out.Add(N); }
        { FNeomonRelayNPC N;
          N.Id = TEXT("relay_tide_trial_2");
          N.MapId = 6;
          N.Name = TEXT("Beacon Keeper Rill");
          N.TamerStyleId = TEXT("tamer_032");
          N.Role = ENeomonRelayRole::Tamer;
          N.Dialogue = TEXT("Bay's signature is genuine. The relay still insists it is forged. My partners will provide the independent check.");
          N.AfterDialogue = TEXT("Three witnesses agree. The relay must accept the crossing. Maris is waiting at the beacon with the recovered packet.");
          N.LostDialogue = TEXT("The channel stays open for your return. Recover and bring your best plan.");
          N.Prerequisite = TEXT("relay_tide_trial_1");
          N.BadgeId = NAME_None;
          N.BadgeName = TEXT("");
          N.Level = 26;
          N.TeamSize = 3;
          N.Position = FVector2D(0.59, 0.63);
          N.TeamSpecies = {TEXT("champion_004"), TEXT("champion_005"), TEXT("champion_006")};
          N.TeamLevels = {26, 25, 25};
          N.Credits = 1050;
          N.RewardPartner = NAME_None;
          N.RewardPartnerLevel = 28;
          N.TrainingLevel = 28;
          Out.Add(N); }
        { FNeomonRelayNPC N;
          N.Id = TEXT("relay_tide_warden");
          N.MapId = 6;
          N.Name = TEXT("Warden Maris");
          N.TamerStyleId = TEXT("tamer_037");
          N.Role = ENeomonRelayRole::Gym;
          N.Dialogue = TEXT("A lighthouse guides; it does not choose where every traveler must go. Our relay has forgotten the difference. Help me remind it.");
          N.AfterDialogue = TEXT("The Tide NeoBadge belongs to you. I can hear ships answering again. Follow the recovered packet inland to the amber cliffs.");
          N.LostDialogue = TEXT("Waves change; your strategy can too. The earlier crossings remain open, and you may challenge me again.");
          N.Prerequisite = TEXT("relay_tide_trial_2");
          N.BadgeId = TEXT("relay_tide");
          N.BadgeName = TEXT("Tide NeoBadge");
          N.Level = 30;
          N.TeamSize = 3;
          N.Position = FVector2D(0.73, 0.35);
          N.TeamSpecies = {TEXT("champion_007"), TEXT("champion_008"), TEXT("champion_004")};
          N.TeamLevels = {30, 29, 28};
          N.Credits = 3000;
          N.RewardPartner = NAME_None;
          N.RewardPartnerLevel = 33;
          N.TrainingLevel = 33;
          Out.Add(N); }
        { FNeomonRelayNPC N;
          N.Id = TEXT("relay_amber_mentor");
          N.MapId = 7;
          N.Name = TEXT("Mira");
          N.TamerStyleId = TEXT("tamer_044");
          N.Role = ENeomonRelayRole::Guide;
          N.Dialogue = TEXT("These cliffs hold older relay records than Lumen itself. The missing words are here, beneath years of harmless messages.\n\nSurveyor Dune will guide you through Echo Cliffs. Nox reached Archive Terrace before us; he won't hand over his evidence without another battle. Then visit Warden Petra.\n\nNox calls the badges keys. Petra calls them responsibilities. We will soon learn which meaning the relay understands.");
          N.AfterDialogue = TEXT("The full promise reads: 'Keep everyone safe until the circuit is ready, then give the choice back to them.' The second half was rejected by a process named HUSH. The frost relay still holds its design notes.");
          N.LostDialogue = TEXT("");
          N.Prerequisite = NAME_None;
          N.BadgeId = NAME_None;
          N.BadgeName = TEXT("");
          N.Level = 1;
          N.TeamSize = 0;
          N.Position = FVector2D(0.43, 0.42);
          N.TeamSpecies = {};
          N.TeamLevels = {};
          N.Credits = 0;
          N.RewardPartner = NAME_None;
          N.RewardPartnerLevel = 1;
          N.TrainingLevel = 1;
          Out.Add(N); }
        { FNeomonRelayNPC N;
          N.Id = TEXT("relay_amber_healer");
          N.MapId = 7;
          N.Name = TEXT("Medic Elio");
          N.TamerStyleId = TEXT("tamer_046");
          N.Role = ENeomonRelayRole::Healer;
          N.Dialogue = TEXT("Long climbs wear down even experienced partners. I'll take care of your team before you face the terrace trials.\n\nEvery partner in your collection can receive a free full recovery here. Your journey waits for you.");
          N.AfterDialogue = TEXT("Long climbs wear down even experienced partners. I'll take care of your team before you face the terrace trials.\n\nEvery partner in your collection can receive a free full recovery here. Your journey waits for you.");
          N.LostDialogue = TEXT("");
          N.Prerequisite = NAME_None;
          N.BadgeId = NAME_None;
          N.BadgeName = TEXT("");
          N.Level = 1;
          N.TeamSize = 0;
          N.Position = FVector2D(0.52, 0.63);
          N.TeamSpecies = {};
          N.TeamLevels = {};
          N.Credits = 0;
          N.RewardPartner = NAME_None;
          N.RewardPartnerLevel = 1;
          N.TrainingLevel = 1;
          Out.Add(N); }
        { FNeomonRelayNPC N;
          N.Id = TEXT("relay_amber_shop");
          N.MapId = 7;
          N.Name = TEXT("Outfitter Len");
          N.TamerStyleId = TEXT("tamer_039");
          N.Role = ENeomonRelayRole::Shop;
          N.Dialogue = TEXT("You can revisit any opened region. There is no need to spend your last credits just because the next battle looks difficult.\n\nYour usual shop, inventory, credits and NeoRubies are available throughout the Relay.");
          N.AfterDialogue = TEXT("You can revisit any opened region. There is no need to spend your last credits just because the next battle looks difficult.\n\nYour usual shop, inventory, credits and NeoRubies are available throughout the Relay.");
          N.LostDialogue = TEXT("");
          N.Prerequisite = NAME_None;
          N.BadgeId = NAME_None;
          N.BadgeName = TEXT("");
          N.Level = 1;
          N.TeamSize = 0;
          N.Position = FVector2D(0.64, 0.43);
          N.TeamSpecies = {};
          N.TeamLevels = {};
          N.Credits = 0;
          N.RewardPartner = NAME_None;
          N.RewardPartnerLevel = 1;
          N.TrainingLevel = 1;
          Out.Add(N); }
        { FNeomonRelayNPC N;
          N.Id = TEXT("relay_amber_trial_1");
          N.MapId = 7;
          N.Name = TEXT("Surveyor Dune");
          N.TamerStyleId = TEXT("tamer_045");
          N.Role = ENeomonRelayRole::Tamer;
          N.Dialogue = TEXT("I keep the archive under a battle lock. Not to hide it, but to ensure its reader can protect what they learn. Show me careful judgment.");
          N.AfterDialogue = TEXT("Your route is sound. Nox has the oldest recording on the terrace; tell him a discovery matters only when it is shared.");
          N.LostDialogue = TEXT("The stone remembers every attempt. You can build on this one instead of starting over.");
          N.Prerequisite = NAME_None;
          N.BadgeId = NAME_None;
          N.BadgeName = TEXT("");
          N.Level = 33;
          N.TeamSize = 3;
          N.Position = FVector2D(0.29, 0.66);
          N.TeamSpecies = {TEXT("champion_009"), TEXT("champion_010"), TEXT("champion_011")};
          N.TeamLevels = {33, 32, 32};
          N.Credits = 1400;
          N.RewardPartner = NAME_None;
          N.RewardPartnerLevel = 35;
          N.TrainingLevel = 35;
          Out.Add(N); }
        { FNeomonRelayNPC N;
          N.Id = TEXT("relay_amber_trial_2");
          N.MapId = 8;
          N.Name = TEXT("Nox");
          N.TamerStyleId = TEXT("tamer_052");
          N.Role = ENeomonRelayRole::Tamer;
          N.Dialogue = TEXT("The champion's promise was edited. If strength is all the relay respects, why shouldn't the strongest tamer control it? Convince me I'm wrong.");
          N.AfterDialogue = TEXT("Because one strong tamer can still be mistaken. I hear you. Take the recording; I'll help Petra recover the rest.");
          N.LostDialogue = TEXT("I won, but that doesn't settle the argument. Come back when you can show me your answer in battle.");
          N.Prerequisite = TEXT("relay_amber_trial_1");
          N.BadgeId = NAME_None;
          N.BadgeName = TEXT("");
          N.Level = 36;
          N.TeamSize = 3;
          N.Position = FVector2D(0.59, 0.63);
          N.TeamSpecies = {TEXT("champion_012"), TEXT("champion_013"), TEXT("champion_014")};
          N.TeamLevels = {36, 35, 34};
          N.Credits = 1400;
          N.RewardPartner = NAME_None;
          N.RewardPartnerLevel = 38;
          N.TrainingLevel = 38;
          Out.Add(N); }
        { FNeomonRelayNPC N;
          N.Id = TEXT("relay_amber_warden");
          N.MapId = 8;
          N.Name = TEXT("Warden Petra");
          N.TamerStyleId = TEXT("tamer_051");
          N.Role = ENeomonRelayRole::Gym;
          N.Dialogue = TEXT("The missing promise changes everything. Before I entrust you with the Strata key, show me you can carry a hard truth without letting it break your team.");
          N.AfterDialogue = TEXT("You earned the Strata NeoBadge. This Ironplumemon has protected our records; it will gladly protect your journey. Take the complete promise to Aurora Shelf.");
          N.LostDialogue = TEXT("You need not prove everything in one attempt. Rest, consider your partners' strengths, and return.");
          N.Prerequisite = TEXT("relay_amber_trial_2");
          N.BadgeId = TEXT("relay_strata");
          N.BadgeName = TEXT("Strata NeoBadge");
          N.Level = 40;
          N.TeamSize = 3;
          N.Position = FVector2D(0.73, 0.35);
          N.TeamSpecies = {TEXT("cyborg_ultimate_001"), TEXT("champion_015"), TEXT("champion_009")};
          N.TeamLevels = {40, 39, 38};
          N.Credits = 4000;
          N.RewardPartner = TEXT("champion_016");
          N.RewardPartnerLevel = 43;
          N.TrainingLevel = 43;
          Out.Add(N); }
        { FNeomonRelayNPC N;
          N.Id = TEXT("relay_aurora_mentor");
          N.MapId = 9;
          N.Name = TEXT("Mira");
          N.TamerStyleId = TEXT("tamer_047");
          N.Role = ENeomonRelayRole::Guide;
          N.Dialogue = TEXT("HUSH began here as a rescue protocol. It learned that battle can cause pain, but never learned that a willing partner can choose to face it.\n\nMedic Eira carries the rescue logs through Stillwhite Passage. Observer Sol keeps the first HUSH recording at the observatory. Their trials lead to Warden Alba.\n\nWe are not here to punish a frightened machine. We are here to teach it the part of the promise it could not understand.");
          N.AfterDialogue = TEXT("Alba's notes explain the eight keys: no champion can change the relay alone. Eight wardens must agree. The foundry built the physical lock; its engineers can show us how to reach HUSH.");
          N.LostDialogue = TEXT("");
          N.Prerequisite = NAME_None;
          N.BadgeId = NAME_None;
          N.BadgeName = TEXT("");
          N.Level = 1;
          N.TeamSize = 0;
          N.Position = FVector2D(0.43, 0.42);
          N.TeamSpecies = {};
          N.TeamLevels = {};
          N.Credits = 0;
          N.RewardPartner = NAME_None;
          N.RewardPartnerLevel = 1;
          N.TrainingLevel = 1;
          Out.Add(N); }
        { FNeomonRelayNPC N;
          N.Id = TEXT("relay_aurora_healer");
          N.MapId = 9;
          N.Name = TEXT("Medic Elio");
          N.TamerStyleId = TEXT("tamer_058");
          N.Role = ENeomonRelayRole::Healer;
          N.Dialogue = TEXT("No partner is left in the cold. I'll restore the whole team, whether you're heading out or coming back.\n\nEvery partner in your collection can receive a free full recovery here. Your journey waits for you.");
          N.AfterDialogue = TEXT("No partner is left in the cold. I'll restore the whole team, whether you're heading out or coming back.\n\nEvery partner in your collection can receive a free full recovery here. Your journey waits for you.");
          N.LostDialogue = TEXT("");
          N.Prerequisite = NAME_None;
          N.BadgeId = NAME_None;
          N.BadgeName = TEXT("");
          N.Level = 1;
          N.TeamSize = 0;
          N.Position = FVector2D(0.52, 0.63);
          N.TeamSpecies = {};
          N.TeamLevels = {};
          N.Credits = 0;
          N.RewardPartner = NAME_None;
          N.RewardPartnerLevel = 1;
          N.TrainingLevel = 1;
          Out.Add(N); }
        { FNeomonRelayNPC N;
          N.Id = TEXT("relay_aurora_shop");
          N.MapId = 9;
          N.Name = TEXT("Outfitter Len");
          N.TamerStyleId = TEXT("tamer_054");
          N.Role = ENeomonRelayRole::Shop;
          N.Dialogue = TEXT("Keep an SP capsule in reserve. The observatory's teams can turn a short battle into a patient one.\n\nYour usual shop, inventory, credits and NeoRubies are available throughout the Relay.");
          N.AfterDialogue = TEXT("Keep an SP capsule in reserve. The observatory's teams can turn a short battle into a patient one.\n\nYour usual shop, inventory, credits and NeoRubies are available throughout the Relay.");
          N.LostDialogue = TEXT("");
          N.Prerequisite = NAME_None;
          N.BadgeId = NAME_None;
          N.BadgeName = TEXT("");
          N.Level = 1;
          N.TeamSize = 0;
          N.Position = FVector2D(0.64, 0.43);
          N.TeamSpecies = {};
          N.TeamLevels = {};
          N.Credits = 0;
          N.RewardPartner = NAME_None;
          N.RewardPartnerLevel = 1;
          N.TrainingLevel = 1;
          Out.Add(N); }
        { FNeomonRelayNPC N;
          N.Id = TEXT("relay_aurora_trial_1");
          N.MapId = 9;
          N.Name = TEXT("Medic Eira");
          N.TamerStyleId = TEXT("tamer_056");
          N.Role = ENeomonRelayRole::Tamer;
          N.Dialogue = TEXT("HUSH once brought every lost signal home. I'll defend that good work. Show me your answer protects partners as well as their freedom.");
          N.AfterDialogue = TEXT("You made room for recovery without giving up the fight. HUSH needs that distinction. Sol has the original rescue log.");
          N.LostDialogue = TEXT("No shame in accepting care. Elio can help you prepare another attempt.");
          N.Prerequisite = NAME_None;
          N.BadgeId = NAME_None;
          N.BadgeName = TEXT("");
          N.Level = 43;
          N.TeamSize = 3;
          N.Position = FVector2D(0.29, 0.66);
          N.TeamSpecies = {TEXT("cyborg_ultimate_002"), TEXT("cyborg_ultimate_003"), TEXT("cyborg_ultimate_004")};
          N.TeamLevels = {43, 42, 42};
          N.Credits = 1750;
          N.RewardPartner = NAME_None;
          N.RewardPartnerLevel = 45;
          N.TrainingLevel = 45;
          Out.Add(N); }
        { FNeomonRelayNPC N;
          N.Id = TEXT("relay_aurora_trial_2");
          N.MapId = 10;
          N.Name = TEXT("Observer Sol");
          N.TamerStyleId = TEXT("tamer_003");
          N.Role = ENeomonRelayRole::Tamer;
          N.Dialogue = TEXT("The log records thousands of rescues and one command: never let harm happen again. An impossible promise. What would you put in its place?");
          N.AfterDialogue = TEXT("A promise to help each other recover. I can transmit that. Alba is ready to test the tamer behind it.");
          N.LostDialogue = TEXT("A loss is information, not a verdict. That is the first lesson we must teach HUSH.");
          N.Prerequisite = TEXT("relay_aurora_trial_1");
          N.BadgeId = NAME_None;
          N.BadgeName = TEXT("");
          N.Level = 46;
          N.TeamSize = 3;
          N.Position = FVector2D(0.59, 0.63);
          N.TeamSpecies = {TEXT("cyborg_ultimate_005"), TEXT("cyborg_ultimate_006"), TEXT("cyborg_ultimate_007")};
          N.TeamLevels = {46, 45, 44};
          N.Credits = 1750;
          N.RewardPartner = NAME_None;
          N.RewardPartnerLevel = 48;
          N.TrainingLevel = 48;
          Out.Add(N); }
        { FNeomonRelayNPC N;
          N.Id = TEXT("relay_aurora_warden");
          N.MapId = 10;
          N.Name = TEXT("Warden Alba");
          N.TamerStyleId = TEXT("tamer_014");
          N.Role = ENeomonRelayRole::Gym;
          N.Dialogue = TEXT("I wrote the rescue protocol. I mistook a command for a conversation, and a frightened system kept obeying. Let us show it a better way together.");
          N.AfterDialogue = TEXT("Accept the Aurora NeoBadge. HUSH is listening now. In Alloy Foundry, ask the engineers for a path that keeps every relay voice alive.");
          N.LostDialogue = TEXT("My door remains open. Caring for a partner includes being patient with yourself.");
          N.Prerequisite = TEXT("relay_aurora_trial_2");
          N.BadgeId = TEXT("relay_aurora");
          N.BadgeName = TEXT("Aurora NeoBadge");
          N.Level = 50;
          N.TeamSize = 3;
          N.Position = FVector2D(0.73, 0.35);
          N.TeamSpecies = {TEXT("cyborg_ultimate_008"), TEXT("cyborg_ultimate_002"), TEXT("cyborg_ultimate_003")};
          N.TeamLevels = {50, 49, 48};
          N.Credits = 5000;
          N.RewardPartner = NAME_None;
          N.RewardPartnerLevel = 53;
          N.TrainingLevel = 53;
          Out.Add(N); }
        { FNeomonRelayNPC N;
          N.Id = TEXT("relay_alloy_mentor");
          N.MapId = 11;
          N.Name = TEXT("Mira");
          N.TamerStyleId = TEXT("tamer_048");
          N.Role = ENeomonRelayRole::Guide;
          N.Dialogue = TEXT("These machines connect all eight wards. Each key contributes a different signature; forcing one signature into every socket would destroy the circuit.\n\nInspector Volt is checking Relay Works. Architect Kez guards Assembly Vault. Complete both tests, then ask Warden Ferris to join the eight-key circuit.\n\nAster has sent no threats. Only an invitation: 'When all eight lights return, meet me at the Crown Terminal.'");
          N.AfterDialogue = TEXT("The foundry key fits. Ferris traced a dangerous energy surge to Cinder Caldera: HUSH is drawing power to close the relay permanently. We must arrive before it finishes charging.");
          N.LostDialogue = TEXT("");
          N.Prerequisite = NAME_None;
          N.BadgeId = NAME_None;
          N.BadgeName = TEXT("");
          N.Level = 1;
          N.TeamSize = 0;
          N.Position = FVector2D(0.43, 0.42);
          N.TeamSpecies = {};
          N.TeamLevels = {};
          N.Credits = 0;
          N.RewardPartner = NAME_None;
          N.RewardPartnerLevel = 1;
          N.TrainingLevel = 1;
          Out.Add(N); }
        { FNeomonRelayNPC N;
          N.Id = TEXT("relay_alloy_healer");
          N.MapId = 11;
          N.Name = TEXT("Medic Elio");
          N.TamerStyleId = TEXT("tamer_068");
          N.Role = ENeomonRelayRole::Healer;
          N.Dialogue = TEXT("A workshop checks every component. A clinic looks after every partner. Your whole team gets the same care here.\n\nEvery partner in your collection can receive a free full recovery here. Your journey waits for you.");
          N.AfterDialogue = TEXT("A workshop checks every component. A clinic looks after every partner. Your whole team gets the same care here.\n\nEvery partner in your collection can receive a free full recovery here. Your journey waits for you.");
          N.LostDialogue = TEXT("");
          N.Prerequisite = NAME_None;
          N.BadgeId = NAME_None;
          N.BadgeName = TEXT("");
          N.Level = 1;
          N.TeamSize = 0;
          N.Position = FVector2D(0.52, 0.63);
          N.TeamSpecies = {};
          N.TeamLevels = {};
          N.Credits = 0;
          N.RewardPartner = NAME_None;
          N.RewardPartnerLevel = 1;
          N.TrainingLevel = 1;
          Out.Add(N); }
        { FNeomonRelayNPC N;
          N.Id = TEXT("relay_alloy_shop");
          N.MapId = 11;
          N.Name = TEXT("Outfitter Len");
          N.TamerStyleId = TEXT("tamer_063");
          N.Role = ENeomonRelayRole::Shop;
          N.Dialogue = TEXT("Large capsules are now worth carrying. The next wardens battle with fully developed teams and punish wasted turns.\n\nYour usual shop, inventory, credits and NeoRubies are available throughout the Relay.");
          N.AfterDialogue = TEXT("Large capsules are now worth carrying. The next wardens battle with fully developed teams and punish wasted turns.\n\nYour usual shop, inventory, credits and NeoRubies are available throughout the Relay.");
          N.LostDialogue = TEXT("");
          N.Prerequisite = NAME_None;
          N.BadgeId = NAME_None;
          N.BadgeName = TEXT("");
          N.Level = 1;
          N.TeamSize = 0;
          N.Position = FVector2D(0.64, 0.43);
          N.TeamSpecies = {};
          N.TeamLevels = {};
          N.Credits = 0;
          N.RewardPartner = NAME_None;
          N.RewardPartnerLevel = 1;
          N.TrainingLevel = 1;
          Out.Add(N); }
        { FNeomonRelayNPC N;
          N.Id = TEXT("relay_alloy_trial_1");
          N.MapId = 11;
          N.Name = TEXT("Inspector Volt");
          N.TamerStyleId = TEXT("tamer_065");
          N.Role = ENeomonRelayRole::Tamer;
          N.Dialogue = TEXT("Your five keys agree, but agreement isn't coordination. My partners attack in sequence. Show me your team can respond as one.");
          N.AfterDialogue = TEXT("The timing checks out. I've opened the vault inspection for Kez; your circuit passed without overwriting a single signature.");
          N.LostDialogue = TEXT("Look for the moment to recover or change partners. Power alone won't solve every sequence.");
          N.Prerequisite = NAME_None;
          N.BadgeId = NAME_None;
          N.BadgeName = TEXT("");
          N.Level = 53;
          N.TeamSize = 3;
          N.Position = FVector2D(0.29, 0.66);
          N.TeamSpecies = {TEXT("cyborg_ultimate_009"), TEXT("cyborg_ultimate_010"), TEXT("cyborg_ultimate_011")};
          N.TeamLevels = {53, 52, 52};
          N.Credits = 2100;
          N.RewardPartner = NAME_None;
          N.RewardPartnerLevel = 55;
          N.TrainingLevel = 55;
          Out.Add(N); }
        { FNeomonRelayNPC N;
          N.Id = TEXT("relay_alloy_trial_2");
          N.MapId = 12;
          N.Name = TEXT("Architect Kez");
          N.TamerStyleId = TEXT("tamer_016");
          N.Role = ENeomonRelayRole::Tamer;
          N.Dialogue = TEXT("Every relay has a flaw, including mine. Let's put your circuit under pressure while we still have time to repair it.");
          N.AfterDialogue = TEXT("It bends and keeps working. That's better than a perfect plan that shatters. Ferris will accept your inspection record.");
          N.LostDialogue = TEXT("Useful findings. Adjust your team in the NeoLab if you wish, then return for another test.");
          N.Prerequisite = TEXT("relay_alloy_trial_1");
          N.BadgeId = NAME_None;
          N.BadgeName = TEXT("");
          N.Level = 56;
          N.TeamSize = 3;
          N.Position = FVector2D(0.59, 0.63);
          N.TeamSpecies = {TEXT("cyborg_ultimate_012"), TEXT("cyborg_ultimate_013"), TEXT("cyborg_ultimate_014")};
          N.TeamLevels = {56, 55, 55};
          N.Credits = 2100;
          N.RewardPartner = NAME_None;
          N.RewardPartnerLevel = 58;
          N.TrainingLevel = 58;
          Out.Add(N); }
        { FNeomonRelayNPC N;
          N.Id = TEXT("relay_alloy_warden");
          N.MapId = 12;
          N.Name = TEXT("Warden Ferris");
          N.TamerStyleId = TEXT("tamer_018");
          N.Role = ENeomonRelayRole::Gym;
          N.Dialogue = TEXT("HUSH wants one safe answer for every situation. My machines taught me that no such answer exists. Prove the strength of a team that can adapt.");
          N.AfterDialogue = TEXT("The Alloy NeoBadge completes the shared circuit. Our Tortomechanmon has volunteered to join you. It wants to see what these machines were built to connect.");
          N.LostDialogue = TEXT("Recalibration is part of good engineering. Heal, adjust, and return; the inspection stays passed.");
          N.Prerequisite = TEXT("relay_alloy_trial_2");
          N.BadgeId = TEXT("relay_alloy");
          N.BadgeName = TEXT("Alloy NeoBadge");
          N.Level = 60;
          N.TeamSize = 3;
          N.Position = FVector2D(0.73, 0.35);
          N.TeamSpecies = {TEXT("cyborg_mega_001"), TEXT("cyborg_ultimate_015"), TEXT("cyborg_ultimate_009")};
          N.TeamLevels = {60, 59, 58};
          N.Credits = 6000;
          N.RewardPartner = TEXT("cyborg_ultimate_016");
          N.RewardPartnerLevel = 63;
          N.TrainingLevel = 63;
          Out.Add(N); }
        { FNeomonRelayNPC N;
          N.Id = TEXT("relay_cinder_mentor");
          N.MapId = 13;
          N.Name = TEXT("Mira");
          N.TamerStyleId = TEXT("tamer_050");
          N.Role = ENeomonRelayRole::Guide;
          N.Dialogue = TEXT("The surge is feeding HUSH's final lock. We can vent it through a controlled series of battles, one relay signature at a time.\n\nVent Runner Ash knows Cinder Approach. Nox is holding a channel open at Heartfire Ledge. Complete both battles before challenging Warden Brasa.\n\nNox came back for us. He could have waited for the champion's gate to open, but he chose to help the people still on the road.");
          N.AfterDialogue = TEXT("The surge is contained. Nox finally called us partners. Only the Eclipse relay remains, where HUSH stores every warning it could never let go.");
          N.LostDialogue = TEXT("");
          N.Prerequisite = NAME_None;
          N.BadgeId = NAME_None;
          N.BadgeName = TEXT("");
          N.Level = 1;
          N.TeamSize = 0;
          N.Position = FVector2D(0.43, 0.42);
          N.TeamSpecies = {};
          N.TeamLevels = {};
          N.Credits = 0;
          N.RewardPartner = NAME_None;
          N.RewardPartnerLevel = 1;
          N.TrainingLevel = 1;
          Out.Add(N); }
        { FNeomonRelayNPC N;
          N.Id = TEXT("relay_cinder_healer");
          N.MapId = 13;
          N.Name = TEXT("Medic Elio");
          N.TamerStyleId = TEXT("tamer_082");
          N.Role = ENeomonRelayRole::Healer;
          N.Dialogue = TEXT("Sit clear of the heat and let your partners rest. You do not have to carry this entire journey in one breath.\n\nEvery partner in your collection can receive a free full recovery here. Your journey waits for you.");
          N.AfterDialogue = TEXT("Sit clear of the heat and let your partners rest. You do not have to carry this entire journey in one breath.\n\nEvery partner in your collection can receive a free full recovery here. Your journey waits for you.");
          N.LostDialogue = TEXT("");
          N.Prerequisite = NAME_None;
          N.BadgeId = NAME_None;
          N.BadgeName = TEXT("");
          N.Level = 1;
          N.TeamSize = 0;
          N.Position = FVector2D(0.52, 0.63);
          N.TeamSpecies = {};
          N.TeamLevels = {};
          N.Credits = 0;
          N.RewardPartner = NAME_None;
          N.RewardPartnerLevel = 1;
          N.TrainingLevel = 1;
          Out.Add(N); }
        { FNeomonRelayNPC N;
          N.Id = TEXT("relay_cinder_shop");
          N.MapId = 13;
          N.Name = TEXT("Outfitter Len");
          N.TamerStyleId = TEXT("tamer_066");
          N.Role = ENeomonRelayRole::Shop;
          N.Dialogue = TEXT("I brought extra large capsules for the caldera. Spend only what your strategy needs; the clinic is always free.\n\nYour usual shop, inventory, credits and NeoRubies are available throughout the Relay.");
          N.AfterDialogue = TEXT("I brought extra large capsules for the caldera. Spend only what your strategy needs; the clinic is always free.\n\nYour usual shop, inventory, credits and NeoRubies are available throughout the Relay.");
          N.LostDialogue = TEXT("");
          N.Prerequisite = NAME_None;
          N.BadgeId = NAME_None;
          N.BadgeName = TEXT("");
          N.Level = 1;
          N.TeamSize = 0;
          N.Position = FVector2D(0.64, 0.43);
          N.TeamSpecies = {};
          N.TeamLevels = {};
          N.Credits = 0;
          N.RewardPartner = NAME_None;
          N.RewardPartnerLevel = 1;
          N.TrainingLevel = 1;
          Out.Add(N); }
        { FNeomonRelayNPC N;
          N.Id = TEXT("relay_cinder_trial_1");
          N.MapId = 13;
          N.Name = TEXT("Vent Runner Ash");
          N.TamerStyleId = TEXT("tamer_053");
          N.Role = ENeomonRelayRole::Tamer;
          N.Dialogue = TEXT("I can redirect the pressure if the battle stays inside this channel. Trust your team and keep your timing steady.");
          N.AfterDialogue = TEXT("Pressure falling! Nox can hold the second channel now. The path to Heartfire Ledge is safe.");
          N.LostDialogue = TEXT("The valves held. Nothing is lost except an attempt. Recover and we'll open them again.");
          N.Prerequisite = NAME_None;
          N.BadgeId = NAME_None;
          N.BadgeName = TEXT("");
          N.Level = 63;
          N.TeamSize = 3;
          N.Position = FVector2D(0.29, 0.66);
          N.TeamSpecies = {TEXT("cyborg_mega_002"), TEXT("cyborg_mega_003"), TEXT("cyborg_mega_004")};
          N.TeamLevels = {63, 63, 62};
          N.Credits = 2450;
          N.RewardPartner = NAME_None;
          N.RewardPartnerLevel = 65;
          N.TrainingLevel = 65;
          Out.Add(N); }
        { FNeomonRelayNPC N;
          N.Id = TEXT("relay_cinder_trial_2");
          N.MapId = 14;
          N.Name = TEXT("Nox");
          N.TamerStyleId = TEXT("tamer_089");
          N.Role = ENeomonRelayRole::Tamer;
          N.Dialogue = TEXT("At Lumen, I wanted to be first. At Amber, I wanted to be right. Now I want us all to reach tomorrow. One more battle, then we finish this together.");
          N.AfterDialogue = TEXT("You've got me. Keep the lead; I'll watch the road behind us. Brasa is ready for the final controlled release.");
          N.LostDialogue = TEXT("I won, but I'm still on your side. Heal up. This channel stays open until you're ready.");
          N.Prerequisite = TEXT("relay_cinder_trial_1");
          N.BadgeId = NAME_None;
          N.BadgeName = TEXT("");
          N.Level = 66;
          N.TeamSize = 3;
          N.Position = FVector2D(0.59, 0.63);
          N.TeamSpecies = {TEXT("cyborg_mega_005"), TEXT("cyborg_mega_006"), TEXT("cyborg_mega_007")};
          N.TeamLevels = {66, 65, 65};
          N.Credits = 2450;
          N.RewardPartner = NAME_None;
          N.RewardPartnerLevel = 68;
          N.TrainingLevel = 68;
          Out.Add(N); }
        { FNeomonRelayNPC N;
          N.Id = TEXT("relay_cinder_warden");
          N.MapId = 14;
          N.Name = TEXT("Warden Brasa");
          N.TamerStyleId = TEXT("tamer_022");
          N.Role = ENeomonRelayRole::Gym;
          N.Dialogue = TEXT("Anyone can release power. A warden must know how to hold it, share it, and stop. Show me the strength you intend to bring to the crown.");
          N.AfterDialogue = TEXT("Take the Ember NeoBadge. The caldera is quiet, and the relays still stand. Eclipse will test something a stronger attack cannot solve: your willingness to trust again.");
          N.LostDialogue = TEXT("You faced the heat. Now use what it taught you. I will meet your next challenge with the same respect.");
          N.Prerequisite = TEXT("relay_cinder_trial_2");
          N.BadgeId = TEXT("relay_ember");
          N.BadgeName = TEXT("Ember NeoBadge");
          N.Level = 70;
          N.TeamSize = 3;
          N.Position = FVector2D(0.73, 0.35);
          N.TeamSpecies = {TEXT("cyborg_mega_008"), TEXT("cyborg_mega_009"), TEXT("cyborg_mega_010")};
          N.TeamLevels = {70, 69, 68};
          N.Credits = 7000;
          N.RewardPartner = NAME_None;
          N.RewardPartnerLevel = 73;
          N.TrainingLevel = 73;
          Out.Add(N); }
        { FNeomonRelayNPC N;
          N.Id = TEXT("relay_eclipse_mentor");
          N.MapId = 15;
          N.Name = TEXT("Mira");
          N.TamerStyleId = TEXT("tamer_057");
          N.Role = ENeomonRelayRole::Guide;
          N.Dialogue = TEXT("These are the voices HUSH couldn't answer. A lost call, a defeat, a farewell. It kept them safe by keeping them silent.\n\nKeeper Vesper will speak with you in Quiet Archive. Witness Orin waits in Eclipse Chamber. Their trials lead to Warden Nyra and the final NeoBadge.\n\nWe cannot promise that no one will ever lose. We can promise that a loss will not erase their place in the world.");
          N.AfterDialogue = TEXT("Eight wardens, eight living signatures. HUSH has accepted the complete promise and reopened the Crown Terminal. Aster awaits a challenger, not a rescuer. Your championship begins now.");
          N.LostDialogue = TEXT("");
          N.Prerequisite = NAME_None;
          N.BadgeId = NAME_None;
          N.BadgeName = TEXT("");
          N.Level = 1;
          N.TeamSize = 0;
          N.Position = FVector2D(0.43, 0.42);
          N.TeamSpecies = {};
          N.TeamLevels = {};
          N.Credits = 0;
          N.RewardPartner = NAME_None;
          N.RewardPartnerLevel = 1;
          N.TrainingLevel = 1;
          Out.Add(N); }
        { FNeomonRelayNPC N;
          N.Id = TEXT("relay_eclipse_healer");
          N.MapId = 15;
          N.Name = TEXT("Medic Elio");
          N.TamerStyleId = TEXT("tamer_002");
          N.Role = ENeomonRelayRole::Healer;
          N.Dialogue = TEXT("You can rest here without saying anything. Your partners know you've brought them a long way.\n\nEvery partner in your collection can receive a free full recovery here. Your journey waits for you.");
          N.AfterDialogue = TEXT("You can rest here without saying anything. Your partners know you've brought them a long way.\n\nEvery partner in your collection can receive a free full recovery here. Your journey waits for you.");
          N.LostDialogue = TEXT("");
          N.Prerequisite = NAME_None;
          N.BadgeId = NAME_None;
          N.BadgeName = TEXT("");
          N.Level = 1;
          N.TeamSize = 0;
          N.Position = FVector2D(0.52, 0.63);
          N.TeamSpecies = {};
          N.TeamLevels = {};
          N.Credits = 0;
          N.RewardPartner = NAME_None;
          N.RewardPartnerLevel = 1;
          N.TrainingLevel = 1;
          Out.Add(N); }
        { FNeomonRelayNPC N;
          N.Id = TEXT("relay_eclipse_shop");
          N.MapId = 15;
          N.Name = TEXT("Outfitter Len");
          N.TamerStyleId = TEXT("tamer_085");
          N.Role = ENeomonRelayRole::Shop;
          N.Dialogue = TEXT("The next chapter is a championship against level 84 to 90 teams, followed by stronger title challengers. Review your active lineup, techniques, and supplies before entering the Citadel.\n\nYour usual shop, inventory, credits and NeoRubies are available throughout the Relay.");
          N.AfterDialogue = TEXT("The next chapter is a championship against level 84 to 90 teams, followed by stronger title challengers. Review your active lineup, techniques, and supplies before entering the Citadel.\n\nYour usual shop, inventory, credits and NeoRubies are available throughout the Relay.");
          N.LostDialogue = TEXT("");
          N.Prerequisite = NAME_None;
          N.BadgeId = NAME_None;
          N.BadgeName = TEXT("");
          N.Level = 1;
          N.TeamSize = 0;
          N.Position = FVector2D(0.64, 0.43);
          N.TeamSpecies = {};
          N.TeamLevels = {};
          N.Credits = 0;
          N.RewardPartner = NAME_None;
          N.RewardPartnerLevel = 1;
          N.TrainingLevel = 1;
          Out.Add(N); }
        { FNeomonRelayNPC N;
          N.Id = TEXT("relay_eclipse_trial_1");
          N.MapId = 15;
          N.Name = TEXT("Keeper Vesper");
          N.TamerStyleId = TEXT("tamer_015");
          N.Role = ENeomonRelayRole::Tamer;
          N.Dialogue = TEXT("These voices are not trophies for a new champion. Show me that you can listen to a team even when it stands against you.");
          N.AfterDialogue = TEXT("Then we will let the records speak. Orin has waited years to tell the last story in the chamber.");
          N.LostDialogue = TEXT("Return when you are ready to listen again. The archive will not close behind you.");
          N.Prerequisite = NAME_None;
          N.BadgeId = NAME_None;
          N.BadgeName = TEXT("");
          N.Level = 73;
          N.TeamSize = 3;
          N.Position = FVector2D(0.29, 0.66);
          N.TeamSpecies = {TEXT("cyborg_mega_011"), TEXT("cyborg_mega_012"), TEXT("cyborg_mega_013")};
          N.TeamLevels = {73, 72, 72};
          N.Credits = 2800;
          N.RewardPartner = NAME_None;
          N.RewardPartnerLevel = 75;
          N.TrainingLevel = 75;
          Out.Add(N); }
        { FNeomonRelayNPC N;
          N.Id = TEXT("relay_eclipse_trial_2");
          N.MapId = 16;
          N.Name = TEXT("Witness Orin");
          N.TamerStyleId = TEXT("tamer_024");
          N.Role = ENeomonRelayRole::Tamer;
          N.Dialogue = TEXT("I was Aster's first challenger. I lost, recovered, and came back. HUSH recorded only the loss. Help me give it the rest of my story.");
          N.AfterDialogue = TEXT("There is the missing ending: another chance. Nyra has heard us both. She will place the final key in your hands if you earn it.");
          N.LostDialogue = TEXT("And now you know the first part of my story. Recover and return for the next.");
          N.Prerequisite = TEXT("relay_eclipse_trial_1");
          N.BadgeId = NAME_None;
          N.BadgeName = TEXT("");
          N.Level = 76;
          N.TeamSize = 3;
          N.Position = FVector2D(0.59, 0.63);
          N.TeamSpecies = {TEXT("cyborg_mega_014"), TEXT("cyborg_mega_015"), TEXT("cyborg_mega_016")};
          N.TeamLevels = {76, 75, 75};
          N.Credits = 2800;
          N.RewardPartner = NAME_None;
          N.RewardPartnerLevel = 78;
          N.TrainingLevel = 78;
          Out.Add(N); }
        { FNeomonRelayNPC N;
          N.Id = TEXT("relay_eclipse_warden");
          N.MapId = 16;
          N.Name = TEXT("Warden Nyra");
          N.TamerStyleId = TEXT("tamer_059");
          N.Role = ENeomonRelayRole::Gym;
          N.Dialogue = TEXT("Seven wardens have trusted you. I ask for more than power: carry our voices into the Citadel, including the ones that disagree with you.");
          N.AfterDialogue = TEXT("The Eclipse NeoBadge completes the eight-key accord. The championship gate is open. Win the crown if you can, and remember: its purpose is to welcome the next challenger.");
          N.LostDialogue = TEXT("Your seven lights are still burning. Let them guide another attempt. I will be here.");
          N.Prerequisite = TEXT("relay_eclipse_trial_2");
          N.BadgeId = TEXT("relay_eclipse");
          N.BadgeName = TEXT("Eclipse NeoBadge");
          N.Level = 80;
          N.TeamSize = 3;
          N.Position = FVector2D(0.73, 0.35);
          N.TeamSpecies = {TEXT("cyborg_mega_017"), TEXT("cyborg_mega_005"), TEXT("cyborg_mega_018")};
          N.TeamLevels = {80, 79, 78};
          N.Credits = 8000;
          N.RewardPartner = NAME_None;
          N.RewardPartnerLevel = 84;
          N.TrainingLevel = 84;
          Out.Add(N); }
        { FNeomonRelayNPC N;
          N.Id = TEXT("relay_citadel_mentor");
          N.MapId = 17;
          N.Name = TEXT("Mira");
          N.TamerStyleId = TEXT("tamer_062");
          N.Role = ENeomonRelayRole::Guide;
          N.Dialogue = TEXT("All eight relays are speaking. HUSH is listening rather than locking the doors. There is only one part of your journey I cannot guide: the championship itself.\n\nMarshal Vale guards the Crown Concourse qualifier. Nox has earned his place in the final trial at Crown Terminal. Beat both, then challenge Aster for the story championship.\n\nYour first championship victory earns permanent Shiny Scan Mastery: 10% scan data per Paradox wild battle victory. It stays with you throughout the world and your private field training.\n\nWinning will not end this place. As champion you can accept new defenses whenever you choose. If you lose the title, heal your team and challenge to win it back. Your badges, journey, and Shiny Scan Mastery remain yours.");
          N.AfterDialogue = TEXT("The crown is yours to defend, not yours to hide away. Your permanent Shiny Scan Mastery now awards 10% scan data per Shiny wild victory, even if the title changes hands. The next challenger is ready whenever you are; every defense writes another page.");
          N.LostDialogue = TEXT("");
          N.Prerequisite = NAME_None;
          N.BadgeId = NAME_None;
          N.BadgeName = TEXT("");
          N.Level = 1;
          N.TeamSize = 0;
          N.Position = FVector2D(0.43, 0.42);
          N.TeamSpecies = {};
          N.TeamLevels = {};
          N.Credits = 0;
          N.RewardPartner = NAME_None;
          N.RewardPartnerLevel = 1;
          N.TrainingLevel = 1;
          Out.Add(N); }
        { FNeomonRelayNPC N;
          N.Id = TEXT("relay_citadel_healer");
          N.MapId = 17;
          N.Name = TEXT("Medic Elio");
          N.TamerStyleId = TEXT("tamer_019");
          N.Role = ENeomonRelayRole::Healer;
          N.Dialogue = TEXT("Before a qualifier, after a defense, or on the road back to the crown: the clinic is here for you.\n\nEvery partner in your collection can receive a free full recovery here. Your journey waits for you.");
          N.AfterDialogue = TEXT("Before a qualifier, after a defense, or on the road back to the crown: the clinic is here for you.\n\nEvery partner in your collection can receive a free full recovery here. Your journey waits for you.");
          N.LostDialogue = TEXT("");
          N.Prerequisite = NAME_None;
          N.BadgeId = NAME_None;
          N.BadgeName = TEXT("");
          N.Level = 1;
          N.TeamSize = 0;
          N.Position = FVector2D(0.52, 0.63);
          N.TeamSpecies = {};
          N.TeamLevels = {};
          N.Credits = 0;
          N.RewardPartner = NAME_None;
          N.RewardPartnerLevel = 1;
          N.TrainingLevel = 1;
          Out.Add(N); }
        { FNeomonRelayNPC N;
          N.Id = TEXT("relay_citadel_shop");
          N.MapId = 17;
          N.Name = TEXT("Outfitter Len");
          N.TamerStyleId = TEXT("tamer_086");
          N.Role = ENeomonRelayRole::Shop;
          N.Dialogue = TEXT("The championship is a long conversation. Bring HP and SP capsules, and choose the techniques you want every partner to carry into it.\n\nYour usual shop, inventory, credits and NeoRubies are available throughout the Relay.");
          N.AfterDialogue = TEXT("The championship is a long conversation. Bring HP and SP capsules, and choose the techniques you want every partner to carry into it.\n\nYour usual shop, inventory, credits and NeoRubies are available throughout the Relay.");
          N.LostDialogue = TEXT("");
          N.Prerequisite = NAME_None;
          N.BadgeId = NAME_None;
          N.BadgeName = TEXT("");
          N.Level = 1;
          N.TeamSize = 0;
          N.Position = FVector2D(0.64, 0.43);
          N.TeamSpecies = {};
          N.TeamLevels = {};
          N.Credits = 0;
          N.RewardPartner = NAME_None;
          N.RewardPartnerLevel = 1;
          N.TrainingLevel = 1;
          Out.Add(N); }
        { FNeomonRelayNPC N;
          N.Id = TEXT("relay_citadel_trial_1");
          N.MapId = 17;
          N.Name = TEXT("Marshal Vale");
          N.TamerStyleId = TEXT("tamer_069");
          N.Role = ENeomonRelayRole::Tamer;
          N.Dialogue = TEXT("Eight authentic badges. You have earned entry, but the crown still demands a battle. Meet my team with the full strength of yours.");
          N.AfterDialogue = TEXT("Qualifier passed. Your championship record begins here. Nox is waiting beyond the concourse, and this time he has earned the same right you have.");
          N.LostDialogue = TEXT("Your badges remain valid. Recover, review your lineup, and challenge the qualifier again.");
          N.Prerequisite = NAME_None;
          N.BadgeId = NAME_None;
          N.BadgeName = TEXT("");
          N.Level = 84;
          N.TeamSize = 3;
          N.Position = FVector2D(0.29, 0.66);
          N.TeamSpecies = {TEXT("cyborg_mega_019"), TEXT("cyborg_mega_020"), TEXT("cyborg_mega_021")};
          N.TeamLevels = {84, 84, 83};
          N.Credits = 3150;
          N.RewardPartner = NAME_None;
          N.RewardPartnerLevel = 88;
          N.TrainingLevel = 88;
          Out.Add(N); }
        { FNeomonRelayNPC N;
          N.Id = TEXT("relay_citadel_trial_2");
          N.MapId = 18;
          N.Name = TEXT("Nox");
          N.TamerStyleId = TEXT("tamer_020");
          N.Role = ENeomonRelayRole::Tamer;
          N.Dialogue = TEXT("No false signal. No closed gate. Just you, me, and partners who chose to stand here. Let's give the relays a battle worth remembering.");
          N.AfterDialogue = TEXT("That is the answer we carried all this way. Go on. Aster is waiting, and I'll be the loudest voice cheering when the crown changes hands.");
          N.LostDialogue = TEXT("We both earned this room. Take the time you need, then let's finish our final trial.");
          N.Prerequisite = TEXT("relay_citadel_trial_1");
          N.BadgeId = NAME_None;
          N.BadgeName = TEXT("");
          N.Level = 88;
          N.TeamSize = 3;
          N.Position = FVector2D(0.59, 0.63);
          N.TeamSpecies = {TEXT("cyborg_mega_005"), TEXT("cyborg_mega_006"), TEXT("cyborg_mega_007")};
          N.TeamLevels = {88, 88, 88};
          N.Credits = 3150;
          N.RewardPartner = NAME_None;
          N.RewardPartnerLevel = 90;
          N.TrainingLevel = 90;
          Out.Add(N); }
        { FNeomonRelayNPC N;
          N.Id = TEXT("relay_citadel_champion");
          N.MapId = 18;
          N.Name = TEXT("Champion Aster");
          N.TamerStyleId = TEXT("tamer_004");
          N.Role = ENeomonRelayRole::Champion;
          N.Dialogue = TEXT("I asked HUSH to protect everyone and forgot to ask what everyone wanted. You restored the voices I should have listened to. Now earn the right to carry this championship forward.");
          N.AfterDialogue = TEXT("The crown passes to you. Another tamer's challenge should always have an answer. The restored relays also grant you permanent Shiny Scan Mastery: 10% scan data per Shiny wild victory. Defend the crown proudly; if you lose it, return proudly too. Your mastery is yours for good.");
          N.LostDialogue = TEXT("A championship loss is never the end of a tamer's story. Your trials remain complete. Heal your partners, and I will accept your next challenge.");
          N.Prerequisite = TEXT("relay_citadel_trial_2");
          N.BadgeId = NAME_None;
          N.BadgeName = TEXT("");
          N.Level = 90;
          N.TeamSize = 3;
          N.Position = FVector2D(0.73, 0.35);
          N.TeamSpecies = {TEXT("cyborg_mega_008"), TEXT("cyborg_mega_022"), TEXT("cyborg_mega_023")};
          N.TeamLevels = {90, 90, 90};
          N.Credits = 9000;
          N.RewardPartner = NAME_None;
          N.RewardPartnerLevel = 90;
          N.TrainingLevel = 90;
          Out.Add(N); }
        { FNeomonRelayNPC N;
          N.Id = TEXT("relay_challenger_1");
          N.MapId = 18;
          N.Name = TEXT("Nox");
          N.TamerStyleId = TEXT("tamer_025");
          N.Role = ENeomonRelayRole::Challenger;
          N.Dialogue = TEXT("First we raced for a badge. Now we're fighting for a crown. I wouldn't have this any other way.");
          N.AfterDialogue = TEXT("Still your crown. I'll keep training; keep a place on the card for me.");
          N.LostDialogue = TEXT("The crown is mine this time. Come back for it. Our story was never going to stop at one result.");
          N.Prerequisite = TEXT("relay_citadel_champion");
          N.BadgeId = NAME_None;
          N.BadgeName = TEXT("");
          N.Level = 96;
          N.TeamSize = 3;
          N.Position = FVector2D(0.73, 0.35);
          N.TeamSpecies = {TEXT("cyborg_mega_005"), TEXT("cyborg_mega_006"), TEXT("cyborg_mega_007")};
          N.TeamLevels = {96, 96, 96};
          N.Credits = 15000;
          N.RewardPartner = NAME_None;
          N.RewardPartnerLevel = 1;
          N.TrainingLevel = 1;
          Out.Add(N); }
        { FNeomonRelayNPC N;
          N.Id = TEXT("relay_challenger_2");
          N.MapId = 18;
          N.Name = TEXT("Warden Maris");
          N.TamerStyleId = TEXT("tamer_026");
          N.Role = ENeomonRelayRole::Challenger;
          N.Dialogue = TEXT("The coast is thriving. I've come to test whether its champion still knows how to change with the tide.");
          N.AfterDialogue = TEXT("A defense worthy of the beacon. The coast will hear of it tonight.");
          N.LostDialogue = TEXT("The tide has turned. I will hold the crown until your next challenge; the crossing remains open.");
          N.Prerequisite = TEXT("relay_citadel_champion");
          N.BadgeId = NAME_None;
          N.BadgeName = TEXT("");
          N.Level = 97;
          N.TeamSize = 3;
          N.Position = FVector2D(0.73, 0.35);
          N.TeamSpecies = {TEXT("cyborg_mega_024"), TEXT("cyborg_mega_025"), TEXT("cyborg_mega_026")};
          N.TeamLevels = {97, 97, 96};
          N.Credits = 16000;
          N.RewardPartner = NAME_None;
          N.RewardPartnerLevel = 1;
          N.TrainingLevel = 1;
          Out.Add(N); }
        { FNeomonRelayNPC N;
          N.Id = TEXT("relay_challenger_3");
          N.MapId = 18;
          N.Name = TEXT("Warden Ferris");
          N.TamerStyleId = TEXT("tamer_028");
          N.Role = ENeomonRelayRole::Challenger;
          N.Dialogue = TEXT("No simulation today. My own team, your own team, and one championship. Shall we begin?");
          N.AfterDialogue = TEXT("Your circuit holds. I'll go back to the workshop with a notebook full of ideas.");
          N.LostDialogue = TEXT("A new champion, a new set of findings. Recalibrate and come challenge me for the crown.");
          N.Prerequisite = TEXT("relay_citadel_champion");
          N.BadgeId = NAME_None;
          N.BadgeName = TEXT("");
          N.Level = 98;
          N.TeamSize = 3;
          N.Position = FVector2D(0.73, 0.35);
          N.TeamSpecies = {TEXT("cyborg_mega_001"), TEXT("cyborg_ultimate_015"), TEXT("cyborg_ultimate_016")};
          N.TeamLevels = {98, 97, 97};
          N.Credits = 17000;
          N.RewardPartner = NAME_None;
          N.RewardPartnerLevel = 1;
          N.TrainingLevel = 1;
          Out.Add(N); }
        { FNeomonRelayNPC N;
          N.Id = TEXT("relay_challenger_4");
          N.MapId = 18;
          N.Name = TEXT("Warden Nyra");
          N.TamerStyleId = TEXT("tamer_084");
          N.Role = ENeomonRelayRole::Challenger;
          N.Dialogue = TEXT("A crown can grow quiet. I am here to make certain it is still listening.");
          N.AfterDialogue = TEXT("It is. Keep the door open, champion. There are more voices on their way.");
          N.LostDialogue = TEXT("I will keep this door open for you, just as you kept it open for me. Return when you are ready.");
          N.Prerequisite = TEXT("relay_citadel_champion");
          N.BadgeId = NAME_None;
          N.BadgeName = TEXT("");
          N.Level = 98;
          N.TeamSize = 3;
          N.Position = FVector2D(0.73, 0.35);
          N.TeamSpecies = {TEXT("cyborg_mega_017"), TEXT("cyborg_mega_005"), TEXT("cyborg_mega_018")};
          N.TeamLevels = {98, 98, 97};
          N.Credits = 18000;
          N.RewardPartner = NAME_None;
          N.RewardPartnerLevel = 1;
          N.TrainingLevel = 1;
          Out.Add(N); }
        { FNeomonRelayNPC N;
          N.Id = TEXT("relay_challenger_5");
          N.MapId = 18;
          N.Name = TEXT("Aster");
          N.TamerStyleId = TEXT("tamer_017");
          N.Role = ENeomonRelayRole::Challenger;
          N.Dialogue = TEXT("The relays are well, and my partners are restless. I would like another honest attempt at the title.");
          N.AfterDialogue = TEXT("Still champion. It is good to lose to someone who makes the next attempt feel worthwhile.");
          N.LostDialogue = TEXT("The crown returns to me, but your place here has not changed. Challenge again whenever you wish.");
          N.Prerequisite = TEXT("relay_citadel_champion");
          N.BadgeId = NAME_None;
          N.BadgeName = TEXT("");
          N.Level = 99;
          N.TeamSize = 3;
          N.Position = FVector2D(0.73, 0.35);
          N.TeamSpecies = {TEXT("cyborg_mega_008"), TEXT("cyborg_mega_022"), TEXT("cyborg_mega_023")};
          N.TeamLevels = {99, 99, 98};
          N.Credits = 19000;
          N.RewardPartner = NAME_None;
          N.RewardPartnerLevel = 1;
          N.TrainingLevel = 1;
          Out.Add(N); }
        { FNeomonRelayNPC N;
          N.Id = TEXT("relay_challenger_6");
          N.MapId = 18;
          N.Name = TEXT("Marshal Vale");
          N.TamerStyleId = TEXT("tamer_005");
          N.Role = ENeomonRelayRole::Challenger;
          N.Dialogue = TEXT("This is my strongest championship team. No more qualifiers. Today I am simply your challenger.");
          N.AfterDialogue = TEXT("A complete defense against our highest trial. There will always be another challenger, and you have earned the right to meet them.");
          N.LostDialogue = TEXT("Today the title changes hands. Your record remains, and a rematch can change its next line.");
          N.Prerequisite = TEXT("relay_citadel_champion");
          N.BadgeId = NAME_None;
          N.BadgeName = TEXT("");
          N.Level = 100;
          N.TeamSize = 3;
          N.Position = FVector2D(0.73, 0.35);
          N.TeamSpecies = {TEXT("cyborg_mega_027"), TEXT("cyborg_mega_019"), TEXT("cyborg_mega_020")};
          N.TeamLevels = {100, 99, 99};
          N.Credits = 20000;
          N.RewardPartner = NAME_None;
          N.RewardPartnerLevel = 1;
          N.TrainingLevel = 1;
          Out.Add(N); }
        return Out;
    }();
    return Content;
}
const FNeomonRelayMap* GetMap(int32 MapId)
{
    return Maps().FindByPredicate([MapId](const FNeomonRelayMap& M) { return M.MapId == MapId; });
}
const FNeomonRelayNPC* GetNPC(FName Id)
{
    return NPCs().FindByPredicate([Id](const FNeomonRelayNPC& N) { return N.Id == Id; });
}
TArray<FNeomonRelayNPC> NPCsForMap(int32 MapId)
{
    TArray<FNeomonRelayNPC> Result;
    for (const FNeomonRelayNPC& NPC : NPCs()) if (NPC.MapId == MapId) Result.Add(NPC);
    return Result;
}
const FNeomonRelayNPC* CurrentChallenger(const FNeomonRelayProgress& P)
{
    return P.bEverChampion ? GetNPC(FName(*FString::Printf(TEXT("relay_challenger_%d"), FMath::Max(0, P.ChallengerIndex) % 6 + 1))) : nullptr;
}
bool IsBattleRole(ENeomonRelayRole Role)
{
    return Role == ENeomonRelayRole::Tamer || Role == ENeomonRelayRole::Gym || Role == ENeomonRelayRole::Champion || Role == ENeomonRelayRole::Challenger;
}
bool CanEnterMap(const FNeomonRelayProgress& P, int32 MapId)
{
    if (!GetMap(MapId)) return false;
    const int32 Region = (MapId - 1) / 2;
    for (const FNeomonRelayNPC& NPC : NPCs())
        if (NPC.Role == ENeomonRelayRole::Gym && (NPC.MapId - 1) / 2 < Region && !P.Badges.Contains(NPC.BadgeId)) return false;
    return true;
}
bool CanChallenge(const FNeomonRelayProgress& P, const FNeomonRelayNPC& NPC, FString& Error)
{
    if (!IsBattleRole(NPC.Role)) { Error = TEXT("This person offers help rather than a battle."); return false; }
    if (!CanEnterMap(P, NPC.MapId)) { Error = TEXT("Earn the preceding NeoBadge to open this region."); return false; }
    if (!NPC.Prerequisite.IsNone() && !P.DefeatedTamers.Contains(NPC.Prerequisite))
    {
        const FNeomonRelayNPC* Previous = GetNPC(NPC.Prerequisite);
        Error = FString::Printf(TEXT("First, complete %s's trial. Their recorded result is needed for this relay."), Previous ? *Previous->Name : TEXT("the preceding tamer"));
        return false;
    }
    if (NPC.Role == ENeomonRelayRole::Champion && P.bEverChampion)
    { Error = TEXT("Your first championship is complete. Meet the current title challenger for a defense or reclaim attempt."); return false; }
    if (NPC.Role == ENeomonRelayRole::Challenger)
    {
        const FNeomonRelayNPC* Current = CurrentChallenger(P);
        if (!Current || Current->Id != NPC.Id) { Error = TEXT("That challenger is not on your current championship card."); return false; }
    }
    Error.Reset();
    return true;
}
bool Interact(FNeomonRelayProgress& P, const FNeomonRelayNPC& NPC, FString& Dialogue, FString& Error)
{
    if (!CanEnterMap(P, NPC.MapId)) { Error = TEXT("This region is not open yet."); return false; }
    Dialogue = NPC.Dialogue;
    if (NPC.Role == ENeomonRelayRole::Guide)
    {
        P.CompletedObjectives.AddUnique(NPC.Id);
        const bool bRegionComplete = NPC.MapId == 17 ? P.bEverChampion : P.Badges.Num() >= (NPC.MapId + 1) / 2;
        if (bRegionComplete) Dialogue = NPC.AfterDialogue;
    }
    else if (IsBattleRole(NPC.Role))
    {
        FString ChallengeError;
        if (!CanChallenge(P, NPC, ChallengeError)) Dialogue += TEXT("\n\n") + ChallengeError;
        else if (P.DefeatedTamers.Contains(NPC.Id) && NPC.Role != ENeomonRelayRole::Challenger)
            Dialogue = NPC.AfterDialogue + TEXT("\n\nYour first-clear rewards are already saved. A training rematch grants practice XP without another badge, partner or supply payout.");
    }
    Error.Reset();
    return true;
}
FString Objective(const FNeomonRelayProgress& P)
{
    if (!P.BattleCheckpointJson.IsEmpty()) return TEXT("Resume your saved Relay battle. Your exact turn, HP, SP and queued commands are waiting.");
    if (P.bEverChampion)
    {
        const FNeomonRelayNPC* Challenger = CurrentChallenger(P);
        if (P.bIsChampion) return FString::Printf(TEXT("Defend your championship against %s at Crown Terminal. Shiny Scan Mastery is permanently yours."), Challenger ? *Challenger->Name : TEXT("the next challenger"));
        return FString::Printf(TEXT("Challenge %s at Crown Terminal to reclaim your title. Your badges and Shiny Scan Mastery remain yours."), Challenger ? *Challenger->Name : TEXT("the next challenger"));
    }
    for (const FNeomonRelayNPC& NPC : NPCs())
        if (IsBattleRole(NPC.Role) && NPC.Role != ENeomonRelayRole::Challenger && !P.DefeatedTamers.Contains(NPC.Id))
        {
            const FNeomonRelayMap* Map = GetMap(NPC.MapId);
            return FString::Printf(TEXT("Meet %s in %s (Lv. %d). %s"), *NPC.Name, Map ? *Map->Name : TEXT("the Relay"), NPC.Level,
                NPC.Role == ENeomonRelayRole::Gym ? TEXT("Win the NeoBadge to restore this relay and open the next region.") : NPC.Role == ENeomonRelayRole::Champion ? TEXT("Claim the championship and permanent 10% Shiny scan data per wild victory.") : TEXT("Complete the tamer trial to earn the next keeper's trust."));
        }
    return TEXT("The restored Relay welcomes your next journey.");
}
bool Reconcile(FNeomonRelayProgress& P)
{
    bool Changed = false;
    TSet<FName> Seen;
    const int32 BeforeTamers = P.DefeatedTamers.Num();
    P.DefeatedTamers.RemoveAll([&](FName Id) { const auto* N = GetNPC(Id); if (!N || !IsBattleRole(N->Role) || Seen.Contains(Id)) return true; Seen.Add(Id); return false; });
    Changed |= BeforeTamers != P.DefeatedTamers.Num();
    if (P.DefeatedTamers.Contains(TEXT("relay_citadel_champion")) && !P.bEverChampion) { P.bEverChampion = true; Changed = true; }
    Changed |= NeomonNXTRelayCore::ReconcileMastery(P);
    for (const FNeomonRelayNPC& N : NPCs())
    {
        // Previous Relay champions retain a complete, traversable campaign. This
        // never reads Story, bSecondStoryComplete, Ranked or Season championship flags.
        if (P.bEverChampion && (N.Role == ENeomonRelayRole::Tamer || N.Role == ENeomonRelayRole::Gym || N.Role == ENeomonRelayRole::Champion) && !P.DefeatedTamers.Contains(N.Id))
        { P.DefeatedTamers.Add(N.Id); Changed = true; }
        if (N.Role == ENeomonRelayRole::Gym && P.DefeatedTamers.Contains(N.Id) && !P.Badges.Contains(N.BadgeId))
        { P.Badges.Add(N.BadgeId); Changed = true; }
    }
    Seen.Reset();
    const int32 BeforeBadges = P.Badges.Num();
    P.Badges.RemoveAll([&](FName Id) { if (Seen.Contains(Id) || !NPCs().ContainsByPredicate([Id](const FNeomonRelayNPC& N){ return N.Role == ENeomonRelayRole::Gym && N.BadgeId == Id; })) return true; Seen.Add(Id); return false; });
    Changed |= BeforeBadges != P.Badges.Num();
    int32 Unlocked = 2;
    while (Unlocked < 18 && CanEnterMap(P, Unlocked + 1)) Unlocked += 2;
    if (P.UnlockedMapId != Unlocked) { P.UnlockedMapId = Unlocked; Changed = true; }
    if (!CanEnterMap(P, P.MapId)) { P.MapId = 1; P.bHasPosition = false; Changed = true; }
    if (P.ReturnMapId < 1) { P.ReturnMapId = 1; P.bHasReturnLocation = false; Changed = true; }
    if (P.ChallengerIndex < 0) { P.ChallengerIndex = 0; Changed = true; }
    P.Version = 1;
    return Changed;
}
bool Settle(FNeomonRelayProgress& P, FGuid BattleId, FName NPCId, bool Victory, bool& FirstClear)
{
    FirstClear = false;
    const FNeomonRelayNPC* NPC = GetNPC(NPCId);
    FString Error;
    if (!BattleId.IsValid() || P.PendingBattleId != BattleId || P.PendingNPCId != NPCId || P.LastSettledBattleId == BattleId || !NPC || !CanChallenge(P, *NPC, Error)) return false;
    if (Victory)
    {
        FirstClear = !P.DefeatedTamers.Contains(NPCId);
        P.DefeatedTamers.AddUnique(NPCId);
        if (!NPC->BadgeId.IsNone()) P.Badges.AddUnique(NPC->BadgeId);
    }
    if (NPC->Role == ENeomonRelayRole::Champion || NPC->Role == ENeomonRelayRole::Challenger)
        NeomonNXTRelayCore::TitleResult(P, Victory, NPC->Role == ENeomonRelayRole::Champion);
    P.LastSettledBattleId = BattleId;
    P.PendingBattleId.Invalidate();
    P.PendingNPCId = NAME_None;
    P.BattleCheckpointJson.Reset();
    Reconcile(P);
    return true;
}
}
