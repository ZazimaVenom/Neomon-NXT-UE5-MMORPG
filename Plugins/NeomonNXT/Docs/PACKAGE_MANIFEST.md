# Package Manifest

## Plugin identity

- Plugin: Neomon NXT
- Plugin version: 1.8.2-compilefix
- Target engine: Unreal Engine 5.8
- Modules: `NeomonNXTRuntime` (Runtime), `NeomonNXTEditor` (Editor)
- Content-enabled plugin: yes

## Registry/content totals

- Normal-species capacity: 502
- Supplied unique species: 370
- Reserved unsupplied slots: 132
- Supplied visual sets: 1,480 (370 Normal + 370 Cyber Paradox + 370 Shiny + 370 Firewall)
- Public atlas capacity: 146 requested; 145 real full-color playable habitats currently supplied
- New collision masks: 145 at the original ground-art dimensions; 228,080,356 registered pixels
- Private campaigns: 36 levels referencing 33 of the corrected source maps
- NeoFarm collision: native 1672 × 941 shoreline mask, with matching packed runtime header
- Regions: 3
- Evolution routes in generated registry: 505
- Selectable supplied tamer styles: 64
- Tamer source frames: 2,048 transparent 48 × 96 PNGs (64 styles × 8 directions × 4 frames)
- Tamer source sheets: 64 at 192 × 768
- Generated tamer targets: 2,048 textures, 2,048 sprites, 512 directional flipbooks and 64 animation sets
- Tamer walk timing: four 150 ms frames per direction; 600 ms cycle
- Tamer registration: bottom-center origin at (24, 96) on the full 48 × 96 canvas
- Persistent AI-rival capacity default: 1,000

## Runtime implementation surfaces

The package contains Blueprintable/Blueprint-facing game mode/state/controller/state/pawn/follower/battle/map/UI/data-asset classes plus profile, auth, world, audio, Ranked and AI-rival subsystems.

## Editor implementation surfaces

The editor module provides Tools-menu commands for complete game-content generation, core import, full bundled import, starter-level rebuilding, Firewall import and the dedicated full tamer roster import. The map repair action verifies all 145 original ground canvases and collision PNG/runtime-bit pairs before refreshing generated textures and canonical Paper2D sprites. The tamer importer preserves canonical asset identities, updates the four legacy source designs, saves all 64 animation sets, and registers generated assets for cooking. Generated `.uasset` files must be created in Unreal Editor; they are not supplied as prebuilt engine assets.

## Source payload

The current **1.8.2 cumulative update** corrects the two UE5.8 C2679 errors in the new map-registration editor test: `FSpriteAssetInitParameters::Offset` and `Dimension` receive explicit `FIntPoint` values. It retains every 1.8.1 collision mask, runtime source file and registry unchanged, and includes a focused compiler regression fixture for this integer-pixel contract. See `UPGRADE_1.8.2.md` and `VALIDATION_1.8.2.txt`.

The **1.8.1 cumulative collision update** builds on the working 1.8.0 version. It includes all current source, configuration, registries, documentation and validators; 145 new binary collision PNGs; source-art hashes, authoring geometry and independent landmark records; deterministic mask/registry generators; exact circular-footprint and swept-movement code; corrected NeoFarm registration; campaign guardian foot anchors; cumulative UI/NeoFarm artwork; and all 64 supplied tamer styles. It repairs rendering/collision coordinate registration and removes the hidden rectangular wall inset and fixed movement lookahead.

The ZIP reuses installed `Resources/RawAssets/NeomonLevelMaps`, `Firewall`, `SmoothStyle400x400`, other original artwork/audio and generated Content. The original map artwork is unchanged. Merge the update into the working plugin and run **Tools → Neomon NXT: Repair Playable Maps + Collision** after rebuilding. See `UPGRADE_1.8.1.md` for the required repair and restart steps, and `VALIDATION_1.8.1.txt` for executed checks and engine limits.

Validate this overlay with `python Tools/validate_plugin.py --source-update --retained-firewall`. Every new collision mask and tamer frame remains mandatory in this mode. Map source hashes are checked whenever retained originals are present. The source-authoring generators require those originals plus Pillow, NumPy and SciPy. The game and editor repair action do not require Python.

Earlier release notes follow for provenance.

