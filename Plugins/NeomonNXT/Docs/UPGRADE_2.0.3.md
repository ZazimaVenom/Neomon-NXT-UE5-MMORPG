# Neomon NXT 2.0.3 — Frontline matchmaking and ground contact

Plugin revision 60. Cumulative update from the delivered 2.0.2 source package.

## Player flow

1. Open Tab → Frontline and click **Refresh Matchmaking**.
2. Select a rival from that search's closest-level results.
3. Select the battlefield below the rival list, then click **Deploy Party**.

Opening the page, profile updates, menu timers, request timeouts and returning
from a result no longer start another search. The selected rival and visible
shortlist stay in place until another explicit refresh. Request cooldowns apply
to retries; a completed first search does not impose a deployment delay.

Deployment validates the account, selected rival, availability and both current
real parties on the server. It does not rerank opponents or choose a replacement.
If the rival has become unavailable, the menu retains the selection and explains
that the player can choose another listed rival or refresh. Previews describe the
teams at search time; deployment uses their current real members and statistics.
Account-bound snapshots, profile readiness, settlement revision checks and the
existing owner-only replication remain in place.

## Ground contact

The old UI aligned the entire transparent sprite rectangle, rather than the
authored body contact, above the floor. It also placed one row 14 UI pixels above
the arena anchor and used a root height four pixels beyond the portrait bottom.

The portrait now places the actual pose's authored origin at its bottom centre.
The importer stores six normalized origins on the existing animation set, so the
metadata survives cooking. This handles transparent padding, aura extending below
feet, horizontal mirroring, and core walking books that alternate a directional
frame with IdleA. Camera movement and DPI scale the artwork and contact together.

Each arena retains its own measured floor anchor in the unchanged 2172 × 724
artwork. The rear row sits at that anchor; the two nearer rows are eight and sixteen
source pixels farther down the walkable surface. Combat positions, targeting and
all battle/reward rules are unchanged.

Legacy assets without registration can use an existing Firewall authored pivot
or baked visible geometry as a fallback. Exact body contact for the complete
roster requires the metadata import below; geometry alone cannot distinguish an
aura from feet.

## Install

1. Close Unreal Editor and the host. Merge this archive's `NeomonNXT` folder into
   `Plugins/NeomonNXT`, overwriting included files. Keep existing `Content`, original
   `Resources/RawAssets`, configuration and `Saved` data; do not delete the plugin.
2. Rebuild **Development Editor / Win64** in UE5.8. This update adds a serialized
   animation-set field, so use a full editor rebuild rather than Live Coding.
3. Run **Tools → Neomon NXT: Import Frontline Battlefields** once. Besides checking
   the six battlefields, this command reads the retained original frame manifests
   and saves foot registration for existing generated Neomon animation sets.
   It preserves PNG bytes, flipbooks, shared sprite pivots and asset identity.
4. Confirm the report includes **6/6** battlefields and completed foot registration
   for the installed animation sets. Missing/invalid manifests identify the exact
   file; restore it from the original assets and rerun. Registration preflight
   leaves all existing registrations intact if any required manifest is invalid.
   An interrupted/save-failed import reports progress and can be retried.
5. Package matching host and client builds. No world rebuild or save reset is needed.

Fresh Core and Firewall roster imports also populate this metadata. A project
without installed animation sets reports that explicitly; import its existing
roster through the normal tools workflow before testing sprite presentation.

## Verification

- Runtime matchmaking/reservation/settlement adapter: 7 tests, 146 checks of
  extracted production methods, including stable cached rivals, current parties,
  unavailable-rival errors, account isolation and no search on result dismissal.
- Matchmaking UI adapter: 4 tests, 87 checks of extracted production methods,
  including 60 seconds of idle/profile updates without a search or card rebuild,
  one request per click, timeout without retry, and rival-before-arena ordering.
- Grounding suite: 6 tests, including 2,592 arena/pose/row/camera/DPI contact
  cases, 96 production portrait pose/facing cases, walk/IdleA transitions and
  102 malformed metadata cases. It compiles the actual presentation/arena headers,
  portrait origin methods and manifest reader with narrow cooked-sprite/DOM doubles.
  Intentional regression controls fail as expected.
- The full portable core suite passes, including 59,737 Frontline simulation checks.
  Existing profile-sync, manual-save and previous compile-regression checks pass.
- All 16 compile-surface checks pass across 241 C++ files; both existing sprite
  coordinate tests pass, including 36 geometry cases with cooked-only API stubs.
- Native editor tests for manifest registration were added. Existing editor
  battlefield-import and native profile tests remain enabled.
- Archive comparison verifies no baseline files were removed and all six PNGs
  are byte-identical. `CHANGE_MANIFEST_2.0.3.json` records additions and changes.

These are portable source and behavioral checks, not a native Unreal build.
UE5.8, the user's full roster assets and multiplayer rendering are unavailable in
this environment. Native compilation, import/save/cook and the following live
acceptance pass remain to be run on the full project:

- With two clients, keep Frontline open while ordinary profile updates arrive.
  Search once, select a rival and wait; buttons and selection should stay stable.
- Refresh deliberately, select a rival and deploy. An unavailable rival must
  produce an error without silently substituting another opponent.
- Check walking, IdleA/IdleB and attacks in both directions across all six arenas,
  all three formation rows, follow/overview camera and the project's UI scales.
- Finish and return from a battle. Career/rewards should match the verified owner
  profile; returning must not automatically search again.
