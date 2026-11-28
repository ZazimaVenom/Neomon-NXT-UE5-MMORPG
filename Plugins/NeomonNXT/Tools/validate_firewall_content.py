#!/usr/bin/env python3
"""Verify the supplied Firewall roster, registry and unchanged source bytes.

All 370 species and every supplied file are checked by default, including source
updates. --source-update --retained-firewall explicitly validates a later overlay
that retains the already-installed Firewall bytes; metadata remains mandatory.
Use --deep-art to additionally decode every PNG and verify per-frame RGBA,
transparency, and sheet-cell correspondence (requires Pillow).
This is content validation, not an Unreal build or runtime test.
"""
from __future__ import annotations

import argparse
from collections import Counter
import hashlib
import json
import math
import re
from pathlib import Path, PurePosixPath
import struct

ROOT = Path(__file__).resolve().parents[1]
ROSTER = "Firewall/Neomon_Firewall_Full_370_Roster_400x400_v2"
FRAMES = ("idle", "idle_2", "walk_r", "walk_l", "attack_start", "attack_end")
STAGE_ALIASES = {"Fresh (Baby I)": "Fresh", "In-Training (Baby II)": "In-Training"}


def relative_file(directory: Path, relative: str) -> Path:
    path = PurePosixPath(relative)
    if not relative or path.is_absolute() or ".." in path.parts or "\\" in relative:
        raise ValueError(f"Unsafe relative source path: {relative}")
    return directory / path


def png_shape(path: Path, size: tuple[int, int]) -> bool:
    with path.open("rb") as stream:
        header = stream.read(33)
    return (len(header) == 33 and header[:8] == b"\x89PNG\r\n\x1a\n" and
            header[12:16] == b"IHDR" and struct.unpack(">II", header[16:24]) == size and
            header[24:26] == b"\x08\x06")


