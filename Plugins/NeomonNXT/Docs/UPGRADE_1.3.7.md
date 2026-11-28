# 1.3.7 — progression, Party command screen and tamer nameplates

This cumulative update builds on the working 1.3.6 plugin. It includes all earlier source, registries, update artwork and compile fixes.

## Install

1. Close Unreal Editor and stop the host.
2. Merge `NeomonNXT` into `<YourProject>/Plugins/NeomonNXT`, replacing supplied files.
3. Keep existing `Content`, original `Resources/RawAssets` and the complete project `Saved` folder.
4. Rebuild **Development Editor / Win64** with Unreal Engine 5.8. Update host and clients together.
5. Reopen the project. This update requires no new asset import or save reset. The Party header reuses the already imported Command Deck artwork.

The descriptor reports `1.3.7-progression-party-nameplates`, numeric version 23.

## Level progression and existing saves

Player, AI and private Season EXP grants now use one cumulative progression calculation. A grant can cross multiple level thresholds; arithmetic is overflow-safe; duplicate partner IDs cannot earn the same grant twice. Player battle results report actual earned EXP and partners that leveled up. The configured maximum partner level is respected, including an explicit capped state in the UI.

Saved levels are reconciled with already-earned EXP. Loading a level-5 partner with 2,500 cumulative EXP raises it to level 6; a level-5 partner with only 2,030 EXP correctly stays level 5. The latter is the state shown in the supplied screenshot: **430 / 900 EXP toward level 6, 470 remaining**. The old display of only total EXP made this progress invisible. The established curve remains `(level - 1)^2 × 100` for the start of a level, and `level^2 × 100` for the next threshold.

If an older save granted a level without its matching EXP floor, repair preserves that level and restores its floor. Earned EXP above a stale saved level promotes the partner. Genuine level gains apply the existing bounded HP/SP recovery once; repeated login or UI refresh cannot repeat that recovery. All valid owned partners are checked, including collection partners. AI repair occurs before party selection, and its activity report counts newly awarded EXP and levels rather than inventing battle rewards for save repair.

Player repair is deferred while a live battle or saved private Season decision is active. Season progression stays inside the existing candidate-save transaction and rolls back if settlement fails. Evolution/de-evolution still intentionally reset level and EXP to 1 and 0; their ABI, CAM and evolution requirements remain intact.

EXP reward sources remain wild, story, rival and private Season victories. Ranked and friendly battles retain their existing no-partner-EXP policy, now stated in the Party screen. Season active partners receive the existing full award and reserves the existing half award. Changing reward amounts or the progression curve is not required to repair stale levels.

## Party and Evolution presentation

The Party tab now has a retained blue sci-fi command panel and individual partner cards with:

- Animated, aspect-preserving portraits and distinct leader, active and reserve accents.
- Current/max HP and SP with meters; ATK, DEF, SPI and SPD; CAM and ABI.
- A prominent current-level EXP meter, exact progress, next level and remaining EXP. Total earned EXP is available in the tooltip. Capped partners show a full bar and a clear level-cap label.
- Make Leader, formation Up/Down, To Collection and direct Evolution/Details controls for that exact partner.
- Collection/Evolution and NeoLab shortcuts, empty-party guidance and battle-locked formation controls.

Cards remain in the widget tree during replication refresh, preserving portrait animation and avoiding repeated control reconstruction. Formation actions still use the existing authoritative server RPC, and the final party member cannot be removed. Larger parties use the existing vertical scrolling layout.

The Evolution Lab hero panel has the same current-level EXP calculation, remaining-EXP text and cap treatment, alongside current/max vitals and combat stats. Selecting Evolution/Details from a Party card selects and pages to that partner in the lab.

## Field nameplates

Player and AI tamer actors now display compact 210 × 28 DPI-scaled labels above their projected sprite tops. Labels use replicated player usernames and bot display names, with YOU, P or AI badges. The labels do not intercept clicks.

Visibility is local to each viewer. **0% means fully zoomed out; 100% means fully zoomed in**, measured between the configured minimum and maximum orthographic camera widths. Other players and bots appear at **55% or closer** and hide below that threshold. Your own name remains visible at every field zoom; it is clamped inside the viewport when extreme zoom/aspect ratios put the sprite's top outside the view.

Only active tamers in the viewer's current habitat are eligible. Labels hide while a menu or battle blocks field input. Remote labels hide offscreen; local-player labels remain readable. Nameplate widgets are cleaned up on actor teardown and travel, and dedicated servers do not create UMG labels. One client's zoom never changes another client's visibility.

## Verification and engine acceptance

`Docs/VALIDATION_1.3.7.txt` records **2,322 native rule checks**, **111 full-baseline structural/source checks**, and **12 evolution-graph checks**, all passing. The native suite includes 632 progression checks and 333 nameplate checks. Independent source reviews found no blocking compile or integration defects.

These checks execute the shared rules and inspect source/data contracts. **Unreal Engine is unavailable in the editing environment, so UBT/UHT compilation, live UMG rendering and multiplayer PIE have not been run here.** After rebuilding in UE5.8:

1. Inspect the screenshot's level-5/2,030-EXP partner in Party and Evolution: both should show 430/900, 470 remaining. Win qualifying battles until reaching 2,500 cumulative EXP; verify level 6, updated stats and a fresh meter. Reconnect and confirm it persists.
2. In a test profile, load a stale level-5/2,500-EXP partner and verify one repair to level 6. Reconnect while injured to ensure the same repair cannot heal again. Confirm intentionally evolved/de-evolved partners remain at level 1/0 EXP.
3. Follow AI battle activity through a level threshold and restart the host. Verify bot collection, selected party, leader follower and new-battle stats agree after load. Repair itself must not fabricate activity EXP.
4. Complete and resume private Season matches. Verify active/reserve EXP shares, result messages, saved decisions and settlement persistence. Ranked and friendly matches should not claim partner EXP.
5. Inspect Party at six and twelve slots, common viewport sizes and UI scales. Verify animation, readable stats, scroll access, leader/reorder/remove actions, last-partner protection and exact-partner Evolution navigation on host and client.
6. With two clients and visible bots, test zoom just below 55%, at 55%, and above it. Other labels should switch independently per client; the local label should remain visible at the widest and closest zooms, including ultrawide windows. Check map changes, menus, battle return and reconnect for stale labels.

No original sprite, map or audio source asset is changed by 1.3.7. Keep the complete Saved tree when backing up or moving the host.
