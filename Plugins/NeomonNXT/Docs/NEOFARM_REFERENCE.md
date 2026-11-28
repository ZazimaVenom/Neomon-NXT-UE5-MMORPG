# Private NeoFarm reference and asset preparation

The private NeoFarm design was checked against the owner's [Digimon Venom NXT MMORPG repository](https://github.com/AkumaVenom/DigimonVenomNXT-MMORPG), branch `main`, on 2026-10-05 UTC. The inspected files match Git tree/commit `524096597522f6c3382166cbfc29b17298124adc`.

## Inspected reference behavior

| Reference source | Behavior carried into the NeoFarm design |
| --- | --- |
| `venom/common/game.py`, `new_player`, `_digifarm`, `_feed` | Account-owned home, separate farm position and field return position, persistent residents and server-validated care. |
| `venom/server/main.py`, `place`, `broadcast_once`, farm movement branch | Private farm scope contains its owner only; shared field players and AI rivals are excluded. Farm movement cannot trigger wild encounters. |
| `venom/common/farm.py` | Native island dimensions, spawn and grass shoreline polygon; bounded movement and boundary sliding. |
| `venom/client/digifarm.py` | Real resident identity, animated idle/walking, gentle UID-based roaming, owner tamer and real leader follower, resident inspection and feeding. |
| `venom/client/app.py` | Farm navigation and movement, independent scene position, input behavior and return transitions. |
| `venom/client/assets.py`, `data/ui_audio.json` | Farm scene music with menu overrides and restoration when those menus close. |
| `tests/test_digifarm.py`, `tests/test_digifarm_movement.py`, `tests/test_digifarm_walking_client.py` | Ownership, persistence, safe movement and stale movement input across entry/return. |
| `tests/test_digifarm_client.py`, `tests/test_digifarm_audio.py`, `tests/test_farm_partner_integration.py` | Resident care, audio continuity and stable partner identity. |
| `docs/DIGIFARM_V060.md`, `docs/DIGIFARM_VALIDATION.md` | Published reference design and validation scope. |

The reference uses a modal care card that pauses movement, and resident labels appear on selection or hover. This update follows the owner's newer requirement for a nonmodal quick-care interface that remains usable while walking, with compact resident nameplates. NeoFarm retains the existing Neomon collection, explicit resident GUID assignments, NeoMeat types and ABI-based training rules; reference-specific economy values are not copied over those established systems.

## Original island artwork

The existing plugin file `Resources/RawAssets/UI/neofarm/level.png` is byte-identical to reference `assets/ui/digifarm/level.png`:

- Size: **3,012,149 bytes**, **1672 x 941 pixels**.
- SHA-256: `a25d1e9a37d3eaef20331c09940740ee6f7f82a514da497a67c1a250146ac382`.
- Git blob SHA-1: `af881f73290eb0d36875289f49e1513a4a5aac1b`.
- Reference spawn: **836,470** in source-image coordinates.
- Shoreline geometry is based on the same artwork, so movement cannot rely on the rectangular image edges alone.

No replacement island image or extra third-party farm art is needed.

## Prepare the UE5.8 farm assets

After merging the update and rebuilding the editor module, choose **Tools > Neomon NXT: Prepare Private NeoFarm** once in Unreal Editor. This narrow preparation action:

1. Reuses the existing island texture, importing the original PNG only if that texture is missing.
2. Creates or repairs the cooked Paper2D island sprite with a centre pivot, one source pixel per Unreal unit and the opaque unlit ground material.
3. Reuses the existing farm SoundWave, importing only its original OGG if missing, and enables looping.
4. Saves these assets and registers the generated content for cooking.

| Purpose | Asset or source |
| --- | --- |
| Island texture | `/NeomonNXT/Generated/UI/Presentation/T_NNXT_NeoFarmLevel.T_NNXT_NeoFarmLevel` |
| Cooked island sprite | `/NeomonNXT/Generated/Maps/SP_NeoFarmIsland.SP_NeoFarmIsland` |
| Farm SoundWave | `/NeomonNXT/Generated/Audio/BGM/SW_neomon_BGM03_NeomonFarm_loop.SW_neomon_BGM03_NeomonFarm_loop` |
| Original music | `Resources/RawAssets/NeomonBGM&Sound/BGM/neomon_BGM03_NeomonFarm_loop.ogg` |

This action does not rebuild public world maps or reimport character assets. **Import Core Assets**, **Import All Bundled Assets** and **Build Complete Game Content** also prepare the private island as part of a fresh full setup. All sprite asset initialization remains in the editor module; packaged runtime loads the saved cooked sprite.

The preparation action checks the expected artwork dimensions and reports missing sources, import failures or package save failures. If a differently sized texture was substituted, restore/reimport the original `level.png` before running it again.
