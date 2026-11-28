#!/usr/bin/env python3
"""Compile focused contracts for the Frontline errors in Log(20261012-182222).

Extracts the corrected statements from the real plugin sources. A strict C++17
compiler verifies both outcome values and all six registered texture paths.
Negative controls restore each former expression and require compilation to fail.

These minimal contracts model C++ initializer-list deduction and the FString /
FWideStringView overload boundary printed in the log. The INDEX_NONE-like wrapper
is a deliberately stricter integer-convertible fixture, not a reproduction of
Unreal's headers. This does not replace UnrealHeaderTool or a UE5.8 editor build.
"""
import os
from pathlib import Path
import re
import shlex
import subprocess
import tempfile
import unittest


PLUGIN_ROOT = Path(__file__).resolve().parents[1]
PROFILE_TEST = PLUGIN_ROOT / (
    "Source/NeomonNXTRuntime/Private/Tests/NeomonNXTFrontlineProfileTests.cpp"
)
IMPORTER = PLUGIN_ROOT / (
    "Source/NeomonNXTEditor/Private/NeomonNXTEditorFrontlineArtwork.cpp"
)
ASSETS = PLUGIN_ROOT / (
    "Source/NeomonNXTRuntime/Public/NeomonNXTFrontlineAssets.h"
)


def one_match(source, pattern, label):
    matches = re.findall(pattern, source)
    if len(matches) != 1:
        raise AssertionError(f"Expected one actual {label}; got {len(matches)}")
    return matches[0]


def outcome_statement():
    return one_match(
        PROFILE_TEST.read_text(encoding="utf-8"),
        r"const\s+int32\s+CompletedOutcomes\s*\[\]\s*=\s*\{[^}]+\};"
        r"\s*for\s*\(const\s+int32\s+Winner\s*:\s*CompletedOutcomes\s*\)",
        "typed completed-outcomes declaration and loop",
    )


def path_statements():
    source = IMPORTER.read_text(encoding="utf-8")
    return (
        one_match(source, r"const\s+FString\s+TextureObjectPath[^;]+;",
                  "owned texture-object path"),
        one_match(source, r"const\s+FString\s+PackageName\s*=\s*"
                  r"FPackageName::ObjectPathToPackageName\([^;]+;",
                  "package-name conversion"),
        one_match(source, r"const\s+FString\s+TextureName\s*=\s*"
                  r"FPackageName::ObjectPathToObjectName\([^;]+;",
                  "object-name conversion"),
    )


def outcome_fixture(statement, wrapped_index_none=True, include_initializer_list=False):
    index_declaration = (
        "struct FIndexNoneLike { constexpr operator int32() const { return -1; } };\n"
        "constexpr FIndexNoneLike INDEX_NONE{};\n"
        if wrapped_index_none else "constexpr int32 INDEX_NONE = -1;\n"
    )
    return ("#include <initializer_list>\n" if include_initializer_list else "") + r"""
#include <cstdint>
using int32 = std::int32_t;
""" + index_declaration + r"""
int main() {
    int32 Observed[2] = { -2, -2 };
    int Count = 0;
""" + statement + r"""
    {
        if (Count >= 2) return 1;
        Observed[Count++] = Winner;
    }
    return Count == 2 && Observed[0] == 0 && Observed[1] == -1 ? 0 : 1;
}
"""


