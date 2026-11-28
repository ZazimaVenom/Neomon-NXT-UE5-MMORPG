Neomon Shiny Smooth400 — Mega — Complete Stage

120 Shiny Neomon; six transparent 400×400 RGBA PNG frames each.
This ZIP is independent: extract it normally; it is not a split archive.

Open gallery.html after extraction for offline name/ID search, stage/family filters, six-pose selection, idle animation and native-size inspection.
Keep gallery.html beside characters/. The gallery uses relative files and needs no network connection.

Frame order: idle, idle_2, walk_r, walk_l, attack_start, attack_end.
Variant: shiny. Display names use the Shiny prefix; stable IDs, canonical names, evolution stages and families match the original roster.
Each character folder contains frames_400/, sheet_400.png and manifest.json, plus provenance.json when supplied.
Engine file mappings are frames[state].file and sheet.file; both use included relative paths. Manifest source_body/clean_body/fx_under/fx_over layer references are archival QA provenance, intentionally excluded from this game archive. Source and renderer paths are archival references, not runtime dependencies.
The sprite sheet is 1200×800 in 3 columns × 2 rows. Use each manifest's sheet_rect and per-state origin/pivot.
Place each frame with drawX=entityX-frame.origin.x and drawY=entityY-frame.origin.y. Use each frame's recorded origin and pivot after the common transform.
Coordinates use top-left origin, y downward. For a bottom-left normalized engine pivot, use (pivot.x,1-pivot.y).
Preserve RGBA transparency and smooth filtering; avoid lossy/palette compression or pixel-art filters.
The six poses include one walking pose per direction, not full multiframe walk cycles.

Creation method: automated procedural Shiny palette and FX treatment of the existing smooth 400 px sprites.
Each species has an intentionally varied alternate palette, combined with a gold aura and 4-point stars. The Shiny treatment deliberately recolors the artwork.
Manifests document source provenance, the rendering recipe, and the resulting per-frame origins and pivots. Original source files remain unchanged.
All six output states use a native 400×400 transparent canvas.
The six stage previews provide whole-roster idle overviews. Per-frame mechanical, pixel and provenance QA is automated.
