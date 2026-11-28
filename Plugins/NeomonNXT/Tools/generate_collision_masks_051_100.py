#!/usr/bin/env python3
"""Rebuild/check the source-aligned top-surface masks for public maps 051–100.

No legacy mask is read. White is a traversable floor point; black is blocked.
Character footprint clearance is applied by runtime, not baked in here.
Python 3, Pillow, NumPy and SciPy are needed. The optional --previews writes QA overlays.
"""
import argparse
import hashlib
import json
import math
from pathlib import Path
import sys
import numpy as np
from scipy.ndimage import binary_propagation, binary_fill_holes, binary_closing, binary_erosion, label
from PIL import Image, ImageDraw

ROOT = Path(__file__).resolve().parents[1]
AUTHORING = ROOT / 'Resources/CollisionAuthoring_051_100.json'
DEST = ROOT / 'Resources/RawAssets/CollisionMasks'


def render_mask(entry, rgb):
    width, height = rgb.size
    sx, sy = width / entry['canvasWidth'], height / entry['canvasHeight']
    def points(p):
        return [(round(x*sx), round(y*sy)) for x,y in p]
    canvas = Image.new('L', (width,height), 0)
    draw = ImageDraw.Draw(canvas)
    for polygon in entry['topSurfacePolygons']:
        draw.polygon(points(polygon), fill=255)
    rule = entry.get('pixelBoundaryRule')
    if rule:
        a = np.asarray(rgb).astype(np.float32)
        r,g,b = a[:,:,0],a[:,:,1],a[:,:,2]
        if rule == 'dry_land':
            # Native-pixel dry coast boundary: all authored yellow sand, green turf,
            # gray-green deck and solid-object colors; blue/cyan water is blocked.
            keep = ((b < g*0.95) & (b < r*1.15)) | ((r>180)&(g>170)&(b<g*0.99))
        elif rule == 'cyan_floor':
            # This group is an intentionally cyan playable ruin/seafloor plane,
            # unlike the adjacent saturated dark-blue deep ocean.
            keep = (g>128) & (r>36) & (b>110)
        else:
            raise ValueError(f'Unknown source boundary rule {rule}')
        # Only border-connected water is removed: blue floor artwork, rune pads
        # and isolated dark floor details must not become artificial obstacles.
        water = ~keep
        seed = np.zeros_like(water)
        seed[0,:]=water[0,:];seed[-1,:]=water[-1,:]
        seed[:,0]=water[:,0];seed[:,-1]=water[:,-1]
        ocean = binary_propagation(seed, mask=water, structure=np.ones((3,3),dtype=bool))
        canvas = Image.fromarray(np.where(ocean, 0, np.asarray(canvas)).astype(np.uint8))
        draw = ImageDraw.Draw(canvas)
    surface_rule = entry.get('surfaceColorRule')
    if surface_rule:
        a = np.asarray(rgb).astype(np.float32)
        r,g,b = a[:,:,0],a[:,:,1],a[:,:,2]
        if surface_rule == 'volcanic_red_top':
            keep = ((r>110)&(r<205)&(g>40)&(g<103)&(b>16)&(b<70)) | ((b>r*0.8)&(g>60)&(g>b*0.7))
        elif surface_rule == 'industrial_top':
            keep = ((a.max(axis=2)-a.min(axis=2)<48)&(g>61)&(r>40)) | ((g>r*1.05)&(g>b*1.02)&(g>68))
        elif surface_rule == 'violet_sand_top':
            keep = (g>62)&(g>r*0.65)
        else:
            raise ValueError(f'Unknown top-surface rule {surface_rule}')
        # Close antialias gaps, then retain isolated floor markings. Explicit
        # pit, prop and hazard polygons below restore all actual interior holes.
        keep = binary_fill_holes(binary_closing(keep, structure=np.ones((3,3),dtype=bool)))
        canvas = Image.fromarray(np.where(keep, np.asarray(canvas), 0).astype(np.uint8))
        draw = ImageDraw.Draw(canvas)
    for polygon in entry.get('blockedPolygons',[]):
        draw.polygon(points(polygon),fill=0)
    for cx,cy,rx,ry in entry.get('blockedEllipses',[]):
        draw.ellipse((round((cx-rx)*sx),round((cy-ry)*sy),round((cx+rx)*sx),round((cy+ry)*sy)),fill=0)
    for polygon in entry.get('bridgePolygons',[]):
        draw.polygon(points(polygon),fill=255)
    for start,end,width in entry.get('stairLinks',[]):
        draw.line(points([start,end]),fill=255,width=round(width*min(sx,sy)))
    if entry.get('finalSurfaceConstraint') == 'white_and_grass_top':
        a = np.asarray(rgb).astype(np.float32)
        r,g,b = a[:,:,0],a[:,:,1],a[:,:,2]
        keep = ((r>155)&(g>190)&(b>185)) | ((g>150)&(g>r*0.95)&(g>b*1.12)) | ((g>180)&(b>180)&(r>65))
        keep = binary_fill_holes(binary_closing(keep, structure=np.ones((3,3),dtype=bool)))
        canvas = Image.fromarray(np.where(keep, np.asarray(canvas), 0).astype(np.uint8))
    return canvas