def validate(root: Path = ROOT, deep_art: bool = False, inspect_artwork: bool = True) -> tuple[list[str], list[str]]:
    errors: list[str] = []
    passed: list[str] = []

    def check(condition: bool, description: str) -> None:
        if not condition:
            errors.append(description)

    if deep_art and not inspect_artwork:
        raise ValueError("Deep-art checks require installed Firewall artwork")

    Image = None
    if deep_art:
        from PIL import Image

    registry = json.loads((root / "Resources/NeomonSpecies.json").read_text(encoding="utf-8"))
    rows = registry["species"]
    real = {row["speciesId"]: row for row in rows if not row.get("placeholder", False)}
    asset_root = root / "Resources/RawAssets" / ROSTER
    characters = asset_root / "characters"
    check(len(real) == 370, "Exactly 370 playable species required")
    if inspect_artwork:
        actual_ids = {directory.name for directory in characters.iterdir() if directory.is_dir()}
        check(len(actual_ids) == 370 and actual_ids == set(real),
              "Firewall directories must exactly match the 370 playable species")
    for sid, row in real.items():
        check(row.get("hasFirewallArtwork") is True and
              row.get("source", {}).get("firewall") == f"{ROSTER}/characters/{sid}",
              f"Missing or incorrect Firewall registry availability/source: {sid}")
    check(all(not row.get("hasFirewallArtwork", False) and not row.get("source", {}).get("firewall")
              for row in rows if row.get("placeholder", False)),
          "Reserved species must not advertise Firewall forms")

    maps = json.loads((root / "Resources/NeomonMaps.json").read_text(encoding="utf-8"))["maps"]
    map_by_id = {habitat["mapId"]: habitat for habitat in maps}
    encountered: set[str] = set()
    for habitat in maps:
        pool = habitat.get("wildSpecies", [])
        folded_pool = [sid.casefold() for sid in pool]
        check(bool(pool) and len(folded_pool) == len(set(folded_pool)),
              f"Public habitat {habitat['mapId']} must have a nonempty, duplicate-free wild pool")
        check(set(pool) <= set(real), f"Public habitat {habitat['mapId']} contains unknown or reserved species")
        encountered.update(pool)
    check(encountered == set(real),
          "Every one of the 370 supplied Firewall species must be encounterable in public wild habitats")
    additions = json.loads((root / "Resources/FirewallHabitatAdditions.json").read_text(encoding="utf-8"))["additions"]
    check(len(additions) == 39 and len({entry["speciesId"] for entry in additions}) == 39 and
          Counter(entry["stage"] for entry in additions) == {"Fresh": 15, "In-Training": 20, "Champion": 4},
          "Habitat coverage additions must document 15 Fresh, 20 In-Training and four Champion species")
    # Broad stage-appropriate bands catch accidental late-game baby placements
    # or Champion encounters at tutorial levels while allowing habitat tuning.
    level_bands = {"Fresh": (1, 10), "In-Training": (1, 15), "Champion": (20, 40)}
    for entry in additions:
        sid, stage = entry["speciesId"], entry["stage"]
        habitat = map_by_id.get(entry["mapId"], {})
        check(sid in real and real[sid]["stage"] == stage and sid in habitat.get("wildSpecies", []),
              f"Habitat addition does not match its real species, stage or destination: {sid}")
        minimum, maximum = entry["minLevel"], entry["maxLevel"]
        band_min, band_max = level_bands.get(stage, (1, 0))
        check(type(minimum) is int and type(maximum) is int and band_min <= minimum <= maximum <= band_max and
              minimum == habitat.get("recommendedMinLevel") and maximum == habitat.get("recommendedMaxLevel"),
              f"Habitat addition has an incorrect or stage-inappropriate encounter level: {sid}")

    inventory = json.loads((root / "Resources/FirewallAssetInventory.json").read_text(encoding="utf-8"))
    check(inventory.get("species_count") == 370 and not inventory.get("errors"),
          "Supplied inventory must describe 370 successfully validated species")
    inventory_files = inventory["files"]
    recorded_paths = [entry["path"] for entry in inventory_files]
    # These inventory/registration checks also run when original artwork bytes
    # are explicitly retained by a later source update.
    expected_paths = {f"characters/{sid}/{relative}" for sid in real
                      for relative in ("manifest.json", "registration.json", "sheet_400.png",
                                       *(f"frames_400/{frame}.png" for frame in FRAMES))}
    check(len(recorded_paths) == len(set(recorded_paths)) == inventory["file_count"] == 3330 and
          set(recorded_paths) == expected_paths,
          "Firewall inventory must list exactly nine expected files for each of 370 species")
    check(all(type(entry["bytes"]) is int and entry["bytes"] > 0 and
              re.fullmatch(r"[0-9a-f]{64}", entry["sha256"]) for entry in inventory_files),
          "Each Firewall inventory file needs a positive byte count and SHA-256 digest")
    check(sum(entry["bytes"] for entry in inventory_files) == inventory["total_bytes"],
          "Firewall inventory byte counts must sum to its recorded total")
    recorded_species = {entry["id"]: entry for entry in inventory["species"]}
    check(len(inventory["species"]) == len(recorded_species) == 370 and set(recorded_species) == set(real),
          "Firewall inventory metadata must cover every real species exactly once")
    file_records = {entry["path"]: entry for entry in inventory_files}
    for sid, entry in recorded_species.items():
        check(STAGE_ALIASES.get(entry["stage"], entry["stage"]) == real.get(sid, {}).get("stage"),
              f"Firewall recorded stage must match species registry: {sid}")
        check(set(entry["frames"]) == set(FRAMES), f"Firewall recorded frames: {sid}")
        for key_name, relative in (("manifest_sha256", "manifest.json"), ("sheet_sha256", "sheet_400.png")):
            check(entry[key_name] == file_records.get(f"characters/{sid}/{relative}", {}).get("sha256"),
                  f"Firewall inventory hash disagreement: {sid}/{relative}")
        for frame_name, frame in entry["frames"].items():
            check(frame["file"] == f"frames_400/{frame_name}.png" and
                  frame["sha256"] == file_records.get(f"characters/{sid}/{frame['file']}", {}).get("sha256") and
                  re.fullmatch(r"[0-9a-f]{64}", frame["rgba_sha256"]) is not None,
                  f"Firewall recorded frame path/hash: {sid}/{frame_name}")
            check(type(frame["duration_ms"]) is int and 0 < frame["duration_ms"] <= 10000,
                  f"Firewall recorded frame duration: {sid}/{frame_name}")
            bounds = frame["alpha_bounds"]
            check(len(bounds) == 4 and 0 <= bounds[0] < bounds[2] <= 400 and
                  0 <= bounds[1] < bounds[3] <= 400,
                  f"Firewall recorded alpha bounds: {sid}/{frame_name}")
            for axis in ("x", "y"):
                pivot, origin = frame["pivot"][axis], frame["origin"][axis]
                check(math.isfinite(pivot) and math.isfinite(origin) and 0 <= pivot <= 1 and
                      abs(pivot * 400 - origin) < 0.001,
                      f"Firewall recorded registration: {sid}/{frame_name}/{axis}")
    if not inspect_artwork:
        if not errors:
            passed.extend([
                "370 Firewall forms retain valid availability/source entries; reserved slots remain excluded",
                "All 370 species remain reachable in valid public habitats, including 39 stage-appropriate coverage additions",
                "All 3,330 Firewall inventory entries retain consistent identities, byte counts, hashes and frame registration metadata",
            ])
        return errors, passed

    actual_paths = {path.relative_to(asset_root).as_posix() for path in asset_root.rglob("*") if path.is_file()}
    check(len(set(recorded_paths)) == len(recorded_paths) == inventory["file_count"] and
          set(recorded_paths) == actual_paths, "Installed files must exactly match the supplied Firewall inventory")
    digest_by_path: dict[str, str] = {}
    byte_count = 0
    for entry in inventory_files:
        try:
            path = relative_file(asset_root, entry["path"])
            data = path.read_bytes()
            digest = hashlib.sha256(data).hexdigest()
            digest_by_path[entry["path"]] = digest
            byte_count += len(data)
            check(len(data) == entry["bytes"] and digest == entry["sha256"],
                  f"Original supplied bytes changed: {entry['path']}")
        except (OSError, ValueError, KeyError) as exc:
            errors.append(f"Inventory file {entry.get('path')}: {exc}")
    check(byte_count == inventory["total_bytes"], "Installed Firewall byte total differs from supplied inventory")

    png_count = 0
    for sid, row in sorted(real.items()):
        directory = characters / sid
        try:
            check(row.get("hasFirewallArtwork") is True and
                  row.get("source", {}).get("firewall") == f"{ROSTER}/characters/{sid}",
                  f"Missing or incorrect Firewall registry availability/source: {sid}")
            manifest = json.loads((directory / "manifest.json").read_text(encoding="utf-8"))
            registration = json.loads((directory / "registration.json").read_text(encoding="utf-8"))
            # Baby-stage exports retain older display-based provenance IDs;
            # the canonical game identity is the manifest id/directory name.
            check(manifest["id"] == sid and bool(manifest["original_roster_id"]) and
                  manifest["variety"] == "firewall" and manifest["export_version"] == 2,
                  f"Wrong v2 Firewall manifest identity: {sid}")
            check(STAGE_ALIASES.get(manifest["stage"], manifest["stage"]) == row["stage"],
                  f"Firewall stage differs from playable species: {sid}")
            check(manifest["canvas"] == {"w": 400, "h": 400} and
                  tuple(manifest["state_order"]) == FRAMES and set(manifest["frames"]) == set(FRAMES) and
                  set(registration) == set(FRAMES), f"Incorrect frame/canvas contract: {sid}")
            for index, frame_name in enumerate(FRAMES):
                frame = manifest["frames"][frame_name]
                check(frame["file"] == f"frames_400/{frame_name}.png", f"Unexpected frame source: {sid}/{frame_name}")
                frame_path = relative_file(directory, frame["file"])
                relative = frame_path.relative_to(asset_root).as_posix()
                check(digest_by_path.get(relative) == frame["sha256"], f"Manifest frame hash differs: {sid}/{frame_name}")
                check(png_shape(frame_path, (400, 400)), f"Expected a 400×400 8-bit RGBA frame: {sid}/{frame_name}")
                png_count += 1
                check(frame["sheet_rect"] == {"x": index % 3 * 400, "y": index // 3 * 400, "w": 400, "h": 400},
                      f"Wrong sheet cell: {sid}/{frame_name}")
                duration = frame["duration_ms"]
                check(type(duration) is int and 0 < duration <= 10000, f"Invalid frame duration: {sid}/{frame_name}")
                for axis in ("x", "y"):
                    pivot, origin = frame["pivot"][axis], frame["origin"][axis]
                    check(math.isfinite(pivot) and math.isfinite(origin) and 0 <= pivot <= 1 and
                          abs(pivot * 400 - origin) < 0.001, f"Invalid authored pivot: {sid}/{frame_name}/{axis}")
                if Image:
                    with Image.open(frame_path) as decoded:
                        decoded.load()
                        check(decoded.mode == "RGBA" and decoded.size == (400, 400), f"Decoded frame format: {sid}/{frame_name}")
                        check(hashlib.sha256(decoded.tobytes()).hexdigest() == frame["rgba_sha256"],
                              f"Decoded frame differs: {sid}/{frame_name}")
                        alpha = decoded.getchannel("A")
                        check(list(alpha.getbbox() or []) == frame["alpha_bounds"] and alpha.getextrema()[0] == 0 and
                              alpha.getextrema()[1] > 0, f"Invalid transparent frame bounds: {sid}/{frame_name}")
            sheet = manifest["sheet"]
            sheet_path = relative_file(directory, sheet["file"])
            check(sheet["file"] == "sheet_400.png" and (sheet["w"], sheet["h"]) == (1200, 800) and
                  png_shape(sheet_path, (1200, 800)), f"Expected a 1200×800 8-bit RGBA sheet: {sid}")
            check(digest_by_path.get(sheet_path.relative_to(asset_root).as_posix()) == sheet["sha256"],
                  f"Manifest sheet hash differs: {sid}")
            png_count += 1
            if Image:
                with Image.open(sheet_path) as decoded:
                    decoded.load()
                    check(decoded.mode == "RGBA" and decoded.size == (1200, 800), f"Decoded sheet format: {sid}")
                    for frame_name, frame in manifest["frames"].items():
                        rect = frame["sheet_rect"]
                        cell = decoded.crop((rect["x"], rect["y"], rect["x"] + rect["w"], rect["y"] + rect["h"]))
                        check(hashlib.sha256(cell.tobytes()).hexdigest() == frame["rgba_sha256"],
                              f"Sheet cell differs from frame: {sid}/{frame_name}")
        except (OSError, ValueError, TypeError, KeyError, struct.error) as exc:
            errors.append(f"Firewall species {sid}: {exc}")
    check(png_count == 2590, f"Exactly 2,590 supplied PNGs must be checked; got {png_count}")
    if not errors:
        passed.extend([
            "370 supplied Firewall forms exactly match playable species; reserved slots remain excluded",
            "All 370 species are reachable in duplicate-free public wild pools; 39 coverage additions match stages and encounter levels",
            f"All {len(inventory_files):,} supplied files ({byte_count:,} bytes) match their original SHA-256 inventory",
            "2,220 frames and 370 sheets have correct dimensions, hashes, durations and authored pivots",
        ])
        if deep_art:
            passed.append("Every decoded frame has exact RGBA/alpha bounds and matches its sheet cell")
    return errors, passed


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--root", type=Path, default=ROOT)
    parser.add_argument("--deep-art", action="store_true")
    parser.add_argument("--source-update", action="store_true")
    parser.add_argument("--retained-firewall", action="store_true",
                        help="Validate metadata only for previously installed Firewall artwork; requires --source-update")
    args = parser.parse_args()
    if args.retained_firewall and not args.source_update:
        parser.error("--retained-firewall requires --source-update")
    if args.retained_firewall and args.deep_art:
        parser.error("--deep-art requires installed Firewall artwork")
    try:
        errors, passed = validate(args.root, args.deep_art, not args.retained_firewall)
    except (OSError, ValueError, TypeError, KeyError, ImportError) as exc:
        errors, passed = [f"Firewall content could not be validated: {exc}"], []
    for prefix, lines in (("PASS", passed), ("FAIL", errors)):
        for line in lines:
            print(f"{prefix}: {line}")
    if args.retained_firewall:
        print("SKIP: Explicitly retained Firewall PNG/manifest bytes; validate the merged full install without --retained-firewall.")
    print(f"Firewall content: {len(passed)} checks passed; {len(errors)} failures.")
    return int(bool(errors))


if __name__ == "__main__":
    raise SystemExit(main())
