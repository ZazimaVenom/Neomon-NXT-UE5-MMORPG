#!/usr/bin/env python3
"""Validate the complete battle catalogue, preserved roster identity and skill coverage."""
from __future__ import annotations
import argparse
from collections import Counter
import copy
import json
from pathlib import Path
import sys

from generate_combat_roster import (AFFINITIES, ELEMENTS, IDENTITIES, MUTABLE, PROTECTED_SHA256,
    RANKS, ROLE_FACTORS, ROLES, ROOT, STAT_KEYS, authored_species, move_catalog, protected_digest)

LEGACY_MOVES = {"DataNibble", "TinyPulse", "QuickClaw", "DataBurst", "GuardBreak", "SpiritPulse",
                "PowerStrike", "MegaBurst", "VelocityBreak", "NovaData", "FinalDrive"}


def validate(root: Path) -> tuple[list[str], list[str], dict]:
    errors, passed = [], []
    def check(condition: bool, label: str) -> None:
        (passed if condition else errors).append(label)

    species = json.loads((root / "Resources/NeomonSpecies.json").read_text(encoding="utf-8"))
    combat = json.loads((root / "Resources/NeomonCombat.json").read_text(encoding="utf-8"))
    rows = species["species"]
    real = [row for row in rows if not row["placeholder"]]
    reserved = [row for row in rows if row["placeholder"]]
    moves = combat["moves"]
    by_id = {move["moveId"]: move for move in moves}
    check(len(rows) == 502 and len(real) == 370 and len(reserved) == 132,
          "All 370 supplied species and 132 reserved identities retained")
    check(protected_digest(rows) == PROTECTED_SHA256,
          "All species IDs, names, stages, artwork, varieties and 505 evolution routes are unchanged")
    check(len({row["speciesId"].casefold() for row in rows}) == 502,
          "Species IDs remain unique under FName case folding")
    check(len({move["moveId"].casefold() for move in moves}) == len(moves) == 29,
          "29 unique canonical skill IDs")
    check(LEGACY_MOVES <= set(by_id), "Every legacy equipped or inherited skill ID resolves")
    check(all(row.get("affinity") in AFFINITIES.values() and row.get("element") in ELEMENTS.values()
              and row.get("combatRole") in ROLES.values() for row in rows),
          "Every catalogue slot has a recognized affinity, element and combat role")
    check(all(row["affinity"] == "Unbound" and row["element"] == "Neutral" and not row["learnableMoves"]
              for row in reserved), "Reserved entries remain unavailable, Neutral and Unbound")
    check(all(row["affinity"] == "Unbound" for row in real if row["stage"] in ("Fresh", "In-Training")),
          "Early forms are Unbound while retaining their own elemental identity")
    check(len({tuple(row["baseStats"][key] for key in STAT_KEYS) for row in real}) == 370,
          "All 370 supplied species have distinct six-stat base profiles")
    check(all(set(row["baseStats"]) == set(STAT_KEYS) and
              all(type(value) is int and 1 <= value <= 400 for value in row["baseStats"].values())
              for row in real), "All six base stats are positive, bounded integers")
    check(all(len(row["learnableMoves"]) == len(set(row["learnableMoves"])) == 4 and
              set(row["learnableMoves"]) <= set(by_id) for row in real),
          "Every supplied species has four distinct canonical starting skills")
    check(all({by_id[mid]["damageClass"] for mid in row["learnableMoves"]} == {"Physical", "Special"}
              for row in real), "Every supplied species can use physical ATK/DEF and special INT/INT damage")
    check(all(any(by_id[mid]["usesSpeciesElement"] or by_id[mid]["element"] == row["element"]
                  for mid in row["learnableMoves"]) for row in real),
          "Every supplied species has primary-element skill coverage")
    check(all(any(by_id[mid]["element"] == "Neutral" and not by_id[mid]["usesSpeciesElement"]
                  for mid in row["learnableMoves"]) for row in real),
          "Every supplied species has Neutral skill coverage against elemental resistance")
    check(all(move["damageClass"] in ("Physical", "Special") and move["element"] in ELEMENTS.values()
              and move["power"] == (145 if move["damageClass"] == "Physical" else 155)
              and move["spCost"] == (4 if move["damageClass"] == "Physical" else 5)
              and move["spCostPerRank"] == 1 and type(move["usesSpeciesElement"]) is bool
              for move in moves), "Canonical skills use the shared 145%/155% power and stage-based SP policy")
    check(all(move["displayName"].strip() and len(move["description"].strip()) >= 30 for move in moves),
          "Every skill has a readable name and truthful damage explanation")
    check(not any("struggle" in move["moveId"].casefold() for move in moves),
          "Attack remains the free basic action; no redundant Struggle skill")
    check(combat["basicAttack"] == dict(displayName="Attack", power=100, spCost=0,
                                        damageClass="Physical", element="Neutral"),
          "Basic Attack is 100% power, free, physical and Neutral")
    check(combat["affinityCycle"] == ["Warden", "Ravager", "Cipher"] and combat["neutralAffinity"] == "Unbound",
          "The authored affinity cycle is Warden > Ravager > Cipher > Warden")
    check(combat["elementalCycles"] == [["Fire", "Plant", "Water"], ["Electric", "Wind", "Earth"]]
          and combat["reciprocalElementPair"] == ["Light", "Dark"], "Element matchup metadata is complete")
    cyborgs = [row for row in real if row["speciesId"].startswith("cyborg_")]
    check(len({row["element"] for row in cyborgs}) >= 8 and
          sum(row["element"] == "Electric" for row in cyborgs) < len(cyborgs) // 2,
          "Cyborg species retain varied creature themes instead of a blanket Electric assignment")
    named = {row["displayName"]: row for row in real}
    thematic = {"Cinderquillmon": "Fire", "Tideclipmon": "Water", "Glimmossmon": "Plant",
                "Voltfinchmon": "Electric", "Pebblepawmon": "Earth", "Nimbusailmon": "Wind",
                "Prismhoofmon": "Light", "Marrowmaskmon": "Dark", "Cryorelaymon": "Water"}
    check(all(named[name]["element"] == element for name, element in thematic.items()),
          "Named elemental exemplars and cyborg ice identity match their authored themes")
    try:
        check(authored_species(copy.deepcopy(species)) == species and move_catalog() == combat,
              "Generated runtime catalogues exactly match the reviewed authoring tables")
    except (AssertionError, KeyError, ValueError) as exc:
        errors.append(f"Authoring parity: {exc}")
    report = dict(species=len(real), reserved=len(reserved), canonicalSkills=len(moves),
                  distinctStatProfiles=len({tuple(row["baseStats"][key] for key in STAT_KEYS) for row in real}),
                  affinityCounts=dict(sorted(Counter(row["affinity"] for row in real).items())),
                  elementCounts=dict(sorted(Counter(row["element"] for row in real).items())),
                  roleCounts=dict(sorted(Counter(row["combatRole"] for row in real).items())),
                  protectedMetadataSHA256=protected_digest(rows), checksPassed=len(passed), errors=errors)
    return errors, passed, report


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--root", type=Path, default=ROOT)
    parser.add_argument("--report", type=Path)
    args = parser.parse_args()
    try:
        errors, passed, report = validate(args.root)
    except (OSError, ValueError, TypeError, KeyError) as exc:
        print(f"FAIL: Combat content could not be validated: {exc}")
        return 1
    for prefix, entries in (("PASS", passed), ("FAIL", errors)):
        for entry in entries:
            print(f"{prefix}: {entry}")
    if args.report:
        args.report.write_text(json.dumps(report, indent=2) + "\n", encoding="utf-8")
    print(f"Combat catalogue: {len(passed)} passed; {len(errors)} failures.")
    return int(bool(errors))


if __name__ == "__main__":
    raise SystemExit(main())
