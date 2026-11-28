#!/usr/bin/env python3
"""Validate original sound-effect bytes and their stable Unreal import identities."""
from __future__ import annotations

import argparse
import hashlib
import json
from pathlib import Path
import sys


def validate(root: Path) -> tuple[list[str], list[str]]:
    passed: list[str] = []
    errors: list[str] = []

    def check(condition: bool, label: str) -> None:
        (passed if condition else errors).append(label)

    inventory = json.loads((root / "Resources/UploadedAssetInventory.json").read_text())["sfx"]
    provenance = json.loads((root / "Resources/OriginalSFXProvenance.json").read_text())
    records = provenance["files"]
    check(len(inventory) == len(records) == 14 and {row["path"] for row in records} == set(inventory),
          "All 14 original sound effects match the authoritative uploaded inventory")
    check(len({row["objectPath"].casefold() for row in records}) == 14,
          "Sound effect import identities are distinct")
    total_bytes = 0
    for row in records:
        path = root / "Resources/RawAssets" / row["path"]
        if not path.is_file():
            errors.append(f"{path.name}: original source is missing")
            continue
        data = path.read_bytes()
        total_bytes += len(data)
        check(len(data) == row["bytes"] and hashlib.sha256(data).hexdigest() == row["sha256"],
              f"{path.name}: byte count and SHA-256 match lossless archive extraction")
        check(data.startswith(b"OggS") and b"\x01vorbis" in data[:1024],
              f"{path.name}: original Ogg Vorbis header present")
        name = "SW_" + path.stem
        check(row["objectPath"] == f"/NeomonNXT/Generated/Audio/SFX/{name}.{name}",
              f"{path.name}: canonical importer identity retained")
    check(total_bytes == provenance["totalBytes"] == 129945,
          "Complete original sound payload totals 129,945 bytes")
    editor = (root / "Source/NeomonNXTEditor/Private/NeomonNXTEditorLibrary.cpp").read_text()
    repair = editor.split('bool UNeomonNXTEditorLibrary::RepairSoundEffects(', 1)[1].split('\nbool UNeomonNXTEditorLibrary::', 1)[0]
    check('TryGetArrayField(TEXT("sfx")' in repair and 'TEXT("/NeomonNXT/Generated/Audio/SFX")' in repair,
          "Dedicated SFX repair consumes the same original inventory and destination")
    check('Wave->bLooping = false' in repair and 'SaveAsset(Wave)' in repair and 'EnsureDynamicContentIsCooked()' in repair,
          "SFX repair saves non-looping waves and includes them in cooking")
    check('if (!Existing) QueueImport' in repair and 'bMusicReady' not in repair,
          "SFX repair retains existing SoundWave identities and leaves BGM alone")
    return errors, passed


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("root", nargs="?", type=Path, default=Path(__file__).resolve().parents[1])
    args = parser.parse_args()
    errors, passed = validate(args.root)
    for label in passed:
        print("PASS:", label)
    for label in errors:
        print("FAIL:", label)
    print(f"Original SFX sources: {len(passed)} passed; {len(errors)} failed.")
    sys.exit(bool(errors))
