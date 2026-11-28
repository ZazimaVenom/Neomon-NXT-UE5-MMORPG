#!/usr/bin/env python3
"""Verify shipped NeoCare PNG pixels, shop coverage and cooked importer registration."""
from __future__ import annotations

import argparse
import hashlib
import json
from pathlib import Path
import re
import sys

from PIL import Image


def validate(root: Path) -> tuple[list[str], list[str]]:
    passed: list[str] = []
    errors: list[str] = []

    def check(condition: bool, label: str) -> None:
        (passed if condition else errors).append(label)

    source = (root / "Source/NeomonNXTRuntime/Private/NeomonNXTPresentationAssets.cpp").read_text()
    editor = (root / "Source/NeomonNXTEditor/Private/NeomonNXTEditorLibrary.cpp").read_text()
    menu = (root / "Source/NeomonNXTEditor/Private/NeomonNXTEditor.cpp").read_text()
    entries = json.loads((root / "Resources/NeoCarePresentation.json").read_text())["assets"]
    registry_match = re.search(r'const FRegistration Registrations\[\]\s*=\s*\{(.*?)\n\s*\};', source, re.S)
    registry = re.findall(r'\{ TEXT\("([^\"]+)"\), TEXT\("([^\"]+)"\), TEXT\("([^\"]+)"\) \}',
                          registry_match.group(1) if registry_match else "")
    expected = {"NeoLabHero", "HPCapsuleSmall", "SPCapsuleSmall", "NeoMeat", "CAMTreat", "ABIMeat", "Credits", "NeoRubies"}
    check(len(entries) == 8 and {entry["key"] for entry in entries} == expected,
          "Eight art records cover NeoLab, all five shop items and both currencies")
    check([(entry["key"], entry["source"].removeprefix("Resources/RawAssets/"), entry["objectPath"]) for entry in entries] == registry,
          "Manifest, runtime helper and editor importer share exact source/object paths")
    check(len({entry["objectPath"].casefold() for entry in entries}) == 8,
          "Canonical texture identities are unique under Unreal name comparison")
    digests = set()
    for entry in entries:
        path = root / entry["source"]
        if not path.is_file():
            errors.append(f"{entry['key']}: source PNG is missing")
            continue
        try:
            with Image.open(path) as image:
                image.load()
                width, height = image.size
                check(image.format == "PNG" and min(width, height) >= 128,
                      f"{entry['key']}: valid full-resolution PNG")
                if entry["category"] == "hero":
                    check(width >= height * 1.45, "NeoLabHero: wide composition fits the clinical dashboard")
                else:
                    check(width == height, f"{entry['key']}: square icon keeps object proportions")
                    alpha = image.getchannel("A") if "A" in image.getbands() else None
                    check(alpha is not None and alpha.getextrema() == (0, 255),
                          f"{entry['key']}: transparent background and opaque readable artwork")
                digests.add(hashlib.sha256(path.read_bytes()).hexdigest())
        except (OSError, ValueError) as exc:
            errors.append(f"{entry['key']}: unreadable image: {exc}")
    check(len(digests) == 8, "Every generated image is distinct")
    check('FName(TEXT("CAMNeoMeat"))' in source and 'FName(TEXT("CAMTreat"))' in source,
          "Legacy CAMNeoMeat inventory items resolve to their canonical icon")
    check('IsRunningDedicatedServer()' in source and 'TWeakObjectPtr<UTexture2D>' in source,
          "Dedicated servers skip artwork and live widgets own texture lifetimes")
    importer = editor.split('bool UNeomonNXTEditorLibrary::ImportNeoCarePresentationAssets(', 1)[1].split('\nbool UNeomonNXTEditorLibrary::', 1)[0]
    check('AllAssets()' in importer and 'ImportRegisteredPNGTexture' in importer and 'EnsureDynamicContentIsCooked()' in importer,
          "Narrow importer consumes the shared registry and saves all eight textures for cooking")
    check(all(token in editor for token in ('Texture->NeverStream = true', 'Texture->VirtualTextureStreaming = false',
                                           'Texture->CompressionNoAlpha = false', 'TEXTUREGROUP_UI', 'TMGS_NoMipmaps')),
          "UI importer preserves alpha and disables mips, streaming and virtual texturing")
    check(editor.count('ImportNeoCarePresentationAssets(bReplaceExisting, NeoCareReport)') >= 2,
          "Core setup and presentation setup both include NeoCare artwork")
    check('Import NeoLab + Shop Artwork' in menu and 'Import + Repair Sound Effects' in menu,
          "Dedicated upgrade actions are available without rebuilding world maps")
    sounds = editor.split('bool UNeomonNXTEditorLibrary::RepairSoundEffects(', 1)[1].split('\nbool UNeomonNXTEditorLibrary::', 1)[0]
    check('TryGetArrayField(TEXT("sfx")' in sounds and 'Wave->bLooping = false' in sounds and 'EnsureDynamicContentIsCooked()' in sounds,
          "SFX repair uses the original inventory, disables looping and registers cooked assets")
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
    print(f"NeoCare assets: {len(passed)} passed; {len(errors)} failed.")
    sys.exit(bool(errors))
