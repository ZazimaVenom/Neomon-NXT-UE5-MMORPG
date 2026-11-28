Neomon Smooth400 — Normal Roster

265 Neomon; six transparent 400×400 RGBA PNG frames each.
This ZIP is independent: extract it normally; it is not a split archive.

Open gallery.html after extraction for offline name/ID search, stage/family filters, six-pose selection, idle animation and native-size inspection.
Keep gallery.html beside characters/. The gallery uses relative files and needs no network connection.

Frame order: idle, idle_2, walk_r, walk_l, attack_start, attack_end.
Each character folder contains frames_400/, sheet_400.png, manifest.json and generation_provenance.json.
The sprite sheet is 1200×800 in 3 columns × 2 rows. Use each manifest's sheet_rect and per-state origin/pivot.
Place each frame with drawX=entityX-frame.origin.x and drawY=entityY-frame.origin.y. Use per-frame origins, not the top-level nominal source origin.
Coordinates use top-left origin, y downward. For a bottom-left normalized engine pivot, use (pivot.x,1-pivot.y).
Preserve RGBA transparency and smooth filtering; avoid lossy/palette compression or pixel-art filters.
The six poses include one walking pose per direction, not full multiframe walk cycles.
Artwork was redrawn with smooth high-resolution detail from original roster references. Complete source cells or isolated complete rectangular poses were exported using one common downscale per creature.
