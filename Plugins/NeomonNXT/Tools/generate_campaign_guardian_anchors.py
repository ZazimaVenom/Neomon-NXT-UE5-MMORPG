#!/usr/bin/env python3
"""Register campaign guardian feet using the original per-pose art origins.

Generation verifies original manifest, frame and atlas bytes. --check validates
the shipped data/header without requiring retained artwork. --verify-sources
also reopens and hashes the original artwork (Pillow required).
"""
from __future__ import annotations
import argparse
import hashlib
import json
from pathlib import Path
import sys

ROOT = Path(__file__).resolve().parents[1]
OUTPUT = ROOT / 'Resources/CampaignGuardianAnchors.json'
HEADER = ROOT / 'Source/NeomonNXTRuntime/Public/NeomonNXTCampaignGuardianAnchors.h'
ART = Path('SmoothStyle400x400/Neomon_Paradox_Full_370_Roster_Smooth400/characters')


def require(condition, message):
    if not condition:
        raise ValueError(message)


def guardian_ids():
    story = json.loads((ROOT / 'Resources/NeomonChronicles.json').read_text())
    return sorted({s for n in story['npcs'] if n['Role'] in ('ParadoxBoss', 'FinalBoss')
                   for s in n['TeamSpecies']})


def hash_file(path):
    return hashlib.sha256(path.read_bytes()).hexdigest()


def read_sources():
    from PIL import Image
    entries = []
    for species in guardian_ids():
        relative = ART / species
        source = ROOT / 'Resources/RawAssets' / relative
        manifest = json.loads((source / 'manifest.json').read_text())
        sheet_path = source / 'sheet_400.png'
        require(hash_file(sheet_path) == manifest['sheet']['sha256'], species + ': atlas hash mismatch')
        sheet = Image.open(sheet_path).convert('RGBA')
        require(sheet.size == (1200, 800), species + ': invalid atlas size')
        frames = []
        for index, key in enumerate(('idle', 'idle_2')):
            authored = manifest['frames'][key]
            frame_path = source / authored['file']
            require(hash_file(frame_path) == authored['sha256'], species + ': frame hash mismatch ' + key)
            frame = Image.open(frame_path).convert('RGBA')
            require(frame.size == (400, 400), species + ': invalid frame size ' + key)
            require(frame.tobytes() == sheet.crop((index * 400, 0, (index + 1) * 400, 400)).tobytes(),
                    species + ': frame/atlas pixel mismatch ' + key)
            origin = [authored['origin']['x'], authored['origin']['y']]
            require(all(0 <= point <= 400 for point in origin), species + ': invalid origin ' + key)
            require(frame.getchannel('A').getbbox() is not None, species + ': empty frame ' + key)
            frames.append({'pose': key, 'origin': origin, 'source': (relative / authored['file']).as_posix(),
                           'sha256': authored['sha256'], 'alphaBounds': list(frame.getchannel('A').getbbox())})
        entries.append({'speciesId': species, 'manifestSource': (relative / 'manifest.json').as_posix(),
                        'manifestSha256': hash_file(source / 'manifest.json'),
                        'sheetSha256': hash_file(sheet_path), 'frames': frames})
    return {'schema': 'neomon-campaign-guardian-anchors-v1',
            'registration': 'Original authored per-pose body origins; aura padding is not ground contact.',
            'canvas': [400, 400], 'guardians': entries}


def header_bytes(data):
    ids = guardian_ids()
    entries = data['guardians']
    require([entry['speciesId'] for entry in entries] == ids, 'Guardian registration roster differs from campaign')
    lines = ['#pragma once', '#include <string_view>', '',
             '// Generated from verified original Paradox art manifests; do not infer feet from aura bounds.',
             'namespace NeomonNXTCampaignGuardianAnchors', '{',
             '    struct Entry { const char* Id; double IdleX, IdleY, Idle2X, Idle2Y; };',
             '    inline constexpr Entry Entries[] = {']
    for entry in entries:
        require([frame['pose'] for frame in entry['frames']] == ['idle', 'idle_2'], 'Missing guardian idle pose')
        coordinates = [value for frame in entry['frames'] for value in frame['origin']]
        require(all(isinstance(value, (int, float)) and 0 <= value <= 400 for value in coordinates),
                'Invalid guardian ground origin')
        require(all(len(frame['sha256']) == 64 for frame in entry['frames']), 'Missing guardian source hashes')
        values = ', '.join(format(float(value), '.12g') for value in coordinates)
        lines.append('        {"' + entry['speciesId'] + '", ' + values + '},')
    lines += ['    };', '    inline const Entry* Find(std::string_view Id)', '    {',
              '        for (const Entry& Value : Entries) if (Id == Value.Id) return &Value;',
              '        return nullptr;', '    }', '}', '']
    return '\n'.join(lines).encode()


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--check', action='store_true')
    parser.add_argument('--verify-sources', action='store_true')
    args = parser.parse_args()
    if args.check:
        data = json.loads(OUTPUT.read_text())
        require(HEADER.read_bytes() == header_bytes(data), 'Generated guardian header differs from registration')
        if args.verify_sources:
            require(data == read_sources(), 'Guardian registration differs from original artwork')
    else:
        data = read_sources()
        OUTPUT.write_text(json.dumps(data, indent=2) + '\n')
        HEADER.write_bytes(header_bytes(data))
    print(f'PASS: {len(data["guardians"])} guardians; 40 authored idle origins; ' +
          ('original PNG hashes and atlas pixels verified' if args.verify_sources or not args.check else 'shipped registration/header parity'))
    return 0


if __name__ == '__main__':
    try:
        sys.exit(main())
    except (ValueError, KeyError, OSError) as error:
        print('FAIL:', error, file=sys.stderr)
        sys.exit(1)
