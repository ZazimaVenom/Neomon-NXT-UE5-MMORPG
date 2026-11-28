# Neomon NXT — Unreal Engine 5.8 MMORPG Framework Plugin

## 2.1.4 — looping Season Mode music in NEOHUB

Assigns the existing **Season Mode main BGM** to NEOHUB's exploration music.
The standard local-player audio system loops it, respects music/master volume,
and resumes it after menus and Keeper battles. Leaving NEOHUB restores the
next destination's normal soundtrack.

Close Unreal, merge this cumulative update while preserving Content, RawAssets
and Saved data, then rebuild **Development Editor / Win64**. No asset reimport
or PublicWorld rebuild is required when Season Mode music is already installed.
The working hub visuals and gameplay are unchanged.
See [the music fix notes](Docs/UPGRADE_2.1.4.md).

## 2.1.3 — NEOHUB exposure and Keeper visual cleanup

NEOHUB now uses fixed neutral exposure within its own bounds to stop automatic
exposure washing out the dark plaza and its characters. The original hub image,
Keeper sprite and collision mask remain byte-for-byte unchanged.

Removes the overlapping decorative nameplate artwork and rotating floor ring.
The existing clickable nameplate stays; small gold sparkles rise and twinkle
around the stationary Keeper. Talk, Trial, NeoDex evaluation, rewards and the
working NEOHUB entry button retain their existing behavior.

Close Unreal, merge this cumulative update over the working plugin, preserving
Content, Resources/RawAssets and Saved data, and rebuild **Development Editor /
Win64**. Run **Tools → Neomon NXT: Import NEOHUB + NeoKeeper** once to create the
new sparkle texture/sprite. Expect **3/3 textures and 3/3 sprites saved**. No
PublicWorld rebuild is needed. See [upgrade and verification notes](Docs/UPGRADE_2.1.3.md).

## 2.1.2 — visible NEOHUB entry button

Fixes the empty NEOHUB menu panel. Its native widget tree now exists before Slate
builds the page, following the same lifecycle as the working Frontline screen.
The page contains a prominent **ENTER NEOHUB** button at the top, without a map
preview or scrolling. Selecting it closes the menu and travels to the existing
shared public world level. The hub is played in the world, not inside the menu.

The Keeper dialogue uses the same corrected widget lifecycle so its conversation
and Next controls can appear when opened in the plaza. Existing map replication,
followers, challenges, dialogue content and rewards are unchanged.

Close Unreal, merge over 2.1.1 while preserving assets and saves, and rebuild
**Development Editor / Win64**. No reimport is needed if the hub artwork has
already been imported. See [the UI correction notes](Docs/UPGRADE_2.1.2.md).

## 2.1.1 — NEOHUB compile correction

Fixes the blocking **C2248** and nameplate **C4701** warning reported in
`Log(20261012-214548).txt`. The Keeper launcher uses the existing shared campaign
checkpoint check instead of calling a private controller method. Nameplate screen
coordinates are initialized and adjusted only after successful projection.

Close Unreal, merge this cumulative update over 2.1.0, and rebuild **Development
Editor / Win64**, preserving Content, Resources and Saved data. No asset reimport
is required by these code corrections. If NEOHUB has not yet been imported, run
**Tools → Neomon NXT: Import NEOHUB + NeoKeeper** after the successful rebuild.
See [the correction and verification notes](Docs/UPGRADE_2.1.1.md).

## 2.1.0 — NEOHUB and The NeoKeeper

Adds **Tab → NEOHUB**, directly below Level Select: a peaceful public plaza using
the existing player and follower replication. The stationary NeoKeeper stands
on the central floor emblem with an animated gold aura and clickable cyber-gold
nameplate. His menu offers 1,000 unique two-page conversations, a personal NeoDex
evaluation, and a six-partner level-95 Mega cyborg challenge.

The first victory unlocks a permanent **10% increase to Normal-variety scan data
earned from wild-battle wins**. Rematches remain available and give no rewards,
including EXP. Account snapshots and the existing manual-save policy are preserved.

Close Unreal, merge this cumulative update over the working plugin while keeping
existing Content, Resources/RawAssets and Saved data, then rebuild **Development
Editor / Win64**. Run **Tools → Neomon NXT: Import NEOHUB + NeoKeeper** once and
check its success report before packaging matching host/client builds. PublicWorld
does not need rebuilding. See [upgrade and acceptance notes](Docs/UPGRADE_2.1.0.md)
and [validation results and limits](Docs/VALIDATION_2.1.0.md).

## 2.0.4 — uninterrupted Frontline battle screen

Removes **Forfeit Match** and **Show Whole Battlefield** from the auto-battle
screen, including their click handlers and unused widget state. The camera keeps
its existing automatic behavior. The verified post-match Return button remains.
Related prompts now ask players to finish the match instead of offering forfeiture.

Merge this cumulative update over the working 2.0.3 plugin and rebuild
**Development Editor / Win64**, preserving Content, Resources and Saved data.
No asset reimport is needed when updating from an already imported 2.0.3 install.
See [the update notes](Docs/UPGRADE_2.0.4.md).

## 2.0.3 — stable Frontline matchmaking and grounded animation

Frontline searches only when **Refresh Matchmaking** is clicked. Results and the
selected rival remain stable; Deploy validates that opponent and both current real
parties without rerunning matchmaking. Rival selection now appears before arenas.

Fighter feet use the original per-pose artwork registration, including alternating
walk/idle frames and mirrored poses. All three formation rows sit on each arena's
walkable surface. The six arena PNGs and battle/reward rules are unchanged.

Close Unreal, merge this cumulative update over the existing plugin, preserving
Content, Resources/RawAssets and Saved data, then rebuild **Development Editor / Win64**.
Run **Tools → Neomon NXT: Import Frontline Battlefields** once after rebuilding:
it now also saves authored foot origins into the existing animation assets.
Confirm both the six battlefields and the animation registration report, then
package matching host/client builds. See [install and verification notes](Docs/UPGRADE_2.0.3.md).

## 2.0.2 — Frontline C++ compile corrections

Fixes all three diagnostics in `Log(20261012-182222).txt`: explicit `FString`
arguments select the intended package/object-name overloads in the arena importer,
and a typed `int32` array replaces the undeducible test-case initializer list.
The win and draw recovery tests remain enabled. Gameplay and asset paths are unchanged.

Close Unreal, merge this cumulative update over the existing plugin and rebuild
**Development Editor / Win64**, preserving Content, Resources and Saved data.
See [correction and validation notes](Docs/UPGRADE_2.0.2.md). The supplied log
confirms the earlier UHT fix passed; the corrected complete build still needs to run.

## 2.0.1 — Frontline header-generation compile fix

