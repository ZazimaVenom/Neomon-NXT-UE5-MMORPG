# Chronicles map artwork review

The authored campaign reuses 18 distinct supplied playable maps. Their original full-color artwork was visually reviewed in the six atlas contact sheets; the grayscale collision masks are never used as visible backgrounds. Guardian visuals use the supplied Cyber Paradox Neomon sprites. This is artwork selection review, not an Unreal viewport acceptance test.

| Field | Campaign name | Source | Visual match |
| --- | --- | --- | --- |
| 01 | Asterfall Refuge | 113 | Green ruins, open crossroads and a clear resting hub. |
| 02 | Verdant Fault | 114 | Overgrown crossroads with broad traversable paths. |
| 03 | Sundial Crossing | 014 | Sandstone structures, desert paths and elevated ruins. |
| 04 | Underflow Locks | 133 | Green water channels and stone lock structures. |
| 05 | Canopy Divide | 067 | Green canopy island with standing stones. |
| 06 | Heliograph Spire | 007 | Gold elevated technological platforms. |
| 07 | Memoryglass Mine | 123 | Violet crystal mine with branching chambers. |
| 08 | Mirrormoss Wetlands | 024 | Green crystalline floating wetlands. |
| 09 | Silverwake Strand | 022 | Bright coastal boardwalks and sheltered islands. |
| 10 | Amber Remnant | 093 | Sandstone ruins over a violet altered sea. |
| 11 | Clockwork Bastion | 089 | Steel island stronghold with red accents. |
| 12 | Frostline Observatory | 029 | Pale ice-blue elevated observatory platforms. |
| 13 | Radiant Tribunal | 030 | Gold and royal-blue ceremonial platforms. |
| 14 | Coral Concord | 064 | Cyan reef, coral and submerged ruins. |
| 15 | Ember Crucible | 120 | Lava channels, purple crystals and furnace architecture. |
| 16 | Shadow Protocol | 141 | Dark green digital chamber and luminous circuit walls. |
| 17 | Dusk Archive | 127 | Purple labyrinthine chambers and illuminated archives. |
| 18 | Eclipse Confluence | 142 | Violet digital chamber with branching final platforms. |

The 2026-10-07 collision review independently overlaid the new native-resolution masks on all 18 original images, including the source-114 crossroads used by Verdant Fault. Across the two campaigns, 33 distinct artworks were checked. Corrected surfaces include the source-007 mechanical coupling paths, source-014 terrace wall, source-064 rocks, source-089 pit and front wall, and source-093 crystals. The source-007 central platform and southwest coupling pad were also confirmed to connect to the outer walkways after footprint clearance; the routes do not cross the surrounding void.

The current map placement gate uses the engine-independent exact disk/swept-disk collision core, a 24-unit placement lattice and the native source-pixel masks. It verifies the 92 physical NPC anchors and 36 portal anchors, including a complete route and original-art pixel coordinate for each target. See `CHRONICLES_MAP_VALIDATION.json` for measured results. These checks verify traversal through the committed mask; visual interpretation of the original artwork and live Unreal camera/multiplayer acceptance remain separate checks.

The final native-mask run passed all 18 maps: 586,205 candidate movement edges tested, 13,752 edges in verified target routes, and a minimum 397.27-unit separation between distinct anchors. Verdant Fault includes a verified clear route to the Paradox guardian, alongside its quest NPC, tamer, medic, shop and portal anchors.

Guardian sprites now place their original authored body-foot origin on the authoritative interaction anchor. The registration uses all 40 idle-pose origins for the 20 guardian species, including the final trio, verified against the supplied manifests, PNG hashes and atlas pixels. It accounts for the imported Paper2D pivot and pixels-per-unit on each pose, so the visible feet do not drift away from the point that the tamer must approach. `CampaignGuardianAnchors.json` records the source provenance; original sprite pixels are unchanged.

Run `python Tools/validate_relay_maps.py --campaign chronicles --json` for campaign geometry and `python Tools/generate_campaign_guardian_anchors.py --check` for shipped guardian metadata/header parity. Add `--verify-sources` when the original Paradox artwork is present to recheck frame hashes and atlas pixels.
