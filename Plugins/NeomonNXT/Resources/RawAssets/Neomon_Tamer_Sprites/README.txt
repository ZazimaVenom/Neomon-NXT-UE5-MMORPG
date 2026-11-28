NEOMON NXT — 64 ORIGINAL TAMERS

64 distinct character designs matching the supplied Neomon chibi sprite style.
Each tamer has 32 individual 48×96 RGBA PNGs: eight directions × four frames.
Total: 2,048 individual frames, plus 64 optional 192×768 sheets.

START HERE
Open Tamer_Studio.html in a browser to inspect all characters and animations.
This preview works offline; no installation or internet connection is required.

GAME ASSETS
size_48x96/tamer_XXX/: individual transparent PNG animation frames.
The folder IDs match the 64 source tamer slots in your supplied tamers archive:
002–005, 014–039, 044–069, 082–089. IDs are intentionally non-contiguous.
This is a separate new collection. Import it into a copy of your project when
ready; it has not been installed into or tested inside your game project.

Direction filenames: down, down_left, left, up_left, up, up_right, right,
down_right. Suffixes: _00.png, _01.png, _02.png, _03.png.
Frame sequence: neutral, first stride, neutral, opposite stride.
Frames00 and02 match exactly. Right and right-diagonal views mirror their
left counterparts, following your supplied Neomon sprite conventions.
Canvas:48×96. Bottom center anchor:(24,96); transparent overhead is retained.
No baked backdrop or ground shadow. Preserve RGBA transparency on import.
A 150ms frame duration is used in the preview; use your game's movement speed.

OPTIONAL SHEETS
sheets_192x768/tamer_XXX.png: four columns, eight rows, no gutters.
Cell size:48×96. Columns are frames00,01,02,03.
Rows, top to bottom: down, down_left, left, up_left, up, up_right, right,
down_right. All sheets contain exactly the same pixels as individual files.

REFERENCE MATERIAL
previews/: labelled roster, pose contact sheets, and walking GIF previews.
roster.csv / roster.json: character names, source slots, and design briefs.
manifest.json: dimensions, frame naming, row order, and file paths.
art_prompts.json: the built-in image generation prompts used for the artwork.
validation.json: automated file, size, transparency, layout and duplicate checks.

Artwork was generated from the supplied Neomon style references, then split,
scaled, aligned and exported. These checks cover the delivered asset files;
visual matching and animation feel should be reviewed in your actual game.