def main():
    ap=argparse.ArgumentParser(description=__doc__)
    ap.add_argument('--check',action='store_true',help='Check reproducibility without writing masks')
    ap.add_argument('--previews',type=Path,help='Optional directory for art/mask QA overlays')
    args=ap.parse_args()
    if (ROOT/'Resources/MapAssetProvenance_1.15.0.json').exists():
        ap.error('Archived pre-1.15 artwork generator: the 1.15 supplied masks must not be overwritten. Use rebuild_map_collision.py and validate_map_collision.py --routes.')
    data=json.loads(AUTHORING.read_text())
    assert {e['mapId'] for e in data['maps']} == set(range(51,101))
    if not args.check: DEST.mkdir(parents=True,exist_ok=True)
    if args.previews: args.previews.mkdir(parents=True,exist_ok=True)
    errors=[];count=0;landmarks=0
    for e in data['maps']:
        i=e['mapId']; src=ROOT/'Resources/RawAssets'/e['source']; path=DEST/f'Map_{i:03}.png'
        if hashlib.sha256(src.read_bytes()).hexdigest()!=e['sourceSha256']:
            errors.append(f'{i}: source SHA256 mismatch');continue
        rgb=Image.open(src).convert('RGB')
        if rgb.size!=(e['sourceWidth'],e['sourceHeight']):
            errors.append(f'{i}: source size mismatch');continue
        mask=render_mask(e,rgb); a=np.asarray(mask)
        if not set(np.unique(a)).issubset({0,255}):errors.append(f'{i}: nonbinary result')
        if args.check:
            if not path.exists() or Image.open(path).size!=rgb.size or not np.array_equal(np.asarray(Image.open(path).convert('L')),a):
                errors.append(f'{i}: output differs; rerun generator')
        else:
            mask.save(path,optimize=True)
        for key,value in [('positiveLandmarks',255),('negativeLandmarks',0)]:
            for x,y in e[key]:
                landmarks+=1
                if not(0<=x<a.shape[1] and 0<=y<a.shape[0]) or a[y,x]!=value:
                    errors.append(f'{i}: {key} source pixel {x},{y} expected {value}')
        if e.get('connectedLandmarkGroups'):
            radius=e['connectivityClearanceWorldUnits'] * e['sourceWidth'] / e['connectivityWorldSpanUnits']
            bound=math.ceil(radius)
            yy,xx=np.ogrid[-bound:bound+1,-bound:bound+1]
            labels,_=label(binary_erosion(a>0,structure=xx*xx+yy*yy<=radius*radius))
            for group in e['connectedLandmarkGroups']:
                component_ids=[int(labels[y,x]) for x,y in group]
                if 0 in component_ids or len(set(component_ids))!=1:
                    errors.append(f'{i}: footprint-clear route group disconnected: {component_ids}')
        if args.previews:
            overlay=np.asarray(rgb).copy()
            white=a>0
            overlay[white]=(overlay[white]*0.65+np.array([32,255,80])*0.35).astype(np.uint8)
            preview=Image.fromarray(overlay);preview.thumbnail((724,543))
            dr=ImageDraw.Draw(preview)
            for key,color in [('positiveLandmarks','white'),('negativeLandmarks','red')]:
                for x,y in e[key]:
                    x*=preview.width/rgb.width;y*=preview.height/rgb.height
                    dr.ellipse((x-3,y-3,x+3,y+3),outline=color,width=2)
            preview.save(args.previews/f'overlay_{i:03}.png')
        count+=1
    for err in errors:print('ERROR:',err)
    print(f'{count} native-resolution binary masks; {landmarks} independent source landmarks; {len(errors)} errors')
    return bool(errors)

if __name__=='__main__':sys.exit(main())
