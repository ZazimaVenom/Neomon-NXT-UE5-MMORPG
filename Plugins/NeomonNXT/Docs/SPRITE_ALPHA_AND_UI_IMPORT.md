# Sprite alpha repair and UI artwork import

This update repairs the existing generated character assets in place. It does not alter source PNG pixels, delete generated assets, or rebuild your maps.

## Apply to an existing project

1. Close Unreal Editor, overlay the updated plugin files, and build the project's Development Editor target.
2. Open the project and choose **Tools → Neomon NXT: Repair Sprite Alpha + Import UI Polish**.
3. Let texture and material compilation finish, save, then restart PIE.

For a fresh project without generated character assets, use **Import Core Assets** first. The complete setup/import actions also apply the rendering rules automatically. The quick repair action imports the small presentation set, including the new command deck and arena artwork, without reimporting the full sprite/audio/map source bundle.

## Rendering rules

- Tamers, partner followers and rival avatars use an unlit masked Paper2D material, with an opacity cutoff of 0.1. Empty alpha pixels do not write depth.
- The material is generated at `/NeomonNXT/Generated/Materials/MI_NNXT_FieldSprite`. Its parent is `/Paper2D/MaskedUnlitSpriteMaterial.MaskedUnlitSpriteMaterial`, not the unrelated Niagara sprite material.
- Both sprite material slots and flipbook defaults are repaired. Runtime component overrides also protect older generated assets from an opaque material fallback.
- Character texture alpha is retained. Bilinear filtering is explicit, address modes clamp, and packed animation sheets have no mipmaps to prevent neighbouring frames bleeding together. Portrait/UI textures use the UserInterface2D compression group.
- Flat character sprites do not cast shadows or receive decals. They do render Custom Depth for the project cel-shading material; the masked alpha clips empty texels in this pass too. Authored stencil IDs are preserved.
- On the true top-down camera, component-only depth ordering follows screen position and includes a tiny stable tie break. Player movement, collision positions and follower trail coordinates remain unchanged.
- Habitat map import keeps its opaque unlit material. The quick character repair never edits map assets.

The new artwork is imported to these stable object paths:

| Source | Imported texture |
| --- | --- |
| `Resources/RawAssets/UI/CommandDeck.png` | `/NeomonNXT/UI/Art/T_UI_CommandDeck.T_UI_CommandDeck` |
| `Resources/RawAssets/UI/ArenaBackdrop.png` | `/NeomonNXT/UI/Art/T_UI_ArenaBackdrop.T_UI_ArenaBackdrop` |
| `Resources/RawAssets/UI/VenomBattleBackground.png` | `/NeomonNXT/UI/Art/T_UI_VenomBattleBackground.T_UI_VenomBattleBackground` |

The battle field uses the original blue perspective grid renderer from the user's Digimon Venom NXT repository. Its 2120 x 1000 PNG contains the field only; the game draws live headings, partner labels, health bars, target highlights and command controls above it. It is not a screenshot or a newly generated interpretation. The unchanged source renderer, a reproducible export script, source hashes and pinned provenance accompany the PNG in `Resources/RawAssets/UI/VenomBattleSource` and `VENOM_BATTLE_PROVENANCE.json`.

The repair and presentation import actions register `/NeomonNXT/Generated` and `/NeomonNXT/UI` as additional asset directories to cook, without adding duplicates. This keeps assets that are loaded by their runtime paths available in packaged builds.

## Verify in Unreal

These checks require Unreal Editor or a packaged build; the source update was not visually rendered or compiled in an Unreal installation in the authoring environment.

- Cross a player tamer, partner follower and visible AI rival in both vertical directions and at the same screen row. No black rectangle should appear through the empty sprite areas, and the foreground character should change with its screen position.
- Repeat with Normal, Shiny and CyberParadox partners, including broad winged sprites. Check zoom minimum and maximum.
- Verify eight-direction rival walking and idle stopping in both listen-server and remote-client views. Keep two maps active with two players, let a rival travel between those maps, and confirm the existing avatar relocates onto walkable destination ground and continues wandering. Routine visibility refreshes must not restart its walk animation or turn it downward.
- Confirm playable map art, orientation and hidden collision behaviour remain unchanged.
- Open command screens and the ranked arena after importing artwork, then test a packaged client to confirm the backgrounds and runtime-loaded character animation sets are cooked.
- Inspect the Custom Depth buffer with your cel-shading post-process active: sprite silhouettes must match alpha, with no rectangular empty areas. See `CUSTOM_DEPTH_CEL_SHADING.md` for world-wide coverage and the automated Unreal acceptance test.
