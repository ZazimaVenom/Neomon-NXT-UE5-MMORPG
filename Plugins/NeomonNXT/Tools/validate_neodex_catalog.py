#!/usr/bin/env python3
"""Validate NeoDex form identities, metadata and the supplied two-frame artwork.

Uses real registry/PNG data, not source-code text matching. Source-only update
packages can explicitly skip the large original RawAssets tree with --source-update.
"""
from __future__ import annotations

import argparse
import json
from pathlib import Path, PurePosixPath
import struct

ROOT = Path(__file__).resolve().parents[1]
VARIANTS = (("normal", "hasNormalArtwork"), ("paradox", "hasParadoxArtwork"),
            ("shiny", "hasShinyArtwork"), ("firewall", "hasFirewallArtwork"))
STAGES = {"Fresh", "In-Training", "Rookie", "Champion", "Ultimate", "Mega"}


def validate(root: Path, source_update: bool = False, retained_firewall: bool = False) -> tuple[list[str], list[str], list[str]]:
    if retained_firewall and not source_update:
        raise ValueError("retained_firewall requires source_update")
    errors, passed, skipped = [], [], []

    def check(condition: bool, description: str, details: object = "") -> None:
        (passed if condition else errors).append(description if condition else f"{description}: {details}")

    registry = json.loads((root / "Resources/NeomonSpecies.json").read_text(encoding="utf-8"))
    rows = registry["species"]
    real = [row for row in rows if not row.get("placeholder", False)]
    reserved = [row for row in rows if row.get("placeholder", False)]
    check(len(real) == 370 and len(reserved) == 132,
          "370 playable species and 132 excluded reserved entries", f"{len(real)} / {len(reserved)}")
    # FName comparison in Unreal is case-insensitive, so validate that identity too.
    ids = [row.get("speciesId", "").casefold() for row in rows]
    check(all(ids) and len(set(ids)) == len(ids), "Species IDs are unique under Unreal FName comparison")
    missing_metadata = []
    forms = []
    paths = []
    for row in real:
        sid = row["speciesId"]
        stats = row.get("baseStats", {})
        if (not str(row.get("displayName", "")).strip() or row.get("stage") not in STAGES or
                any(type(stats.get(key)) is not int or stats[key] <= 0
                    for key in ("maxHP", "maxSP", "attack", "defense", "spirit", "speed"))):
            missing_metadata.append(sid)
        for variant, flag in VARIANTS:
            if not row.get(flag, False):
                continue
            forms.append((sid.casefold(), variant))
            relative = str(row.get("source", {}).get(variant, ""))
            path = PurePosixPath(relative)
            if not relative or path.is_absolute() or ".." in path.parts or path.name != sid:
                errors.append(f"Invalid source directory: {sid}/{variant}: {relative}")
                continue
            paths.append((sid, variant, root / "Resources/RawAssets" / path))
    check(not missing_metadata, "Every real species has a name, supported stage and six positive base stats", missing_metadata)
    check(len(forms) == 1480 and len(set(forms)) == 1480,
          "Exactly 1,480 unique Normal / Cyber Paradox / Shiny / Firewall form keys", len(forms))
    check(all(not any(row.get(flag, False) for _, flag in VARIANTS) for row in reserved),
          "Reserved entries advertise no collectible artwork")
    check(len({str(path).casefold() for _, _, path in paths}) == len(forms),
          "Each form has its own unique source artwork directory")

    if source_update:
        skipped.append("Normal, Cyber Paradox and Shiny sprite PNG checks are skipped; their installed artwork is retained")
        if retained_firewall:
            skipped.append("Explicitly retained Firewall PNG bytes; all four-variety identities, availability and metadata remain checked")
    for family in ("normal", "paradox", "shiny", "firewall"):
        if source_update and (family != "firewall" or retained_firewall):
            continue
        bad_pngs = []
        checked = 0
        for sid, variant, directory in paths:
            if variant != family:
                continue
            for filename, expected in (("sheet_400.png", (1200, 800)),
                                       ("frames_400/idle.png", (400, 400)),
                                       ("frames_400/idle_2.png", (400, 400))):
                file = directory / filename
                try:
                    with file.open("rb") as stream:
                        header = stream.read(33)
                    valid = (len(header) == 33 and header[:8] == b"\x89PNG\r\n\x1a\n" and
                             header[12:16] == b"IHDR" and
                             struct.unpack(">II", header[16:24]) == expected and
                             header[24:26] == b"\x08\x06")
                    if not valid:
                        bad_pngs.append(f"{sid}/{variant}/{filename}: invalid dimensions or RGBA format")
                    checked += 1
                except OSError as exc:
                    bad_pngs.append(f"{sid}/{variant}/{filename}: {exc}")
        check(not bad_pngs and checked == 1110,
              f"{family}: all 1,110 sheet/idle PNGs have correct dimensions and 8-bit RGBA alpha", bad_pngs[:20])
    return errors, passed, skipped


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--root", type=Path, default=ROOT)
    parser.add_argument("--source-update", action="store_true")
    parser.add_argument("--retained-firewall", action="store_true")
    args = parser.parse_args()
    if args.retained_firewall and not args.source_update:
        parser.error("--retained-firewall requires --source-update")
    try:
        errors, passed, skipped = validate(args.root, args.source_update, args.retained_firewall)
    except (OSError, ValueError, TypeError, KeyError) as exc:
        print(f"FAIL: NeoDex catalogue could not be validated: {exc}")
        return 1
    for prefix, lines in (("PASS", passed), ("SKIP", skipped), ("FAIL", errors)):
        for line in lines:
            print(f"{prefix}: {line}")
    print(f"NeoDex catalogue: {len(passed)} passed; {len(errors)} failures; {len(skipped)} explicit skips.")
    return int(bool(errors))


if __name__ == "__main__":
    raise SystemExit(main())
