#!/usr/bin/env python3
"""Rebuild/review source-art collision masks for public maps 101--145.

Requirements: Python 3, Pillow, NumPy, SciPy. No Unreal dependency.
  python Tools/generate_collision_masks_101_145.py
  python Tools/generate_collision_masks_101_145.py --check
  python Tools/generate_collision_masks_101_145.py --check --overlays /tmp/map-review

The immutable authoring JSON contains native-pixel floor/obstacle landmarks and
reviewed geometry. Source hashes fail closed when art changes: review and reauthor
that map rather than silently applying stale collision. Existing masks are never
inputs. No character-radius inset is baked into these masks.
"""
import argparse
import hashlib
import json
from pathlib import Path
import sys
import numpy as np
from PIL import Image, ImageDraw
from scipy import ndimage as ndi

def generate(spec, root):
    """Build one native-resolution mask using source-color rules and reviewed geometry.

    Small raster operations repair texture seams only. Explicit polygons retain
    flat inlays and bridge/stair approaches while obstacle exclusions stay solid.
    Independent positive landmarks identify real floor components; this is never
    a largest-component filter.
    """
    n = spec['mapId']
    im = Image.open(root / 'Resources/RawAssets' / spec['groundSource']).convert('RGB')
    a = np.asarray(im).astype(np.int16)
    r, g, b = a.transpose(2, 0, 1)
    mx = a.max(2)
    mn = a.min(2)
    if n <= 102:
        m = (b > 35) & (b > r) & (r > 20) & (g < 25) | (b > 60) & (r < 20) & (g < 40)
        close = 9
        hole = 25000
    elif n <= 107:
        cfg = {103: (70, 100, 140), 104: (50, 65, 90), 105: (90, 110, 130), 106: (75, 90, 100), 107: (50, 60, 85)}[n]
        m = (r > cfg[0]) & (g > cfg[1]) & (b > cfg[2]) & (b > g + 5) & (g > r + 3) & (b - r < 105) & (r < 200) & (g < 215)
        close = 7
        hole = 25000
    elif n <= 112:
        m = (r > 115) & (b > g + 13) & (b < r - 20) & (g < 145)
        close = 7
        hole = 25000
    elif n <= 117:
        m = (r > 140) & (g > 100) & (r > g + 10) & (g > b + 20) & (b > 60)
        close = 7
        hole = 6000
    elif n <= 122:
        m = (mx - mn < 18) & (r > 65) & (r < 125)
        close = 7
        hole = 35000
    elif n <= 127:
        m = (b > 125) & (r > 80) & (b > r + 20) & (r > g + 4) & (b - g > 30)
        close = 9
        hole = 600
    elif n == 128:
        m = (r > 85) & (g > 90) & (abs(g - r) < 25) & (abs(b - r) < 25)
        close = 9
        hole = 1500
    elif n == 129:
        m = (r > 90) & (g > 85) & (b > g + 9) & (b > r + 9) & (b - r < 40) & (abs(r - g) < 18)
        close = 9
        hole = 1500
    elif n == 130:
        m = (r > 65) & (g > 60) & (b > g + 12) & (b > r + 12) & (b - r < 36) & (abs(r - g) < 13) & (b < 150)
        close = 9
        hole = 1500
    elif n == 131:
        m = (r > 80) & (g > 75) & (r >= g - 3) & (abs(g - b) < 15) & (abs(r - g) < 20)
        close = 9
        hole = 1500
    elif n == 132:
        m = (r > 88) & (g > 85) & (r >= g - 5) & (r > b) & (abs(r - g) < 20) & (abs(g - b) < 20)
        close = 9
        hole = 1500
    elif n <= 139:
        m = (r > 120) & (g > 118) & (abs(r - g) < 25) & (g > b + 42)
        close = 9
        hole = 7500
    elif n == 140:
        m = (r > 43) & (r < 100) & (g < 70) & (b < 80) & (r > g + 10) & (b > g + 1)
        close = 9
        hole = 25000
    elif n == 141:
        m = (r < 60) & (g > 45) & (g < 110) & (b < 90) & (g > r + 25) & (g > b - 4)
        close = 9
        hole = 25000
    elif n == 142:
        m = (r > 42) & (r < 110) & (g < 65) & (b < 90) & (r > g + 17) & (b > g + 8)
        close = 9
        hole = 25000
    elif n == 143:
        m = (r > 65) & (r < 120) & (g < 45) & (b < 45) & (r > g + 35)
        close = 9
        hole = 25000
    elif n == 144:
        m = (r > 100) & (g > 125) & (b > 155) & (b > g + 10) & (g > r + 10) & (b - r < 90)
        close = 9
        hole = 25000
    elif n == 145:
        m = (r > 80) & (g > 110) & (b > 140) & (b > g + 15) & (g > r + 20) & (b - r < 110)
        close = 7
        hole = 10000
    m = ndi.binary_closing(np.pad(m, close, mode='edge'), structure=np.ones((close, close), 'uint8'))[close:-close, close:-close]
    lab, k = ndi.label(~m)
    sizes = np.bincount(lab.ravel())
    fill = sizes < hole
    fill[0] = False
    fill[np.unique(np.r_[lab[0], lab[-1], lab[:, 0], lab[:, -1]])] = False
    m |= fill[lab]
    if 113 <= n <= 117:
        gaps, gn = ndi.label(~m)
        gs = np.bincount(gaps.ravel())
        green = np.bincount(gaps.ravel(), weights=((g > r + 30) & (g > b + 40)).ravel())
        fill = (gs < 35000) & (green / np.maximum(gs, 1) < 0.15)
        fill[0] = False
        fill[np.unique(np.r_[gaps[0], gaps[-1], gaps[:, 0], gaps[:, -1]])] = False
        m |= fill[gaps]
    lab, k = ndi.label(m)
    sizes = np.bincount(lab.ravel())
    keep = sizes > 2000
    keep[0] = False
    m = keep[lab]
    scale = 1.0

    def polys(seq):
        v = Image.new('1', im.size)
        d = ImageDraw.Draw(v)
        for poly in seq:
            d.polygon([(round(x * scale), round(y * scale)) for x, y in poly], fill=1)
        return np.array(v, dtype=bool)
    if spec.get('floorPolygons'):
        domain = polys(spec['floorPolygons'])
        if 108 <= n <= 112:
            top = (r > 95) & (r > g + 22) & (r > b + 15)
        elif 118 <= n <= 122:
            top = (mx - mn < 26) & (r > 40) & (r < 165) | (r > 160) & (r < 247) & (g < 105) & (b < 80) & (r > g * 1.5)
        elif n in [140, 141, 142, 143, 144]:
            if n == 140:
                top = (r > 44) & (r < 95) & (g < 56) & (b < 78) & (r > g + 14) & (b > g)
            elif n == 141:
                top = (r < 45) & (g > 50) & (g < 105) & (b < 90) & (g > r + 28) & (g > b - 1)
            elif n == 142:
                top = (r > 45) & (r < 100) & (g < 55) & (b < 85) & (r > g + 20) & (b > g + 5)
            elif n == 143:
                top = (r > 70) & (r < 120) & (g < 42) & (b < 42) & (r > g + 42)
            else:
                top = (r > 100) & (g > 125) & (b > 155) & (b > g + 10) & (g > r + 10) & (b - r < 90)
        else:
            top = np.ones(m.shape, dtype=bool)
        top = ndi.binary_closing(np.pad(top, 8, mode='edge'), structure=np.ones((7, 7), 'uint8'))[8:-8, 8:-8]
        m = domain & top
        holes, hn = ndi.label(~m)
        sizes = np.bincount(holes.ravel())
        fill = sizes < 35000
        fill[0] = False
        fill[np.unique(np.r_[holes[0], holes[-1], holes[:, 0], holes[:, -1]])] = False
        m |= fill[holes] & domain
        if spec.get('interiorDecals'):
            m |= polys(spec['interiorDecals']) & domain
    if spec.get('include'):
        m |= polys(spec['include'])
    if spec.get('routes'):
        v = Image.new('1', im.size)
        draw = ImageDraw.Draw(v)
        for route in spec['routes']:
            draw.line([(round(x * scale), round(y * scale)) for x, y in route['points']], fill=1, width=round(route['width'] * scale), joint='curve')
        m |= np.array(v, dtype=bool)
    if spec.get('seamClosing'):
        k = spec['seamClosing']
        m = ndi.binary_closing(np.pad(m, k, mode='edge'), structure=np.ones((k, k), 'uint8'))[k:-k, k:-k]
    if spec.get('exclude'):
        m &= ~polys(spec['exclude'])
    if spec.get('keepSeeded'):
        lab, k = ndi.label(m)
        ids = {lab[round(y * scale), round(x * scale)] for x, y in spec['positiveLandmarks']}
        ids.discard(0)
        m = np.isin(lab, list(ids))
    return (im, m)