Fixes the Unreal Header Tool error in `Log(20261012-181138).txt`: Frontline's
reflected `IsActive` function collided with `UActorComponent::IsActive`.
The battle-state query is now `IsBattleActive`, and all three callers use it.
Frontline gameplay, rewards, synchronization, artwork and saves are unchanged.

Close Unreal, merge this cumulative package into the existing plugin and rebuild
**Development Editor / Win64**. Preserve existing Content, Resources and Saved
data. See [the correction and validation notes](Docs/UPGRADE_2.0.1.md). The exact
reported collision is fixed in source; a full UE5.8 rebuild remains required.

## 2.0.0 — Neomon Frontline

Adds **Tab → Frontline**: closest-level AI rival selection, complete real parties,
real-time automatic UI battles, flag capture and knockout wins, credits/party XP,
and synchronized per-account win/loss/draw and lifetime-credit statistics. Six
supplied battlefield images are included, with **Tools → Neomon NXT: Import
Frontline Battlefields** for import and cook registration.

Merge into the existing full plugin, preserve its large Content/Resources and
saves, rebuild UE 5.8, run the dedicated import, then package matching host/client
builds. The 1.16.2 wild groups and Level Select label remain included, as does the
1.16.1 account-sync/manual-save policy. See [installation and rules](Docs/UPGRADE_2.0.0.md)
and [verification limits](Docs/VALIDATION_2.0.0.md). Portable checks have passed;
Unreal compilation, cooking and live multiplayer/rendering still require the full
project and engine.

## 1.16.1 — account synchronization and manual admin saves

Replaces the growing whole-profile replicated property with a checked, bounded owner
snapshot transfer and a login readiness barrier. Adds a default-OFF global autosave
switch and server-memory retention for disconnected accounts. With autosaves OFF,
ordinary player logout does not checkpoint progression to disk; admin `/saveall`
and successful in-game admin logout include online and disconnected accounts plus
server ledgers. Forced process termination can lose progress since the last checkpoint.

This is a source-only update; preserve your existing Resources, Content and Saved
files, rebuild fully, and deploy matching host/client builds. Unreal compilation and
live reconnect testing remain unverified. Read the [installation and acceptance guide](Docs/ACCOUNT_SYNC_AND_MANUAL_SAVES_1.16.1.md)
and [validation record](Docs/VALIDATION_1.16.1.md) before deployment.


## 1.16.0 — Community, CLANS and Trading Center

**Compile fix 1 (plugin revision 54):** addresses all 12 compiler diagnostics in `Log(20261009-171649).txt`: HUD/clan name shadowing and protected battle-class access. Merge this corrected cumulative package over v1.15.1 or the first v1.16.0 update and rebuild. See [the compile correction guide](Docs/COMPILE_FIX_1.16.0.txt).

Adds account-level friends and ignore lists, player-nameplate actions, live unranked player/rival battles, same-habitat rival sparring, CLANS with guild permissions and private chat, and a server-authoritative Neomon Trading Center with escrow listings and mutually confirmed direct trades.

**Updating v1.15.1:** close Unreal and the host, back up the complete project `Saved` folder and plugin, then merge this update's `NeomonNXT` directory into your project's `Plugins` folder. Keep your existing `Content` and original `Resources/RawAssets`. Rebuild **Development Editor / Win64**, run **Tools → Neomon NXT: Import Community + Clans + Trading Artwork**, then package with `Tools/Build_Windows.cmd`. Host and clients need the same updated build. No map rebuild or save reset is required.

See [the upgrade and acceptance guide](Docs/UPGRADE_1.16.0.md) and [validation record](Docs/VALIDATION_1.16.0.txt). This source update has portable and structural validation; Unreal Engine 5.8 compilation, cooking and live multiplayer acceptance must still be run in the installed engine.

## 1.15.1 — map validation compile correction

Fixes the **C4456** in `Log(20261009-121101).txt`: a texture-space coordinate in the map registration test reused the enclosing texture pointer's name. The coordinate is now named `TexturePixel`; the test, artwork and collision checks remain enabled.

Merge the small correction over **1.15.0**, rebuild **Development Editor / Win64**, then finish the **Repair Playable Maps + Collision** import and packaging steps from the map upgrade. Existing saves and all 145 map/mask pairs are retained. See [the correction guide](Docs/UPGRADE_1.15.1.md). The supplied log linked the runtime module successfully; the corrected editor still needs an actual UE5.8 rebuild.

## 1.15.0 — all supplied habitat artwork and collisions

Replaces all **145 public habitat backgrounds and their 145 collision masks** with the newly supplied files. Relay, Paradox Chronicles and GhostLine reuse these canonical assets across their **67 private campaign scenes**. Map IDs and saved progress are preserved, with rebuilt native-pixel collision grids and footprint-clear arrivals.

Merge over **1.14.1**, rebuild **Development Editor / Win64**, then run **Tools → Neomon NXT: Repair Playable Maps + Collision** and confirm **145 / 145**. Restart the editor before testing and packaging with `Build_Windows.cmd`. This import is mandatory: the update checks completed map provenance and blocks stale saved artwork. See [the upgrade guide](Docs/UPGRADE_1.15.0.md) and [validation record](Docs/VALIDATION_1.15.0.txt). UE5.8 compilation, cooking and live visual acceptance still require your installed engine.

## 1.14.1 — WORLD chat compile correction

Fixes the C2039 reported in `Log(20261009-061115).txt`. The native WORLD chat widget now calls the UE5.8 UMG scrollbar setter with its correct spelling, `SetScrollbarThickness`. All 1.14.0 WORLD chat, presence, nameplate and AI training features remain included.

Close Unreal, merge this cumulative update into your existing `Plugins` folder, and rerun **`Plugins/NeomonNXT/Tools/Build_Windows.cmd`**. Use the rebuilt package for the host and joining clients. No artwork import, map regeneration or save reset is needed. See [the correction guide](Docs/UPGRADE_1.14.1.md). The supplied log identifies one C++ error; the corrected full UE build must still run in your engine installation.

## 1.14.0 — WORLD chat, all-zoom nameplates and rotating AI training parties

Native WORLD chat now appears at the lower left of public habitats. Field and menu share a retained channel across the entire hosted world, with green authenticated joins and amber departures. Press **Enter** to chat/send and **Escape** to return to the game. Player nameplates stay readable throughout the camera zoom range.

Persistent AI tamers rotate their actual owned training leaders and level-matched parties, return newly materialized/evolved Neomon to suitable fields, and prefer less-populated safe habitats. Existing creatures, progress and saves migrate without a reset; training rotation history persists across restarts.

