# NeoLab, shop artwork and sound import

After rebuilding the plugin, run these two Unreal **Tools → Neomon NXT** actions:

1. **Import NeoLab + Shop Artwork** imports the eight new PNGs and saves their canonical UI textures.
2. **Import + Repair Sound Effects** imports missing original sound effects and disables looping on the 14 effects. Existing background music is unchanged.

Both actions register their generated assets for cooking. They can be repeated safely and do not rebuild maps. Core setup includes both actions; full presentation setup includes the artwork action. Preserve existing `Content` when merging the update. All 14 original sound effects are included in this update under `Resources/RawAssets/NeomonBGM&Sound/Sounds`.

Artwork is imported from `Resources/RawAssets/UI/NeoCare`. The importer preserves alpha, source dimensions and sRGB, sets UI compression with bilinear clamped sampling, and disables mipmaps, texture streaming and virtual texturing. It preflights the complete image set before changing textures. If a package cannot be saved, it reports exactly where it stopped and supports a safe retry.

| Key / source filename | Imported texture under `/NeomonNXT/UI/NeoCare` |
| --- | --- |
| NeoLabHero | T_NNXT_NeoLabHero |
| HPCapsuleSmall | T_NNXT_Item_HPCapsuleSmall |
| SPCapsuleSmall | T_NNXT_Item_SPCapsuleSmall |
| NeoMeat | T_NNXT_Item_NeoMeat |
| CAMTreat | T_NNXT_Item_CAMTreat |
| ABIMeat | T_NNXT_Item_ABIMeat |
| Credits | T_NNXT_Currency_Credits |
| NeoRubies | T_NNXT_Currency_NeoRubies |

`NeomonNXTPresentationAssets` supplies the same registration to the editor importer and runtime UI. `LoadTexture(Key)`, `ItemTexture(ItemId)` and `CurrencyTexture(bNeoRubies)` load only registered cooked assets, use a weak cache, skip dedicated servers, and return null safely if an import is missing. The legacy inventory ID `CAMNeoMeat` aliases the CAMTreat image. Missing textures can load on the next screen open after importing; failures are not cached permanently.

The runtime requires the imported `.uasset` textures. Raw PNG decoding is deliberately unnecessary, and the generated texture directory is included in packaging. `Resources/NeoCarePresentation.json` documents the same eight registrations. Run `python Tools/validate_neocare_assets.py` to check actual image pixels, alpha, unique files, item coverage and importer/cook registration before distributing a source update.

Original sound effect names remain `/NeomonNXT/Generated/Audio/SFX/SW_seNNN.SW_seNNN`, as imported by earlier plugin versions. `UploadedAssetInventory.json` remains their authoritative source inventory. Sound repair preserves those asset identities and does not substitute invented recordings when an original source is missing; its report identifies each missing file.

The 14 Ogg Vorbis files were recovered losslessly from the user's original `Downloads.part19.rar`, with no trimming, transcoding, normalization or synthesis. Their combined size is **129,945 bytes**. `Resources/OriginalSFXProvenance.json` records each source filename, byte count, SHA-256 and canonical imported identity. Run `python Tools/validate_sfx_sources.py` to verify the distributed files against this provenance and the existing import contract. In-editor sound import and playback still require verification in Unreal; source integrity alone does not certify the Unreal cook or audio mix.
