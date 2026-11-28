# Map collision validation — 1.15.0

All 145 supplied map/mask pairs are registered at their native pixel dimensions. White pixels are walkable and black pixels are blocked. The delivered masks and artwork retain their supplied bytes; the collision grid is an exact row-major, MSB-first representation of those masks.

| Gate | Result |
| --- | --- |
| Registered native pixels | 228,082,149 |
| Supplied art/mask pairs with verified SHA256 and SHA1 | 145 |
| Exact native placement graphs | 145 |
| Exact swept-disk edges tested | 4,487,775 |
| Smallest reachable placement graph | 1,473 cells |

All maps have a spawn clear of blocked pixels for the default 34-world-unit tamer footprint. Each 24-world-unit placement step is tested as an entire swept disk. Two widely separated reachable points were found in every public habitat. Gameplay IDs, levels, species, music, campaign source mappings and generated asset paths retain their existing identities.

| Private campaign | Maps | NPC anchors | Portal anchors | Swept edges | Minimum anchor spacing |
| --- | ---: | ---: | ---: | ---: | ---: |
| Relay | 18 | 54 | 36 | 416,736 | 399.44 uu |
| Chronicles | 18 | 92 | 36 | 569,067 | 397.27 uu |
| Ghostline | 31 | 141 | 62 | 681,838 | 397.27 uu |

Every campaign NPC/portal anchor has a collision-clear route from its registered spawn. Rotating Relay challengers continue sharing their champion stage. GhostLine contacts retain stable reserved anchors in all story visibility states.

Reproduce the collision checks with:

```sh
python3 Tools/rebuild_map_collision.py --check
python3 Tools/validate_map_collision.py --routes
python3 Tools/validate_relay_maps.py --campaign relay
python3 Tools/validate_relay_maps.py --campaign chronicles
python3 Tools/validate_relay_maps.py --campaign ghostline
```

The three historical polygon generators now stop before writing in a 1.15.0 installation. Their old artwork landmarks are not counted as evidence for the replacement art. These checks establish file provenance, raster registration, spawn clearance and route reachability. Unreal import, texture/sprite rendering, visual agreement of every obstacle with the supplied mask, and multiplayer playthroughs remain separate engine acceptance checks.