Close Unreal and back up the plugin and complete Saved folder. Merge this **update** into your existing `Plugins` folder, then rebuild/package using **`Plugins/NeomonNXT/Tools/Build_Windows.cmd`**. Use matching new builds for host and clients. No artwork import or map regeneration is needed. See [installation and multiplayer checks](Docs/UPGRADE_1.14.0.md) and [validation evidence](Docs/VALIDATION_1.14.0.txt). UE5.8 compilation, rendering, cooking and live multiplayer remain unrun in this editing environment.


## 1.13.9 — private campaigns without public map actors

Addresses the exact `MAP_ZONE_MISSING` errors shown for habitats 113 and 011 on joining clients. Private campaign collision and NPC/portal placement previously required a placed public-world zone actor. PublicWorld is created with World Partition; public source actors can unload when the client moves to its distant private campaign position.

Private maps now derive their geometry from the canonical saved sprite, collision registry and map scale. The private collision transform is shared with the local map renderer. Spawn, route placement and swept collision continue to validate the authored mask; none require a public zone actor to be loaded.

Close Unreal, merge this update into your existing `Plugins` folder, rebuild/package with **`Plugins/NeomonNXT/Tools/Build_Windows.cmd`**, and use the new build for **both host and joining players**. No map repair, artwork reimport or world regeneration is required for this correction. See [the update guide](Docs/UPGRADE_1.13.9.md). Actual UE5.8 compilation and multiplayer execution remain unverified here.

## 1.13.8 — restore missing project build files

Fixes the build setup failure reported in `Log(20261008-040115).txt`: Unreal cannot find the definition of the project module `NeomonNXTHost` and stops before C++ compilation. The plugin's source folder is separate from the project's native host source.

Close Unreal, merge the update into your existing `Plugins` folder, and run **`Plugins/NeomonNXT/Tools/Repair_Project.cmd` before opening the project again**. This restores the missing generated Game/Editor targets and host module files in the project's `Source` folder. It runs without Unreal, map imports or cooking, preserves existing project content/configuration/saves, and backs up the project descriptor before required changes. Reopen the `.uproject` and allow Unreal to rebuild. Use `Build_Windows.cmd` when you are ready to package.

See [the repair guide](Docs/UPGRADE_1.13.8.md). The supplied log contains this target/module rules failure, not a completed C++ compile. UE5.8 compilation still requires the installed Windows engine.

## 1.13.7 — joining-client campaign readiness

Fixes a client-only lifecycle defect: a campaign session could arrive before the owning PlayerState, profile or pawn. Presentation then treated incomplete player state as missing campaign artwork and permanently stopped retrying. Joining clients now wait for their required state and retry automatically. The listen host already has that state locally. Campaign scenes remain private to their owner.

Campaign entry now reports the specific failing source map and reason instead of always asking for map repair. Failed campaign switches preserve the previous complete NPC/portal placement cache. The build helper checks all 145 saved map sprites/textures and explicitly includes generated content in cooking; map repair now checks that cook settings saved successfully. Existing collision validation remains enforced.

Close Unreal Editor, merge this update into the existing Plugins folder, and run **`Plugins/NeomonNXT/Tools/Build_Windows.cmd`**. Use the newly packaged build for both host and joining players. No blanket map reimport is required. See [the update guide](Docs/UPGRADE_1.13.7.md). Portable tests cover all 24 player-state arrival orders; actual UE compilation and multiplayer execution remain unverified here. The identified race explains a host/client asymmetry, but its occurrence in the reported running package has not been observed directly.

## 1.13.6 — packaged CommonUI dependency repair

The supplied runtime logs identify the silent exit: Unreal aborts before opening the game window because `NeomonNXT -> CommonUI` is missing from the packaged plugin set. CommonUI is required by the native menu and battle widgets; its source dependency declarations were already present.

Close Unreal Editor, merge this update into your existing project Plugins folder, then run **`Plugins/NeomonNXT/Tools/Build_Windows.cmd`**. The helper now explicitly enables NeomonNXT, CommonUI, Paper2D and EnhancedInput in the backed-up host `.uproject`, including Win64 Game/Editor configurations. It checks the installed engine plugins, performs clean native Editor and Game builds, packages a fresh output folder, checks the game binary and reads the actual packaged plugin manifest before reporting success. Launch the new output folder printed by the helper.

Project INI files, assets and saves are preserved. No artwork import is needed. This addresses the dependency failure observed in the logs; Windows PowerShell execution, UE5.8 compilation and game launch could not be tested in this environment. See [the repair guide](Docs/UPGRADE_1.13.6.md) and [validation record](Docs/VALIDATION_1.13.6.txt).

## 1.13.5 — Shipping Paper2D compile correction

Fixes the packaged-game compiler errors in `Pasted text(3).txt`. Runtime maps, farm alignment and guardian positioning now use the sprite's cooked geometry and atlas data instead of Paper2D's editor-only source/pivot methods. The same mapping runs in Editor and Shipping builds; it retains authored pivots, frame offsets and pixel scales.

Close Unreal Editor, merge this focused patch into the existing project Plugins folder, then package again using your now-working project configuration. No new INI edits, build-helper run or artwork import is required for this correction. See [the guide](Docs/UPGRADE_1.13.5.md).

The actual coordinate header passed a portable editor-disabled C++ compile and 36 numerical geometry cases. This is not an Unreal Engine build; UE5.8 packaging and launch remain unverified here.

## 1.13.4 — Windows build-helper path correction

Fixes the screenshot's `Exception calling "Replace" with "3" argument(s): "The path is not of a legal form."` failure. Native host setup now passes a real, unique backup filename to `File.Replace`, avoiding Windows PowerShell's conversion of a null string argument to an empty path. Both descriptor backups are retained.

Close Unreal Editor, merge this patch into the existing project Plugins folder, and rerun **`Plugins/NeomonNXT/Tools/Build_Windows.cmd`**. The exact source files created by the failed attempt are reused automatically. See [the correction guide](Docs/UPGRADE_1.13.4.md). Windows PowerShell and Unreal execution remain unavailable here.

## 1.13.3 — native project build repair

The supplied packaging output has an empty target list and starts cooking without compiling the game, even with `-build -clean`. The build helper now creates native project Game and Editor targets when needed, adds a primary host module depending on NeomonNXTRuntime, and enables the plugin in the project descriptor. It backs up the descriptor and preserves existing native code.

**Close Unreal Editor, merge this update into the existing Plugins folder, then run `Plugins/NeomonNXT/Tools/Build_Windows.cmd`.** The script directly cleans and builds the named Editor and Game targets, requires a fresh game receipt and executable with Neomon runtime resources, packages that explicit target, and verifies the archived executable matches the build. It stops visibly on any failed step. Use the new output under the project's `Builds` folder.

