#!/usr/bin/env python3
"""Validate complete 64-tamer assets, source bytes and runtime catalog parity.

Requires only Python for catalog, hashes and PNG headers. --deep-art also uses
Pillow to verify sheet/frame pixel identity and eight-direction stride coverage.
This is source/content validation; it does not compile or run Unreal Engine.
"""
from __future__ import annotations

import argparse
import hashlib
import json
from pathlib import Path, PurePosixPath
import re
import struct

DEFAULT_ROOT = Path(__file__).resolve().parents[1]
EXPECTED_IDS = [f"tamer_{i:03d}" for i in (*range(2, 6), *range(14, 40), *range(44, 70), *range(82, 90))]
DIRECTIONS = ["down", "down_left", "left", "up_left", "up", "up_right", "right", "down_right"]


def validate(root: Path, deep_art: bool = False) -> tuple[int, list[str]]:
    errors = []
    checks = 0

    def check(condition: bool, description: str) -> None:
        nonlocal checks
        checks += 1
        if not condition:
            errors.append(description)

    def safe_file(directory: Path, relative: str) -> Path:
        path = PurePosixPath(relative)
        if path.is_absolute() or ".." in path.parts or "\\" in relative:
            raise ValueError(f"Unsafe asset path: {relative}")
        return directory / path

    raw = root / "Resources/RawAssets/Neomon_Tamer_Sprites"
    manifest = json.loads((raw / "manifest.json").read_text())
    catalog = json.loads((root / "Resources/NeomonTamers.json").read_text())
    hashes = json.loads((root / "Resources/TamerSourceHashes.json").read_text())
    catalog_rows = catalog["tamers"]
    manifest_rows = manifest["tamers"]
    check(catalog["count"] == len(catalog_rows) == len(manifest_rows) == 64, "Complete 64-style catalog")
    check([row["styleId"] for row in catalog_rows] == EXPECTED_IDS, "Canonical saved IDs and stable order")
    check([PurePosixPath(row["folder"]).name for row in manifest_rows] == EXPECTED_IDS, "Supplied non-contiguous IDs match")
    check(catalog["directions"] == manifest["directions"] == DIRECTIONS, "Eight authored directions")
    check(catalog["frameSize"] == [manifest["frame_width"], manifest["frame_height"]] == [48, 96], "48x96 full canvas")
    check(catalog["framesPerDirection"] == manifest["frames_per_direction"] == 4, "Four authored frames per direction")
    check(catalog["frameDurationMs"] == manifest["preview_frame_duration_ms"] == 150, "Authored 150 ms frame timing")
    check(catalog["pivot"] == manifest["anchor"] == [24, 96], "Authored bottom-center registration")
    check(len(hashes) == 2112, "Hashes cover 2048 frames and 64 source sheets")
    runtime_text = (root / "Source/NeomonNXTRuntime/Private/NeomonNXTTamers.cpp").read_text()
    native_rows = re.findall(r'\{ FName\(TEXT\("([^"\\]*)"\)\), TEXT\("([^"\\]*)"\), TEXT\("([^"\\]*)"\) \}', runtime_text)
    expected_rows = [(row["styleId"], row["displayName"], row["description"]) for row in catalog_rows]
    check(native_rows == expected_rows, "Native roster exactly matches documented IDs/names/descriptions")
    check(len({row["displayName"] for row in catalog_rows}) == 64, "64 distinct player-facing style names")

    if deep_art:
        from PIL import Image
    expected_files = set()
    fronts = set()
    sheets = set()
    for record, supplied in zip(catalog_rows, manifest_rows):
        style_id = record["styleId"]
        check(record["displayName"] == supplied["name"], f"{style_id}: supplied name preserved")
        check(record["frameSource"] == f"Neomon_Tamer_Sprites/{supplied['folder']}", f"{style_id}: canonical source path")
        check(record["sheetSource"] == f"Neomon_Tamer_Sprites/{supplied['sheet']}", f"{style_id}: sheet source path")
        expected_frames = [f"{direction}_{frame:02d}.png" for direction in DIRECTIONS for frame in range(4)]
        check(supplied["frames"] == expected_frames, f"{style_id}: full eight-direction frame coverage")
        folder = safe_file(raw, supplied["folder"])
        check(sorted(p.name for p in folder.glob("*.png")) == sorted(expected_frames), f"{style_id}: exactly 32 frames on disk")
        sheet_file = safe_file(raw, supplied["sheet"])
        expected_files.add(supplied["sheet"])
        sheet_hash = hashlib.sha256(sheet_file.read_bytes()).hexdigest()
        sheets.add(sheet_hash)
        if deep_art:
            sheet = Image.open(sheet_file)
            check(sheet.mode == "RGBA" and sheet.size == (192, 768), f"{style_id}: source sheet RGBA dimensions")
        for direction_index, direction in enumerate(DIRECTIONS):
            decoded = []
            for frame in range(4):
                relative = f"{supplied['folder']}/{direction}_{frame:02d}.png"
                expected_files.add(relative)
                image_file = safe_file(raw, relative)
                data = image_file.read_bytes()
                valid_png = data[:8] == b"\x89PNG\r\n\x1a\n" and len(data) >= 29
                check(valid_png, f"{relative}: PNG signature")
                if valid_png:
                    width, height, bit_depth, color_type = struct.unpack(">IIBB", data[16:26])
                    check((width, height, bit_depth, color_type) == (48, 96, 8, 6), f"{relative}: 48x96 RGBA8")
                if direction == "down" and frame == 0:
                    fronts.add(hashlib.sha256(data).hexdigest())
                if deep_art:
                    image = Image.open(image_file)
                    decoded.append(image.tobytes())
                    check(image.mode == "RGBA", f"{relative}: RGBA decoded")
                    alpha = image.getchannel("A")
                    check(alpha.getbbox() is not None and alpha.getextrema() == (0, 255), f"{relative}: occupied art and transparency")
                    bounds = (frame * 48, direction_index * 96, (frame + 1) * 48, (direction_index + 1) * 96)
                    check(sheet.crop(bounds).tobytes() == image.tobytes(), f"{relative}: exact source sheet pixels")
            if deep_art:
                check(decoded[0] == decoded[2], f"{style_id}/{direction}: consistent neutral frames")
                check(decoded[0] != decoded[1] and decoded[1] != decoded[3], f"{style_id}/{direction}: distinct authored strides")
    check(set(hashes) == expected_files, "Source hash inventory has exact complete coverage")
    for relative, expected_hash in hashes.items():
        file_path = safe_file(raw, relative)
        check(file_path.is_file() and hashlib.sha256(file_path.read_bytes()).hexdigest() == expected_hash, f"{relative}: unchanged supplied bytes")
    check(len(fronts) == len(sheets) == 64, "64 unique front appearances and complete sheets")
    return checks, errors


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--root", type=Path, default=DEFAULT_ROOT, help="NeomonNXT plugin directory")
    parser.add_argument("--deep-art", action="store_true", help="Decode every image and verify frame/sheet pixels, transparency and strides")
    args = parser.parse_args()
    try:
        count, errors = validate(args.root.resolve(), args.deep_art)
    except (OSError, ValueError, KeyError, ImportError) as exc:
        print(f"FAIL: {exc}")
        return 1
    for error in errors:
        print(f"FAIL: {error}")
    print(f"Tamer content: {count} checks, {len(errors)} errors; 64 styles, 2048 frames, 512 directional walks.")
    return int(bool(errors))


if __name__ == "__main__":
    raise SystemExit(main())
