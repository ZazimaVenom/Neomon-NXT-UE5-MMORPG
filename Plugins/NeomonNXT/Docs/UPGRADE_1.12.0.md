# Neomon NXT 1.12.0 — Video settings

The same native Video screen is available from the main menu before joining a world and from the **Video** tab in the in-game command deck. It uses real UMG controls and text over the supplied generated observatory illustration. Its scrollable categories keep Apply and Revert accessible.

## Install

1. Close Unreal Editor and the host. Merge the ZIP's `NeomonNXT` folder into `YourProject/Plugins/NeomonNXT`, replacing supplied files and preserving your installed Content, original artwork, configuration and Saved folders.
2. Rebuild **Development Editor / Win64** with UE5.8.
3. Run **Tools → Neomon NXT: Import Video Settings Artwork** once. The importer saves `/NeomonNXT/Generated/UI/Video/T_VideoHero.T_VideoHero` and registers the directory for cooking. No levels need rebuilding. Missing decorative art does not block the settings screen.
4. Test in **Standalone Game** or a packaged game. The settings screen explains restrictions when running inside Editor/PIE, where display and renderer changes could affect the shared Editor process.
5. Save and package matching host and client builds. Older NeoLab/art and sound imports only need completing if they have not already been done.

## Player controls

| Area | Controls |
| --- | --- |
| Display | Fullscreen, borderless and windowed modes; supported resolutions; render resolution scale |
| Frame pacing | VSync; standard FPS limits, Uncapped and a custom limit |
| Image | Anti-aliasing method and quality; SDR brightness/gamma; HDR output and luminance where supported; dynamic resolution where supported |
| Quality | View distance, shadows, global illumination, reflections, post-processing, textures, effects, foliage, shading and landscape |
| Effects | Motion blur, depth of field, bloom, lens flare, chromatic aberration and ambient occlusion |
| Presets | Neomon Optimized, Low, Balanced, High and Epic; individual settings remain adjustable |

Changing a control stages it. **Apply** activates the changes. Resolution, window-mode and HDR changes require **Keep changes** within 15 seconds. Revert, timeout, leaving the screen or destroying its owning menu returns an unconfirmed preview to the last confirmed state. The countdown is owned by the game instance and uses wall-clock time rather than the visible widget. A recovery record protects the last confirmed settings across interruption during a preview.

Presets preserve display mode, resolution, frame limit, VSync, HDR and gamma. They leave shadows, motion blur and depth of field off for Neomon's sprite presentation. Shadows can be turned back up individually. Lowering optional effects does not disable the custom post-process material pass or Custom Depth/stencil used by cel shading.

Settings are stored locally in `GameUserSettings.ini`, with the Neomon-specific settings under their own section. They do not replicate, change the host's other players, or alter tamer account saves. A listen-server player can adjust their own graphics; a dedicated server does not apply client graphics.

When this new Video profile first encounters an existing engine settings file, it preserves the previous display, FPS/VSync and quality choices while switching shadows, motion blur and depth of field off. A fresh installation without an engine settings file receives the full Optimized preset. Later launches restore the choices you saved.

## Choosing performance options

For frame rates above 60, turn VSync off and choose a higher frame limit or Uncapped. The runtime releases game-side fixed/smoothed frame limits while it manages the frame limiter. Uncapped removes the game's limit; it cannot guarantee a particular FPS or override an external driver/OS cap. VSync can limit output to the monitor's refresh rate. Borderless uses desktop sizing; render scale adjusts the 3D scene separately from the native UI.

Imported map/creature textures use the established UI/no-mipmap setup. Texture quality controls Unreal's streamed textures and therefore does not reduce every original 2D asset. Shadows already painted into background artwork remain part of that artwork. Effects and higher quality settings only change rendering features present in the scene and supported by the active renderer.

This menu covers runtime video controls. Changing the project's graphics API, shader permutations, ray-tracing support, forward/deferred renderer or installing an upscaler plugin remains a project/build operation. Unsupported runtime choices are unavailable with an explanation.

## Artwork

`Resources/RawAssets/UI/Video/VideoHero.png` was generated using the built-in image-generation tool and shipped unmodified. Its final prompt, source hash, dimensions and visual review are recorded in the adjacent `ART_PROVENANCE.json`. Native labels remain readable independently of the illustration.

## Engineering reference and verification

The implementation uses Unreal's [Game User Settings API](https://dev.epicgames.com/documentation/en-us/unreal-engine/API/Runtime/Engine/UGameUserSettings) and [scalability controls](https://dev.epicgames.com/documentation/en-us/unreal-engine/scalability-reference-for-unreal-engine), with a separate pending state and explicit confirmation/save flow.

See `VALIDATION_1.12.0.txt` for executed checks and the remaining Unreal build, visual playtest and cook checks. Source validation is not an Unreal compilation.

The first engine verification should cover: opening Video before login and in public/private maps; applying a cap above 60 with VSync off; testing true shadow Off and intact cel shading; changing a resolution and allowing timeout; using Keep and restarting; closing or changing a page during an unconfirmed preview; checking unsupported HDR/dynamic-resolution messaging; and importing/cooking the hero. Keyboard Tab should navigate the Video controls without closing the field menu.