See [the installation guide](Docs/UPGRADE_1.13.3.md). Windows/UE execution is unavailable in this editing environment; this corrects the evidenced build path but does not establish that the silent-launch issue is resolved.

## 1.13.2 — packaged startup repair

Native tamer, partner, rival and farm constructors now set asset-free sprite defaults. Masked materials load on registered game-thread instances during normal actor startup. This removes the plugin's material-package loads from native class-default construction. Custom Depth and masked rendering remain enabled.

After merging and rebuilding, run **Tools → Neomon NXT: Repair Packaged Startup**, then close the editor and run **Tools/Build_Windows.cmd** for an explicit clean Windows game build and package. The repair verifies the menu/world maps, fixes the canonical menu game mode, writes checked project defaults and explicitly includes both startup maps in cooking. It also sets packaging to Always build with Full Rebuild enabled. See [the installation guide](Docs/UPGRADE_1.13.2.md). The supplied changes have not been compiled or launched in UE5.8 here; the reported silent-launch cause remains unconfirmed.

## 1.12.0 — native Video settings

Open **Video** from the in-game menu, or **Video Settings** before joining a world. The native screen provides staged display, frame pacing, all UE5.8 scalability groups and individual visual effects, with optimized sprite-friendly presets and generated observatory artwork. Display changes have a 15-second Keep/Revert confirmation. Settings are local to the device; account progress is untouched.

Merge this cumulative update, rebuild, then run **Tools → Neomon NXT: Import Video Settings Artwork** once. See `Docs/UPGRADE_1.12.0.md` for settings, installation and Standalone testing, and `Docs/VALIDATION_1.12.0.txt` for validation limits.

## 1.11.1 — UE5.8 Header Tool correction

Fixes the pre-compilation error reported in `Log(20261007-151347).txt`: the sound override asset filter now uses the required fully qualified class path **`/Script/Engine.SoundBase`**. This is the only runtime/editor C++ source change. All 1.11.0 features and assets remain included. Merge the cumulative update, rebuild **Development Editor / Win64**, then finish the two artwork/SFX imports if not already completed. See [the correction guide](Docs/UPGRADE_1.11.1.md) and [validation](Docs/VALIDATION_1.11.1.txt).

## 1.11.0 — field team, illustrated NeoLab and sound feedback

A retained **six-partner panel** now shows real party HP/SP and levels down the right side of exploration maps, excluding NeoFarm. Click its **NeoLab / Heal** shortcut or press **L** to open the redesigned recovery dashboard; Return/Escape takes you straight back to the same map and position. Confirmed recovery animates the actually healed partners with filling bars and floating green pluses.

The update includes **eight original generated images** for NeoLab, all five shop items and both currencies, plus all **fourteen original sound effects** wired to UI, field, recovery, shop and battle events. Separate saved Master/Music/Effects/UI volume controls are available in Overview. Healing, purchases and field capsule use now save before success feedback; no-effect capsules are preserved.

Merge over working **1.10.0**, rebuild UE5.8, then run **Tools → Neomon NXT: Import NeoLab + Shop Artwork** and **Import + Repair Sound Effects**, save and package matching host/clients. No map or creature reimport is needed. Read [the upgrade guide](Docs/UPGRADE_1.11.0.md) and [validation record](Docs/VALIDATION_1.11.0.txt). Unreal compilation, rendering, cooking and audible mix acceptance remain unrun here.

## 1.10.0 — balanced stats, matchups and speed-based combat

All **370 supplied species** now have individual combat profiles, Neomon affinities and elements. Physical ATK/DEF and special INT combat, stage/level/ABI growth, meaningful speed-based action frequency, Guard, canonical skills and target-effectiveness previews share the same underlying rules across live and automatic battles. The damage formula follows the studied Digimon Venom NXT reference without the previous extra level multiplier or inflated flat move damage.

**Flee is available only in wild battles**, preserves remaining HP/SP and grants no victory rewards. Every other battle kind rejects it on the server. Existing party levels, training, equipped move identities, account services and campaign progress are preserved through versioned migration, including active campaign/Season checkpoints.

Merge over the working **1.9.1** installation and rebuild **Development Editor / Win64**. Host and clients must match. No artwork or map reimport is required for this update. Read [the upgrade guide](Docs/UPGRADE_1.10.0.md), [reference mechanics](Docs/MECHANICS_REFERENCE_MAPPING.md) and [validation evidence](Docs/VALIDATION_1.10.0.txt). Production-core simulation passed 18,130 battles across all species; UE5.8 compilation, cooking and live visual/network acceptance remain to be run in your engine installation.

## 1.9.1 — GhostLine editor link fix

Fixes the `LNK2019` / `LNK1120` failure in `Log(10).txt` by directly linking **UMG** in the editor module that constructs `UWidgetComponent` for Custom Depth tests. GhostLine and rendering source remain unchanged. Merge this cumulative update and rebuild **Development Editor / Win64**; see [the link-fix guide](Docs/UPGRADE_1.9.1.md). No save reset or repeat asset import is needed solely for this correction.

## 1.9.0 — GhostLine and all-level Custom Depth

A third independently saved private campaign adds **31 cyberspace maps**, thirty investigations, quest contacts, hacker/tamer trials and the final AI Brain confrontation against three level-99 Firewall Mega Neomon. Bring your existing real party and account services. The native case board, network map and evidence archive reveal the mystery as reports are confirmed. GhostLine completion permanently raises matching Firewall wild-victory scan data from **5% to 10% total**; Relay's Shiny and Chronicles' Paradox mastery remain independent.

Rendered world assets now automatically use **Custom Depth**, including spawned/streamed content and late components, with existing stencil IDs and visibility preserved. Supplied masked sprites retain their correct silhouettes. The editor setup also prepares depth writes for assigned editable translucent materials.

Follow [the 1.9.0 upgrade guide](Docs/UPGRADE_1.9.0.md): merge over 1.8.2, rebuild UE5.8, import **GhostLine Artwork**, then run **Enable Custom Depth for Level Assets**. Preserve existing assets and saves. See [validation](Docs/VALIDATION_1.9.0.txt) and [cel-shading coverage](Docs/CUSTOM_DEPTH_CEL_SHADING.md). Unreal compilation, cooking and live playtesting remain unrun in the editing environment.

## 1.8.2 — UE5.8 compile correction

Fixes the two C2679 errors in the map-registration automation test reported by `Log(9).txt`. Paper2D initialization now receives integer `FIntPoint` offsets and dimensions. All 1.8.1 collision masks, runtime movement and campaign changes are retained. Merge this cumulative ZIP over the installed plugin and rebuild Development Editor / Win64. See [the compile-fix guide](Docs/UPGRADE_1.8.2.md).


