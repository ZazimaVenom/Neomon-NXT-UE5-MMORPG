Neomon Paradox Smooth400 — In-Training (Baby II) — Complete Stage

20 Paradox Neomon; six transparent 400×400 RGBA PNG frames each.
This ZIP is independent: extract it normally; it is not a split archive.

Open gallery.html after extraction for offline name/ID search, stage/family filters, six-pose selection, idle animation and native-size inspection.
Keep gallery.html beside characters/. The gallery uses relative files and needs no network connection.

Frame order: idle, idle_2, walk_r, walk_l, attack_start, attack_end.
Variant: paradox. Display names use the Paradox prefix; stable IDs, canonical names, evolution stages and families match the original roster.
Each character folder contains frames_400/, sheet_400.png and manifest.json, plus provenance.json when supplied.
Engine file mappings are frames[state].file and sheet.file; both use included relative paths. Manifest clean_body/fx_under/fx_over layer references are archival QA provenance, intentionally excluded from this game archive. Source and renderer paths are archival references, not runtime dependencies.
The sprite sheet is 1200×800 in 3 columns × 2 rows. Use each manifest's sheet_rect and per-state origin/pivot.
Place each frame with drawX=entityX-frame.origin.x and drawY=entityY-frame.origin.y. Use each frame's recorded origin and pivot after the common transform.
Coordinates use top-left origin, y downward. For a bottom-left normalized engine pivot, use (pivot.x,1-pivot.y).
Preserve RGBA transparency and smooth filtering; avoid lossy/palette compression or pixel-art filters.
The six poses include one walking pose per direction, not full multiframe walk cycles.

Creation method: automated procedural Paradox FX applied to the existing smooth 400 px sprites.
Existing base artwork is preserved through a common downscale and placement transform. Each manifest records source hashes, the transform, and the resulting per-frame origins and pivots.
Cleanup removes only alpha<32 speckles farther than3px from material art, plus invisible RGB under alpha0. Every material source pixel is retained before the documented common resampling. Original source files remain unchanged.
The Paradox pilots supplied style reference. All six output states retain a native 400×400 transparent canvas.
Review scope: representative style previews receive visual review. Per-frame mechanical, pixel and provenance QA is automated.
