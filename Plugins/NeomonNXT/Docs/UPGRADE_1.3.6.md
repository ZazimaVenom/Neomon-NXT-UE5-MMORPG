# 1.3.6 — starter balance, consistent initiative and field music

This cumulative update is based on the working 1.3.5 plugin. It retains the Season career, evolution, bot followers, ranked playback and previous compile fixes.

## Install

1. Close Unreal Editor and stop the host.
2. Merge `NeomonNXT` into `<YourProject>/Plugins/NeomonNXT`, replacing the supplied files.
3. Keep the existing `Content`, original `Resources/RawAssets` and complete project `Saved` directories.
4. Rebuild **Development Editor / Win64** with Unreal Engine 5.8. Update host and clients together.
5. Reopen the project. No new art/audio import or save reset is required for this update.

The plugin descriptor reports `1.3.6-starter-initiative-music`, numeric version 22. For installations that have not yet imported earlier Season artwork, follow the existing 1.3.4 import instructions once.

## Starting progression

- A player's first partner now starts at **level 5**, with **1,600 cumulative XP** and full HP/SP calculated from its actual level and stats. Level 6 still requires the normal 2,500 cumulative XP.
- **Project Settings → Game → Neomon NXT → Party → Starter Level** controls the starting level. Default 5; bounded by Max Partner Level and the supported 1–200 range.
- Starter selection shows the starting level and scaled HP, SP, ATK, DEF and SPD.
- Newly seeded AI starters have the same minimum level. The existing population's higher-level spread and earned progression are retained.
- Bots select habitats using their strongest possible wild encounter. A level-5 training target can use the level-1–4 or level-1–5 starting habitats, rather than being sent to a level-5–10 habitat merely because its minimum is 5. Retreats and gradual progression still work; a bot stays put when its current map is the only suitable option.
- Materialization and evolution/de-evolution keep their intended level-1 behavior. Bench partners continue to gain party victory XP.

## Existing saves

The host applies a one-time correction to an eligible original starter on login or rival loading. Ownership arrays are append-only, so only the first owned partner is considered. It must be a supplied normal Rookie below the configured starter level with zero ABI. AI records with previous evolution/de-evolution activity are also excluded.

This conservative rule avoids raising a partner that was deliberately reset through evolution. Positive ABI can also come from meat, so an older starter already fed ABI meat is left at its earned level. No partner identity, moves, CAM, training, collection, scan progress or currency is replaced.

Eligible starters receive the level/XP floor and full scaled HP/SP. The completion marker prevents repeat login healing or later evolution resets being raised again. A saved/live battle defers the correction until settlement. Whole-party wipeout recovery runs before starter correction, preserving full recovery for the other defeated party members too. Save failures retain the live correction for the normal autosave retry.

## Battle speed and commands

Higher **SPD** acts first in each round. Exact speed ties receive a neutral seeded order at the start of the battle and keep that order throughout it. Submitting commands in a different order cannot change initiative. Season checkpoints retain their BattleId, which preserves the same tie order after reconnect. AI and ranked simulation use the same comparison rules; previously recorded ranked action traces remain authoritative for their playback.

The screenshot's two Rookie species both have base SPD 20 and HP 100. A powerful skill can make their level-1 encounter a two-hit race. Reordering that speed tie between rounds allowed one side to take consecutive attacks across the round boundary. Stable tied initiative removes that reversal, while the level-5 starter gives new players a clear advantage over the opening habitat's level-1–4 opponents. Damage coefficients and species stats have not been globally increased or reduced.

The native battle UI displays actual SPD, describes tie behavior in tooltips, and labels the selection phase **CHOOSE ACTION**. Every manual battle validates its battle ID and turn number. Duplicate queued actions are ignored; submitted partners cannot immediately submit another attack. Server acknowledgements restore readiness after a rejected command. If a faster ally defeats the selected target, another queued attacker redirects to a living active enemy.

Custom Blueprint battle controls must set `ExpectedBattleId` and `ExpectedTurnNumber` from the current battle state, just as the supplied native widget does.

## Return-to-field music

The existing route correctly selected the retained level soundtrack after closing a menu. Its resume path, however, explicitly sent a zero-volume command before the fade-up. The update resumes the retained component directly to audible gain. If the component has stopped, it starts again normally. UI/battle priority and map soundtrack selection remain in place.

## Validation and engine acceptance

`Docs/VALIDATION_1.3.6.txt` records native and source/data validation. Tests exercise starter XP/vitals, save migration, recovery ordering, 512 opening-habitat combat simulations, stable tied initiative across 4,096 mirrored Rookie battles, speed dominance, command identity, safer habitat selection and retained/stopped music activation.

Unreal Engine is not installed in the editing environment. A UE5.8 build, audible mixer behavior, UMG rendering and multiplayer PIE have not been run here. After rebuilding:

1. Create a fresh test account; select a starter and verify level 5, XP 1,600 and full scaled HP/SP. Fight map-one enemies using its skills.
2. Load an eligible older low-level starter and verify a single correction. Reconnect after ordinary injuries to confirm it does not repeatedly heal. Confirm materialized/evolved partners remain level 1.
3. Compare displayed SPD in wild, rival, PvP and Season battles. Faster partners should act first; unchanged exact ties should keep their order in subsequent rounds. Rapid clicks should not spend an extra turn or duplicate an item/action. Confirm a three-partner command sequence works on both listen host and remote client.
4. Resume an unfinished Season match and verify its same initiative order, party state and next decision. Run `NeomonNXT.Season.Archive.AtomicProfileFence` in the editor Automation window.
5. Open and close Atlas, Party, Ranked, Season and other menus using Return to Level. The existing habitat music should resume audibly without Atlas travel. Repeat after a wild result screen and after changing maps.
6. Observe beginner AI parties in the activity screen: valid level-5-or-higher starters, appropriate habitat travel, wins/losses, scans and XP should continue normally.
