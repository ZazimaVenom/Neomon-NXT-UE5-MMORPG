# Neomon NXT 1.3.0 — rivals, ranked arena and interface upgrade

This is a source and artwork upgrade for the supplied **1.2.5 UE 5.8 plugin baseline**. Apply it over that plugin; retain its original raw sprite, map and audio assets and all previously generated Content. It does not contain a precompiled Unreal binary.

## Install into your existing project

1. Close Unreal Editor and the game server. Keep a copy of the existing plugin and `Saved/NeomonNXT` saves before upgrading.
2. Extract the update ZIP. Copy its `NeomonNXT` folder into your project's `Plugins` folder and **merge/replace the supplied files**. Do not delete the existing `NeomonNXT/Resources/RawAssets` or `NeomonNXT/Content` folders. The update supplies all runtime/editor source, both registries, configuration defaults, new UI artwork, documentation and test tools; the large unchanged original artwork/audio bundle is reused.
3. Rebuild your project's **Development Editor / Win64** target in Unreal 5.8. For a standalone plugin compile, run `Tools/Build_UE58.ps1 -EngineRoot "C:\Program Files\Epic Games\UE_5.8"` from PowerShell. The script runs Unreal's BuildPlugin command and stops on compiler errors.
4. Open the project. Run **Tools → Neomon NXT: Repair Sprite Alpha + Import UI Polish**. Let texture/material compilation finish and save. This repairs existing generated sprites and imports the small presentation set without rebuilding PublicWorld or reimporting the entire raw asset bundle.
5. Review **Project Settings → Game → Neomon NXT**, especially Ranked and AI Rivals. Existing project INI overrides take precedence over plugin defaults. Restart the authoritative host after changing settings; changing season duration applies at the next rollover.
6. Run the checks below in a duplicate save environment before replacing your live host build. Repackage after importing/repairing assets so the generated materials and UI textures are included.

Fresh projects without generated assets must first complete the existing Core Assets / game-content setup described in `INSTALL_UE58.md`.

## Implemented behavior

### Persistent rivals

The server simulates real species, levels, moves, HP/SP and reserves through the same native combat rules used by the arena. Wild outcomes determine actual wins/losses/draws, credits, cumulative XP and per-species/per-variety scan gains. There are no random level increments or free random party additions.

At the materialization threshold, a rival consumes scan if configured, creates an owned level-one Neomon, and retains it in its persistent collection. The party selects strong active fighters and developing reserves so new materializations can gain party XP. Rivals heal, purchase/use training items, improve CAM/ABI/stats, evolve when requirements are met, and explore suitable map pools. Repeated losses cause regrouping and lower-level map selection. Rivals also participate in ranked battles and record player challenge/season-opponent outcomes; direct challenge wins award the same victory XP and credits as the player side.

Existing rival IDs, collections, party GUIDs, levels, training and scans are preserved during migration. Reducing the active population pauses surplus records rather than deleting them. Simulation runs while the authoritative gameplay world is running; it does not invent battles while the server is offline. Only a bounded set of nearby avatars is replicated. These activities do not automate player account/login, chat, story quest completion, or the player's private Season career.

### Bot activity screen

The Rivals page presents live all-bot totals and paginated individual rows (12 per page). It tracks wild, tamer and ranked participation with wins/losses/draws; scan; materializations; XP; level-ups; evolutions; map travel; healing; training; purchases; credits earned and spent. Pages refresh every five seconds while open through an authenticated, rate-limited server request.

Counters use fixed **00:00–12:00 and 12:00–24:00 UTC** windows. At the boundary, the display clears and fetches the next window; the server clears only window statistics. Lifetime progression and collections remain. Ranked bot totals count each bot's participation, so a bot-versus-bot match contributes two bot participations.

### Ranked arena

The arena uses the seven-day E-to-S++ design requested for Neomon NXT. It is an implementation of those rules, not a verified reproduction of every proprietary Digimon ReArise mechanic.

- Automated combat uses the player's **current attack party**, with three active slots and up to six total party members by default. It resolves speed order, affordable skills, SP, damage, knockouts, reserves and a bounded draw limit.
- Defenses are actual saved human-party snapshots or current persistent rival parties. Arena copies start fully healed; expedition HP/SP remains unchanged. Saving defense is deliberate; later party edits do not silently change a human's saved defense.
- Matchmaking prefers nearby grades and ratings. Rival difficulty bands derive from actual party strength, with the strongest persistent rivals in S++. Outcomes move the attacker's rating. Asynchronous defense does not consume the defender's energy or alter an offline human's rating.
- A successful match consumes one energy, including a loss or draw. Default capacity is **30** and recharge is **one every 300 seconds**, including elapsed offline time. Full capacity cannot bank extra regeneration. Empty-party/no-opponent/storage-failure requests do not consume energy.
- Seven-day seasons are anchored to Monday 00:00 UTC. A five-second server hook processes rollover and online payouts; offline users receive pending rewards on return. Ratings above E soft-reset to 50% by default. Skipped empty offline seasons do not generate rewards.
- Rewards combine a grade reward and a placement bonus among eligible **human participants**. Bots appear in standings and never receive NeoRubies. A currency-and-receipt profile write precedes removal from the reward queue, preventing duplicate claims after a restart.
- The UI shows grade/progress, energy/countdowns, saved defense, latest actual opponent portraits, battle report, rating change, rewards, human reward placement and the top 100 standings.

| Grade | Default minimum rating | Grade NeoRubies |
| --- | ---: | ---: |
| E | 1000 | 2 |
| D | 1150 | 4 |
| C | 1300 | 7 |
| B | 1450 | 11 |
| A | 1600 | 16 |
| S | 1800 | 24 |
| S+ | 2050 | 35 |
| S++ | 2350 | 50 |

