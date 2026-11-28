# NEOHUB entry correction — 2.1.2

## Corrected behavior

Open **Tab → NEOHUB → ENTER NEOHUB**. The menu closes and the server travels your
character and follower into the normal shared public NEOHUB world level. If you
are already there, the button reads **RETURN TO THE PLAZA** and closes the menu
without requesting another teleport.

The page has a title, a brief status and a large entry button. It contains no map
image, embedded level or game viewport, and requires no scrolling to reach the
button. The level, Keeper and other players remain world actors using the existing
public-map replication and collision systems.

## Why the previous page was blank

The hub built its `WidgetTree` only in `NativeConstruct`, after Unreal had already
created the Slate representation from the empty tree. The correction builds the
tree in `RebuildWidget` **before** `Super::RebuildWidget`, as the existing working
Frontline screen does. The build is idempotent: refreshing or reopening the page
does not append duplicate widgets or duplicate click handlers.

The entry action also omitted the normal Level Select menu-close step. It now
sends the same authorized hub travel request and calls `SetFieldMenuOpen(false)`.
Server travel restrictions and missing-asset errors remain in place.

The Keeper's dialogue shared the same late construction problem. It now builds
its dialogue root before Slate as well, preserving the current pages, Next,
Previous and Finish behavior. The nameplate and dropdown were already built
before Slate and retain their existing behavior.

## Install

1. Close Unreal and merge the archive's `NeomonNXT` folder over
   `Plugins/NeomonNXT`, retaining existing Content, Resources/RawAssets and Saved.
2. Rebuild **Development Editor / Win64** and launch the game.
3. Open **Tab → NEOHUB**. Verify the entry button appears immediately. Click it
   and confirm the menu closes and the character appears in the world plaza.
4. If hub assets were never imported, run **Tools → Neomon NXT: Import NEOHUB
   + NeoKeeper** once in the editor. These UI corrections themselves require no
   artwork reimport or PublicWorld rebuild.
5. Use matching updated host/client builds. In the plaza, verify another player
   and follower are visible, then open the Keeper's conversation and advance it.

## Scope and verification

Only `NeomonNXTHubWidget.cpp` and its header change runtime implementation. The
2.1.1 compile corrections, supplied artwork, map registry, replicated world
actors, 1,000-conversation bank, challenges, scan reward and save code are retained.

Focused checks cover construction order, repeated construction, entry-button
state and action routing, followed by existing hub travel and Keeper interaction
checks. Output is included under `Docs/Validation_2.1.2`. Portable lifecycle checks
do not render Unreal Slate. UE5.8 compilation and in-engine visual acceptance
cannot be run in this environment and remain the installation checks above.

All five focused entry tests passed, executing 109 lifecycle, visibility,
readiness, click-routing and dialogue checks. Three negative controls reproduce
the two late-construction failures and the missing menu-close failure. The 19
existing world travel scenarios, four Keeper interaction tests, four previous
compile regression tests and 16 source checks also passed.
