#!/usr/bin/env python3
"""Compile actual map-test declarations with local shadowing treated as an error.

Small UE type stand-ins isolate the reported C4456 name-resolution defect;
this does not compile the Unreal module or replace the engine build.
"""
from pathlib import Path
import re
import shutil
import subprocess
import tempfile
import unittest

ROOT = Path(__file__).resolve().parents[1]
SOURCE = ROOT / 'Source/NeomonNXTEditor/Private/Tests/NeomonNXTMapCollisionRegistrationTests.cpp'


class MapRegistrationShadowTests(unittest.TestCase):
    def compile_declarations(self, restore_reported_bug=False):
        compiler = shutil.which('g++') or shutil.which('clang++')
        self.assertIsNotNone(compiler, 'A C++17 compiler is required')
        text = SOURCE.read_text()
        outer = re.search(r'UTexture2D\*\s+(\w+)\s*=\s*Sprite->GetSourceTexture\(\);', text)
        inner = re.search(r'const FVector2D\s+(\w+)\s*=\s*Sprite->ConvertWorldSpaceToTextureSpace\(Local\);\s*const FVector2D RoundTrip\([^;]+;', text)
        self.assertIsNotNone(outer, 'Expected production source texture declaration')
        self.assertIsNotNone(inner, 'Expected production coordinate round-trip statements')
        coordinate_statements = inner.group()
        if restore_reported_bug:
            coordinate_statements = re.sub(r'\b' + re.escape(inner.group(1)) + r'\b', outer.group(1), coordinate_statements)
        unit = '''
struct UTexture2D {};
struct FVector {};
struct FVector2D { double X, Y; FVector2D(double x, double y) : X(x), Y(y) {} };
struct UPaperSprite {
    UTexture2D* GetSourceTexture() { return nullptr; }
    FVector2D ConvertWorldSpaceToTextureSpace(FVector) { return {10.0, 20.0}; }
};
int main() {
    UPaperSprite Instance;
    UPaperSprite* Sprite = &Instance;
    const FVector Local;
    const FVector2D Size(100.0, 200.0);
''' + outer.group() + '\n(void)' + outer.group(1) + ';\n{\n' + coordinate_statements + '''
    return RoundTrip.X == 0.1 && RoundTrip.Y == 0.1 ? 0 : 1;
}
}
'''
        with tempfile.TemporaryDirectory(prefix='neomon-map-shadow-') as directory:
            source, binary = Path(directory) / 'probe.cpp', Path(directory) / 'probe'
            source.write_text(unit)
            result = subprocess.run([compiler, '-std=c++17', '-Wall', '-Wextra', '-Wshadow', '-Werror',
                                     '-pedantic', str(source), '-o', str(binary)], capture_output=True, text=True)
            if not restore_reported_bug:
                self.assertEqual(result.returncode, 0, result.stderr)
                self.assertEqual(subprocess.run([str(binary)], check=False).returncode, 0)
            return result

    def test_actual_repaired_declarations_compile_and_preserve_coordinates(self):
        self.compile_declarations()

    def test_reported_nested_shadow_is_rejected_by_compiler(self):
        result = self.compile_declarations(restore_reported_bug=True)
        self.assertNotEqual(result.returncode, 0)
        self.assertIn('shadow', result.stderr.lower())


if __name__ == '__main__':
    unittest.main()