def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--check', action='store_true', help='Verify stored masks without changing them')
    parser.add_argument('--overlays', type=Path, help='Optional review JPEG directory')
    parser.add_argument('--root', type=Path, default=Path(__file__).resolve().parents[1])
    args = parser.parse_args()
    root = args.root.resolve()
    if (root / 'Resources/MapAssetProvenance_1.15.0.json').exists():
        parser.error('Archived pre-1.15 artwork generator: the 1.15 supplied masks must not be overwritten. Use rebuild_map_collision.py and validate_map_collision.py --routes.')
    authoring = json.loads((root / 'Resources/CollisionAuthoring_101_145.json').read_text())
    rows = authoring['maps']
    if [row['mapId'] for row in rows] != list(range(101, 146)):
        raise ValueError('Authoring must contain exactly maps 101--145 in order')
    target = root / 'Resources/RawAssets/CollisionMasks'
    if not args.check:
        target.mkdir(parents=True, exist_ok=True)
    if args.overlays:
        args.overlays.mkdir(parents=True, exist_ok=True)
    checks = 0
    for spec in rows:
        map_id = spec['mapId']
        source = root / 'Resources/RawAssets' / spec['groundSource']
        if hashlib.sha256(source.read_bytes()).hexdigest() != spec['sourceSha256']:
            raise ValueError(f'Map {map_id}: source changed; review collision authoring before regenerating')
        art, mask = generate(spec, root)
        if art.size != (spec['sourceWidth'], spec['sourceHeight']):
            raise ValueError(f'Map {map_id}: source dimensions changed')
        checks += 2
        for key, expected in [('positiveLandmarks', True), ('negativeLandmarks', False)]:
            if len(spec[key]) < 3:
                raise ValueError(f'Map {map_id}: requires at least three independent {key}')
            for x, y in spec[key]:
                if not (0 <= x < art.width and 0 <= y < art.height):
                    raise ValueError(f'Map {map_id}: landmark outside source bounds')
                if bool(mask[y, x]) != expected:
                    raise ValueError(f'Map {map_id}: {key} failed at source pixel ({x}, {y})')
                checks += 1
        pixels = mask.astype(np.uint8) * 255
        destination = target / f'Map_{map_id:03}.png'
        if args.check:
            saved = Image.open(destination)
            if saved.mode != 'L' or saved.size != art.size or (not np.array_equal(np.array(saved), pixels)):
                raise ValueError(f'Map {map_id}: stored mask differs from reviewed deterministic authoring')
        else:
            Image.fromarray(pixels).save(destination, optimize=True)
        checks += 1
        if args.overlays:
            preview = np.array(art)
            preview[mask] = (preview[mask] * 0.5 + np.array([40, 255, 110]) * 0.5).astype(np.uint8)
            overlay = Image.fromarray(preview)
            overlay.thumbnail((1100, 900))
            overlay.save(args.overlays / f'overlay_{map_id}.jpg', quality=94)
    print(f"{len(rows)} source-aligned masks {('verified' if args.check else 'written')}; {checks} source, dimension, binary equality and independent landmark checks passed.")
if __name__ == '__main__':
    try:
        main()
    except (OSError, ValueError, KeyError) as error:
        print(f'Collision validation failed: {error}', file=sys.stderr)
        sys.exit(1)
