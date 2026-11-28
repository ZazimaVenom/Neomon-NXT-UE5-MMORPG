#!/usr/bin/env python3
"""Reproduce source-aligned binary collision masks 001–050.

White pixels are authored floor; black pixels are blocked. No global inset or
sprite-sized dilation is applied: runtime checks the character's foot footprint.
Polygons are traced against the actual ground PNG, not the obsolete mask PNG.
Run --check to verify every source hash, mask pixel and independent landmark.
Palette modes use native source pixels plus explicit reviewed prop exclusions.
They are authoring aids, not a claim of semantic certainty or engine validation.
"""
import argparse, hashlib, json, sys
from pathlib import Path
import numpy as np
from PIL import Image, ImageDraw
from scipy import ndimage
ROOT=Path(__file__).resolve().parents[1]

def draw_polys(mask, polys, scale, value):
    d=ImageDraw.Draw(mask)
    for p in polys:
        d.polygon([(round(x*scale),round(y*scale)) for x,y in p],fill=value)

def generate(entry, source):
    w,h=source.size; scale=w/entry['authoringWidth'];mode=entry['mode']
    if mode=='polygons':
        out=Image.new('L',(w,h),0)
        draw_polys(out,entry['walkPolygons'],scale,255)
    else:
        a=np.asarray(source.convert('RGB')).astype(np.int16);r,g,b=a[:,:,0],a[:,:,1],a[:,:,2]
        if mode=='cream':sel=(r>155)&(g>175)&(b>75)
        elif mode=='snow':sel=(r>140)&(g>175)&(b>185)
        elif mode=='green':sel=(r>110)&(g>185)&(b>75)&(g>r+15)&(g>b+10)
        elif mode=='orange':sel=(r>205)&(g>138)&(b<205)
        elif mode=='beach':sel=(r>190)&(g>140)&(b<230)&(r>g+8)
        else:raise ValueError(mode)
        # Close only fine pixel-art seams, never scale/dilate an old collision mask.
        sel=ndimage.binary_closing(sel,iterations=2)
        filled=ndimage.binary_fill_holes(sel)
        if mode=='beach':
            sel=filled
        else:
            holes,n=ndimage.label(filled & ~sel)
            areas=np.bincount(holes.ravel());areas[0]=0
            sel |= (holes!=0) & (areas[holes] <= (4000 if mode=='cream' else 12000))
        if mode=='cream':
            clip=Image.new('L',(w,h),0);draw_polys(clip,entry['walkPolygons'],scale,255)
            sel &= np.asarray(clip)!=0
        labels,count=ndimage.label(sel)
        chosen=set()
        for x,y in entry['positiveLandmarks']:
            x=max(0,min(w-1,x));y=max(0,min(h-1,y))
            # Seeds are independently authored on visible floor. A small neighborhood
            # handles fine markings without accepting disconnected land automatically.
            q=labels[max(0,y-4):min(h,y+5),max(0,x-4):min(w,x+5)]
            chosen.update(int(v) for v in np.unique(q) if v)
        sel=sel if mode=='cream' else np.isin(labels,list(chosen))
        out=Image.fromarray(sel.astype('uint8')*255)
        if mode!='cream':draw_polys(out,entry['walkPolygons'],scale,255)
    draw_polys(out,entry['blockedPolygons'],scale,0)
    draw_polys(out,entry.get('restorePolygons',[]),scale,255)
    return out

def main():
    p=argparse.ArgumentParser();p.add_argument('--check',action='store_true');p.add_argument('--qa-dir',type=Path);a=p.parse_args()
    if (ROOT/'Resources/MapAssetProvenance_1.15.0.json').exists():
        p.error('Archived pre-1.15 artwork generator: the 1.15 supplied masks must not be overwritten. Use rebuild_map_collision.py and validate_map_collision.py --routes.')
    entries=json.loads((ROOT/'Resources/CollisionAuthoring_001_050.json').read_text())['maps']
    errors=[];stats=[];outdir=ROOT/'Resources/RawAssets/CollisionMasks';outdir.mkdir(parents=True,exist_ok=True)
    if a.qa_dir:a.qa_dir.mkdir(parents=True,exist_ok=True)
    for e in entries:
        i=e['mapId'];path=ROOT/'Resources/RawAssets'/e['source'];raw=path.read_bytes()
        if hashlib.sha256(raw).hexdigest()!=e['sourceSha256']:errors.append(f'{i:03}: source SHA256 changed');continue
        source=Image.open(path).convert('RGB')
        if list(source.size)!=e['sourceSize']:errors.append(f'{i:03}: source dimensions changed');continue
        mask=generate(e,source);data=np.asarray(mask);dest=outdir/f'Map_{i:03}.png'
        for key,wanted in [('positiveLandmarks',255),('negativeLandmarks',0)]:
            for xy in e[key]:
                x,y=xy
                if not(0<=x<source.width and 0<=y<source.height) or data[y,x]!=wanted:errors.append(f'{i:03}: {key} {xy} expected {wanted}')
        for route in e.get('connectedRouteChecks',[]):
            reachable=ndimage.distance_transform_edt(data!=0)>route['clearanceSourcePixels']
            route_labels,_=ndimage.label(reachable)
            regions=[int(route_labels[y,x]) for x,y in route['points']]
            if not regions or not regions[0] or len(set(regions))!=1:
                errors.append(f'{i:03}: authored route disconnected at {route["clearanceSourcePixels"]}px foot clearance: {regions}')
        if a.check:
            if not dest.exists() or not np.array_equal(np.asarray(Image.open(dest).convert('L')),data):errors.append(f'{i:03}: mask does not reproduce')
        else:mask.save(dest,optimize=True)
        labels,n=ndimage.label(data!=0);areas=np.bincount(labels.ravel())[1:]
        stats.append({'mapId':i,'size':list(source.size),'walkablePixels':int(np.count_nonzero(data)),'components':int(n),'largestComponentPixels':int(areas.max()) if len(areas) else 0,'maskSha256':hashlib.sha256(dest.read_bytes()).hexdigest() if dest.exists() else ''})
        if a.qa_dir:
            im=np.asarray(source).copy();walk=data!=0
            im[walk]=(im[walk]*0.65+np.array([35,255,100])*0.35).astype('uint8')
            edge=walk^ndimage.binary_erosion(walk)
            im[edge]=[255,50,210]
            qa=Image.fromarray(im);qa.thumbnail((1000,1000));d=ImageDraw.Draw(qa)
            for key,c in [('positiveLandmarks','lime'),('negativeLandmarks','red')]:
                for x,y in e[key]:
                    x=x*qa.width/source.width;y=y*qa.height/source.height
                    d.ellipse((x-4,y-4,x+4,y+4),fill=c,outline='black',width=1)
            qa.save(a.qa_dir/f'overlay_{i:03}.jpg',quality=92)
    if a.qa_dir:(a.qa_dir/'validation.json').write_text(json.dumps({'maps':stats,'errors':errors},indent=2)+'\n')
    print(f'{len(stats)} masks processed; {sum(len(e["positiveLandmarks"])+len(e["negativeLandmarks"]) for e in entries)} independent landmark assertions; {len(errors)} errors')
    for error in errors:print(error)
    return bool(errors)
if __name__=='__main__':sys.exit(main())
