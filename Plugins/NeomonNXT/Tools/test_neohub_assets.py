#!/usr/bin/env python3
"""Validate NEOHUB source identity, exact collision and asset registration.

The collision test compiles and executes the production collision core against
all 2,073,600 supplied mask pixels. Source-level import checks cover asset wiring;
they do not substitute for an Unreal editor import or packaged multiplayer test.
"""
from pathlib import Path
import base64
import hashlib
import json
import os
import re
import shlex
import subprocess
import tempfile
import unittest

from PIL import Image

ROOT = Path(__file__).resolve().parents[1]
ASSETS = ROOT / 'Resources/NeoHub'
PUBLIC = ROOT / 'Source/NeomonNXTRuntime/Public'
PRIVATE = ROOT / 'Source/NeomonNXTRuntime/Private'
EDITOR = ROOT / 'Source/NeomonNXTEditor/Private'
ORIGINALS = {
    'NeoHub.png': '41b93c3b908fbf178a2a7d238abb2f0602fff40d155081371e5d594377fab149',
    'NeoHubCollision.png': '0b06978e9da2ce3e3ad399aad740153c339c54834e4c71ed5cba3982780471e9',
    'NeoKeeper.png': 'd99eec0f712eeb458535cfb5eba9c2d57906ee62843ab074bb74dfeb5c58562f',
}


def function(source, signature):
    start = source.index(signature)
    brace = source.index('{', start)
    end, depth = brace + 1, 1
    while depth:
        depth += (source[end] == '{') - (source[end] == '}')
        end += 1
    return source[start:end]


