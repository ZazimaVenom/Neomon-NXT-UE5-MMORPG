#!/usr/bin/env python3
"""Validate the playable evolution graph and progression gates from the shipped registry.

The reverse graph is the actual de-evolution graph used by gameplay. Fresh and
Mega are natural endpoints, not missing content; reserved species stay excluded.
"""
from __future__ import annotations

import argparse
import json
from collections import Counter, defaultdict
from pathlib import Path

STAGES = ("Fresh", "In-Training", "Rookie", "Champion", "Ultimate", "Mega")
ROOT = Path(__file__).resolve().parents[1]


def validate(registry: dict) -> tuple[list[str], list[str]]:
    errors: list[str] = []
    checks: list[str] = []

    def check(condition: bool, name: str, failures: object = "") -> None:
        (checks if condition else errors).append(name if condition else f"{name}: {failures}")

    rows = registry.get("species", [])
    playable = [row for row in rows if not row.get("placeholder", False)]
    reserved = [row for row in rows if row.get("placeholder", False)]
    by_id = {row.get("speciesId"): row for row in playable}
    check(len(rows) == 502 and len(playable) == 370 and len(reserved) == 132,
          "370 playable species and 132 reserved slots", f"{len(rows)} / {len(playable)} / {len(reserved)}")
    ids = [row.get("speciesId") for row in rows]
    check(all(isinstance(sid, str) and sid for sid in ids) and len(set(ids)) == len(ids),
          "Every species ID is present and unique")
    invalid_stages = [row.get("speciesId") for row in playable if row.get("stage") not in STAGES]
    check(not invalid_stages, "Every playable species has a supported stage", invalid_stages)
    unready = [row.get("speciesId") for row in playable
               if not all(row.get(field, False) for field in
                          ("hasNormalArtwork", "hasParadoxArtwork", "hasShinyArtwork", "hasFirewallArtwork"))]
    check(not unready, "Every playable species has all four artwork variants", unready)
    invalid_reserved = [row.get("speciesId") for row in reserved
                        if row.get("evolutions") or row.get("stage") != "Unknown" or
                        any(row.get(field, False) for field in
                            ("hasNormalArtwork", "hasParadoxArtwork", "hasShinyArtwork", "hasFirewallArtwork"))]
    check(not invalid_reserved, "Reserved slots are not fabricated playable forms", invalid_reserved)

    forward: dict[str, list[str]] = defaultdict(list)
    reverse: dict[str, list[str]] = defaultdict(list)
    invalid_targets: list[str] = []
    invalid_edges: list[str] = []
    invalid_gates: list[str] = []
    for sid, source in by_id.items():
        seen: set[str] = set()
        for route in source.get("evolutions", []):
            target_id = route.get("targetSpeciesId", "")
            edge = f"{sid} -> {target_id}"
            target = by_id.get(target_id)
            if not target:
                invalid_targets.append(edge)
                continue
            if target_id in seen:
                invalid_edges.append(f"{edge} duplicate")
            seen.add(target_id)
            forward[sid].append(target_id)
            reverse[target_id].append(sid)
            source_stage, target_stage = source.get("stage"), target.get("stage")
            if source_stage in STAGES and target_stage in STAGES:
                if STAGES.index(target_stage) != STAGES.index(source_stage) + 1:
                    invalid_edges.append(f"{edge} skips or reverses a stage")
            if sid.startswith("cyborg_") != target_id.startswith("cyborg_"):
                invalid_edges.append(f"{edge} leaves its authored family")
            numeric_fields = ("requiredLevel", "requiredCAM", "requiredABI", "requiredAttack",
                              "requiredDefense", "requiredSpirit", "requiredSpeed")
            if any(type(route.get(field)) is not int or route[field] < 0 for field in numeric_fields):
                invalid_gates.append(f"{edge} invalid numeric gate")
                continue
            if not (1 <= route["requiredLevel"] <= 100 and route["requiredCAM"] <= 100
                    and route["requiredABI"] <= 200):
                invalid_gates.append(f"{edge} unreachable default gate")
            if target_stage in ("In-Training", "Rookie") and route["requiredCAM"] <= 0:
                invalid_gates.append(f"{edge} lacks its friendship requirement")
            if target_stage in ("Champion", "Ultimate", "Mega") and route["requiredABI"] <= 0:
                invalid_gates.append(f"{edge} can bypass ABI development")

    check(not invalid_targets, "All evolution targets are supplied playable species", invalid_targets)
    check(not invalid_edges, "Routes are unique, adjacent-stage and preserve authored families", invalid_edges)
    check(not invalid_gates, "Early CAM and Champion-or-higher ABI gates are positive and attainable", invalid_gates)

    missing_forward = [sid for sid, row in by_id.items() if row.get("stage") != "Mega" and not forward[sid]]
    missing_reverse = [sid for sid, row in by_id.items() if row.get("stage") != "Fresh" and not reverse[sid]]
    check(not missing_forward, "Every non-Mega species has a next form", missing_forward)
    check(not missing_reverse, "Every non-Fresh species has a real previous form", missing_reverse)
    invalid_endpoints = [sid for sid, row in by_id.items()
                         if (row.get("stage") == "Fresh" and reverse[sid]) or
                         (row.get("stage") == "Mega" and forward[sid])]
    check(not invalid_endpoints, "Fresh and Mega remain natural roster endpoints", invalid_endpoints)

    def reaches(start: str, graph: dict[str, list[str]], endpoint: str) -> bool:
        pending, visited = [start], set()
        while pending:
            node = pending.pop()
            if node in visited:
                continue
            visited.add(node)
            if by_id[node].get("stage") == endpoint:
                return True
            pending.extend(graph[node])
        return False

    stranded = [sid for sid in by_id if not reaches(sid, reverse, "Fresh") or
                not reaches(sid, forward, "Mega")]
    check(not stranded, "All 370 species have complete Fresh-to-Mega ancestry and progression paths", stranded)
    return errors, checks


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--registry", type=Path, default=ROOT / "Resources/NeomonSpecies.json")
    args = parser.parse_args()
    try:
        registry = json.loads(args.registry.read_text(encoding="utf-8"))
        errors, checks = validate(registry)
    except (OSError, ValueError, TypeError, KeyError) as error:
        print(f"FAIL: Cannot validate registry: {error}")
        return 1
    for message in checks:
        print(f"PASS: {message}")
    for message in errors:
        print(f"FAIL: {message}")
    playable = [row for row in registry.get("species", []) if not row.get("placeholder", False)]
    stages = Counter(row.get("stage") for row in playable)
    print("Stage counts: " + ", ".join(f"{stage} {stages[stage]}" for stage in STAGES))
    print(f"{sum(len(row.get('evolutions', [])) for row in playable)} forward routes; "
          f"{len(checks)} checks passed; {len(errors)} failures.")
    return 1 if errors else 0


if __name__ == "__main__":
    raise SystemExit(main())
