#!/usr/bin/env python3
"""Offline private-campaign placement gate using the shipped masks and campaign targets.

Compiles the engine-independent collision core and checks the deterministic
24-unit placement graph with exact disk and swept-disk collision. Every NPC and
portal receives a verified, collision-cleared route from the registered spawn.
The gate also checks authored C++/JSON parity and mask resolution. No Unreal
modules are required; imported sprite transforms and multiplayer need UE tests.
"""
from __future__ import annotations

import argparse
import base64
from functools import lru_cache
import hashlib
import json
from pathlib import Path
import re
import sys
import shutil
import subprocess
import tempfile

ROOT = Path(__file__).resolve().parents[1]
RUNTIME = ROOT / 'Source/NeomonNXTRuntime'
STEP = 24.0
MIN_SEPARATION = 380.0  # 400-unit soft target, allowing one lattice quantization.
CAMPAIGNS = {
    'relay': ('NeomonRelay', 'NeomonNXTRelay.cpp', 18),
    'chronicles': ('NeomonChronicles', 'NeomonNXTChronicles.cpp', 18),
    'ghostline': ('NeomonGhostLine', 'NeomonNXTGhostLineContent.inl', 31),
}


def campaign_definition(campaign):
    require(campaign in CAMPAIGNS, f'Unknown campaign {campaign}')
    return CAMPAIGNS[campaign]


def ghostline_visible(metadata, state):
    """Authoring visibility flags use fixed reserved anchors in all story states."""
    complete = state == 'complete'
    revealed = state in ('revealed', 'complete')
    hide_complete = metadata['HideOnComplete']
    hide_reveal = metadata['HideOnReveal']
    needs_reveal = metadata['ShowRequiresReveal']
    if complete and hide_complete:
        return False
    return ((not complete and not (hide_reveal and revealed) and not (needs_reveal and not revealed))
            or not (hide_complete or hide_reveal or needs_reveal))


def require(condition, message):
    if not condition:
        raise ValueError(message)


def read_number(text, name):
    match = re.search(r'\b' + re.escape(name) + r'\s*=\s*([0-9.]+)', text)
    require(match is not None, f'Missing numeric setting {name}')
    return float(match.group(1))


@lru_cache(maxsize=1)
def native_probe():
    """Keep the executable outside the plugin and compile once per validation run."""
    compiler = shutil.which('c++') or shutil.which('g++') or shutil.which('clang++')
    require(compiler, 'A C++17 compiler is needed for exact campaign geometry validation')
    temporary = tempfile.TemporaryDirectory(prefix='neomon-campaign-geometry-')
    binary = Path(temporary.name) / 'campaign_geometry_probe'
    built = subprocess.run([compiler, '-std=c++17', '-O2', '-Wall', '-Wextra', '-Werror',
                            str(ROOT / 'Tools/campaign_geometry_probe.cpp'), '-o', str(binary)],
                           text=True, capture_output=True)
    require(built.returncode == 0, 'Campaign collision probe did not compile: ' + built.stderr)
    return temporary, binary


def probe_geometry(row, width, radius, targets):
    _, binary = native_probe()
    bits = base64.b64decode(row['walkGridBits'], validate=True)
    require(len(bits) == (row['walkGridWidth'] * row['walkGridHeight'] + 7) // 8,
            f'Source {row["mapId"]}: invalid packed mask byte count')
    # Source UV is authoritative: no legacy rectangular inset or 85% spawn clamp.
    height = width * row['sourceHeight'] / row['sourceWidth']
    values = [row['walkGridWidth'], row['walkGridHeight'], width, height, radius, STEP,
              row['safeSpawnU'], row['safeSpawnV'], len(targets)]
    payload = ' '.join(map(str, values)) + '\n' + bits.hex() + '\n'
    for label, uv in targets:
        require(len(uv) == 2 and all(0 <= v <= 1 for v in uv), f'{label}: invalid UV target')
        payload += ' '.join(map(str, uv)) + '\n'
    result = subprocess.run([str(binary)], input=payload, text=True, capture_output=True)
    require(result.returncode == 0, f'Source {row["mapId"]}: {result.stderr.strip()}')
    return json.loads(result.stdout)


