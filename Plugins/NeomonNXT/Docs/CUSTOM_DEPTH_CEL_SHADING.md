# Custom Depth for level cel shading

All rendered level assets participate in Custom Depth automatically. This includes public habitats, all three private campaigns, NeoFarm, tamers, NPCs, guardians, partner creatures, rivals, residents and world meshes. No per-map or per-player setup is required.

The previous hard-coded `SetRenderCustomDepth(false)` calls have been removed from field characters and NeoFarm. Old saved `bRenderCustomDepthByDefault=False` configuration is retained as a legacy key but cannot disable the current rendering policy. The runtime and project renderer use `r.CustomDepth=3` (depth plus stencil).

## Coverage

`UNeomonNXTCustomDepthSubsystem` is created for gameplay, PIE, editor level and game-preview worlds. It configures all visual `UPrimitiveComponent` types, including Paper2D sprites and flipbooks, static and skeletal meshes, instanced meshes, landscape components, particle components, 3D text and world-space widget surfaces. It is not restricted to Neomon actor subclasses, so meshes added through project Blueprints participate too.

- Initial world component registration and BeginPlay configure existing level actors.
- Streamed level arrival configures that level's actors.
- Actor spawning configures native components immediately, then revisits after construction.
- Render-state changes reapply the flag before their scene proxy is rebuilt.
- A bounded round-robin catches components added later or old flags written directly without an engine setter. It targets a half-second revisit interval with a maximum of 256 actor inspections per frame; unusually large worlds may take longer. It does not perform a full-world scan every frame.
- Weak references and delegate cleanup permit map travel, actor destruction and component replacement without retaining old worlds.

The policy changes the depth flag without changing opacity, visibility, collision, shadows, render order, transforms or existing stencil IDs. Hidden visuals are prepared for later display and remain hidden. Collision shapes, volume brushes, debug lines, editor-only components and screen-space UMG widgets/nameplates do not become visible geometry. Components deliberately excluded from the main render pass are left alone.

Project-specific post-process materials can sample Custom Depth directly. Existing stencil categories are preserved, including stencil 0; the policy does not assign all artwork to one stencil category. Unassigned map sprites continue to use the existing configurable map stencil default.

## Materials

Provided field characters use `MI_NNXT_FieldSprite`, with a masked Paper2D parent and the established opacity cutoff of 0.1. Empty sprite texels are discarded in Custom Depth just as they are in the normal pass, so the depth silhouette follows the artwork. Ground artwork uses the existing opaque material. Neither needs a translucent-depth override or an additional copied silhouette mesh.

For project-authored translucent effects, Unreal also requires **Allow Custom Depth Writes** on the effect's base material and compiled shaders that include that pass. The editor rendering repair checks only translucent materials actually assigned to visual primitives in the open level, enables this property on editable project/plugin base materials, saves the affected assets and recompiles their shaders. It preserves material graphs, blend modes and instance parameters. Engine-owned, transient or read-only materials are listed in the repair report; assign an editable project copy if the report identifies one.

The component flag is automatically enabled at runtime, but a plugin cannot add a missing material shader permutation in a cooked game. Run the editor repair on levels that introduce additional translucent effects before cooking. Opaque/masked materials supplied with this plugin already support the requested pass. Screen-space UI, post-process and decal materials do not represent independent depth-writing mesh surfaces.

## Editor and packaged verification

Build Development Editor / Win64, run the sprite-alpha/rendering repair action, allow materials to compile, save and restart PIE. The runtime world policy also applies without re-saving individual map actors. Keep the project's existing cel-shading post-process material assigned.

Run **Session Frontend → Automation → NeomonNXT.Editor.Rendering.CustomDepthWorldCoverage**. It creates and destroys an isolated transient world and checks:

- Existing and newly spawned actors, plus components registered after spawning.
- Sprites, flipbooks, static/skeletal/instanced meshes, particles, world text and world-space widgets.
- Old false config, render-state changes, stencil preservation and hidden-state preservation.
- Exclusion of invisible collision shapes and screen-space UMG nameplates.
- Destruction/cleanup and `r.CustomDepth=3`.

Inspect **Buffer Visualization → Custom Depth** in a public map, Relay, Paradox Chronicles, GhostLine and NeoFarm. Move overlapping tamers and broad-winged partners, open and close private campaign areas, and check that silhouettes have no rectangular alpha padding. Repeat in a packaged client with the existing cel-shading material.

Also run **NeomonNXT.Editor.Rendering.AssignedTranslucentDepthMaterials** to verify that repair changes only assigned translucent base materials, preserves blend modes, leaves unrelated/opaque materials untouched and is idempotent. **NeomonNXT.Editor.GhostLine.ArtworkImport** checks canonical artwork paths, native sizes, retained emblem alpha, sampling settings, cooking inclusion and repeated import identity.

The automation source and source-level checks are included. Unreal compilation, automation execution, GPU buffer inspection and packaged rendering require the user's UE5.8 installation and were not run in the authoring environment.