## 1.8.1 — Map collision repair

All **145 supplied maps** now have collision masks registered at their original artwork dimensions. Both 18-map private campaigns reuse the corrected sources. The shared code now handles Paper2D pixel scaling and pivots, checks complete movement segments, removes extra rectangular walls, and places campaign interactions and rivals on reachable floor. NeoFarm’s reversed vertical collision mapping is corrected, and its shoreline also uses native image resolution.

Follow [the collision upgrade guide](Docs/UPGRADE_1.8.1.md): merge this update over your working 1.8.0 plugin, rebuild UE5.8, run **Tools → Neomon NXT: Repair Playable Maps + Collision**, confirm **145 / 145**, then save, restart and package host and clients together. Preserve Content, original RawAssets and Saved. Original map artwork and large Neomon asset libraries are retained; all new collision masks are included.

[Validation details](Docs/VALIDATION_1.8.1.txt) distinguish source/pixel/route checks from engine acceptance. Unreal compilation, importing, cooking and live playtesting remain unexecuted in this editing environment; these checks do not establish perfect visual classification of every decorative pixel.

## 1.8.0 — All 64 tamers

Choose from every supplied design in **Tamer Studio**: named searchable cards, twelve per page, an animated eight-direction preview and free saved appearance changes. All 64 are available before starter selection. Public rivals use stable appearances across the full roster; Season opponents and campaign NPCs also use the expanded catalogue. Existing saved style IDs and gameplay progress are preserved.

This single update ZIP includes all 2,048 original tamer frames, 64 sheets, source changes and the dedicated importer. Follow [the 1.8.0 upgrade guide](Docs/UPGRADE_1.8.0.md): merge over your working 1.7.0 installation, rebuild host and clients, run **Tools → Neomon NXT: Import Full Tamer Roster**, confirm 64 / 64, then save and package. Preserve existing Content, other RawAssets and Saved; already installed Firewall artwork is reused.

The [validation report](Docs/VALIDATION_1.8.0.txt) records completed checks. Unreal compilation, editor import, cooking and live visual/network acceptance require your installed UE5.8 engine.

## 1.7.0 — Firewall variety

All **370 supplied species** now support Firewall, with their original v2 artwork and authored animation registration. NeoDex contains **1,480 collectible forms** across Normal, Cyber Paradox, Shiny and Firewall. Firewall encounters award **5% scan data per wild victory** and use the same collection, materialization, real party, evolution, NeoFarm, private campaign, Season and Ranked systems.

The server-wide **Firewall Encounter Chance** setting is available under **Project Settings → Game → Neomon NXT → Wild Encounters**, defaulting to **0.01 (1%)**. Existing Shiny and Paradox mastery rewards remain independent; neither changes Firewall's 5% gain.

For the historical 1.7.0 installation, the four required ZIPs were: `NeomonNXT_1.7.0_Firewall_Update.zip` and `NeomonNXT_Firewall_Artwork_1_of_3.zip`, `NeomonNXT_Firewall_Artwork_2_of_3.zip`, `NeomonNXT_Firewall_Artwork_3_of_3.zip`. Extract all four normally into the **same temporary folder**, merging their `NeomonNXT` folders; no concatenation is required. Together they contain every Firewall source asset, the current species registry and all previous compile corrections.

Follow [the Firewall upgrade guide](Docs/UPGRADE_1.7.0.md): merge the assembled folder into the latest working Chronicles installation, rebuild host and clients, run **Tools → Neomon NXT: Import Firewall Roster**, then save and package. Preserve existing Content, original RawAssets and Saved data. Unreal compilation, asset import and multiplayer runtime verification require your installed UE5.8 engine.

## 1.6.0 — Neomon Paradox Chronicles

**UE5.8 compile corrections included:** fixes the quest-counter UHT errors in `Log(7).txt` and Season unity-build name collisions in `Log(8).txt`. See [the compile corrections](Docs/COMPILE_FIX_1.6.0.md). No save reset or repeat artwork import is required.

Follow [the Chronicles upgrade guide](Docs/UPGRADE_1.6.0.md). Paradox Chronicles becomes an independent private campaign with **18 explorable maps**: a peaceful hub and 17 fields. Accept each field keeper's quest, defeat its tamer, return to submit the quest, then challenge the Cyber Paradox guardian for a unique crest. After all 17 guardians and crests, face three distinct **level-100 Cyber Paradox Mega Neomon** in the final encounter.

Your real party, levels, combat stats, inventory, currencies, NeoLab and NeoFarm remain shared account state. Each campaign keeps its own location, quests, battle checkpoints and completion. The first Relay championship permanently grants **Shiny Scan Mastery**; completing Chronicles permanently grants **Paradox Scan Mastery**. Each grants **10% total scan data per matching wild victory**, subject to the existing cap. Title losses never remove the Relay reward. Existing proven achievements migrate without removing accumulated scan data.

Merge this update over the working **1.5.0 Relay** installation, preserve Content, original RawAssets and Saved, and rebuild host and clients together. Run **Tools → Neomon NXT: Import Paradox Chronicles Artwork**, save the imported assets and repackage. The earlier Relay C4458 compile correction is retained. See [the validation report](Docs/VALIDATION_1.6.0.txt) for checks actually performed; Unreal compilation, cooking and multiplayer runtime verification require your installed UE5.8 engine.

## 1.5.0 — Neomon Relay private campaign

The working Relay campaign remains available: 18 private maps, physical NPCs and portals, 27 ordered tamer battles, eight NeoBadges, the level-90 Champion, recurring title defenses and reclaim matches. In 1.6.0 its permanent reward changes to **Shiny Scan Mastery**, including for existing champions. The [1.5.0 guide](Docs/UPGRADE_1.5.0.md) describes the historical release; follow the 1.6.0 guide for current rewards and campaign saving.

## 1.4.0 NeoDex and scan materialization

Follow [the NeoDex upgrade guide](Docs/UPGRADE_1.4.0.md). NeoDex lists all **370 supplied species across Normal, Cyber Paradox and Shiny: 1,110 forms**, including unscanned forms. Search, stage/variety filters, scan/name sorting, twelve animated cards per page, exact scan meters, owned counts and record details use each account's own saved progress. NeoLab and Evolution link into the catalogue.

Materialization previews and server rules are shared: **100% scan gives no bonus ABI; 200% gives +5 permanent ABI**, with +1 per extra complete 20%. Default conversion consumes all stored scan, creates a level-1 partner, and saves the partner, scan and history together. New partners join a free party slot, otherwise the NeoFarm if space is available, otherwise the collection. Server rules replicate only to the owning client and failed saves roll back the conversion.

