# NEOHUB artwork and registration — 2.1.3

The three supplied PNGs remain unchanged: `NeoHub.png`, `NeoHubCollision.png`
and `NeoKeeper.png`. Their dimensions, SHA-1/SHA-256 hashes, byte sizes and
registration points are recorded in `Resources/NeoHub/manifest.json`.
The collision image is data only, never rendered artwork.

The rotating aura and decorative nameplate PNGs have been removed from this
source release. Neither runtime code nor the importer loads them. Existing
imported copies in an upgraded project's Content folder are unused; there is
no destructive asset deletion during the upgrade.

## Gold sparkles

The existing **Tools → Neomon NXT: Import NEOHUB + NeoKeeper** command generates
a 64 × 64 white four-point glint with smooth alpha from
`NeomonNXTKeeperSparkTexture.h`. No external art download is required.
It saves `T_NeoKeeperSpark` and centered, 1-pixel-per-unit `SP_NeoKeeperSpark`
under `/NeomonNXT/NeoHub`. The sprite explicitly references Paper2D's translucent
unlit material; the folder remains registered for cooking.

A fixed pool of 20 client-side sprites uses this tiny texture, tinted gold.
Each particle independently rises, fades and twinkles around the Keeper, using
the shared server clock and a deterministic seed. Their small bounded positions
stay around the body; they do not rotate as a ring. Dedicated servers create
no cosmetic particle components, and individual particles have no network traffic.
Components are hidden outside the local player's hub and destroyed with the actor.

The Keeper retains his fixed world anchor at the original emblem and the same
subtle breathing animation around his registered foot. The main native nameplate
contains only its dark panel, gold border and live text; clicking still opens
Talk, Trial and NeoDex Evaluation.

## Exposure

Only NEOHUB receives a bounded post-process component with fixed neutral manual
exposure. Its bounds account for the existing field camera's height and offset,
including the supported angled-camera configuration. It overrides only exposure
method, physical-camera exposure, compensation and compensation curve. Global
brightness, gamma, bloom, cel-shading and other habitats' presentation are unchanged.
The source PNG is neither brightened nor darkened.
