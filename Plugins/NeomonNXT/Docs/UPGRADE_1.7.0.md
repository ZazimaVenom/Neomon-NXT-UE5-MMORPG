# Firewall variety — 1.7.0

Apply this cumulative update over the latest working Neomon NXT Chronicles plugin. It includes the complete supplied Firewall v2 roster, current source, registries and earlier compile corrections. Existing map, audio, Normal, Cyber Paradox and Shiny content comes from your installed baseline.

## Install

Download all four ZIP files. The code/update ZIP and all three artwork packs are required:

- `NeomonNXT_1.7.0_Firewall_Update.zip`
- `NeomonNXT_Firewall_Artwork_1_of_3.zip`
- `NeomonNXT_Firewall_Artwork_2_of_3.zip`
- `NeomonNXT_Firewall_Artwork_3_of_3.zip`

These are independently extractable ZIPs with matching folder roots. Extract all four into the same temporary folder and merge their `NeomonNXT` folders. Do not concatenate them. The artwork packs contain disjoint, complete species folders; the combined roster contains exactly 370 species. `UPDATE_MANIFEST.json` records the package membership, size and SHA-256 of every payload file, including the individual artwork manifests, and excludes its own self-referential hash.

1. Close Unreal Editor. Back up your project and its Saved folder.
2. After extracting **all four ZIPs together**, merge the assembled `NeomonNXT` folder into `YourProject/Plugins/NeomonNXT`, replacing matching files. Preserve existing `Content`, other `Resources/RawAssets`, project configuration and `Saved` data. Do not delete the installed plugin first.
3. Rebuild **Development Editor / Win64** with UE5.8. Rebuild and deploy the host and all clients together; the replicated variety enum now has a fourth value.
4. Open **Tools → Neomon NXT: Import Firewall Roster**. This imports the 370 new forms without rebuilding your maps or other varieties. Keep the source `Resources/RawAssets/Firewall` folder intact during import.
5. Confirm the import reports all 370 species, save the generated assets, and package the game. Firewall assets use `/NeomonNXT/Generated/Neomon/Firewall`, within the existing generated-content cook directory.
6. Open **Project Settings → Game → Neomon NXT → Wild Encounters** on the host project and set **Firewall Encounter Chance**. The default is `0.01`, meaning 1% of eligible wild encounters. Restart the running host after changing its configuration.

No save reset or mastery migration is needed. Existing enum values remain Normal=0, CyberParadox=1 and Shiny=2; Firewall is appended as 3. Existing Blueprint switches on the variety enum should add a Firewall branch for any custom presentation.

## Rules

| Rule | Firewall behavior |
|---|---|
| Available forms | All 370 supplied species; no reserved placeholder forms |
| Wild encounter rate | 1% by default, controlled globally by the authoritative host |
| Default distribution | Normal 95.5%, Cyber Paradox 2.5%, Shiny 1%, Firewall 1% |
| Scan reward | 5 percentage points per defeated wild Firewall, capped by the account's scan limit |
| Loss, retreat or tamer battle | No wild scan reward |
| Campaign mastery | Shiny and Paradox mastery do not increase Firewall scans |
| Materialization | Separate Firewall scan balance; existing threshold, consumption and bonus ABI rules |
| Stats and evolution | Real species stats and progression; evolution/de-evolution retains Firewall identity |
| Save and multiplayer | Saved with the actual partner; owner-only scan records and existing replicated partner presentation |

Chance values are fractions between 0 and 1. Negative or non-finite chances are treated as zero and values above 1 are clamped. If the three rare chances total more than 100%, they are scaled proportionally to fit; no Normal interval remains. Each encounter uses one roll. A custom species missing a selected variety falls back to its Normal form without rerolling another rare variety.

The original public pools omitted 39 supplied species. This update adds 15 Fresh species to habitats 1–5, 20 In-Training species to habitats 6–15, and four Champions to habitats 35–38. Every original pool member remains. All 370 species are now reachable in the wild; the registry refreshes existing map actors without a world rebuild. The exact additions are listed in `Resources/FirewallHabitatAdditions.json`.

The same encounter policy is used in the public world, private campaign wild training and AI rival wild simulation. Authored campaign guardians remain their specified story varieties. Firewall discovery, scan progress, owned counts, materialization, party formation, farm residents, evolution previews, follower animation and battle portraits use the Firewall form itself. The current NeoDex has 1,480 forms. Firewall research records show actual public habitats and level ranges, with a full-location tooltip for longer lists.

## Artwork and importing

The supplied six-part v2 archive contains 370 species, 2,220 individual 400×400 RGBA frames, 370 sheets and 740 manifest/registration files. Source PNG bytes are preserved. Each frame's own supplied pivot/origin and duration controls the imported presentation; the importer does not borrow Normal registration. Hashes and provenance are recorded in `Resources/FirewallAssetInventory.json`.

## Verify in UE5.8

The included native rule/content checks run without Unreal. `Docs/VALIDATION_1.7.0.txt` records their actual results. They do not substitute for an Unreal build or live visual/network test.

- Build the plugin and run the `NeomonNXT.Firewall` and `NeomonNXT.Editor.Firewall` automation groups, plus the existing scan, campaign and progression automation tests.
- In a test host, set Firewall Chance=1 and Shiny/Paradox Chance=0. Encounter a Firewall in both the public world and a private campaign field, defeat it, and confirm exactly +5 scan, including on an account with both masteries. Restore production rates afterward.
- Confirm losing or retreating awards no scans. Materialize at 100% and 200%; verify separate form balances and existing ABI rules.
- Inspect idle, walk and attack presentation in battle, the party screen, follower, NeoFarm and NeoDex. Evolve and de-evolve a Firewall; verify it keeps the correct variety and stats.
- Save/reconnect with a Firewall partner in your party and farm, and with a saved private battle. Confirm identity, scans and battle progress survive. Confirm another account does not receive your scans or campaign state.
- Package host and client builds and repeat the encounter/display check to confirm cooked asset coverage.
