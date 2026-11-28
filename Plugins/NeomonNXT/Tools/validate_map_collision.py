#!/usr/bin/env python3
"""Validate every supplied 1.15.0 map/mask pair and its exact runtime bits.

Pixel parity proves that rendering coordinates and the authored collision data
refer to the same canvas. The upload manifest locks each unchanged source file.
Historical landmarks belong to retired artwork and are deliberately not claimed
as validation of these replacements. --routes also checks all 145 exact native
swept-disk placement graphs. Visual semantics and Unreal import/play remain
separate acceptance gates.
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

ROOT = Path(__file__).resolve().parents[1]


def require(ok, message):
    if not ok:
        raise ValueError(message)


def sha(path):
    return hashlib.sha256(path.read_bytes()).hexdigest()


def disk_clear(mask, x, y, radius):
    """Independent point-to-closed-pixel-rectangle distance oracle."""
    h, w = mask.shape
    if not all(np.isfinite(v) for v in (x, y, radius)) or radius < 0:
        return False
    if x - radius < 0 or y - radius < 0 or x + radius >= w or y + radius >= h:
        return False
    # Include the preceding rectangle for exact left/top tangency as well as
    # right/bottom tangency. The independent oracle uses closed obstacles.
    x0, x1 = max(0, int(np.floor(x - radius)) - 1), int(np.floor(x + radius))
    y0, y1 = max(0, int(np.floor(y - radius)) - 1), int(np.floor(y + radius))
    yy, xx = np.mgrid[y0:y1+1, x0:x1+1]
    dx = x - np.clip(x, xx, xx + 1)
    dy = y - np.clip(y, yy, yy + 1)
    touches = dx * dx + dy * dy <= radius * radius
    return bool(np.all(mask[y0:y1+1, x0:x1+1][touches]))


def provenance_rows():
    path = ROOT / 'Resources/MapAssetProvenance_1.15.0.json'
    data = json.loads(path.read_text())
    require(data['revision'] == '1.15.0', 'Expected the 1.15.0 source upload manifest')
    rows = {entry['mapId']: entry for entry in data['maps']}
    require(len(data['maps']) == 145 and set(rows) == set(range(1, 146)),
            'Source provenance must cover all 145 supplied maps exactly once')
    return rows


def validate(source_update=False, routes=False):
    data = json.loads((ROOT / 'Resources/NeomonMaps.json').read_text())
    supplied = provenance_rows()
    require(len(data['maps']) == 145 and {r['mapId'] for r in data['maps']} == set(range(1, 146)), 'Registry map IDs are incomplete')
    require(data['schema'] == 'neomon-nxt-maps-v4-native-source-collision', 'Map registry schema is stale')
    require(data.get('assetRevision') == '1.15.0' and
            data.get('assetProvenance') == 'MapAssetProvenance_1.15.0.json', 'Map art revision is stale')
    provenance = json.loads((ROOT / 'Resources/MapAssetProvenance_1.15.0.json').read_text())
    require(data.get('playableMapContentRevision') == '1.15.0-user-supplied-native-masks' and
            data.get('playableMapContentFingerprint') == provenance['contentFingerprint'],
            'Playable content gate differs from supplied provenance')
    world_width = float(data['collisionWorldWidthAtValidation'])
    radius = float(data['collisionFootprintRadiusAtValidation'])
    settings = (ROOT / 'Config/DefaultGame.ini').read_text()
    for key, expected in (('MapWorldWidth', world_width), ('TamerCollisionProbeRadius', radius)):
        match = re.search(r'^' + key + r'=([0-9.]+)', settings, re.M)
        require(match and float(match.group(1)) == expected, f'Default {key} changed; revalidate spawn registration')
    reports, total = [], 0
    for row in data['maps']:
        mid = row['mapId']; label = f'Map {mid:03d}'
        source = supplied[mid]
        width, height = row['sourceWidth'], row['sourceHeight']
        require((row['walkGridWidth'], row['walkGridHeight']) == (width, height), label + ': collision grid is resampled')
        require(row['collisionSource'] == f'CollisionMasks/Map_{mid:03d}.png', label + ': stale collision path')
        require(row['collisionDerivedFromGround'] is True, label + ': source-art registration flag missing')
        require(row['collisionRevision'] == '1.15.0-user-supplied-native-masks', label + ': stale collision revision')
        require((source['sourceWidth'], source['sourceHeight']) == (width, height), label + ': source manifest dimensions differ')
        for key in ('groundSource', 'collisionSource'):
            require(row[key] == source[key], label + f': {key} differs from upload manifest')
            for digest in ('Sha256', 'Sha1'):
                require(row[key + digest] == source[key + digest], label + f': {key} provenance differs from upload manifest')
        path = ROOT / 'Resources/RawAssets' / row['collisionSource']
        require(path.is_file(), label + ': new collision mask is mandatory, including source updates')
        require(sha(path) == row['collisionSourceSha256'], label + ': collision PNG checksum mismatch')
        require(hashlib.sha1(path.read_bytes()).hexdigest() == row['collisionSourceSha1'], label + ': collision SHA1 mismatch')
        with Image.open(path) as image:
            require(image.size == (width, height), label + ': mask and artwork canvases differ')
            rgba = np.asarray(image.convert('RGBA'))
        require(bool(np.all(rgba[:, :, 3] == 255)), label + ': transparent collision pixels')
        require(bool(np.all(rgba[:, :, :3] == rgba[:, :, :1])), label + ': mask is not grayscale')
        values = rgba[:, :, 0]
        require(bool(np.all((values == 0) | (values == 255))), label + ': nonbinary collision pixels')
        floor = values == 255
        bits = base64.b64decode(row['walkGridBits'], validate=True)
        require(len(bits) == (width * height + 7) // 8, label + ': wrong packed-byte count')
        require(bits == np.packbits(floor.ravel(), bitorder='big').tobytes(), label + ': runtime bits differ from reviewed PNG')
        require(int(floor.sum()) == row['walkablePixelCount'] and 0 < floor.sum() < floor.size, label + ': invalid floor coverage')
        ground_sha = row['groundSourceSha256']
        require(re.fullmatch('[0-9a-f]{64}', ground_sha), label + ': invalid artwork SHA256')
        art_path = ROOT / 'Resources/RawAssets' / row['groundSource']
        # Every map is replaced in this update: --source-update can no longer
        # omit its ground PNG while retaining old generated texture artwork.
        require(art_path.is_file(), label + ': replacement ground art is mandatory, including source updates')
        require(sha(art_path) == ground_sha, label + ': source artwork changed without updating provenance')
        require(hashlib.sha1(art_path.read_bytes()).hexdigest() == row['groundSourceSha1'], label + ': ground SHA1 mismatch')
        with Image.open(art_path) as art:
            require(art.size == (width, height), label + ': wrong ground dimensions')
        sx, sy = row['safeSpawnU'] * width, row['safeSpawnV'] * height
        require(disk_clear(floor, sx, sy, radius * width / world_width), label + ': spawn footprint intersects blocked pixels')
        require(row['mainFootprintComponentPixels'] > 0, label + ': no reachable placement surface')
        total += width * height
        result = {'mapId': mid, 'canvas': [width, height], 'floorPixels': int(floor.sum()),
                        'safeSpawnPixel': [round(sx, 4), round(sy, 4)],
                        'footprintComponents': row['footprintComponents'],
                        'groundSourceSha256': ground_sha,
                        'collisionSourceSha256': row['collisionSourceSha256']}
        if routes:
            from validate_relay_maps import probe_geometry
            graph = probe_geometry(row, world_width, radius,
                                   [('entry', [0.2, 0.5]), ('exit', [0.8, 0.5])])
            require(graph['minimum_separation'] >= 380.0, label + ': insufficient clear portal spacing')
            result['reachablePlacementCells'] = graph['placement_candidates']
            result['testedSweptEdges'] = graph['tested_swept_edges']
            result['portalSeparationWorldUnits'] = round(graph['minimum_separation'], 2)
            result['verifiedRouteEdges'] = sum(anchor['route_edges'] for anchor in graph['anchors'])
        reports.append(result)
    return {'maps': len(reports), 'assetRevision': '1.15.0', 'registeredPixels': total,
            'suppliedArtMaskPairs': len(reports), 'independentLandmarks': 0,
            'retainedOriginalArt': 0, 'maskResolution': 'native source pixels',
            'exactPlacementGraphsChecked': len(reports) if routes else 0,
            'testedSweptEdges': sum(row.get('testedSweptEdges', 0) for row in reports),
            'limits': 'Checks prove supplied-file identity, native pixel registration, exact spawn clearance and optional swept-disk route reachability. Retired artwork landmarks are not reused. Visual collision semantics, Unreal import/rendering and live multiplayer remain separate acceptance gates.',
            'mapResults': reports}


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--source-update', action='store_true')
    parser.add_argument('--json', action='store_true')
    parser.add_argument('--routes', action='store_true', help='Compile native probe and audit all 145 exact placement graphs')
    args = parser.parse_args()
    report = validate(args.source_update, args.routes)
    if args.json:
        print(json.dumps(report, indent=2))
    else:
        print(f"Map collision PASS: {report['maps']} supplied art/mask pairs, {report['registeredPixels']:,} exact registered pixels; {report['exactPlacementGraphsChecked']} exact placement graphs, {report['testedSweptEdges']:,} swept edges checked.")


if __name__ == '__main__':
    main()
