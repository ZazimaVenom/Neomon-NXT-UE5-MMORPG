# Neomon NXT 2.0.4 — uninterrupted Frontline battle screen

Plugin revision 61. Cumulative update from the working 2.0.3 baseline.

The Frontline battle screen no longer creates the **Forfeit Match** or **Show
Whole Battlefield** buttons. Their click handlers, widget references, confirmation
timer and manual camera-toggle state are removed as well. The objective text stays
in its existing position. The camera retains its original automatic behavior:
overview during deployment/results and following the action during combat.

The result panel and **Return to Frontline** button retain their existing account,
battle-ID and profile-revision checks. The battle still finishes and settles its
rewards before the player can return. Related menu/session prompts no longer
instruct players to forfeit. Matchmaking, grounded animation, battle rules, rewards,
profile synchronization, disconnect handling and artwork are otherwise unchanged.

## Install

Close Unreal and the host, merge this archive's `NeomonNXT` folder over the existing
`Plugins/NeomonNXT`, then rebuild **Development Editor / Win64** in UE5.8. Preserve
the installed `Content`, original `Resources` and `Saved` files. Package matching
host and client builds. This update needs no asset reimport on the working 2.0.3
installation and no save reset.

## Verification

- All 16 existing compile-surface checks pass across 241 C++ files.
- All six existing Frontline grounding tests pass, including automatic-camera
  transform wiring and the registered sprite contacts.
- Source review confirms the two button constructions, action branches and their
  exclusive member state are removed. No other Frontline camera-toggle or forfeit
  input binding exists. The post-result return checks are preserved.
- Archive comparison confirms every baseline file remains present, all arena PNGs
  are byte-identical, and unrelated gameplay/asset files are unchanged. See
  `CHANGE_MANIFEST_2.0.4.json` for the exact scope.

Unreal Engine is unavailable here, so a native UE5.8 build and in-editor display
check were not run. After rebuilding, confirm both side buttons are absent while
a match runs and that Return to Frontline appears normally after settlement.