The 1.8.0 cumulative update builds on the working 1.7.0 Firewall version. It includes all current source, configuration, registries, documentation, validators, cumulative UI/NeoFarm artwork and the complete supplied 64-tamer artwork. It adds the Tamer Studio, a shared appearance catalogue, account selection/persistence, stable AI and Season appearances, expanded campaign NPC appearances and the dedicated importer. Existing style IDs `tamer_002`–`tamer_005` remain valid; the other supplied IDs retain their intentional gaps.

The update retains the installed `Resources/RawAssets/Firewall` tree rather than shipping its 3,330 files (862,474,007 bytes) again. All Firewall source, registries, scan rules, encounter settings and import tools remain included. Original Normal/Paradox/Shiny, map, audio and generated Content assets are also reused from the working installation. Merge the update into that installation; preserve Content and Saved folders. This ZIP is an update overlay, not a replacement for the complete plugin directory. See `Docs/UPGRADE_1.8.0.md`.

Validate this update overlay with `python Tools/validate_plugin.py --source-update --retained-firewall`. Every new tamer frame and sheet remains mandatory in that mode. The explicit retained-Firewall option skips installed artwork-byte inspection while retaining the species, habitat, registration-metadata and inventory checks. Default validation remains strict. After merging into a complete installation, `python Tools/validate_plugin.py` checks retained artwork as well. See `Docs/VALIDATION_1.8.0.txt` for executed checks and engine verification limits.

The 1.7.0 cumulative update includes the latest corrected Chronicles source, every supplied Firewall v2 asset, a dedicated importer, four-variety runtime/UI integration, globally configurable 1% Firewall encounters and fixed 5% wild scan rewards. It also restores 39 omitted species to appropriate public wild pools, making all 370 species encounterable. Original world/character/audio assets remain in the installed baseline. See `Docs/UPGRADE_1.7.0.md`.

The 1.4.0 cumulative upgrade ZIP includes all source, configuration, registries, documentation, validators, cumulative generated artwork, the original-source Venom battle backdrop with provenance/export sources, and the original NeoFarm island PNG. It reuses the remaining large RawAssets and generated Content folders. Merge the supplied files into the working plugin; do not replace the entire plugin folder with this smaller update. `UPDATE_MANIFEST.json` inside the archive lists the shipped files and SHA-256 hashes.

The 1.3.3 update includes all 1.3.2 recovery/audio source changes, the rival leader-follower integration, Evolution Lab and shared progression rules, 505-route species registry, and native/graph validation tools. No original character, map or audio assets are modified.

The 1.3.4 update adds the private sixteen-tamer Season career, saved battle decisions, permanent per-account weekly archives, performance/defense rewards, a five-tab native dashboard, and generated SeasonCareerBackdrop/SeasonChampionEmblem artwork with a dedicated importer. It includes the full 1.3.3 source baseline.

The 1.3.5 update fixes the reported UE5.8 compile errors and deprecated image-size calls. It retains the complete 1.3.4 source, registries and update artwork and adds focused compile-surface regression validation.

The 1.3.6 update adds level-five starter defaults and conservative saved-starter migration, safe AI habitat selection, stable speed-tie ordering and command acknowledgement across manual modes, and retained field-music resumption. All 1.3.5 fixes and prior feature source/artwork remain included.

The 1.3.7 update unifies progression and saved-level reconciliation, introduces the retained Party command screen and Party/Evolution EXP bars, and adds client-local zoom-aware nameplates backed by replicated tamer identities. All 1.3.6 source, data and cumulative update artwork are retained.

The 1.3.8 update adds private account farms with persistent positions, owner-only sessions, roaming real residents, quick-care UI and field music. It includes generated shoreline collision JSON, mask PNG and shipping collision data, plus a dedicated island preparation action. All 1.3.7 source, data and update artwork are retained.

The 1.3.9 update repairs island preparation: direct PNG decoding restores the canonical texture source in place, resets resizing settings and finishes compilation before sprite creation/save. Source dimensions are authoritative. The original 1672 x 941 PNG is included so the repair source matches the unchanged collision mask. A focused UE editor automation regression exercises actual preparation, a pending resized build, stale source pixels and repeated repair; engine execution is still required.

The 1.4.0 update adds the full account-based NeoDex catalogue and shared scan/ABI materialization rules, retained animated UI, owner-only server policy, atomic conversion persistence, history migration, AI reward parity, catalogue validation and native/Unreal persistence regressions. All earlier cumulative source and artwork are retained. Unreal tests are supplied but not executed in the editing environment.
