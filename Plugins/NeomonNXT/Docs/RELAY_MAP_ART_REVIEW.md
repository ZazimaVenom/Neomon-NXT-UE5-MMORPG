# Neomon Relay map art and traversal review

The campaign reuses 18 distinct playable artworks from the supplied 1.4.0 asset pack. All 145 available ground images were visually reviewed before these selections. The campaign gives the images its own names, NPCs, dialogue, encounters, and progression; public habitat identities and artwork remain available separately.

| Campaign maps | Region | Source MapIds | Visible theme and reason |
| --- | --- | --- | --- |
| 1–2 | Lumen Skyport | 1, 6 | Bright white/cyan relay platforms followed by a blue, elevated signal concourse. |
| 3–4 | Verdant Circuit | 113, 116 | Green ruins, crystal growth, and broad linked paths through the forest circuit. |
| 5–6 | Tideglass Coast | 19, 20 | Tropical water, connected causeways, island stations, and coastal beacons. |
| 7–8 | Amber Archive | 17, 18 | Sandstone terraces and monumental desert relay structures. |
| 9–10 | Aurora Shelf | 23, 29 | Snow-covered ice bridges followed by a crystalline, frozen observatory. |
| 11–12 | Alloy Foundry | 88, 90 | Metal platforms with grates, machinery, and industrial perimeter trim. |
| 13–14 | Cinder Caldera | 55, 58 | Lava channels, volcanic rock, and active caldera scenery. |
| 15–16 | Eclipse Sanctuary | 128, 131 | Moonlit woodland paths, blue vegetation, ruins, and violet lights. |
| 17–18 | Champion Citadel | 30, 145 | Gold-trimmed ceremonial platforms leading to a central, illuminated relay terminal. |

The exact filenames are recorded in `Resources/NeomonMaps.json` under each `mapId` and `groundSource`. Ground art is rendered from `Resources/RawAssets`; `collisionSource` images are hidden navigation data, never visible playfield artwork.

The 2026-10-07 collision review overlaid the new native-resolution masks on all 18 original campaign images; together with Chronicles, this covered 33 distinct source artworks. The review corrected exposed terrace walls, volcanic cliffs, machinery and platform edges, and restored the visible southwest teleporter approach on source 131. That platform and its ramp were independently checked to share the main floor's footprint-cleared component. Water, lava, pits and vertical walls remain blocked.

## Traversal checks

The collision update replaces the 256-column approximation with masks at each artwork's native pixel dimensions. Paper2D texture pixels are converted through the sprite's actual pixels-per-unit, pivot and component transform. A sprite with a legacy pixel scale therefore uses the same visible floor and collision coordinates.

Runtime placement starts from the registered safe spawn and searches a 24-unit cardinal lattice. Every accepted edge clears an exact swept circular footprint against all intersected blocked mask cells. A failed incoming edge does not permanently reject a cell that another route can reach. Portal targets are resolved first; NPC targets follow stable content order with a 400-unit separation target. Requested UV coordinates remain editorial targets, rather than permission to place an NPC on water, lava, walls or detached islands.

The campaign has 54 physical NPC anchors, six rotating championship aliases and 36 portal anchors, of which 34 can be used. All anchors are checked against the same mask and footprint used by movement. The output records a verified route and original-image pixel coordinate for every target. The spacing gate requires at least 380 units to allow lattice quantization.

`Tools/campaign_geometry_probe.cpp` compiles the engine-independent collision core and independently constructs the placement graph. It also walks every selected route in reverse and checks each complete movement sweep. This replaces the former sparse nine-probe and six-unit sampling approximation. See `RELAY_MAP_VALIDATION.json` for the current measured results.

The final native-mask run passed all 18 maps: 462,527 candidate movement edges tested, 12,152 edges in verified target routes, and a minimum 399.44-unit separation between distinct anchors. Source 006 also exposed a narrow spawn pocket that was connected at pixel scale but could not exit on the runtime placement lattice. The registry now prefers a roomier spawn within the same main reachable component; the final source-006 campaign graph passes with that registration.

Run `python Tools/validate_relay_maps.py --campaign relay --json` after changing source maps, collision masks, campaign positions or movement dimensions. The gate checks source/C++ content parity, full-resolution mask coverage, exact footprint clearance, routes and spacing. It does not prove that an authored mask has interpreted every artistic surface correctly; visual overlay review and Unreal viewport/multiplayer acceptance remain separate checks.
