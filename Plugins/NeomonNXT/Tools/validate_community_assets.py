#!/usr/bin/env python3
"""Verify community source artwork and its native import/cook/runtime paths."""
from pathlib import Path
import hashlib
import json
import re
import sys
from PIL import Image


def validate(root: Path):
    errors, passed = [], []

    def check(condition, message):
        (passed if condition else errors).append(message)

    runtime = (root / "Source/NeomonNXTRuntime/Private/NeomonNXTPresentationAssets.cpp").read_text()
    widget = (root / "Source/NeomonNXTRuntime/Private/NeomonNXTCommunityWidget.cpp").read_text()
    editor = (root / "Source/NeomonNXTEditor/Private/NeomonNXTEditorLibrary.cpp").read_text()
    menu = (root / "Source/NeomonNXTEditor/Private/NeomonNXTEditor.cpp").read_text()
    expected = {key: ("UI/Community/" + key + ".png",
                      "/NeomonNXT/Generated/UI/Community/T_" + key + ".T_" + key)
                for key in ("CommunityHero", "ClansHero", "TradingHero")}
    match = re.search(r"const FRegistration CommunityRegistrations\[\]\s*=\s*\{(.*?)\n\s*\};", runtime, re.S)
    rows = re.findall(r'\{ TEXT\("([^\"]+)"\), TEXT\("([^\"]+)"\), TEXT\("([^\"]+)"\) \}',
                      match.group(1) if match else "")
    check(len(rows) == 3 and {key: (path, asset) for key, path, asset in rows} == expected,
          "Three independent community textures use canonical unique source and cooked object paths")
    digests = set()
    for key, (relative, _) in expected.items():
        path = root / "Resources/RawAssets" / relative
        if not path.is_file():
            errors.append(key + ": source artwork is missing")
            continue
        with Image.open(path) as artwork:
            artwork.load()
            check(artwork.format == "PNG" and artwork.size == (1536, 1024),
                  key + ": full-resolution 1536×1024 PNG decodes successfully")
        digests.add(hashlib.sha256(path.read_bytes()).hexdigest())
        check('TEXT("' + key + '")' in widget, key + ": community widget requests the registered image")
    check(len(digests) == 3, "Social, clans and trading images are distinct")
    provenance = json.loads((root / "Resources/RawAssets/UI/Community/provenance.json").read_text())
    check({entry["asset"] for entry in provenance["assets"]} == {key + ".png" for key in expected},
          "Artwork provenance covers all three shipped assets")
    importer = editor.split("bool UNeomonNXTEditorLibrary::ImportCommunityPresentationAssets(", 1)[1].split(
        "\nbool UNeomonNXTEditorLibrary::", 1)[0]
    check(all(token in importer for token in ("CommunityAssets()", "FImageUtils::LoadImage", "EnsureDynamicContentIsCooked()", "ImportRegisteredPNGTexture")),
          "Community importer validates source images and uses the shared saved/cooked UI registration helper")
    check("ImportCommunityPresentationAssets(bReplaceExisting, CommunityReport)" in editor,
          "Full presentation setup imports the community assets")
    check("Import Community + Clans + Trading Artwork" in menu,
          "Existing installations have a dedicated community artwork upgrade action")
    check("MakeArrayView(CommunityRegistrations)" in runtime and
          "for (const FRegistration& Entry : CommunityRegistrations)" in runtime,
          "Community runtime lookup and importer consume the same exact registration table")
    return errors, passed


if __name__ == "__main__":
    errors, passed = validate(Path(__file__).resolve().parents[1])
    for message in passed:
        print("PASS:", message)
    for message in errors:
        print("FAIL:", message)
    print(f"Community assets: {len(passed)} passed; {len(errors)} failed.")
    sys.exit(bool(errors))
