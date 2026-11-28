# Asset Import Pipeline

## Source bundle

The full plugin package includes source art/audio under `Resources/RawAssets`. The editor module consumes those files and generates Unreal content under the `/NeomonNXT/Generated/...` content paths.

Current supplied source coverage includes:

- 370 Normal Neomon sets;
- 370 Cyber Paradox sets;
- 370 Shiny sets;
- 370 Firewall sets (retained from the working 1.7.0 installation);
- 290 source level-map PNGs: 145 full-color playable habitats and 145 grayscale collision masks;
- 64 tamer sprite sets with 8 directions × 4 walk frames each;
- bundled BGM and SFX;
- bundled UI/effect images.

## One-click build

Use:

**Tools → Neomon NXT: Build Complete Game Content**

The importer reads `Resources/NeomonSpecies.json`, `Resources/NeomonMaps.json` and `Resources/UploadedAssetInventory.json`, imports source files, creates generated assets, creates starter levels, and applies the project startup configuration.

## Generated Neomon content

For every supplied species/variant set, the importer uses the bundled 400px animation sheet and portrait source to produce generated textures/Paper2D content and a `UNeomonNXTPartnerAnimationSet` data asset.

Runtime lookup paths are deterministic so the follower/battle UI can resolve the correct Normal, Cyber Paradox, Shiny or Firewall art from species ID + variety.

## Generated tamer content

Use **Tools → Neomon NXT: Import Full Tamer Roster** for this update. Core and complete imports also include the entire catalogue.

The importer creates 64 `UNeomonNXTTamerAnimationSet` data assets, 512 directional flipbooks, 2,048 sprites and 2,048 textures from the supplied individual frames. See `Resources/NeomonTamers.json` for the complete named roster. Non-consecutive IDs are intentional: 002–005, 014–039, 044–069 and 082–089.

Original 48 × 96 RGBA pixels and transparent margins are retained, with a bottom-center pivot and 150 ms per frame. Source sheets are retained for reference; individual frame PNGs drive the import. Existing first-four assets receive their new source pixels at their existing canonical paths. Repeated imports refresh source pixels and animation registration safely.

Confirm **64 / 64** appearances, save, and repackage. Tamer Studio provides selection and all-angle preview; the host saves the selected style before publishing it to the profile and public player snapshot. See [the upgrade guide](UPGRADE_1.8.0.md).

## Maps

The current uploaded public atlas contains 145 real full-color playable habitats across three regions. The requested capacity remains 146, but the missing 146th full-color habitat is not fabricated from a collision mask. Collision-mask PNGs are hidden movement data only.

Each public map registry row includes its 1.15.0 uploaded ground artwork, native-resolution source-aligned collision mask and packed bits, source hashes, safe spawn, level range, region, wild pool and soundtrack references. All 145 artwork sources and masks ship in this update; they are not optional retained assets.

For this map upgrade, rebuild the editor module, then run **Tools → Neomon NXT: Repair Playable Maps + Collision** and confirm 145 / 145. It verifies source provenance and mask PNG/runtime-bit equality before refreshing registered textures and full-canvas centered sprites. A completion marker and import receipt are saved only when the full refresh succeeds. New masks stay hidden data; only ground art is rendered. Restart after repair to reload the registry and placement caches. See [the 1.15.0 guide](UPGRADE_1.15.0.md).

## Audio

OGG sources are imported into generated BGM/SFX content paths. The runtime map registry resolves exploration and combat tracks to soft asset references, and `UNeomonNXTAudioSubsystem` changes music locally on menu/map/battle transitions.

## Reimporting

The menu actions pass replace-existing behavior for the complete setup, allowing the generated content to be rebuilt after changing source files or registries. Keep custom game-specific presentation work in derived assets/classes rather than modifying generated assets when you expect to run the importer again.
