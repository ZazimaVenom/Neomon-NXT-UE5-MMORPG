# Neomon NXT 1.9.0 — GhostLine

Merge this cumulative source update over the working **1.8.2** installation. Preserve `Content`, original `Resources/RawAssets`, project configuration and `Saved`. Keep the earlier collision and Paper2D integer-coordinate compile fixes.

## Installation

1. Close Unreal and the server, back up the project, and merge the supplied `NeomonNXT` folder into `YourProject/Plugins/NeomonNXT`.
2. Rebuild **Development Editor / Win64** in UE5.8. Both host and clients must use this version because the replicated profile now includes GhostLine.
3. With PIE stopped, run **Tools → Neomon NXT: Import GhostLine Artwork** and confirm **2/2**. The hero and transparent Firewall mastery emblem import to `/NeomonNXT/UI/GhostLine` and are included in cooking.
4. Run **Tools → Neomon NXT: Enable Custom Depth for Level Assets**. This persists the renderer setting and repairs assigned editable translucent materials in the current level. Resolve material-specific warnings using editable project copies, then save. Repeat for custom levels that introduce additional translucent effects. The existing Sprite Alpha + UI Polish action also invokes this setup.
5. Let material compilation finish, restart the editor/host, and package matching clients. Open **Story → GhostLine**.

No map rebuild, save reset, party replacement or repeated tamer/Firewall import is required for a working 1.8.2 installation. The update retains all 145 corrected masks and full 64-tamer source art. Original map artwork, Neomon varieties and audio remain in the existing installation.

## Campaign and rewards

GhostLine contains **31 private maps**: the Backchannel service hub and thirty authored investigations. Accept each case from its physical contact, win the specified witness or hacker trial, and return to confirm the report. Each of the first 29 reports opens the next route. The final case seals all thirty Access Proofs before the final team battle at the AI Brain. First victories and report rewards are recorded once; losses can be retried and disconnected battles resume their exact saved decision.

The investigation retains the reference campaign's trusted-friend mystery and evidence-driven reveal. The friend is **Marek Vale**, adapted to the requested male character and Neomon setting. Spoiler details and the reference mapping are isolated in `GHOSTLINE_REFERENCE_MAPPING.md`; the in-game case board hides future files and only shows authenticated evidence already earned. The final enemy team is three distinct **level-99 Firewall Mega Neomon**, preserving the reference's finale level and using the player's real team. An ending transmission from Iona remains readable after completion.

| Campaign achievement | Permanent matching wild scan reward |
|---|---|
| First Relay championship | Shiny: 10% total per eligible victory |
| Complete Paradox Chronicles | Paradox: 10% total per eligible victory |
| Complete GhostLine | Firewall: 10% total per eligible victory, replacing the normal 5% |

Mastery applies to the defeated wild species and variety, subject to the existing scan cap. Authored NPC battles grant no wild scan data. GhostLine does not change the global Firewall encounter chance (default 1%), public campaign rewards or the other mastery flags. Completion and mastery persist after logout and revisiting maps.

All three campaigns retain independent saved positions, quests, defeated tamers and battle checkpoints. The account's real party levels, stats, HP/SP, inventory, Credits, NeoRubies, NeoLab and NeoFarm remain shared. Battle checkpoints protect party/recovery/travel actions until settled; they are never discarded by switching campaign. Private avatar/NPC visibility and authority checks prevent another player's story session from appearing in your campaign.

## Cel shading

Every rendered world asset receives **Render CustomDepth Pass=true** through a world subsystem, including existing actors, new spawns, streamed levels and components added later. The renderer uses **Custom Depth with Stencil (`r.CustomDepth=3`)**. Legacy false plugin config no longer disables this policy. Authored stencil IDs, visibility and material graphs are preserved. The plugin does not replace your post-process material.

Supplied field sprites use their existing masked material and correct alpha cutoff; ground art uses opaque materials. Translucent effects additionally require a compiled custom-depth material permutation, which the editor action prepares for editable assigned bases. Engine-owned/read-only/transient bases are identified in its report. See `CUSTOM_DEPTH_CEL_SHADING.md` for exact coverage and engine checks.

## Engine acceptance

Source validation is not an Unreal build. Before distributing a cooked build, use your UE5.8 installation to:

- Build Editor and the server/client targets; run the included GhostLine progression/persistence and CustomDepthWorldCoverage automation tests.
- Run two accounts together: enter different GhostLine maps, move, battle, disconnect/reconnect, visit NeoFarm and return. Verify no other account's tamer, NPCs or followers appear in a private session.
- Complete all thirty reports, retry a lost trial, confirm the reveal only at its report, finish the final battle, revisit earlier contacts and read Iona's ending. Verify no completed trial, report reward or finale can be replayed for rewards.
- Verify an unmastered Firewall wild victory gives 5% and a completed account receives 10% total, with no change to Shiny/Paradox reward ownership or wild encounter odds.
- Inspect Custom Depth buffer silhouettes in a public map, each campaign and NeoFarm; check alpha padding, spawned visuals, streamed assets and project-authored translucent effects. Repeat with the actual cel-shading postprocess in a packaged client.

Validation performed in this environment is recorded separately in `VALIDATION_1.9.0.txt`.
