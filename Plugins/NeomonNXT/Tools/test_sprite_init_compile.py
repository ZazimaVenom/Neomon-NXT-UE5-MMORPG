#!/usr/bin/env python3
"""Compile the Paper2D integer-pixel assignments behind Log(9)'s C2679 errors.

This extracts the actual fixture assignments and compiles a minimal C++17 API
contract, not Unreal Engine or its headers. Run with CXX=g++ (the default) or a
compatible compiler. Each original floating-vector assignment is a separate
negative control. Production source is never modified by this test.
"""
import os
from pathlib import Path
import re
import shlex
import subprocess
import tempfile
import unittest


PLUGIN_ROOT = Path(__file__).resolve().parents[1]
SOURCE = PLUGIN_ROOT / (
    "Source/NeomonNXTEditor/Private/Tests/"
    "NeomonNXTMapCollisionRegistrationTests.cpp"
)


def one_statement(source, pattern, label):
    matches = re.findall(pattern, source)
    if len(matches) != 1:
        raise AssertionError(f"Expected one actual {label}; got {len(matches)}")
    return matches[0]


def source_assignments():
    source = SOURCE.read_text(encoding="utf-8")
    return (
        one_statement(source, r"const\s+FVector2D\s+ReferenceSize\s*=[^;]+;",
                      "reference-size declaration"),
        one_statement(source, r"Init\.Offset\s*=[^;]+;", "pixel offset assignment"),
        one_statement(source, r"Init\.Dimension\s*=[^;]+;", "pixel dimension assignment"),
    )


def contract_fixture(statements):
    # The log's IntPoint.h diagnostics identify both fields as FIntPoint. This
    # models that assignment boundary without inventing implicit conversions.
    return r"""
#include <cmath>
#include <cstdint>
#include <iostream>
using int32 = std::int32_t;
struct FVector2D {
    double X, Y;
    static const FVector2D ZeroVector;
};
const FVector2D FVector2D::ZeroVector{0.0, 0.0};
struct FIntPoint {
    int32 X = 0, Y = 0;
    FIntPoint() = default;
    FIntPoint(int32 InX, int32 InY) : X(InX), Y(InY) {}
    static const FIntPoint ZeroValue;
};
const FIntPoint FIntPoint::ZeroValue{0, 0};
struct FSpriteAssetInitParameters {
    FIntPoint Offset, Dimension;
};
struct FMath {
    static int32 RoundToInt(double Value) {
        return static_cast<int32>(std::floor(Value + 0.5));
    }
};
struct ReferenceSprite {
    FVector2D Size;
    FVector2D GetSourceSize() const { return Size; }
};
int main() {
    // Every native map canvas shape in the shipped registry, including its
    // odd-sized dimensions, must retain the exact integer pixel rectangle.
    const FIntPoint Canvases[] = {
        {1448, 1086}, {1774, 887}, {1536, 1024}, {1672, 941}, {1254, 1254}
    };
    for (const FIntPoint Canvas : Canvases) {
        ReferenceSprite Sprite{{double(Canvas.X), double(Canvas.Y)}};
        const ReferenceSprite* Reference = &Sprite;
        FSpriteAssetInitParameters Init;
        Init.Offset = FIntPoint(-1, -1);
        Init.Dimension = FIntPoint(-1, -1);
""" + "\n".join(statements) + r"""
        (void)ReferenceSize;
        if (Init.Offset.X != 0 || Init.Offset.Y != 0 ||
            Init.Dimension.X != Canvas.X || Init.Dimension.Y != Canvas.Y) {
            std::cerr << "Pixel rectangle changed for " << Canvas.X << 'x' << Canvas.Y;
            return 1;
        }
    }
    return 0;
}
"""


class SpriteInitCompileTests(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.compiler = shlex.split(os.environ.get("CXX", "g++"))
        if not cls.compiler:
            raise AssertionError("CXX must name a C++ compiler")
        cls.statements = source_assignments()

    def compile_fixture(self, statements, run=False):
        with tempfile.TemporaryDirectory(prefix="neomon-sprite-init-") as directory:
            source = Path(directory) / "sprite_init_contract.cpp"
            executable = Path(directory) / "sprite_init_contract"
            source.write_text(contract_fixture(statements), encoding="utf-8")
            result = subprocess.run(
                self.compiler + ["-std=c++17", "-Wall", "-Wextra", "-Werror",
                                 "-pedantic", str(source), "-o", str(executable)],
                capture_output=True, text=True, timeout=30,
                env={**os.environ, "LC_ALL": "C"}, check=False,
            )
            if run and result.returncode == 0:
                result = subprocess.run(
                    [str(executable)], capture_output=True, text=True,
                    timeout=10, check=False,
                )
            return result

    def test_current_source_compiles_and_preserves_native_pixel_rectangles(self):
        result = self.compile_fixture(self.statements, run=True)
        self.assertEqual(result.returncode, 0, result.stdout + result.stderr)

    def test_original_floating_vector_offset_is_rejected(self):
        declaration, _, dimension = self.statements
        result = self.compile_fixture((declaration,
                                      "Init.Offset = FVector2D::ZeroVector;", dimension))
        self.assertNotEqual(result.returncode, 0, "Original offset unexpectedly compiled")
        self.assertIn("FIntPoint", result.stderr, result.stderr)
        self.assertIn("FVector2D", result.stderr, result.stderr)

    def test_original_floating_vector_dimension_is_rejected(self):
        declaration, offset, _ = self.statements
        result = self.compile_fixture((declaration, offset,
                                      "Init.Dimension = Reference->GetSourceSize();"))
        self.assertNotEqual(result.returncode, 0, "Original dimension unexpectedly compiled")
        self.assertIn("FIntPoint", result.stderr, result.stderr)
        self.assertIn("FVector2D", result.stderr, result.stderr)


if __name__ == "__main__":
    unittest.main()