Merge into the existing plugin, preserve Content/other RawAssets/Saved, rebuild host and clients in UE5.8, then open **NeoDex** from the game menu. Existing imported portraits and UI music are reused. This cumulative update retains the 1.3.9 farm import repair and its original island PNG. Engine build, live UI and multiplayer verification require your installed Unreal Engine.

## 1.3.9 NeoFarm import repair

Follow [the NeoFarm import repair guide](Docs/UPGRADE_1.3.9.md). The farm preparation action now decodes the bundled original island PNG directly into the correct texture asset, repairs existing textures and size-changing settings, and finishes texture compilation before rebuilding the island sprite. It validates source artwork dimensions instead of Unreal's temporary/rendered dimensions. This cumulative update includes the original island PNG and all 1.3.8 features and shoreline collision.

Close Unreal, merge this update into your existing plugin, rebuild **Development Editor / Win64**, then run **Tools → Neomon NXT: Prepare Private NeoFarm** again. Confirm **island ready; looping music ready**, then save/repackage. Keep your existing Content, other RawAssets and Saved folders. The repair is automatic; no manual texture deletion or reimport is required. Unreal compilation and editor execution still require your installed UE5.8 engine.

## 1.3.8 private walkable NeoFarm

Follow [the private NeoFarm upgrade guide](Docs/UPGRADE_1.3.8.md). Each account has its own saved island, with a freely walking tamer, real assigned resident Neomon, animated roaming, clickable nameplates and nonmodal feeding/training controls. Owner-only sessions and avatar relevance isolate farms from other players and bots. A generated mask follows the original island shoreline and is shared by local prediction, server correction, residents and the leader follower. Farm music uses its exact supplied loop and resumes after menus.

Merge this cumulative update over 1.3.7, preserve Content/original RawAssets/Saved, rebuild host and clients in UE5.8, then run **Tools → Neomon NXT: Prepare Private NeoFarm** once and save/repackage. No complete world rebuild or save reset is needed. New accounts start at home with three CAM NeoMeat; existing accounts keep their current location and resident assignments. Runtime compilation, rendering and network play require your installed engine.

## 1.3.7 shared progression, Party command screen and tamer nameplates

Follow [the progression and presentation upgrade guide](Docs/UPGRADE_1.3.7.md). Player, AI and Season experience awards share the same tested cumulative level calculation. Saved levels are reconciled against earned EXP, and the Party and Evolution screens show progress within the current level and remaining EXP to the next. The redesigned Party screen retains animated portraits, live HP/SP and combat stats, and formation controls. Field nameplates use replicated tamer identities: your own label remains visible at every zoom, while other players and bots appear at 55% zoom-in or closer.

## 1.3.6 starter balance, battle initiative and field music

Follow [the balance and music upgrade guide](Docs/UPGRADE_1.3.6.md). Player starters now begin at configurable level 5 with matching XP and full scaled HP/SP; new AI starters have the same minimum and choose safer habitats. Eligible older original starters receive a one-time correction. Higher SPD acts first; exact speed ties keep a neutral, seeded order throughout each manual or automatic battle. Stale/duplicate manual commands are guarded, and battle cards show actual SPD. Returning to the field resumes its retained music without an intermediate zero-volume command.

## 1.3.5 UE5.8 compile fixes

Follow [the compile-fix upgrade guide](Docs/UPGRADE_1.3.5.md). This cumulative update fixes every compiler error and both deprecation warnings reported in the supplied 1.3.4 build log. It corrects battle-query visibility, the Season automation test context, an inherited widget-member shadow and the career-stat string literal. Source validation now checks these failure patterns across the plugin. Merge into the existing plugin and rebuild Development Editor / Win64 with Unreal Engine 5.8.

## 1.3.4 private Season career

Follow [the Season upgrade guide](Docs/UPGRADE_1.3.4.md). The private career now has the reference game's sixteen-tamer roster, eight-match weekly cards, rankings, rivalries, real championship reigns and a permanent paged archive. A fresh league starts with level-5 opponents and advances only through your own actions. Your actual party fights in the shared manual battle screen; accepted decisions, HP/SP and queued commands survive reconnects. Configurable match, calendar-performance and championship-defense credit rewards are committed with saved progress.

The five-tab Season dashboard includes animated party previews, full combat stats, league news, championship progress and a payout audit. Two new generated Season assets are bundled. After merging and rebuilding, run **Tools → Neomon NXT: Import Season Career Artwork** once, then save/repackage. Existing rival followers, Evolution Lab, ranked battle presentation, recovery and audio are retained. Engine compilation, rendering and multiplayer checks require your UE5.8 installation.

## 1.3.3 rival followers and Evolution Lab

Use [the 1.3.3 upgrade guide](Docs/UPGRADE_1.3.3.md). This cumulative update builds on the latest 1.3.2 recovery/audio release. Visible rival tamers now have their real party leader as a replicated animated follower. Collection gains a retained Evolution Lab with animated destination portraits, reversible routes, clear requirements and feeding controls. Evolution/de-evolution now reset level/XP while growing permanent ABI, advanced stages require ABI, early stages require CAM, and ABI expands permanent training capacity.

All 370 supplied species have connected stage-valid routes; the 132 reserved slots remain placeholders. Merge the update over the existing plugin, retain Content/RawAssets/Saved, and rebuild in UE 5.8. No new artwork import is needed for these features if the existing character assets are already imported. See [evolution rules and configurable defaults](Docs/EVOLUTION_RULES.md).

## 1.3.2 defeat recovery and screen music

Start with [the recovery and music update guide](Docs/UPGRADE_1.3.2.md). This cumulative update restores fully defeated parties, repairs older all-defeated profiles, prevents battles from waiting forever without a living actor, and assigns the existing named BGM to every native menu page and battle/result screen. Ordinary injuries still need NeoLab healing.

Merge over the tested 1.3.1 plugin, preserving existing Content, original Resources/RawAssets and Saved data. Rebuild in UE 5.8, then run **Tools → Neomon NXT: Repair Background Music** once and save/repackage. Native regression tests and explicitly scoped source-update validation are included. Unreal compilation, playback and multiplayer PIE still need verification in an installed engine.

## 1.3.1 Venom battle screen and visible ranked combat

Start with [the battle update guide](Docs/UPGRADE_1.3.1.md). This cumulative update retains the tested 1.3.0 gameplay systems and rebuilds the shared battle screen around the original Digimon Venom NXT layout and source-rendered blue arena. Opponents are above your party, attacks move vertically, targets have a gold selection frame, and Neomon alternate their authored Idle 1 / Idle 2 frames across battle and menu portraits. Ranked matches now enter that screen and play every automatic action before the result is shown.

