# Neomon NXT 1.3.3 — real rival followers and Evolution Lab

This cumulative update is built on **NeomonNXT_1.3.2_Recovery_Audio_Update.zip**. It retains defeat recovery, named screen/battle music, original blue battle presentation, visible ranked playback, rival activity reporting and existing persistence.

## Install over your working game

1. Close Unreal Editor and stop the running host. Merge the archive's `NeomonNXT` folder into `<YourProject>/Plugins/NeomonNXT`, replacing supplied files.
2. **Keep existing Content, original Resources/RawAssets, and project Saved folders.** This update reuses the character animation assets and original audio/artwork already in your project. No account, collection, ranked or rival reset is required.
3. Rebuild your project's Development Editor / Win64 target in Unreal Engine 5.8. Use the updated build on both host and clients.
4. Start the game and open **Collection → Evolution Lab**. The species registry loads the new evolution rules automatically; you do not need to regenerate maps or characters.
5. If you have already applied 1.3.2 music repair and 1.3.1 sprite/UI import, no new import is required. For an older installation, the cumulative update retains **Repair Background Music** and **Repair Sprite Alpha + Import UI Polish**; run those as documented in the earlier guides.

## Real leader followers for visible rivals

Every spawned visible rival avatar owns one companion derived from its current first party entry, with the same instance GUID, species, variant and level. The visual is not a random species or a copy of the player's partner. The subsystem refreshes it on party/leader changes and normal visibility refreshes.

Companions use the existing player follower's sprites, materials, scale, continuous idle animation, movement animation and trail settings. Rival followers share their owner's map/distance relevance, clear old trails on relocation and are destroyed with their owner. They only exist for the bounded visible avatar population, not all 1,000 background simulation records. Placement checks keep their trailing segments on the owner's walkable habitat.

## Evolution Lab

The Collection page now contains a paged partner roster, a selected-partner panel, Evolve and De-evolve tabs, and a separate paged Scan Database. The selected partner and every destination have animated portraits using the correct Normal, Shiny or Cyber Paradox art.

Route cards show level, CAM and ABI progress, unmet requirements, permanent ABI gained, the resulting ABI, and the level/XP reset before the transform button. The server checks the same shared option rules as the preview and the bots. Selection uses persistent partner GUIDs, and retained widgets avoid restarting idle animation on profile refresh. Food controls feed the selected owned partner; no farm-residency requirement is imposed on CAM or ABI food. Shop links and readable operation feedback explain what to do next.

## Progression and food

See `EVOLUTION_RULES.md` for the complete requirements table, formulas and design reference.

- Both directions reset to level 1 and zero XP, restore the new form's maximum HP/SP, and retain the partner's GUID, variant, nickname, CAM, ABI, permanent training and equipped skills. Empty equipped slots can be filled from the destination form; this is not a new learned-skill management system.
- ABI gains use the level before transformation. De-evolution grants more ABI than evolution at the same stage/level. De-evolution requires level 5 by default, so a newly transformed level-1 partner must train again.
- Champion, Ultimate and Mega require ABI 10, 30 and 60 respectively. In-Training and Rookie require CAM 10 and 20; later forms retain their authored friendship requirements as well.
- Party members, including reserves, gain 1 CAM per 300 seconds of online party time by default. Boxed/offline partners do not gain catch-up friendship.
- The shop sells **CAM NeoMeat** (+5 CAM; 500 credits or 3 NeoRubies) and **ABI NeoMeat** (+1 permanent ABI; 5,000 credits or 30 NeoRubies). Existing CAM Treat inventory remains usable under the new display name.
- ABI also expands the permanent-stat training budget: 50 + floor(ABI/2) points by default, up to 150 at 200 ABI. Ten bonus HP cost one point; bonus SP and other stats cost one point each. A blocked/capped feed consumes no food or currency.
- Existing above-budget training is retained. Lowering the configured ABI earning cap never erases previously earned ABI. Form changes and feeding cannot mutate a live battle roster.
- All 500 original forward branches are preserved, with five missing reverse ancestries repaired by adding valid forward branches. All 370 supplied species now have complete paths between the real Fresh and Mega endpoints. Fresh has no lower form and Mega has no higher supplied form; reserved species are not fabricated into the game.

AI rivals use the same gains, resets, gates, food and training capacity. A mature rival partner blocked by ABI can de-evolve and relevel; it does not cycle instantly at level 1. Rival activity reporting now includes de-evolutions and actual ABI/CAM gains. Newly weakened parties adjust their training-map target.

## Global settings

Open **Project Settings → Game → Neomon NXT**. New fields cover de-evolution minimum level, both ABI-gain formulas, early CAM and advanced ABI floors, training capacity, party friendship timing/gain, and food prices/gains. Stage floors combine with authored route requirements using the higher value; lower route-specific requirements are edited in `Resources/NeomonSpecies.json`. The included defaults are documented Neomon tuning inspired by Cyber Sleuth's growth loop, not a claim that its unpublished numeric balance was reproduced exactly.

Use matching progression settings and the same registry on host and clients so local previews match the host's authoritative checks. Player mutations persist through the existing autosave/logout save path; rival records use the existing bounded checkpoint path.

## Verification performed here

- Production C++ core suites: **1,150 checks passed**, including 74 evolution checks and the existing gameplay, recovery, battle-presentation and audio tests.
- Full installed baseline package validator: **88 checks passed**, no skips, warnings or errors.
- Evolution graph validator: **12 checks passed**, verifying all 370 playable species, 505 routes, natural endpoints, stage/family links, artwork variants and reachable requirements. Malformed registry samples are rejected.
- Independent source review covered player/bot parity, ABI retention, training/currency guards, follower ownership/relevance/cleanup, stable UI selection and widget lifetime.
- Unreal Engine is not installed in this environment. UBT/UHT compilation, live UMG rendering and multiplayer PIE have not been executed here.

## In-engine acceptance checks

1. On a listen host and remote client, count visible rival tamers and their followers. Inspect real leader GUID/species/variant, then let a rival evolve, reselect its party, change maps and disappear. There should be one matching companion per visible owner and no orphaned or cross-map follower.
2. Join a map late and check follower identities, idle animation, movement, masked transparency and trail placement around walls. The player's existing follower must still behave correctly.
3. In Evolution Lab, select Normal, Shiny and Cyber Paradox partners, browse multiple roster/scan pages, and check target thumbnails and requirement bars. Long nicknames must remain within their tile. Confirm the selected GUID and scroll position survive unrelated profile refreshes.
4. Try a high-level Rookie below 10 ABI: Champion evolution remains locked. De-evolve at level 5 or higher, check displayed ABI gain and retained identity/CAM/training, then verify level 1 / XP 0 and full new-form HP/SP. Relevel, evolve and verify the next gate becomes reachable.
5. Use CAM/ABI food from the shop on both party and boxed partners; verify exact consumption, currency, capped rejection and persistence after reconnect. Hold a partner in the party for five minutes and check +1 CAM; a boxed partner should not gain it.
6. Reach the training cap, reject another feed without consuming meat, raise ABI and verify training unlocks at the next capacity increment. Test a saved partner above a newly lowered cap to confirm no permanent progress is removed.
7. Repeat wild defeat/recovery, NeoLab partial-injury healing, UI music transitions and automatic ranked battles to confirm the 1.3.2 baseline behavior remains intact.
8. Inspect the lab at 1280×720, 1920×1080 and ultrawide sizes, including long names and fully populated roster/route pages. Repackage to verify all dynamically loaded animation assets remain cooked.