def path_fixture(statements):
    paths = re.findall(
        r'TEXT\("(/NeomonNXT/Frontline/Textures/[^"\n]+)"\)',
        ASSETS.read_text(encoding="utf-8"),
    )
    if len(paths) != 6 or len(set(paths)) != 6:
        raise AssertionError("Expected the six distinct registered Frontline paths")
    # All strings come from the plugin's registered object paths. Comparing the
    # two extracted pieces also proves the typed conversion keeps those names.
    cases = []
    for path in paths:
        package, name = path.rsplit(".", 1)
        cases.append(f'{{L"{path}", L"{package}", L"{name}"}}')
    return r"""
#include <string>
#include <string_view>
using TCHAR = wchar_t;
struct FString {
    std::wstring Value;
    FString(const TCHAR* In) : Value(In) {}
    explicit FString(std::wstring In) : Value(In) {}
};
struct FWideStringView {
    std::wstring_view Value;
    FWideStringView(const TCHAR* In) : Value(In) {}
    explicit FWideStringView(std::wstring_view In) : Value(In) {}
};
struct FPackageName {
    static FString ObjectPathToPackageName(const FString& In) {
        return FString(In.Value.substr(0, In.Value.find_last_of(L'.')));
    }
    static FWideStringView ObjectPathToPackageName(FWideStringView In) {
        return FWideStringView(In.Value.substr(0, In.Value.find_last_of(L'.')));
    }
    static FString ObjectPathToObjectName(const FString& In) {
        return FString(In.Value.substr(In.Value.find_last_of(L'.') + 1));
    }
    static FWideStringView ObjectPathToObjectName(FWideStringView In) {
        return FWideStringView(In.Value.substr(In.Value.find_last_of(L'.') + 1));
    }
};
struct FPathCase {
    const TCHAR* TexturePath;
    const TCHAR* ExpectedPackage;
    const TCHAR* ExpectedName;
};
int main() {
    const FPathCase Cases[] = {
""" + ",\n".join(cases) + r"""
    };
    for (const FPathCase& Arena : Cases) {
""" + "\n".join(statements) + r"""
        (void)TextureObjectPath;
        if (PackageName.Value != Arena.ExpectedPackage ||
            TextureName.Value != Arena.ExpectedName) return 1;
    }
    return 0;
}
"""


class FrontlineCompileRegressions(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.compiler = shlex.split(os.environ.get("CXX", "g++"))
        if not cls.compiler:
            raise AssertionError("CXX must name a C++ compiler")
        cls.outcomes = outcome_statement()
        cls.paths = path_statements()

    def compile_fixture(self, fixture, run=False):
        with tempfile.TemporaryDirectory(prefix="neomon-frontline-compile-") as directory:
            source = Path(directory) / "contract.cpp"
            executable = Path(directory) / "contract"
            source.write_text(fixture, encoding="utf-8")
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

    def test_current_outcomes_compile_and_visit_win_and_draw(self):
        for wrapped in (False, True):
            with self.subTest(integer_convertible_constant=wrapped):
                result = self.compile_fixture(outcome_fixture(self.outcomes, wrapped), run=True)
                self.assertEqual(result.returncode, 0, result.stdout + result.stderr)

    def test_original_untyped_outcomes_reject_mixed_constant_types(self):
        result = self.compile_fixture(outcome_fixture(
            "for (const int32 Winner : { 0, INDEX_NONE })",
            include_initializer_list=True,
        ))
        self.assertNotEqual(result.returncode, 0, "Original untyped range unexpectedly compiled")
        self.assertIn("deduc", result.stderr.lower(), result.stderr)
        self.assertIn("initializer_list", result.stderr, result.stderr)

    def test_original_untyped_outcomes_require_initializer_list_header(self):
        result = self.compile_fixture(outcome_fixture(
            "for (const int32 Winner : { 0, INDEX_NONE })",
            wrapped_index_none=False,
        ))
        self.assertNotEqual(result.returncode, 0, "Original range unexpectedly compiled without its header")
        self.assertIn("initializer_list", result.stderr, result.stderr)

    def test_current_path_conversions_compile_and_preserve_all_six_assets(self):
        result = self.compile_fixture(path_fixture(self.paths), run=True)
        self.assertEqual(result.returncode, 0, result.stdout + result.stderr)

    def assert_original_path_call_is_ambiguous(self, index, function):
        statements = list(self.paths)
        statements[index] = statements[index].replace("(TextureObjectPath)", "(Arena.TexturePath)")
        self.assertNotEqual(statements[index], self.paths[index], "Negative control changed no call")
        result = self.compile_fixture(path_fixture(statements))
        self.assertNotEqual(result.returncode, 0, "Original raw-pointer call unexpectedly compiled")
        self.assertIn("ambiguous", result.stderr.lower(), result.stderr)
        self.assertIn(function, result.stderr, result.stderr)
        self.assertIn("FWideStringView", result.stderr, result.stderr)
        self.assertIn("FString", result.stderr, result.stderr)

    def test_original_raw_pointer_package_call_is_ambiguous(self):
        self.assert_original_path_call_is_ambiguous(1, "ObjectPathToPackageName")

    def test_original_raw_pointer_object_call_is_ambiguous(self):
        self.assert_original_path_call_is_ambiguous(2, "ObjectPathToObjectName")


if __name__ == "__main__":
    unittest.main(verbosity=2)