Merge over your working plugin, rebuild in UE 5.8, and run **Tools → Neomon NXT: Repair Sprite Alpha + Import UI Polish** to import the original battle background. Keep your existing Content and RawAssets folders. This environment verifies native combat tests and package structure; Unreal compilation and in-engine visual acceptance still require your installed engine.

## 1.3.0 rivals, ranked arena and interface upgrade

Start with [the upgrade guide](Docs/UPGRADE_1.3.0.md). This source update adds combat-driven rival progression, fixed 12-hour activity reporting, configurable E–S++ ranked seasons and energy, generated UI art, shared native UI styling and sprite transparency/depth repairs. Apply over the supplied 1.2.5 assets, rebuild in UE 5.8, then run the sprite/UI repair action. Native rule and structural tests are included; Unreal compilation and final runtime visuals remain to be verified in an installed engine.


Neomon NXT is a Blueprint-first C++ plugin for Unreal Engine 5.8 that provides the game framework, networking model, native UI, persistence, battle system, collection/evolution systems, shared-world systems, account/login flow, ranked/season modes, story progression, NeoFarm, AI rivals, Paper2D import tooling, and bundled source artwork needed to stand up the supplied Neomon NXT game content.

## What is included

- Native startup flow: **Create Account / Login → Join Public World or Host Public World** using the host game's Unreal SaveGame account database.
- Public joining has **no joining password**. Account creation/login is handled inside the UE host over the normal gameplay connection before a tamer is spawned.
- Hosting is a host-and-play listen server and is protected only by the local `AdminHostPassword` configured in Project Settings.
- Host-owned `NeomonNXT_Accounts` Unreal SaveGame plus server-authoritative player profiles, parties, inventories, currencies, scan records, collection, evolution, NeoFarm, story, Season and Ranked state.
- Six-partner party with three active battle partners.
- Replicated 2D tamer movement, 8-direction Paper2D animation, and first-party Neomon follower.
- Native full-screen battle UI with 3-v-3 presentation, HP/SP, Attack, moves, items, switching and retreat rules.
- 146-map public atlas across three regions with level progression through 99.
- Normal, Cyber Paradox, Shiny and Firewall varieties with separate scan records.
- Cyber Paradox 2.5%, Shiny 1% and Firewall 1% eligible wild encounter rates by default; server-wide Project Settings.
- 100% scan materialization threshold and 200% scan cap. Firewall awards 5% per wild victory. Relay Shiny and Chronicles Paradox mastery each award 10% total per matching wild victory.
- NeoLab free healing and materialization/evolution support.
- NeoFarm with up to 100 residents, CAM treats, permanent-stat NeoMeat, and ABI NeoMeat.
- Private Season career that advances only when the player advances it.
- Weekly UTC Ranked ladder with saved defender lineups, automatic battles, top-100 state, archives and NeoRuby rewards.
- 1 NeoRuby → 100 credits converter.
- Persistent AI-rival simulation sized for up to 1,000 rivals while limiting replicated nearby avatars per map.
- Native Atlas, Party, Collection, NeoLab, NeoFarm, Shop, Story, Season, Ranked and Rival UI pages plus local chat.
- All 64 supplied tamer visual sets selectable and persisted through the searchable Tamer Studio.
- Regional exploration/combat music mapping and client-local music playback.
- Editor tools that import the bundled PNG/OGG content, generate Paper2D assets, create MainMenu/PublicWorld, and configure project startup.

## Supplied content coverage

The bundled upload contains **370 real Neomon species visual sets in each of Normal, Cyber Paradox, Shiny and Firewall** (1,480 visual sets total). The runtime registry is sized to the requested 502 normal-species capacity. The remaining **132 slots are intentionally reserved placeholders** until unique artwork/data for those species is supplied; the plugin does not fabricate or duplicate species art.

The original full asset baseline contains the source map art, tamer frames, BGM/SFX and UI/effect artwork used by the editor importer. Cumulative update ZIPs retain and reuse those existing assets.

## Update an existing installation

For this cumulative update, follow [the 1.8.1 collision guide](Docs/UPGRADE_1.8.1.md). Keep your existing Content, original RawAssets and project Saved folders, merge the supplied files, and rebuild. The update ZIP does not contain the original full asset library.

## Fresh install with the original full asset baseline

1. Copy the `NeomonNXT` directory to `<YourProject>/Plugins/NeomonNXT`.
2. Open the project with Unreal Engine 5.8 and allow UnrealBuildTool to compile the plugin modules.
3. In the editor choose **Tools → Neomon NXT: Build Complete Game Content**.
4. Open **Project Settings → Game → Neomon NXT** and configure your public address/domain, gameplay port, maximum players and host admin password. No external account service is required.
5. Launch the generated `MainMenu`. Enter Create/Login credentials, then either join the configured public world or locally unlock **Host Public World** with the admin-host password. The UE host creates/validates accounts from `Saved/SaveGames/NeomonNXT_Accounts.sav`.

See [Docs/INSTALL_UE58.md](Docs/INSTALL_UE58.md) for the full setup sequence.

## Public server rule

There is deliberately **no join password**. `AdminHostPassword` is only a local permission gate for starting the listen server. Remote admission uses the host game's in-engine SaveGame account check and the configured maximum-player limit.

## Validation status

`Tools/validate_plugin.py` performs structural validation across the descriptor, registries, playable-map atlas, supplied assets, animation sources, soundtrack mappings, multiplayer admission rules, in-engine account SaveGame/RPC gates, RPC implementations and critical framework surfaces.

For this cumulative source update, run `python Tools/validate_plugin.py --source-update --retained-firewall`. The explicit retained-Firewall flag reuses its installed artwork; all new tamer artwork is mandatory. Retained original asset byte checks are explicitly listed as skipped. After merging into the full installed plugin, run the validator without that flag to check the original assets as well. See [Docs/VALIDATION.md](Docs/VALIDATION.md).

This environment does not contain an installed Unreal Engine 5.8 toolchain, so the package has **not** been through UnrealBuildTool/UHT compilation here. Run a normal UE5.8 build after installation; the validator is complementary to, not a replacement for, engine compilation and an in-editor multiplayer PIE test.

## Documentation

- [Install / first run](Docs/INSTALL_UE58.md)
- [Architecture](Docs/ARCHITECTURE.md)
- [Networking and security](Docs/NETWORKING_AND_SECURITY.md)
- [Asset import](Docs/ASSET_IMPORT.md)
- [Blueprint extension points](Docs/BLUEPRINT_EXTENSION_POINTS.md)
- [Feature matrix](Docs/FEATURE_MATRIX.md)
- [Known content gaps](Docs/CONTENT_GAPS.md)
- [Full-package download assembly](Docs/DOWNLOAD_ASSEMBLY.md)
- [Validation report](Docs/VALIDATION.md)
## UE5.8.3 compile-fix release

