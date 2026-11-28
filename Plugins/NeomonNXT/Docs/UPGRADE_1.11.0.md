# Neomon NXT 1.11.0 — field team, NeoLab and sound feedback

This cumulative update upgrades the working **1.10.0 combat baseline**. It adds a six-partner field panel, quick access to a redesigned NeoLab, eight original generated images and integrated playback of the fourteen supplied sound effects.

## Install and import

1. Close Unreal Editor and the running host. Back up the project and account saves.
2. Extract `NeomonNXT_1.11.0_NeoLab_UI_SFX_Update.zip`. Merge its `NeomonNXT` folder into `YourProject/Plugins/NeomonNXT`, replacing supplied files. Preserve installed `Content`, original `Resources/RawAssets`, project settings and `Saved`. Do not delete the existing plugin.
3. Rebuild **Development Editor / Win64** with UE5.8. Update the host and clients together: the profile recovery generation and owner-only feedback RPCs are new.
4. In Unreal's **Tools** menu, run **Neomon NXT: Import NeoLab + Shop Artwork**. Confirm all **8** images import successfully.
5. Run **Neomon NXT: Import + Repair Sound Effects**. Confirm all **14** effects are available. This imports missing effects and repairs their non-looping settings while preserving their existing asset paths.
6. Save assets, restart the editor/host, then cook/package matching clients. No map repair or creature/tamer reimport is needed for this update.

The PNG and OGG source files are included. These two import actions create the Unreal assets used by the runtime and register them for cooking; copying the raw files alone does not create `.uasset` files. Existing large creature, Firewall, map and BGM libraries are retained from the working installation.

## Field team and quick recovery

The right side of the field now shows **six ordered party slots** with animated creature portraits, real levels, HP/SP values and bars, leader/active/reserve labels, and clear defeated status. Empty slots remain visible. The panel scales down with the available viewport height and updates retained cards rather than rebuilding the roster on each profile refresh.

The panel is available on public maps and all three private campaigns. It hides on NeoFarm and while a menu, campaign conversation or battle/result screen owns the display. The existing **H** hide-HUD option remains available.

Click **NeoLab / Heal** or press **L** from exploration. **Return to Map** or **Escape** closes the lab. Opening NeoLab uses the existing menu overlay: it does not travel, change campaign, or move the tamer. Your exact field position is still there when you return. The field cursor now supports clicking the shortcuts while WASD/arrows and camera zoom remain available.

## NeoLab

The lab now has an illustrated recovery room, a clear free-recovery action, six party health cards, collection recovery information and direct access to NeoDex, ready scans, party management and collection/evolution research.

**Restore All** restores HP and SP for the entire owned collection, including defeated partners, outside battles. Each actually healed party member gets a smooth HP/SP fill, a restored-amount label and floating green plus effects. Full-health partners do not play a false healing animation.

The server saves the recovery before confirming it. Failed saves leave the partners unchanged; duplicate requests return their original receipt. A saved recovery generation lets the UI distinguish older profile updates from genuine later changes. Closing the page cannot replay an old healing effect minutes later. Pending requests show clear status and permit retry after a timeout; confirmation remains authoritative.

Existing saves initialize the new recovery generation automatically. There is no save reset, loss of training or change to campaign rewards.

## Shop and currency artwork

All five shop items have distinct transparent illustrations: green HP Capsule S, blue SP Capsule S, Training NeoMeat, CAM NeoMeat and ABI NeoMeat. Credits use gold N coins; NeoRubies use red faceted gems. The shop displays the actual item inventory and currency prices with these assets.

Purchase and field capsule feedback now follows a successful save. A failed purchase spends no currency. A failed capsule save keeps both item and previous vitals. A capsule used on already-full HP/SP is not consumed. The existing recovery amounts remain **250 HP / 80 SP**, capped at the partner's maximum.

All eight images were generated separately with the built-in image-generation tool. Their exact prompts, dimensions and hashes are recorded in `Resources/RawAssets/UI/NeoCare/ART_PROVENANCE.json`. The landscape image is 1672×941; all seven item/currency icons are 1254×1254 with genuine alpha transparency.

## Sound effects

Twenty-one semantic game cues use all fourteen original OGG effects, independently from BGM. Feedback covers button hover/click/back, navigation, interaction and travel, confirmed purchases and healing, physical/special battle actions, impacts, effectiveness, Guard, knockout, results and wild escape. Battle recovery also shows actual restored HP/SP and green plus effects.

**Overview → Audio** provides separate saved **Master**, **Music**, **Battle / World Effects** and **UI** volume controls. Muting music pauses its retained voice so unmuting can resume its position. Effect playback never replaces the current music. Device-local settings do not change other players' audio.

Repeated replicated events cannot replay the same sound receipt. Cue cooldowns and bounded voices prevent hover/impact bursts from creating unlimited overlapping audio. Server feedback is owner-only. Project Settings provides initial volume defaults and optional named effect overrides.

The original audio bytes were recovered losslessly from the supplied archive. They were decoded and measured for duration and signal levels; listening and the final in-engine mix remain to be checked. See `AUDIO_FEEDBACK.md`, `OriginalSFXProvenance.json` and `SFX_SIGNAL_MEASUREMENTS.json` for assignments and provenance.

## Validation and engine acceptance

`VALIDATION_1.11.0.txt` records the completed portable C++ suites, actual-method transaction tests, source checks and asset verification. These checks do not constitute an Unreal build or a rendered UI test. UE5.8 compilation, asset import, cooking, live networking, visual layout and audible mix review were unavailable in this environment.

Use the installed engine to check these remaining integration points:

- Six populated/partially populated party slots at your supported resolutions and DPI settings; long names, low HP, defeated partners, variety portraits and HUD hiding.
- L/button entry and Escape/Return on a public map and each private campaign; unchanged tamer position and campaign, readable lab layout, and no field rail on NeoFarm or during battles.
- Healing HP-only, SP-only, defeated and already-full partners; repeated clicks, slow network, leaving/reopening mid-request, save rejection, and reconnect. Only confirmed restored partners should animate.
- Each shop image and both currencies; credit/ruby purchases, insufficient funds, full-stat capsule rejection and actual capped recovery.
- UI effects, field travel/interaction and manual/automatic battles; Guard, items, knockout, victory/defeat and wild escape; independent volume/mute persistence and continued correct BGM.
- A packaged host/client pair with all eight imported UI textures and fourteen imported sounds. Run the included Unreal asset-import automation alongside the existing plugin suite.

Preserved systems include the 1.10.0 combat rebalance, wild-only fleeing, all private campaigns and masteries, all tamers, map collision fixes and world Custom Depth coverage.
