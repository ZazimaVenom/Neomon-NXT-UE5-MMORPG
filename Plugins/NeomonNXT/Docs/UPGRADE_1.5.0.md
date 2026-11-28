# Neomon NXT 1.5.0 — Neomon Relay

> Historical 1.5.0 release documentation. Version 1.6.0 replaces Relay’s Paradox reward with permanent **Shiny Scan Mastery** and adds the separate private Chronicles journey. See [UPGRADE_1.6.0.md](UPGRADE_1.6.0.md) for current behavior.

This update adds the first Relay campaign to the supplied **1.4.0-neodex** plugin. It follows the actual first/Dawn campaign in `AkumaVenom/DigimonVenomNXT-MMORPG`, inspected at commit `524096597522f6c3382166cbfc29b17298124adc`, and adapts its content to Neomon.

## Install into your existing project

1. Close Unreal Editor and stop your host. Back up your project, including its complete **Saved** folder.
2. Merge the supplied **NeomonNXT** folder into `<YourProject>/Plugins/NeomonNXT`, replacing the supplied files. This is an update overlay: keep your existing **Content**, original **Resources/RawAssets**, and **Saved** folders. Do not delete the old plugin folder first.
3. Rebuild **Development Editor / Win64** in Unreal Engine 5.8. Update host and clients together; the reflected profile/session types and RPC interface have changed.
4. Open **Tools → Neomon NXT: Import Relay Campaign Artwork**. This imports the eight new NeoBadge PNGs and the Relay hero. Save the generated assets. Existing playable map and tamer imports are reused; no complete world rebuild is required. If the original playfields were never prepared, run **Repair Playable Maps + Collision** first.
5. Repackage the host and clients with the generated plugin content. In game, open **Story → Neomon Relay → Enter / Resume Your Journey**.

The supplied `Tools/Build_UE58.ps1` can run Unreal's BuildPlugin step when given your installed EngineRoot. The update contains C++ source and PNG artwork; it does not contain prebuilt UE binaries or newly cooked assets.

## Play your own campaign

The journey has **18 explorable maps**, **54 story NPCs**, **27 ordered main battles**, and **eight NeoBadges**. Each region contains two connected maps. Meet story contacts, use the healer and shopkeeper, defeat two tamers, then challenge the NeoGym keeper. Winning the badge opens the next region. The final region contains two qualifying tamers and **Champion Aster's three level-90 partners**.

Walk with the existing field controls. Approach a named NPC or portal and press **E**. The compact field HUD names the next objective and nearby interaction. The Story journal provides the route atlas, conversation context, current objective, badge collection, championship record, inventory/currency summary and access to your normal services. Unlocked atlas destinations support fast travel; locked regions remain gated by their preceding badges. Dialogue uses a bounded scrolling panel with its actions kept accessible.

**Your party remains your real party.** No campaign copy or temporary level normalization replaces it. Levels, stats, ABI, CAM, evolution, inventory, Credits, NeoRubies, NeoDex, NeoLab and NeoFarm use the same account data. First-clear trials award actual saved training XP toward the authored progression milestones, plus the listed supplies, credits and occasional partner. A stronger party is never lowered to the trial's level. Ordinary rematches give reduced practice XP without repeating first-clear gifts, badges or supply payouts.

Walking does not roll public-world wild encounters in Relay. Use **Field Training** for an optional, real wild battle in your private region. Wild training supports retreat and normal scans/rewards. Authored story tamers, NeoGyms and championship opponents cannot be fled and never grant scans for their owned Neomon. The existing defeat-recovery rule remains: a fully defeated party is restored; ordinary injuries can be treated through NeoLab or campaign healers.

## Championship and permanent mastery

Your first championship permanently completes Relay and unlocks **10 percentage points of scan data per victorious Paradox wild encounter**, subject to the existing scan cap. This applies across normal public habitats and private field training. It is **10% total**, not a ten-percent multiplier and not an additional ten points stacked with the older Paradox reward.

Six championship challengers rotate as you defend the crown. Losing a defense transfers the title to that opponent; the same holder waits for a reclaim attempt. Reclaiming changes the title record without resetting the campaign. Badges, story completion and mastery survive every title loss.

Migration repairs mastery from recorded Relay championship facts: an existing champion flag, earlier championship wins or the recorded first champion victory. It does not mistake a Season/Ranked championship or completion of the separate Paradox campaign for a Relay title. The supplied 1.4.0 baseline had no Relay record; its new Relay journey starts fresh while its existing Paradox progress is preserved.

## Private world and saves

Each authenticated account receives its own campaign space. Relay NPCs and scenery are local presentation actors; foreign player avatars, followers, AI rivals and local chat are excluded by server relevance and client visibility rules. A shared source map image does not create a shared campaign room.

Campaign map/position, objectives, tamer results, badges, title state, permanent mastery and in-progress authored battle decisions live in `Profile.Relay`. Existing second-campaign progress remains in `Profile.Story`. Public return location is saved separately. NeoFarm visits preserve the campaign position and return you to the campaign; menu services do not change campaign ownership.

Authored battles save accepted commands before publishing success. Disconnecting resumes the saved turn, party formation, HP/SP and queued decisions. Account/party identity, NPC, map and battle receipt are validated on restore. Pending battles lock incompatible party/travel/economy actions. Result commits include progression and rewards in one profile save, with rollback on failure. Replayed receipts cannot duplicate first-clear rewards. Invalid checkpoints are preserved for recovery instead of silently resetting progress.

## Required Unreal acceptance

**Unreal Engine is not installed in the implementation environment. UBT/UHT compilation, cooking, live UMG rendering and multiplayer PIE were not run here.** Portable C++ tests, the full supplied asset/source validator, the authored campaign validator and independent collision-route validation are recorded in `VALIDATION_1.5.0.txt`. Those checks do not certify a UE build.

Before deploying to your players:

1. Build Development Editor and packaged Win64 host/client. Import all nine Relay artworks and verify their cooked availability.
2. Run the included `NeomonNXT.Relay` automation tests in a disposable project; retain ordinary Season/NeoDex persistence tests as regression checks.
3. In a listen-server and a dedicated-server two-client session, enter the same Relay map using two accounts. Verify neither can see, interact with or receive local chat from the other. Check public ↔ Relay ↔ NeoFarm transitions, followers and nameplates from both the host's and joining client's viewpoints.
4. Traverse all 18 maps. Check E interaction, visible NPCs/portals, collision near narrow ice bridges, backtracking and atlas locks. Interact with the current championship opponent after each title change.
5. Complete a fresh journey: two tamers then each of eight NeoGyms, final qualifiers and level-90 Champion. Check first-clear growth, rewards and unlocks; rematches must not duplicate first-clear payouts. Repeat with a high-level existing party and verify it is never downscaled.
6. Disconnect during partial command submission, after a round and immediately after a win. Reconnect and verify the exact saved decision/result and no duplicated payout. Use the included save-failure automation to verify rollback.
7. Win a championship, defend, lose and reclaim. Confirm the same holder, persistent badges and 10% Paradox wild scan reward before and after reconnect. Normal/Shiny scan behavior remains unchanged, and owned tamer opponents grant none.
8. Check the journal and dialogue at 1280×720 and smaller supported windows, opening each service and returning to the field. Confirm the correct map/menu/battle music transitions.

Plugin version: **1.5.0-relay**, numeric version **27**.
