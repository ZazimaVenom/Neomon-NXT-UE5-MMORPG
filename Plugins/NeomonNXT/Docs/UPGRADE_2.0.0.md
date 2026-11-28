# Neomon NXT 2.0.0 — Neomon Frontline

Plugin revision 57. Cumulative update from the 1.16.2 wild-group/Level Select baseline.

## Install into the existing full project

1. Close Unreal Editor and the game host. Back up the existing plugin and project Saved folder.
2. Merge the archive's NeomonNXT folder into Plugins/NeomonNXT, overwriting the supplied files. Preserve all existing Content, other Resources, project configuration and saves. The original large map/sprite collection is deliberately omitted; the six new Frontline PNGs are included.
3. Rebuild the full UE 5.8 Development Editor target. Use a full rebuild instead of Live Coding for the new reflected profile types and components.
4. Open the editor and select **Tools → Neomon NXT: Import Frontline Battlefields**. Require a successful **6/6** report. This saves the six textures and registers /NeomonNXT/Frontline for cooking in project DefaultGame.ini. The existing Import All Bundled Assets/Build Complete workflow also includes this import.
5. Package the full project with the existing Tools/Build_Windows.cmd workflow. Deploy the same rebuilt plugin/game version to host and clients.
6. In a public habitat, press **Tab → Frontline**, select one of six arenas and an available AI rival, then choose **Deploy Party**.

No public-map rebuild, party reset or save reset is required. Existing Neomon animation assets remain in use. If original resources are unavailable, use the dedicated Frontline import rather than reimporting every missing source asset.

## Battle rules and matching

Frontline offers up to eight available real AI rivals ordered by the smallest difference between average party levels. Ties prefer the closest party size and then a stable rival identifier. Selection is revalidated on the server at deployment; a busy or changed rival cannot be claimed from a stale menu.

Each side deploys its complete selected/current party: 1–12 unique owned Neomon per side, respecting the project's existing supported party limit. Teams need not have equal sizes. There are no invented soldiers, reinforcements, equalized levels or fabricated matching teams. Rival background training pauses while the rival participates in a live Frontline match.

The server deploys both parties for two seconds, then simulates a horizontal battlefield at fixed 0.05-second steps. Three shallow formation rows separate simultaneous engagements on the same ground plane. Neomon independently advance, meet available opponents, select moves and fight using the existing combat and progression cores. Spare fighters can break through occupied engagements. Damage is applied simultaneously within a step, allowing genuine mutual knockouts.

Blue is the player and advances right; red is the rival and advances left. An active Neomon reaching the enemy capture line wins. Eliminating the opposing party also wins. Simultaneous opposing captures, mutual elimination, or the 180-second simulation limit produce a draw.

Battle copies begin rested, as in a competitive sparring mode. Original expedition HP/SP is not consumed. XP progression still applies the existing level-cap, stat and HP/SP progression rules. Arena art is cosmetic; all six share the same battle rules.

The live UI shows both full rosters, independent movement/attack poses from the installed sprite animations, HP/SP, moves, damage, knockouts, elapsed time and progress toward each flag. It follows the action horizontally and offers a whole-battlefield view. The supplied art keeps its original 3:1 aspect ratio. Missing battlefield imports have a readable native fallback, but the import should be completed before packaging.

## Rewards and career

Let S be the sum of the actual opposing party's levels at deployment.

- Win credits: max(100, S × 20).
- Win XP: max(50, S × 28) for each original participating Neomon, subject to existing progression/level caps.
- Loss or draw: no credits or XP.
- Forfeit requires a second click and records one loss.
- Career records wins, losses, draws, lifetime credits earned and total XP actually granted. The menu shows W/L/D and lifetime credits; the result reports actual credits and total party XP.

Rewards go to the original participants, including participants knocked out during the match. There is no entry fee, scan reward, ranked rating change or rival-account progression from this mode. Counters and reward totals are bounded against overflow.

## Account synchronization and recovery

The 1.16.1 account synchronization/manual-save design is retained. Battle and lobby replication contains bounded owner-only presentation data, not another whole-profile replicated property. Clients do not run authoritative damage, grant rewards or edit career counters.

Starting a match accepts a pending battle receipt before deployment. Finishing retains the frozen outcome and reward inputs in the authoritative account before attempting the atomic reward transaction. A completed win or draw survives a failed settlement followed by disconnect/reconnect. Only a match interrupted before any completed outcome records an interrupted loss.

A single accepted transaction updates credits, participant XP, career totals and the consumed receipt. Failed transactions retry without showing unconfirmed rewards. Repeated forfeit, disconnect or result callbacks cannot grant the same result twice. The existing verified owner-profile channel delivers the account update, and the result's Return button waits for the matching battle receipt and accepted profile revision.

Party edits, conflicting battles, travel and field movement are blocked during an active match. The result overlay must be dismissed before starting another mode. Normal logout/host restart requires matches and result screens to be closed; a real connection loss uses the recovery rules above.

Global autosave remains unchanged and OFF by default. Retained account data survives disconnects within the running server. Explicit admin /saveall or successful admin logout checkpoints it according to the existing policy. Forced server termination can still lose changes since that checkpoint; this update does not silently enable disk autosaving.

Old profiles with no Frontline field load with a zero career. Existing wild encounters still randomly contain 1, 2 or 3 opponents; **Level Select** remains the visible menu label.

## Acceptance in UE 5.8

Portable verification is recorded in VALIDATION_2.0.0.md. Unreal Engine is unavailable in the implementation environment, so native compilation, cooked assets, rendering and network play remain unverified.

In the full project:

- Run NeomonNXT.Frontline.Accounts.* and NeomonNXT.Editor.Frontline.ImportRecovery in Automation. The importer test repairs and resaves the six designated Frontline assets and cooking setting; run it on a development copy.
- Verify 1v1, 3v5, 6v6 and the configured maximum party size. Confirm every selected member appears once and retains its own level, moves and variant.
- Exercise a knockout win, flag breakthrough with opponents still alive, draw, two-click forfeit, and repeated result requests. Check credits and XP exactly once.
- Test host plus two joining clients: each menu shows only its own roster, career and result; both clients compete for one rival; late/stale selections reject cleanly.
- Reconnect during running combat, after a completed result, and during an injected reward-storage failure. An interrupted running match records one loss; an already completed win/draw retains its outcome.
- Verify party/trade/travel/other battle controls cannot overlap Frontline; dismissing results restores field input and the Frontline menu.
- With autosave OFF, confirm reconnect retention and an explicit admin checkpoint followed by server restart. Repeat the existing large-account/Season/ranked synchronization checks.
- View every arena at common display resolutions, verify walk/attack direction for Normal, Shiny, CyberParadox and Firewall art, and confirm the six textures remain available in a cooked client.

