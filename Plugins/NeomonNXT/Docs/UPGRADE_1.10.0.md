# Neomon NXT 1.10.0 — combat and roster rebalance

This cumulative source update upgrades the working **1.9.1** plugin. It replaces the inflated damage calculation and identical stage profiles with a shared combat system based on the studied Digimon Venom NXT implementation, using original Neomon identities. All 370 supplied species have individual base stats, roles, affinities, elements and physical/special move loadouts.

## Install

1. Close Unreal Editor and the running host. Back up the working project and account saves.
2. Extract `NeomonNXT_1.10.0_Combat_Update.zip`. Merge its `NeomonNXT` folder into `YourProject/Plugins/NeomonNXT`, replacing supplied files. Preserve existing `Content`, original `Resources/RawAssets`, project configuration and `Saved`. Do not delete the installed plugin.
3. Rebuild **Development Editor / Win64** with UE5.8. New replicated battle fields require the **same plugin version on the host and every client**.
4. Start the host and check existing accounts and resumed campaign/Season battles. No artwork import, map rebuild or save reset is required when upgrading from the working 1.9.1 baseline.
5. Cook/package matching clients. `Resources/NeomonCombat.json` is a required staged runtime dependency alongside the species catalog; keep both supplied files.

The ZIP includes the source, catalogs, tests, prior UI/tamer artwork and all 145 corrected collision masks. Existing large Neomon, Firewall, public-map and audio asset libraries are retained from the installed game. Earlier campaign and Custom Depth setup remains in place.

## What changes for players

- **HP, SP, ATK, DEF, INT and SPD** now grow from each species' own base stats, evolution stage, level, ABI and earned training. INT handles both special attack and special defense, following the reference. SP remains the energy spent on skills. The existing saved `Spirit` field stores INT, preserving earned training.
- **Warden beats Ravager, Ravager beats Cipher, Cipher beats Warden.** Advantage is 2×, disadvantage 0.5×; Unbound is neutral. Elements supply a separate 1.5× advantage: Fire > Plant > Water > Fire; Electric > Wind > Earth > Electric; Light and Dark oppose each other. Other element pairs are neutral, matching Venom NXT. Combined advantages can reach 3×.
- Physical moves compare ATK with DEF. Special moves compare INT with INT. Skill power is a percentage of stat-based damage, rather than a large flat damage bonus. Level contributes through the actual stats and is no longer multiplied into damage a second time.
- **Speed determines action frequency.** Faster partners can act again sooner. The battle UI shows the acting partner and upcoming turns. Guard reduces damage until that partner's next opportunity. A free basic Attack remains available at zero SP.
- Skill names, physical/special labels, SP costs, affinity/element chips, target-effectiveness previews and the battle log explain each choice. Party, NeoDex, evolution, starter and training screens use the same stat terminology.
- **Flee is available only in wild battles.** It ends the encounter immediately, keeps remaining HP/SP and grants no victory rewards, scan data, campaign progress or win/loss receipt. NPC, bot, Story, Ranked, Season and Friendly battles reject it on the server as well as hiding the button.
- Existing small recovery capsules restore **250 HP / 80 SP**, capped at the target's maximum. In battle, using one item consumes one action.

Species rarity does not secretly multiply combat stats. Normal, Paradox, Shiny and Firewall forms share their species profile. Campaign scan masteries and the level-200 progression limit are retained.

## Existing accounts and battle checkpoints

The one-time versioned migration preserves partner identity, species/variety, level, XP, ABI, CAM, training, equipped/inherited move IDs, collection, inventory, currencies and independently saved campaign progress. Current HP/SP is transferred proportionally to the new maximums; defeated partners remain defeated. Repeated loads do not apply the conversion again. Canonical skill metadata is refreshed by move ID so old flat-power values cannot bypass the rebalance.

Active campaign and Season checkpoints are upgraded before play resumes. A legacy round-based checkpoint retains the encounter, party, vitals, progress and settlement identity, then starts the new speed timeline. Unspent choices from its old simultaneous round must be selected again; the game explains this. New-format checkpoints preserve their clock, acting unit and Guard state. Season opponent training, ABI and CAM are restored from the saved scheduled roster.

Profile migration is deferred while an active battle owns its state, then committed through the existing save transaction. Wild withdrawal clears its pending checkpoint without claiming a victory. Existing settlement receipts still protect against duplicate rewards.

## Measured balance and engine acceptance

The included production-core audit covers all 370 species at seven levels and 18,130 simulated battles. Neutral mirror opponents require median **10–13 basic hits** or **6–9 skill hits**, depending on level. Strong matchups intentionally shorten fights. Evolution stage and earned training still matter: a heavily trained low-level Mega can threaten an untrained higher-level Fresh partner. The report records those cases rather than hiding them with arbitrary level immunity.

Read `MECHANICS_REFERENCE_MAPPING.md`, `COMBAT_ROSTER_DESIGN.md`, `BATTLE_BALANCE_VALIDATION.json` and `VALIDATION_1.10.0.txt` for the mechanics, coverage and limitations. The portable checks are not an Unreal build. UE5.8 compilation, cooking, live networking and visual/play-feel acceptance cannot be executed in this environment.

Before deploying to players, use your UE5.8 installation to verify:

1. A new account and a backed-up existing account: levels/training unchanged, migrated vitals correct, repeated login stable, all party/evolution/NeoDex labels and skill costs readable.
2. Physical and special attacks, neutral/strong/weak affinities, element advantage, speed order, Guard expiry, zero-SP Attack, reserve promotion and capped item recovery.
3. Wild Flee both publicly and inside each private campaign: remaining vitals persist, no scan/XP/credits are granted, re-entry/reconnect works. Other battle modes expose no Flee option and reject an injected retreat command.
4. Old and new campaign/Season checkpoints: opponent training preserved, pending choices explained, clock and Guard resume correctly, victory rewards settle once.
5. Two matching clients: private campaign isolation, Friendly and Ranked symmetry, automatic ranked playback and bot/Season progression.
6. A packaged build: both combat catalogs load and all previously installed artwork, collision and Custom Depth behavior remain available.

The source includes Unreal automation tests for the runtime adapter and battle integration. Run them with the existing Neomon NXT automation suite in your editor in addition to the portable tools.
