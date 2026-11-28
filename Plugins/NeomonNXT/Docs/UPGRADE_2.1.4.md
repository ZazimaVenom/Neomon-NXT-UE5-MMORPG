# 2.1.4 — NEOHUB Season Mode BGM

This cumulative update uses the working 2.1.3 baseline. The hub registry loader
previously left its exploration music empty, so the normal field audio resolver
had no track to play. The hub now references the already installed Season Mode
main theme, `SW_neomon_BGM23_SeasonModeMain_UI_Loop`.

The existing local-player audio subsystem enables looping, applies the player's
master/music volume, and retains the field track while a menu or battle takes
audio priority. It resumes the hub music when those screens close, and switches
to the destination's normal music on leaving. No extra audio component, timer,
replicated state or new asset is introduced. Only the hub's music assignment
changes in production code; its visuals, collision, UI and gameplay are unchanged.

## Install

1. Close Unreal Editor and merge this plugin over the existing installation,
   preserving imported Content, Resources/RawAssets and Saved data.
2. Rebuild **Development Editor / Win64** and use matching host/client builds.
3. Enter NEOHUB. Its field music now uses the Season Mode main theme on loop.

No asset reimport or PublicWorld rebuild is needed if Season Mode music already
plays in your installation. If that existing track is missing too, the existing
**Tools → Neomon NXT: Repair Background Music** command imports missing BGM from
your retained original RawAssets and registers it for cooking.

## Validation

The existing portable audio routing suite and NEOHUB asset/collision checks were
run; logs are included in `Docs/Validation_2.1.4`. The assigned case-sensitive
asset name was checked against Season Mode's existing routing entry.
The existing BGM loader's loop flag and client travel/menu/battle routing were
reviewed. The source diff contains only the hub music assignment plus release
documentation and version metadata.

Unreal Engine is unavailable in this environment. Native UE5.8 compilation and
audible in-game loop/transition verification have not been performed here.
