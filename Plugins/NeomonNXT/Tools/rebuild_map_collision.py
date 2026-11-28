#!/usr/bin/env python3
"""Register the 1.15.0 supplied native-resolution masks without changing pixels.

The replacement PNGs and their source manifest are authoritative. Historical
CollisionAuthoring polygons describe the retired artwork and must not be run.
This tool packs the supplied binary PNGs for server/client use, records exact
art/mask provenance and chooses a foot-clear spawn in the main reachable floor.
It never expands a surface, draws a bridge or deletes a detached floor.
Requires Pillow, NumPy and SciPy; the game/editor needs no Python dependency.
"""
from __future__ import annotations
import argparse
import base64
import hashlib
import json
from pathlib import Path
import re
import numpy as np
from PIL import Image
from scipy import ndimage

ROOT = Path(__file__).resolve().parents[1]
REGISTRY = ROOT / 'Resources/NeomonMaps.json'
RAW = ROOT / 'Resources/RawAssets'
REVISION = '1.15.0-user-supplied-native-masks'
PROVENANCE = ROOT / 'Resources/MapAssetProvenance_1.15.0.json'


def sha(path):
    return hashlib.sha256(path.read_bytes()).hexdigest()


def sha1(path):
    # Unreal's editor import preflight uses FSHA1, alongside the SHA256 audit.
    return hashlib.sha1(path.read_bytes()).hexdigest()


def setting(name):
    source = (ROOT / 'Config/DefaultGame.ini').read_text()
    match = re.search(r'^' + re.escape(name) + r'=([0-9.]+)', source, re.M)
    if not match:
        raise ValueError(f'Missing project default {name}')
    return float(match.group(1))