def check_runtime_geometry(content, campaign="relay"):
    name, source_file, _ = campaign_definition(campaign)
    source = (RUNTIME / "Private" / source_file).read_text()
    map_pairs = [(int(a), int(b)) for a, b in re.findall(
        r'M\.MapId\s*=\s*(\d+);\s*M\.SourceMapId\s*=\s*(\d+);', source)]
    require(map_pairs == [(m['MapId'], m['SourceMapId']) for m in content['maps']],
            f'Runtime map source order differs from {name}.json')
    cpp_npcs = []
    for block in re.findall(r'FNeomonRelayNPC N;(.*?)Out\.Add\(N\);', source, re.S):
        ident = re.search(r'N\.Id\s*=\s*TEXT\("([^"]+)"\)', block)
        mid = re.search(r'N\.MapId\s*=\s*(\d+)', block)
        pos = re.search(r'N\.Position\s*=\s*FVector2D\(([^,]+),\s*([^\)]+)\)', block)
        require(ident and mid and pos, 'Unrecognized runtime NPC geometry')
        cpp_npcs.append((ident.group(1), int(mid.group(1)), [float(v) for v in pos.groups()]))
    require(cpp_npcs == [(n['Id'], n['MapId'], n['Position']) for n in content['npcs']],
            f'Runtime NPC order/coordinates differ from {name}.json')
    header = (RUNTIME / 'Public/NeomonNXTRelay.h').read_text()
    portals = []
    for name in ('EntryPosition', 'ExitPosition'):
        match = re.search(name + r'\s*=\s*FVector2D\(([^,]+),\s*([^\)]+)\)', header)
        require(match is not None, f'Missing default portal target {name}')
        portals.append(tuple(float(v) for v in match.groups()))
    if campaign == 'ghostline':
        require('#include "NeomonNXTGhostLineContent.inl"' in (RUNTIME / 'Private/NeomonNXTGhostLine.cpp').read_text(),
                'GhostLine runtime no longer includes the validated authored geometry')
        map_blocks = re.findall(r'FNeomonRelayMap M;(.*?)Out\.Add\(M\);', source, re.S)
        require(len(map_blocks) == len(content['maps']), 'GhostLine map blocks differ from the manifest')
        for block, authored in zip(map_blocks, content['maps']):
            for portal_name in ('EntryPosition', 'ExitPosition'):
                match = re.search(r'M\.' + portal_name + r'\s*=\s*FVector2D\(([^,]+),\s*([^\)]+)\)', block)
                require(match is not None and [float(v) for v in match.groups()] == authored[portal_name],
                        f'GhostLine map {authored["MapId"]}: runtime {portal_name} differs from manifest')
        controller = (RUNTIME / 'Private/NeomonNXTPlayerController.cpp').read_text()
        placement_body = controller.split('bool ANeomonNXTPlayerController::PrepareRelayPlacements(', 1)[1].split(
            'FVector ANeomonNXTPlayerController::GetRelayNPCLocation', 1)[0]
        require('IsNPCVisible' not in placement_body and 'IsActiveRelayNPC' not in placement_body,
                'GhostLine placement now filters visible actors: validate each visibility state separately')
    world = (RUNTIME / 'Private/NeomonNXTWorld.cpp').read_text()
    require(re.search(r'constexpr float Step\s*=\s*24\.0f', world),
            'Runtime placement lattice changed: update the offline geometry contract')
    require('NeomonNXTCollisionCore::IsSegmentWalkable' in world, 'Placement/movement exact collision core missing')
    require('Separation < 400.0' in world and '* 1000.0' in world,
            'Runtime spacing contract changed: update offline checker')
    return portals