Placement bonuses: 1st +50; 2nd–3rd +30; 4th–10th +18; 11th–25th +10; 26th–100th +5. At least one completed match is required by default.

### Presentation and sprites

All native menu pages share a new navy/cyan/gold theme, outlined interactive controls, hierarchy and text wrapping. Main menu, command screens, collection, lab, farm, shop, story, season, ranked, rivals and battle presentation use the shared components. Portraits/map thumbnails preserve aspect ratio. Screen layouts use constrained scaling and scrolling; refreshes preserve scroll and action focus. Battle hit effects anchor to actual target-card geometry.

Two generated backdrops are included and wired to the UI. Exact prompts and generation provenance are in `Resources/RawAssets/UI/ART_PROVENANCE.json`. UI text remains native and readable rather than baked into the artwork.

Character sprites use masked unlit material with alpha cutoff 0.1, repaired material slots and alpha-preserving texture settings. Flat sprite shadows, decals and custom-depth rectangle effects are disabled. Camera-relative visual depth separates overlapping tamer/follower/rival planes without changing collision locations. See `SPRITE_ALPHA_AND_UI_IMPORT.md` for the repair details.

## Useful global settings

| Setting | Default | Purpose |
| --- | ---: | --- |
| `RankedSeasonDays` | 7 | Season duration; next rollover |
| `RankedMaxEnergy` | 30 | Energy capacity |
| `RankedEnergyRechargeSeconds` | 300 | Seconds per energy |
| `RankedGradeRatingThresholds` | Eight values above | E through S++ boundaries |
| `RankedRatingKFactor` | 40 | Rating movement strength |
| `RankedSeasonRatingRetention` | 0.5 | Soft reset above E |
| `RankedMinimumRewardMatches` | 1 | Participation eligibility |
| `RankedGradeNeoRubies` | Eight values above | Grade payouts |
| `RankedPlacementNeoRubies` | 50,30,18,10,5 | Human placement bonuses |
| `bRankedAllowAIRivals` | true | Rival opponents/participation |
| `MaxPersistentAIRivals` | 1000 | Active rival population |
| `MaxVisibleAIRivalsPerMap` | 24 | Bounded visible avatars |
| `AIRivalActionIntervalSeconds` | 30 | Minimum time between each rival's activities |
| `AIRivalRecordsPerStep` | 40 | Maximum records considered per batch |
| `AIRivalSimulationIntervalSeconds` | 1 | Time between batches |
| `AIRivalSimulationBudgetMilliseconds` | 4 | Stops the batch after the current action exceeds budget |
| `AIRivalMaxCollectionSize` | 1536 | New materialization capacity |
| `AIRivalSaveIntervalSeconds` | 60 | Rival checkpoints |

Existing shared scan, level cap, party, rare-variant and economy settings continue to apply. AI-only ladder changes checkpoint every 60 seconds; human arena transactions and reward receipts commit immediately. A forced process kill can lose recent uncheckpointed AI activity. JSON serialization/checkpoint disk time is outside the per-batch simulation budget; profile the population and storage device in Unreal before production load.

## Verification status and required Unreal checks

The original 19-volume archive passed native UnRAR verification. All 10,755 original resource files were CRC-checked with zero mismatches. The source validator checks package/RPC/data contracts. The native C++ harness executes the production combat, progression-window and ranked-rule functions, including timing boundaries and recovery-related invariants. Its output is included in `VALIDATION_1.3.0.txt`.

**Unreal Engine is not installed in the authoring environment. UHT/UBT compilation, PIE networking, packaged launch and final visual acceptance have not been performed.** Static/native tests do not establish that every Unreal integration compiles or that every viewport renders perfectly.

Use a test copy of saves for these acceptance checks:

1. Build Development Editor and packaged Win64 client/server. Confirm no UHT/compiler errors and no missing dynamically loaded species/maps/art/animations.
2. Host plus remote client: log in on both, open every page at 1280×720, 1920×1080 and ultrawide. Check long names, text wrapping, thumbnail aspect ratios, focus and scrolling.
3. Observe rivals on at least two occupied maps. Verify movement, map switching, persisted GUIDs/collections and loop resumption after host restart. Reducing and restoring population must preserve inactive records.
4. In a test configuration, shorten rival action intervals and lower materialization threshold. Confirm scan arrives only from wins, consumption follows settings, level-one materializations join ownership, reserve XP grows, losses trigger recovery, and evolution requirements are respected. Restore production settings afterward.
5. Seed a test activity save near a 12-hour boundary, cross the boundary and reconnect. Verify every window counter clears once while ownership/XP/lifetime data persist. Check every page and all-bot totals.
6. With two accounts, save different defenses, change the attack party, and resolve matches. Verify the correct real parties are used and stronger grade bands draw stronger rival pools.
7. At 30 energy, run a match: 29 remains. Before 300 seconds it stays 29; at 300 it returns to 30. Test partial intervals, depletion, reconnect/offline recharge, and no overflow from time spent full.
8. In test ranked saves, advance `SeasonEndsUnix` to a few seconds ahead. Verify online payout, offline pending payout, weekly reset, reward eligibility and human-only placement. Restart after a paid profile receipt while leaving a pending queue entry; payout must not duplicate.
9. Cross tamer/follower/rival sprites in both depth directions and on the same screen row, including broad Shiny/Paradox sprites and camera zoom extremes. Confirm no black alpha rectangles or z-fighting.
10. Profile the host with the configured rival population and several clients, including checkpoint moments; tune the action/batch/population settings for the target machine.

The inherited baseline still has 145 supplied real map artworks and 370 supplied species visuals within its reserved capacities. This upgrade does not fabricate the missing original content.
