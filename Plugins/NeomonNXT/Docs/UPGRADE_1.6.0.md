# Neomon NXT 1.6.0 — Paradox Chronicles

**Corrected build source:** includes the UHT replication/RPC map fix from `Log(7).txt` and all three unity-build C4459 name collisions from `Log(8).txt`. See [COMPILE_FIX_1.6.0.md](COMPILE_FIX_1.6.0.md).

Apply this update to the working **1.5.0 Relay installation**, including the reported C4458 compile correction. This is a source-and-new-artwork overlay, not a standalone replacement for the original multi-gigabyte asset pack.

## Install

1. Close Unreal Editor and stop the server. Back up the project and its `Saved` folder.
2. Merge the supplied `NeomonNXT` folder into `YourProject/Plugins/NeomonNXT`, replacing supplied files. Retain the existing `Content`, original `Resources/RawAssets` and `Saved` folders. Do not delete the existing plugin first.
3. Rebuild **Development Editor / Win64 in UE5.8**. Update the host and clients together; profile and RPC types have changed.
4. Run **Tools → Neomon NXT: Import Paradox Chronicles Artwork**. Save the generated assets and include them when packaging. The existing playable maps, Cyber Paradox species and tamer animations are reused.
5. Open **Story → Paradox Chronicles** and enter or resume your journey. Walk to an NPC or a portal and press **E**. The journal tracks the current quest, map route, crest collection and completion reward.

If the earlier Relay artwork has not been imported, run **Import Relay Campaign Artwork** as well. This update does not require regenerating the public world or deleting player saves.

## Campaign play

Paradox Chronicles has **18 private maps**, comprising the peaceful hub and 17 sequential fields. It follows the source game's physical quest loop:

- Speak to the field's quest keeper and accept the assignment.
- Defeat the field tamer with your existing party.
- Return to the quest keeper and turn in the assignment.
- Defeat the field's Cyber Paradox guardian and claim its unique crest.
- Continue through the opened route, or revisit any unlocked field.

Every field has recovery and shop access. The final field has its own level-96 guardian and seventeenth crest. Only after every guardian and crest can you approach the separate finale encounter: **three distinct level-100 Cyber Paradox Mega Neomon**. Winning completes the campaign permanently. The final encounter can be replayed for the challenge without repeated completion payouts.

Campaign entry keeps the real account party, levels, statistics, inventory and currencies. Combat rewards update that same collection. First clears grant battle XP and authored training milestones; entering a campaign never normalizes or downscales your party. NeoLab, NeoFarm and account services remain available outside unresolved battles. Farm visits preserve the active campaign and its saved field location. The hub is a rest area with no field training encounters.

## Permanent rewards and old saves

| Achievement | Permanent reward | Matching wild victory |
| --- | --- | --- |
| First Neomon Relay championship | Shiny Scan Mastery | 10% total Shiny scan data |
| Complete Paradox Chronicles finale | Paradox Scan Mastery | 10% total Cyber Paradox scan data |

These are total scan percentage points, subject to the existing scan cap. They do not multiply or stack with each other. Normal-variety encounters are unchanged. Quest tamers, campaign guardians, the finale, ranked battles and losses do not award wild scan data.

Existing proven Relay champions receive Shiny mastery automatically, even if they have since lost the title. The old Relay-only Paradox entitlement is removed. A real legacy second-story finale completion migrates to Chronicles completion and Paradox mastery. Valid legacy chapter victories migrate to their corresponding quest, guardian and crest records, preserving earned route progress. A legacy badge count or Relay title alone cannot prove a Chronicles finale victory. Already accumulated scan data and owned partners are preserved.

Each journey saves its own location, quests, tamer and guardian clears, crests or badges, pending battle decisions and completion. Campaign progress and detailed private sessions replicate only to the owning player. Other players and public bots do not enter the private campaign. An unresolved battle blocks campaign switching and account mutations that would change the battle's party or rewards.

## Validation and engine acceptance

The actual offline checks are recorded in `VALIDATION_1.6.0.txt`. They cover portable C++ rules, authored content and roster references, map collision reachability, asset integrity, source regressions, migration and independent scan entitlements. Source inspection and portable rules do not establish UE runtime correctness.

**UE5.8 compilation, UHT, cooking, live UMG rendering, engine automation and multiplayer PIE were not run in the implementation environment because Unreal Engine is unavailable.** The last Relay baseline compiled and ran on the user's installation; the new Chronicles code still needs the normal engine build and checks below.

Before deploying to a live host:

1. Compile the editor and server/client targets. Run the included campaign persistence automation tests.
2. Import the four new artwork assets and verify the Story pages, dialogue scrolling, crest collection and finale information at your supported window sizes.
3. With two accounts in multiplayer PIE, enter different campaigns and the same field concurrently. Confirm each sees only their own tamer, partners and NPCs, and no public bots or other account's actors.
4. Complete one full field sequence. Confirm early tamer, guardian, finale and locked-route attempts are rejected. Revisit completed fields and verify their progress is retained.
5. Disconnect during a pending authored battle and resume it. Verify the same combat decision, party HP/SP and one-time reward receipt are restored. Repeat for a private training encounter and a host save failure.
6. Visit NeoFarm from each campaign, return, leave to the public world, switch campaign and reconnect. Confirm both saved locations and their independent quests survive.
7. Verify previous Relay champion, partial legacy second story, completed legacy second story and fresh profiles. Test Shiny and Cyber Paradox wild victories independently before and after each reward. Lose a Relay title and confirm Shiny mastery remains.
8. Complete all 17 guardians and the final triad, then replay the finale and confirm no duplicate completion payout. Cook and package only after engine acceptance succeeds.