class NeoHubAssetTests(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.manifest = json.loads((ASSETS / 'manifest.json').read_text())
        cls.registry = json.loads((ASSETS / 'NeoHubMap.json').read_text())
        cls.row = cls.registry['maps'][0]
        cls.bits = base64.b64decode(cls.row['walkGridBits'], validate=True)
        cls.editor = (EDITOR / 'NeomonNXTEditorLibrary.cpp').read_text()
        cls.importer = function(cls.editor, 'bool UNeomonNXTEditorLibrary::ImportNeoHubAssets(')
        header = (EDITOR / 'NeomonNXTHubSourceAssets.h').read_text()
        records = re.findall(r'\{\s*TEXT\("([^"]+)"\),\s*TEXT\("([^"]*)"\),\s*(\d+),\s*(\d+),\s*TEXT\("([0-9a-f]{40})"\)\s*\}', header)
        cls.sources = {name: (texture, int(w), int(h), sha1) for name, texture, w, h, sha1 in records}

    def test_all_source_bytes_and_authored_alpha(self):
        self.assertEqual(len(self.sources), 3)
        self.assertEqual(set(self.sources), {a['filename'] for a in self.manifest['assets']})
        for entry in self.manifest['assets']:
            name = entry['filename']
            data = (ASSETS / name).read_bytes()
            with self.subTest(asset=name):
                self.assertEqual(len(data), entry['byteSize'])
                self.assertEqual(hashlib.sha1(data).hexdigest(), entry['sha1'])
                self.assertEqual(hashlib.sha256(data).hexdigest(), entry['sha256'])
                if name in ORIGINALS:
                    self.assertEqual(hashlib.sha256(data).hexdigest(), ORIGINALS[name])
                texture, width, height, digest = self.sources[name]
                self.assertEqual(digest, entry['sha1'])
                with Image.open(ASSETS / name) as image:
                    self.assertEqual(image.size, (width, height))
                    if name.startswith('NeoKeeper'):
                        self.assertEqual(image.mode, 'RGBA')
                        minimum, maximum = image.getchannel('A').getextrema()
                        self.assertEqual(minimum, 0)
                        self.assertGreaterEqual(maximum, 250)
        with Image.open(ASSETS / 'NeoKeeper.png') as keeper:
            self.assertEqual(keeper.getchannel('A').getbbox(), (5, 4, 115, 116))
            self.assertGreater(keeper.getpixel((60, 115))[3], 0)

    def test_native_registry_and_binary_mask_parity(self):
        self.assertEqual(len(self.registry['maps']), 1)
        self.assertEqual(self.row['mapId'], 147)
        self.assertEqual((self.row['sourceWidth'], self.row['sourceHeight']), (1920, 1080))
        self.assertEqual((self.row['walkGridWidth'], self.row['walkGridHeight']), (1920, 1080))
        self.assertEqual(len(self.bits), 259200)
        with Image.open(ASSETS / 'NeoHubCollision.png') as image:
            rgba = image.convert('RGBA')
            self.assertEqual({color for count, color in rgba.getcolors(3)}, {(0, 0, 0, 255), (255, 255, 255, 255)})
            pixels = image.convert('L').tobytes()
        independent = bytearray(len(self.bits))
        for index, pixel in enumerate(pixels):
            if pixel == 255:
                independent[index // 8] |= 1 << (7 - index % 8)
        self.assertEqual(self.bits, independent)
        self.assertEqual(pixels.count(255), 754565)
        self.assertFalse(self.manifest['registration']['maskUsedAsArtwork'])
        self.assertEqual(self.row.get('wildSpecies', []), [])

    def test_actual_collision_core_all_pixels_and_full_footprint(self):
        with Image.open(ASSETS / 'NeoHubCollision.png') as image:
            mask = image.convert('L').tobytes()
        config = (ROOT / 'Config/DefaultNeomonNXT.ini').read_text()
        width = float(re.search(r'^MapWorldWidth=([\d.]+)', config, re.M).group(1))
        radius = float(re.search(r'^TamerCollisionProbeRadius=([\d.]+)', config, re.M).group(1))
        self.assertAlmostEqual(self.row['safeSpawnU'] * 1920, 920)
        self.assertAlmostEqual(self.row['safeSpawnV'] * 1080, 875)
        driver = r'''
#include "NeomonNXTCollisionCore.h"
#include <cassert>
#include <fstream>
#include <iterator>
#include <iostream>
#include <vector>
int main(int argc, char** argv) {
    using namespace NeomonNXTCollisionCore;
    assert(argc == 3);
    std::ifstream BitFile(argv[1], std::ios::binary), MaskFile(argv[2], std::ios::binary);
    std::vector<std::uint8_t> Bits((std::istreambuf_iterator<char>(BitFile)), {});
    std::vector<std::uint8_t> Mask((std::istreambuf_iterator<char>(MaskFile)), {});
    assert(Bits.size() == 259200 && Mask.size() == 2073600);
    const double Width = WIDTH, Radius = RADIUS, Scale = Width / 1920.0;
    Grid G{1920,1080,Bits.data(),Bits.size(),Width,Width * 1080.0 / 1920.0};
    assert(Valid(G));
    for (int Y=0;Y<1080;++Y) for (int X=0;X<1920;++X)
        assert(CellWalkable(G,X,Y) == (Mask[static_cast<std::size_t>(Y)*1920+X] == 255));
    const auto P=[&](double X,double Y){return Point{X*Scale,Y*Scale};};
    const Point Spawn=P(920,875), Keeper=P(927,536);
    assert(IsWalkable(G,Spawn,Radius)); assert(IsWalkable(G,Keeper,Radius));
    assert(IsSegmentWalkable(G,Spawn,Keeper,Radius));
    assert(IsSegmentWalkable(G,Keeper,Spawn,Radius));
    for(int I=0; I<=100; ++I) {
        const double T=I/100.0;
        assert(IsWalkable(G,{Spawn.X+(Keeper.X-Spawn.X)*T,Spawn.Y+(Keeper.Y-Spawn.Y)*T},Radius));
    }
    // Real obstacle in the supplied mask: endpoints are safe, but the sweep may not cross it.
    const Point A=P(730,210), B=P(850,210);
    assert(IsWalkable(G,A,Radius) && IsWalkable(G,B,Radius));
    assert(!IsSegmentWalkable(G,A,B,Radius) && !IsSegmentWalkable(G,B,A,Radius));
    assert(!IsWalkable(G,P(0,0),Radius)); assert(!IsWalkable(G,P(1920,1080),Radius));
    Grid Truncated=G; --Truncated.ByteCount; assert(!Valid(Truncated));
    // Negative control: a single blocked pixel under the arrival foot must reject entry.
    const std::size_t Index=875*1920+920;
    Bits[Index/8]&=static_cast<std::uint8_t>(~(1u<<(7u-Index%8u)));
    assert(!IsWalkable(G,Spawn,Radius)); assert(!IsSegmentWalkable(G,Spawn,Keeper,Radius));
    std::cout << "NEOHUB collision: 2,073,600 mask pixels; safe arrival/keeper path; 101 full-footprint samples; obstacle/negative controls passed\n";
}
'''.replace('WIDTH', repr(width)).replace('RADIUS', repr(radius))
        with tempfile.TemporaryDirectory(prefix='neohub-assets-') as folder:
            directory = Path(folder)
            source, binary = directory/'test.cpp', directory/'test'
            bits, pixels = directory/'bits.bin', directory/'pixels.bin'
            source.write_text(driver)
            bits.write_bytes(self.bits)
            pixels.write_bytes(mask)
            subprocess.run(shlex.split(os.environ.get('CXX', 'g++')) + ['-std=c++17','-O2','-Wall','-Wextra','-Werror','-pedantic','-I'+str(PUBLIC),str(source),'-o',str(binary)],check=True)
            subprocess.run([str(binary),str(bits),str(pixels)],check=True)

    def test_asset_paths_and_mask_exclusion(self):
        textures = {record[0] for record in self.sources.values() if record[0]}
        self.assertEqual(textures, {'T_NeoHub','T_NeoKeeper'})
        self.assertEqual(self.sources['NeoHubCollision.png'][0], '')
        self.assertIn('if (FString(Source.TextureName).IsEmpty()) continue;', self.importer)
        self.assertLess(self.importer.index('for (const FSource& Source : Sources)'), self.importer.index('ImportRegisteredPNGTexture('))
        for code in (PUBLIC/'NeomonNXTHubAssets.h', PRIVATE/'NeomonNXTNeoKeeperActor.cpp', PRIVATE/'NeomonNXTHubWidget.cpp'):
            paths = re.findall(r'"(/NeomonNXT/NeoHub/[^\"]+)"', code.read_text())
            for path in paths:
                package, object_name = path.rsplit('/', 1)[1].split('.')
                self.assertEqual(package, object_name)
                if object_name.startswith('T_'):
                    self.assertIn(object_name, textures)
                else:
                    self.assertIn(object_name, {'SP_NeoHub','SP_NeoKeeper','SP_NeoKeeperSpark'})
                    self.assertIn(object_name, self.importer)
        self.assertNotIn('T_NeoHubCollision', self.editor)

    def test_import_checks_registered_route_before_any_mutation(self):
        preflight = self.importer.index('NeomonNXTCollisionCore::IsSegmentWalkable(HubGrid')
        for later_step in ('for (const FSource& Source : Sources)', 'GetMutableDefault<UProjectPackagingSettings>()',
                           'Packaging->SaveConfig()', 'ImportRegisteredPNGTexture('):
            self.assertLess(preflight, self.importer.index(later_step))
        for value in ('SpawnU', 'SpawnV', 'KeeperU', 'KeeperV'):
            self.assertIn(f'!FMath::IsFinite({value})', self.importer)
        self.assertIn('FMath::IsNearlyEqual(SpawnU, 920.0 / 1920.0, 1.e-9)', self.importer)
        self.assertIn('FMath::IsNearlyEqual(SpawnV, 875.0 / 1080.0, 1.e-9)', self.importer)
        self.assertIn('FMath::IsNearlyEqual(KeeperU, KeeperUV.X, 1.e-9)', self.importer)
        self.assertIn('FMath::IsNearlyEqual(KeeperV, KeeperUV.Y, 1.e-9)', self.importer)
        self.assertIn('const double HubWidth = HubSettings->MapWorldWidth;', self.importer)
        self.assertIn('{KeeperU * HubWidth, KeeperV * HubHeight}, HubSettings->TamerCollisionProbeRadius)', self.importer)
        self.assertAlmostEqual(self.row['keeperU'] * 1920, 927)
        self.assertAlmostEqual(self.row['keeperV'] * 1080, 536)

    def test_runtime_rejects_same_size_corrupt_collision(self):
        constants = (PUBLIC/'NeomonNXTHubAssets.h').read_text()
        signature = re.search(r'CollisionBitsSha1\(\).*?TEXT\("([0-9a-f]{40})"\)', constants).group(1)
        self.assertEqual(hashlib.sha1(self.bits).hexdigest(), signature)
        corrupted = bytearray(self.bits)
        corrupted[10000] ^= 0x08
        self.assertEqual(len(corrupted), len(self.bits))
        self.assertNotEqual(hashlib.sha1(corrupted).hexdigest(), signature)
        loader = function((PRIVATE/'NeomonNXTDataSubsystem.cpp').read_text(), 'void UNeomonNXTDataSubsystem::LoadNeoHubRegistry()')
        self.assertIn('FSHA1::HashBuffer(Candidate.WalkGridBits.GetData()', loader)
        self.assertIn('NeomonNXTHubAssets::CollisionBitsSha1(), ESearchCase::IgnoreCase)', loader)
        self.assertLess(loader.index('FSHA1::HashBuffer('), loader.index('bNeoHubMapReady = true'))
        self.assertIn('FMath::IsNearlyEqual(SpawnU, ExpectedSpawn.X, 1.e-9)', loader)
        self.assertIn('FMath::IsNearlyEqual(SpawnV, ExpectedSpawn.Y, 1.e-9)', loader)
        self.assertIn('FMath::IsNearlyEqual(KeeperU, ExpectedKeeper.X, 1.e-9)', loader)
        self.assertIn('FMath::IsNearlyEqual(KeeperV, ExpectedKeeper.Y, 1.e-9)', loader)

    def test_pivot_cook_and_runtime_registration(self):
        create = function(self.editor, 'static UPaperSprite* CreateSprite(')
        self.assertIn('bHubGround', create)
        self.assertIn('ESpritePolygonMode::SourceBoundingBox', create)
        self.assertIn('Init.SetPixelsPerUnrealUnit(bRegisteredCanvas ? 1.0f', create)
        self.assertIn('FVector2D(UV.X + Dimension.X * 0.5, UV.Y + Dimension.Y * 0.5)', create)
        self.assertIn('FVector2D(UV.X, UV.Y) + *FrameOrigin', create)
        self.assertIn('const FVector2D Foot(60.0, 115.0);', self.importer)
        self.assertIn('Keeper ? &Foot : nullptr', self.importer)
        self.assertIn('Mapping.LocalToImage(FVector::ZeroVector).Equals(ExpectedPivot, .01)', self.importer)
        self.assertIn('const FString Destination = TEXT("/NeomonNXT/NeoHub")', self.importer)
        self.assertIn('DirectoriesToAlwaysCook.Add(Directory)', self.importer)
        self.assertIn('if (!Packaging->TryUpdateDefaultConfigFile', self.importer)
        staging = (ROOT/'Source/NeomonNXTRuntime/NeomonNXTRuntime.Build.cs').read_text()
        self.assertIn('"Resources", "NeoHub", "NeoHubMap.json"), StagedFileType.UFS', staging)
        menu = (EDITOR/'NeomonNXTEditor.cpp').read_text()
        self.assertIn('Neomon NXT: Import NEOHUB + NeoKeeper', menu)
        self.assertIn('UNeomonNXTEditorLibrary::ImportNeoHubAssets(true, Report)', menu)
        constants = (PUBLIC/'NeomonNXTHubAssets.h').read_text()
        self.assertIn('927.0 / 1920.0, 536.0 / 1080.0', constants)
        self.assertEqual(self.manifest['registration']['keeperSpriteFootPixel'], [60,115])
        self.assertEqual(self.manifest['registration']['keeperFloorPixel'], [927,536])


if __name__ == '__main__':
    unittest.main()