def registered_row(row, width, radius):
    row = dict(row)
    art_path = RAW / row['groundSource']
    mask_relative = f'CollisionMasks/Map_{row["mapId"]:03d}.png'
    mask_path = RAW / mask_relative
    with Image.open(art_path) as art:
        dimensions = art.size
    with Image.open(mask_path) as image:
        if image.size != dimensions:
            raise ValueError(f'Map {row["mapId"]}: mask does not match source canvas')
        rgba = np.asarray(image.convert('RGBA'))
    if not np.all(rgba[:, :, 3] == 255) or not np.all(rgba[:, :, :3] == rgba[:, :, :1]):
        raise ValueError(f'Map {row["mapId"]}: mask must be opaque grayscale')
    values = rgba[:, :, 0]
    if not np.all((values == 0) | (values == 255)):
        raise ValueError(f'Map {row["mapId"]}: mask must contain binary pixels only')
    walkable = values == 255
    source_width, source_height = dimensions
    # Padding treats the source canvas exterior as blocked. EDT measures pixel
    # centres: the extra cell diagonal bounds the entire blocked pixel rectangle,
    # providing a safe spawn for the runtime's exact disk test.
    radius_pixels = radius * source_width / width
    clearance = ndimage.distance_transform_edt(np.pad(walkable, 1))[1:-1, 1:-1]
    safe = clearance > radius_pixels + 0.75
    components, count = ndimage.label(safe, ndimage.generate_binary_structure(2, 1))
    areas = np.bincount(components.ravel())
    if count == 0:
        raise ValueError(f'Map {row["mapId"]}: no footprint-clear floor remains')
    areas[0] = 0
    main_id = int(np.argmax(areas))
    previous = row.get('collisionPreviousSpawnUV', [row['safeSpawnU'], row['safeSpawnV']])
    xs, ys = previous[0] * source_width, previous[1] * source_height
    main_component = components == main_id
    # Leave room for the first full placement step in every direction. A disk
    # can fit beside a wall yet seed a tiny 24-world-unit lattice pocket while
    # the continuous pixel component extends through a narrow, offset exit.
    # Prefer a roomy entrance within that same component; never add floor or
    # jump to a detached island to obtain the extra clearance.
    entrance_clearance = radius_pixels + 24.0 * source_width / width + 0.75
    roomy = main_component & (clearance > entrance_clearance)
    points = np.argwhere(roomy if np.any(roomy) else main_component)
    nearest = int(np.argmin((points[:, 1] + .5 - xs) ** 2 + (points[:, 0] + .5 - ys) ** 2))
    sy, sx = (int(v) for v in points[nearest])
    packed = np.packbits(walkable.ravel(), bitorder='big').tobytes()
    row.update({
        'originalCollisionSource': row.get('originalCollisionSource', row['collisionSource']),
        'collisionSource': mask_relative,
        'collisionDerivedFromGround': True,
        'collisionRevision': REVISION,
        'groundSourceSha256': sha(art_path),
        'collisionSourceSha256': sha(mask_path),
        'groundSourceSha1': sha1(art_path),
        'collisionSourceSha1': sha1(mask_path),
        'sourceWidth': source_width,
        'sourceHeight': source_height,
        'walkGridWidth': source_width,
        'walkGridHeight': source_height,
        'walkGridBits': base64.b64encode(packed).decode('ascii'),
        'collisionPreviousSpawnUV': previous,
        'safeSpawnU': round((sx + .5) / source_width, 10),
        'safeSpawnV': round((sy + .5) / source_height, 10),
        'walkablePixelCount': int(walkable.sum()),
        'footprintClearPixelCount': int(safe.sum()),
        'mainFootprintComponentPixels': int(areas[main_id]),
        'spawnHasPlacementStepClearance': bool(np.any(roomy)),
        'footprintComponents': sorted((int(n) for n in areas[1:] if n >= 16), reverse=True),
    })
    return row


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--check', action='store_true')
    args = parser.parse_args()
    data = json.loads(REGISTRY.read_text())
    if len(data['maps']) != 145 or {r['mapId'] for r in data['maps']} != set(range(1, 146)):
        raise ValueError('Expected exactly the 145 supplied maps')
    # Fail before any registry writes if a retired generator or an incomplete
    # upgrade has replaced either side of the supplied art/mask pair.
    provenance = json.loads(PROVENANCE.read_text())
    if provenance['revision'] != '1.15.0' or len(provenance['maps']) != 145:
        raise ValueError('Missing complete 1.15.0 source provenance')
    sources = {row['mapId']: row for row in provenance['maps']}
    if set(sources) != set(range(1, 146)):
        raise ValueError('Source provenance must cover all 145 maps exactly once')
    for row in data['maps']:
        source = sources[row['mapId']]
        for key in ('groundSource', 'collisionSource'):
            if row[key] != source[key] or sha(RAW / row[key]) != source[key + 'Sha256']:
                raise ValueError(f'Map {row["mapId"]}: supplied {key} provenance mismatch')
            with Image.open(RAW / row[key]) as image:
                if image.size != (source['sourceWidth'], source['sourceHeight']):
                    raise ValueError(f'Map {row["mapId"]}: supplied {key} canvas differs from provenance')
    width, radius = setting('MapWorldWidth'), setting('TamerCollisionProbeRadius')
    updated = dict(data)
    updated.update({
        'schema': 'neomon-nxt-maps-v4-native-source-collision',
        'assetRevision': '1.15.0',
        'assetProvenance': 'MapAssetProvenance_1.15.0.json',
        'playableMapContentRevision': REVISION,
        'playableMapContentFingerprint': provenance['contentFingerprint'],
        'collisionGrid': 'User-supplied 1.15.0 floor masks; white=walkable, black=blocked; exact row-major MSB-first native pixels. Hidden data only.',
        'collisionGridResolution': 'One collision cell per original ground-art pixel; no resize or interpolation.',
        'collisionWorldWidthAtValidation': width,
        'collisionFootprintRadiusAtValidation': radius,
        'maps': [registered_row(row, width, radius) for row in data['maps']],
    })
    if args.check:
        if updated != data:
            raise ValueError('Map collision registration is stale; regenerate and review it')
    else:
        REGISTRY.write_text(json.dumps(updated, indent=2, ensure_ascii=False) + '\n')
    total = sum(r['sourceWidth'] * r['sourceHeight'] for r in updated['maps'])
    print(f'145 native masks / {total:,} registered pixels: ' + ('verified' if args.check else 'written'))


if __name__ == '__main__':
    main()