Version **1.0.2-compilefix** includes the 1.0.1 replicated-inventory/`HTTPServer` corrections and the UE5.8.3 C++ API fixes from the second real UnrealBuildTool pass: HTTPServer handler headers, `UBoxComponent` completeness, UMG slot-name collisions, `TObjectPtr` page construction, editable-text-box styling, `TSubclassOf` spawn-class resolution, ToolMenus module availability, `TrimCharInline`, and deprecated actor net-setting accessors. See `Docs/COMPILE_FIX_1.0.2.md`.



## Compile fix 1.0.3

UE5.8.3 final-link repair: the editor module now links Unreal Engine's `Projects` module because the content builder uses `IPluginManager::Get()` to resolve the Neomon NXT plugin directory. This fixes the final `LNK2019/LNK1120` error after all source files compile successfully.

## In-engine account release 1.1.0

Version **1.1.1-uhtfix** removes the former HTTP/token account architecture entirely. Accounts are now owned by the UE host in the `NeomonNXT_Accounts` SaveGame slot and Create/Login is validated through the normal Unreal gameplay connection before pawn spawn. There is no auth URL, TCP auth port, HTTPS account setting, session token or signing secret. See `Docs/IN_ENGINE_ACCOUNTS_1.1.0.md`.


## Compile fix 1.1.1

UE5.8.3 UHT repair for the in-engine account settings declaration. `PasswordHashIterations` now keeps `ClampMin`/`ClampMax` inside the `meta=(...)` block, which is the valid UPROPERTY metadata form. The validator now scans reflected macros for the same malformed metadata pattern.

## Host fix 1.1.2

Version **1.1.2-hostfix** removes the native MainMenu's hard dependency on `UNeomonNXTGameInstance`. Host/Join now work with any valid Unreal GameInstance, so a project-setting/config-refresh issue can no longer make the Host button fail before the network code runs. Hosting also uses an explicit `listen?port=` level URL as a fallback if the UE5.8 pre-travel `EnableListenServer` call reports false. See `Docs/HOST_FIX_1.1.2.md`.

## Crash fix 1.1.3

UE5.8.3 host-start crash repair. The in-engine account password hasher no longer calls `FPlatformMisc::GetSHA256Signature`, which asserts on the tested Windows UE5.8.3 build with `No SHA256 Platform implementation`. Neomon NXT now ships its own portable SHA-256/HMAC-SHA256/PBKDF2 implementation for account password hashing. Hosting also uses one listen-travel mechanism only: `OpenLevel(..., "listen?port=...")`; the redundant pre-travel `EnableListenServer` call has been removed. See `Docs/CRASH_FIX_1.1.3.md`.

## Field RPG overhaul 1.2.0

Version **1.2.0-field-rpg-overhaul** replaces the prototype menu-first field with an exploration-first handheld-RPG loop. The imported public maps are repaired into visible normalized walkable playfields; the large HUD is collapsed during exploration; WASD/arrow movement and mouse-wheel camera zoom are field-first; wild battles are triggered only by server-authoritative walking distance/step rolls; Atlas/party/collection/lab/farm screens use real imported imagery; the follower uses a movement trail instead of colliding into the tamer; and battle turns replay with lunge/hit/damage/effect presentation. Existing imported game content does not need a full rebuild. Run **Tools -> Neomon NXT: Import Presentation Polish Assets** once after updating for the optional shop/farm/hit-effect canonical assets. See `Docs/FIELD_RPG_OVERHAUL_1.2.0.md`.

## Compile fix 1.2.1

UE5.8.3 follower-trail compile repair: `TArray::RemoveAt` now receives `EAllowShrinking::No` instead of the obsolete raw `false` third argument. This is the only hard compiler diagnostic in the real v1.2.0 UE5.8.3 build log; all other Field RPG overhaul translation units compiled in that pass.

## Map/field fix 1.2.2

Version **1.2.2-map-field-fix** repairs the real field-rendering failures observed in UE5.8.3. Only the owning client's active habitat ground is rendered, eliminating cross-habitat overlap/z-fighting. All 146 map rows now carry artwork-derived safe spawn coordinates so Atlas travel cannot drop the player into black background. The runtime also recovers missing serialized `SP_Map_###` references without rebuilding PublicWorld. True top-down orthographic field mode is enabled by default to render the imported map image face-on, and tamers/followers use larger configurable world scales plus a closer default top-down zoom. No content re-import or PublicWorld rebuild is required. See `Docs/MAP_FIELD_FIX_1.2.2.md`.

## Map identity + orientation fix 1.2.3

Version **1.2.3-map-identity-orientation-fix** repairs legacy `PublicWorld` zone identity by recovering each habitat id from its deterministic `NNXT_MapZone_###` actor name/grid, force-loads the corresponding `SP_Map_###` surface on activation, corrects upside-down top-down tamer/follower/rival orientation, and increases/migrates field character scale and camera zoom defaults. See `Docs/MAP_IDENTITY_ORIENTATION_FIX_1.2.3.md`.


## Map renderer repair 1.2.4

Version **1.2.4-local-map-renderer-fix** removes runtime dependence on the 146 serialized zone GroundSprite components. During play those legacy surfaces stay hidden; each local player gets one transient `ANeomonNXTLocalMapRenderer` for the selected habitat. It loads `SP_Map_###` directly and, if that sprite is missing/stale, rebuilds a transient Paper2D sprite from the imported `T_Map_###` texture. Safe-spawn conversion now uses Paper2D's own texture-to-pivot transform. Existing v1.2.2/v1.2.3 character/camera values are migrated to larger defaults (tamer 5.4, follower 1.45, top-down OrthoWidth 1250). See `Docs/LOCAL_MAP_RENDERER_FIX_1.2.4.md`.

## Playable map/collision/rendering fix 1.2.5

Version **1.2.5-playable-map-collision-render-fix** audits the actual uploaded `NeomonLevelMaps` pack and separates its **145 full-color playable habitats** from **145 grayscale collision masks**. Atlas never exposes a mask as a level; the requested 146th playable slot remains unassigned until its real full-color artwork is supplied. Existing projects must run **Tools -> Neomon NXT: Repair Playable Maps + Collision** once to create clean `T_PlayMap_###` / `SP_PlayMap_###` assets. Hidden per-map collision grids now block the tamer and visible AI rivals from void/mask-blocked regions, field movement stops immediately on release, map orientation matches source artwork, left/right tamer facing is no longer mirrored, and every Neomon NXT world-rendered map/character component enables Custom Depth by default with stencil support for cel-shading post process materials. See `Docs/PLAYABLE_MAP_COLLISION_RENDER_FIX_1.2.5.md`.
