# Download / Reconstruct the Original Full Plugin

For the current update over a working 1.8.0 installation, use only `NeomonNXT_1.8.2_Compile_Fix.zip` and follow [the 1.8.1 guide](UPGRADE_1.8.1.md). The instructions below describe the original full asset installation.

The complete Neomon NXT plugin contains roughly 2.6 GB of source art/audio. A single full ZIP exceeds this chat's durable-file transfer limit, so the exact validated package is supplied as one framework ZIP plus 16 asset ZIPs.

## Required downloads

Framework:

- `NeomonNXT_UE5.8_Framework.zip`

Support assets:

- `NeomonNXT_Assets_Support.zip`

Public map assets:

- `NeomonNXT_Assets_Maps_01.zip`
- `NeomonNXT_Assets_Maps_02.zip`
- `NeomonNXT_Assets_Maps_03.zip`

Normal roster:

- `NeomonNXT_Assets_Normal_01.zip`
- `NeomonNXT_Assets_Normal_02.zip`
- `NeomonNXT_Assets_Normal_03.zip`
- `NeomonNXT_Assets_Normal_04.zip`

Cyber Paradox roster:

- `NeomonNXT_Assets_Paradox_01.zip`
- `NeomonNXT_Assets_Paradox_02.zip`
- `NeomonNXT_Assets_Paradox_03.zip`
- `NeomonNXT_Assets_Paradox_04.zip`

Shiny roster:

- `NeomonNXT_Assets_Shiny_01.zip`
- `NeomonNXT_Assets_Shiny_02.zip`
- `NeomonNXT_Assets_Shiny_03.zip`
- `NeomonNXT_Assets_Shiny_04.zip`

## Reconstruction

Every ZIP intentionally contains paths beginning with `NeomonNXT/`.

To reconstruct the complete plugin, extract **all 17 ZIP files into the same parent directory** and allow the folders to merge. The result must look like:

```text
NeomonNXT/
  NeomonNXT.uplugin
  Source/
  Config/
  Docs/
  Tools/
  Resources/
    NeomonSpecies.json
    NeomonMaps.json
    UploadedAssetInventory.json
    RawAssets/
      NeomonLevelMaps/
      NeomonBGM&Sound/
      Neomon_Tamer_Sprites/
      UI/
      SmoothStyle400x400/
```

For a UE project, that parent directory is normally `<YourProject>/Plugins/`.

After extraction, run `python NeomonNXT/Tools/validate_plugin.py`. It should report PASS with zero warnings/errors. Then open the project in UE5.8 and choose **Tools → Neomon NXT: Build Complete Game Content**.

`NeomonNXT_SHA256.txt` contains a checksum for every downloadable ZIP.