def validate(verbose=False, campaign="relay"):
    name, _, map_count = campaign_definition(campaign)
    content = json.loads((ROOT / "Resources" / (name + ".json")).read_text())
    atlas = {m['mapId']: m for m in json.loads((ROOT / 'Resources/NeomonMaps.json').read_text())['maps']}
    settings = (ROOT / 'Config/DefaultGame.ini').read_text()
    width = read_number(settings, 'MapWorldWidth')
    radius = read_number(settings, 'TamerCollisionProbeRadius')
    entry, exit_uv = check_runtime_geometry(content, campaign)
    require(len(content['maps']) == map_count, f'{name} must contain {map_count} campaign maps')
    require([m['MapId'] for m in content['maps']] == list(range(1, map_count + 1)),
            f'{name}: campaign map IDs must be contiguous and ordered')
    require(len({m['SourceMapId'] for m in content['maps']}) == map_count,
            f'{name} must use {map_count} distinct source maps')
    if campaign == 'ghostline':
        require(content['maps'][-1]['SourceMapId'] == 145, 'GhostLine must end in source145 AI Brain')
        metadata = {n['Id']: n for n in content['dialogueMetadata']}
        require(set(metadata) == {n['Id'] for n in content['npcs']}, 'GhostLine visibility metadata does not cover the complete cast')
    npc_ids = [n['Id'] for n in content['npcs']]
    require(len(set(npc_ids)) == len(npc_ids), 'Duplicate campaign NPC IDs')
    fingerprint, reports, errors = [], [], []
    for campaign_map in content['maps']:
        mid, source_id = campaign_map['MapId'], campaign_map['SourceMapId']
        require(source_id in atlas, f'Campaign map {mid}: unknown source {source_id}')
        row = atlas[source_id]
        require((row['walkGridWidth'], row['walkGridHeight']) == (row['sourceWidth'], row['sourceHeight']),
                f'Source {source_id}: campaign still uses a resampled collision mask instead of source pixels')
        map_npcs = [npc for npc in content['npcs'] if npc['MapId'] == mid]
        # A champion and their rotating challengers occupy the same physical stage.
        stage_aliases = [npc for npc in map_npcs if npc['Role'] == 'Challenger']
        placed_npcs = [npc for npc in map_npcs if npc['Role'] != 'Challenger']
        targets = [('entry', campaign_map.get('EntryPosition', entry)),
                   ('exit', campaign_map.get('ExitPosition', exit_uv))]
        targets += [(npc['Id'], npc['Position']) for npc in placed_npcs]
        measured = probe_geometry(row, width, radius, targets)
        anchors = measured['anchors']
        require(len(anchors) == len(targets), f'Map {mid}: incomplete interaction anchors')
        for (label, uv), point in zip(targets, anchors):
            point['id'] = label
            point['source_x'] = round(point['u'] * row['sourceWidth'], 3)
            point['source_y'] = round(point['v'] * row['sourceHeight'], 3)
            fingerprint.append((mid, label, round(point['x'], 6), round(point['y'], 6)))
        if stage_aliases:
            champion_ids = [npc['Id'] for npc in placed_npcs if npc['Role'] == 'Champion']
            require(len(champion_ids) == 1, f'Map {mid}: rotating challenger has no unique stage')
            ordered_ids = [npc['Id'] for npc in map_npcs]
            require(all(ordered_ids.index(champion_ids[0]) < ordered_ids.index(npc['Id'])
                        for npc in stage_aliases), f'Map {mid}: champion must resolve before challenger aliases')
            stage = next(p for p in anchors if p['id'] == champion_ids[0])
            for npc in stage_aliases:
                fingerprint.append((mid, npc['Id'], round(stage['x'], 6), round(stage['y'], 6)))
        minimum = measured['minimum_separation']
        if minimum < MIN_SEPARATION:
            errors.append(f'Map {mid}: nearest NPC/portal spacing {minimum:.2f} < {MIN_SEPARATION}')
        report = {'map': mid, 'source': source_id, 'name': campaign_map['Name'],
                  'npcs': len(map_npcs), 'physical_npc_anchors': len(placed_npcs),
                  'stage_aliases': len(stage_aliases),
                  'placement_candidates': measured['placement_candidates'],
                  'tested_swept_edges': measured['tested_swept_edges'],
                  'minimum_separation': round(minimum, 2), 'anchors': anchors}
        if campaign == 'ghostline':
            report['visible_npcs_by_state'] = {
                state: [n['Id'] for n in map_npcs if ghostline_visible(metadata[n['Id']], state)]
                for state in ('before_reveal', 'revealed', 'complete')}
            report['quest_service_anchors'] = [n['Id'] for n in map_npcs
                if n['Role'] in ('Quest', 'Healer', 'Shop', 'Lab', 'Guide')]
        reports.append(report)
        if verbose:
            print(f'Map {mid:02d} source {source_id:03d}: {len(placed_npcs)} NPC anchors + 2 portals; '
                  f'{measured["placement_candidates"]} reachable route cells; closest objects {minimum:.1f} uu')
    require(not errors, '\n'.join(errors))
    digest = hashlib.sha256(json.dumps(fingerprint, separators=(',', ':')).encode()).hexdigest()
    report = {'campaign': campaign, 'maps': len(content['maps']), 'npcs': len(npc_ids),
            'collision_contract': 'exact disk and swept disk against registered source-pixel cells',
            'placement_step': STEP,
            'physical_npc_anchors': sum(r['physical_npc_anchors'] for r in reports),
            'stage_aliases': sum(r['stage_aliases'] for r in reports),
            'portal_anchors': len(content['maps']) * 2,
            'active_portals': (len(content['maps']) - 1) * 2, 'radius': radius,
            'tested_swept_edges': sum(r['tested_swept_edges'] for r in reports),
            'minimum_separation': min(r['minimum_separation'] for r in reports),
            'placement_sha256': digest, 'map_results': reports}
    if campaign == 'ghostline':
        report['visibility_contract'] = 'All authored contacts reserve stable, separately reachable anchors before and after reveal and completion.'
        report['completion_return_portals'] = 1
        report['finale_source'] = 145
        report['finale_npc'] = content['finalNPCId']
        require(any(n['Id'] == content['finalNPCId'] and n['MapId'] == 31 for n in content['npcs']),
                'GhostLine final encounter is not located in its AI Brain map')
        report['visible_npcs_by_state'] = {
            state: sum(len(row['visible_npcs_by_state'][state]) for row in reports)
            for state in ('before_reveal', 'revealed', 'complete')}
    return report


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--campaign', choices=tuple(CAMPAIGNS), default='relay')
    parser.add_argument('--verbose', action='store_true')
    parser.add_argument('--json', action='store_true', help='Print machine-readable report')
    args = parser.parse_args()
    try:
        result = validate(args.verbose, args.campaign)
    except (ValueError, KeyError, OSError) as exc:
        print(f'FAIL: {exc}', file=sys.stderr)
        return 1
    if args.json:
        print(json.dumps(result, indent=2))
    else:
        print(f'PASS: {result["maps"]} maps; {result["physical_npc_anchors"]} NPC anchors '
              f'+ {result["stage_aliases"]} rotating challengers; '
              f'{result["active_portals"]} active portals; collision radius {result["radius"]:g}; '
              f'minimum spacing {result["minimum_separation"]:.2f} uu.')
        print('Deterministic placement fingerprint:', result['placement_sha256'])
        print('Offline authored-content gate only. Verify imported sprite transforms and network play in Unreal.')
    return 0


if __name__ == '__main__':
    sys.exit(main())
