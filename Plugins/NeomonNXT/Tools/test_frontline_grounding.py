#!/usr/bin/env python3
"""Execute Frontline foot placement and cooked fallback code without Unreal.

The numerical tests compile the production presentation/arena headers and the
actual portrait origin/facing methods. PaperSprite exposes cooked data only.
UI wiring checks cover the remaining UMG parent/anchor contract; these are not
an Unreal or in-editor visual test.
"""
import os
from pathlib import Path
import re
import shlex
import subprocess
import tempfile
import unittest

from test_sprite_coordinates import ATLAS_STUB, CORE_STUB, FIXTURE, PAPER_STUB


ROOT = Path(__file__).resolve().parents[1]
PUBLIC = ROOT / "Source/NeomonNXTRuntime/Public"
PRIVATE = ROOT / "Source/NeomonNXTRuntime/Private"
PRESENTATION = "NeomonNXTFrontlinePresentation.h"
ASSETS = "NeomonNXTFrontlineAssets.h"


def method(source, signature):
    start = source.index(signature)
    opening = source.index("{", start)
    depth = 1
    position = opening + 1
    while depth:
        if source[position] == "{":
            depth += 1
        elif source[position] == "}":
            depth -= 1
        position += 1
    return source[start:position]


CORE = CORE_STUB.replace(
    "int32 Num() const", "bool IsValidIndex(int32 I) const { return I >= 0 && I < int32(this->size()); }\n    int32 Num() const"
).replace("void Reset() { this->clear(); }", "void Reset() { this->clear(); }\n    void Reserve(int32 N) { this->reserve(N); }") + r'''
using TCHAR = char;
#define TEXT(Value) Value
#define MoveTemp(Value) std::move(Value)
#include <cstdio>
#include <string>
struct FString : std::string {
    using std::string::string;
    FString(const std::string& V):std::string(V) {}
    void Reset() { clear(); }
    bool IsEmpty() const { return empty(); }
    const char* operator*() const { return c_str(); }
    template<class... Args> static FString Printf(const char* Format,Args... Values) {
        char Buffer[2048];
        std::snprintf(Buffer,sizeof(Buffer),Format,Values...);
        return FString(Buffer);
    }
    bool EndsWith(const char* Suffix) const {
        const std::string S=Suffix;
        return size()>=S.size()&&compare(size()-S.size(),S.size(),S)==0;
    }
};
inline FString operator+(const char* A,const FString& B) { return FString(std::string(A)+B.c_str()); }
'''
PAPER = PAPER_STUB.replace(
    "TArray<FVector4f> BakedRenderData;",
    "FString Name;\n    FString GetName() const { return Name; }\n    TArray<FVector4f> BakedRenderData;",
)

PORTRAIT_STUB = r"""
#include "NeomonNXTFrontlinePresentation.h"
#include "NeomonNXTFrontlineAssets.h"
enum class ENeomonVariant { Normal, CyberParadox, Shiny, Firewall };
struct UNeomonNXTPartnerAnimationSet { TArray<FVector2D> FrontlineFootOrigins; };
struct TestImage {
    FVector2D Translation, Scale{1,1};
    void SetRenderTranslation(FVector2D V) { Translation=V; }
    void SetRenderScale(FVector2D V) { Scale=V; }
};
class UNeomonNXTFrontlinePortrait {
public:
    TestImage* FrameImage=nullptr;
    UNeomonNXTPartnerAnimationSet* AnimationSet=nullptr;
    FVector2D FrameFootOrigin{.5,1};
    ENeomonVariant Variant=ENeomonVariant::Normal;
    bool bImageMirrored=false, bFaceRight=true;
    int32 CurrentFrameIndex=0;
    void ApplyFootOrigin();
    void SetFrameFootOrigin(int32 FrameIndex,const UPaperSprite* Sprite=nullptr);
    void SetImageFacing(bool bHasDirectionalArtwork);
};
"""

NUMERICAL_MAIN = r"""
int main() {
    try {
        using namespace NeomonNXTFrontlinePresentation;
        using namespace NeomonNXTFrontlineAssets;
        // Independent authored contacts: distinct horizontal registration and
        // pose heights, including boundary contacts and transparent lower aura.
        const FVector2D Origins[]={{.37,.82},{.64,.71},{.22,.91},{.73,.86},{0,0},{1,1}};
        int Cases=0;
        for (const auto& Origin:Origins) for (bool Mirrored:{false,true}) {
            const auto Offset=FrameOffset(Origin.X,Origin.Y,Mirrored);
            const double ArtX=(Mirrored?1-Origin.X:Origin.X)*400;
            const double ArtY=Origin.Y*400;
            Near(ArtX+Offset.X,200,"authored horizontal foot registration",1.e-9);
            Near(ArtY+Offset.Y,400,"authored vertical foot registration",1.e-9);
            for (int Arena=0;Arena<ArenaCount;++Arena) for(int Lane=0;Lane<3;++Lane) {
                const double FloorSource=GetArena(Arena).GroundY*724;
                const double LaneSource=GetGroundY(Arena,Lane)*724;
                Near(LaneSource,FloorSource+8*Lane,"lane depth in source pixels",1.e-4);
                Check(LaneSource>=FloorSource-1.e-4,"no row lifted above authored floor");
                Check(LaneSource<=FloorSource+16.0001&&LaneSource<724,"rows remain in shallow floor band");
                const double Ground=490*GetGroundY(Arena,Lane);
                const double RootY=Ground-FighterFootY;
                const double FootY=RootY+PortraitTop+(ArtY+Offset.Y)*PortraitSize/400;
                const double Position=137.25;
                const double RootX=Position-110*.5;
                const double FootX=RootX+4+(ArtX+Offset.X)*PortraitSize/400;
                Near(FootY,Ground,"102px portrait foot touches arena floor",1.e-9);
                Near(FootX,Position,"asymmetric pose remains centered on fighter",1.e-9);
                for (double DPI:{.75,1.,1.5,2.}) for (double Zoom:{.827210884,1.,1.25}) {
                    const double CameraX=199.4;
                    const double CameraY=(490-490*Zoom)*.5;
                    Near((FootY*Zoom+CameraY)*DPI,(Ground*Zoom+CameraY)*DPI,
                         "shared camera and DPI preserve foot/floor contact",1.e-8);
                    Near((FootX*Zoom-CameraX)*DPI,(Position*Zoom-CameraX)*DPI,
                         "shared camera preserves horizontal registration",1.e-8);
                    ++Cases;
                }
            }
        }
        for (int Arena=0;Arena<ArenaCount;++Arena) {
            Near(GetGroundY(Arena,-8),GetGroundY(Arena,0),"negative lane clamps",1.e-9);
            Near(GetGroundY(Arena,70),GetGroundY(Arena,2),"excess lane clamps",1.e-9);
        }
        Near(GetGroundY(-1),GetGroundY(0),"negative arena falls back",1.e-9);
        Near(GetGroundY(90),GetGroundY(0),"excess arena falls back",1.e-9);
        const double NaN=std::numeric_limits<double>::quiet_NaN();
        const double Inf=std::numeric_limits<double>::infinity();
        for (FVector2D Bad:{FVector2D(NaN,.5),{.5,NaN},{Inf,.5},{.5,-Inf},
                           {-.01,.5},{1.01,.5},{.5,-.01},{.5,1.01}}) {
            Check(!IsFootOrigin(Bad.X,Bad.Y),"malformed origin rejected");
            for (bool Mirror:{false,true}) {
                auto Offset=FrameOffset(Bad.X,Bad.Y,Mirror);
                Near(Offset.X,0,"invalid origin safe horizontal fallback",1.e-9);
                Near(Offset.Y,0,"invalid origin safe vertical fallback",1.e-9);
            }
        }
        std::cout<<Cases<<" arena/pose/lane/camera/DPI contact cases and malformed-origin checks passed\n";
    } catch(const std::exception& E) { std::cerr<<E.what()<<'\n';return 1; }
}
"""

ORIGIN_MAIN = r"""
int main() {
    try {
        TestImage Image;
        UNeomonNXTFrontlinePortrait Portrait;
        Portrait.FrameImage=&Image;
        UNeomonNXTPartnerAnimationSet Set;
        Set.FrontlineFootOrigins={{.37,.82},{.64,.71},{.22,.91},{.73,.86},{.46,.79},{.58,.94}};
        Portrait.AnimationSet=&Set;
        UTexture Texture;
        auto FirewallSprite=Sprite(Texture,{400,400},{173,341},2,{1200,800},{800,400});
        auto LegacySprite=Sprite(Texture,{400,400},{200,200},2,{1200,800},{400,0},true);
        int Cases=0;
        for (auto Variant:{ENeomonVariant::Normal,ENeomonVariant::CyberParadox,
                          ENeomonVariant::Shiny,ENeomonVariant::Firewall}) {
            Portrait.Variant=Variant;
            for (int Pose=0;Pose<6;++Pose) {
                Portrait.SetFrameFootOrigin(Pose,&FirewallSprite);
                Near2(Portrait.FrameFootOrigin,Set.FrontlineFootOrigins[Pose],"authored metadata wins over pivot");
                for (bool Right:{false,true}) for (bool Directional:{false,true}) {
                    Portrait.bFaceRight=Right;
                    Portrait.SetImageFacing(Directional);
                    const bool Mirror=!Directional&&!Right;
                    const double VisibleX=Mirror?1-Portrait.FrameFootOrigin.X:Portrait.FrameFootOrigin.X;
                    Near(Image.Scale.X,Mirror?-1:1,"walk art is already directional",1.e-9);
                    Near(VisibleX*400+Image.Translation.X,200,"mirroring preserves asymmetric authored foot",1.e-9);
                    Near(Portrait.FrameFootOrigin.Y*400+Image.Translation.Y,400,"pose origin applied to frame",1.e-9);
                    ++Cases;
                }
                Portrait.SetFrameFootOrigin(Pose,nullptr);
                Near2(Portrait.FrameFootOrigin,Set.FrontlineFootOrigins[Pose],"sheet/fallback retains cooked metadata");
            }
        }
        // Core walk books alternate WalkR/WalkL with IdleA. The actual sprite
        // identifies its contact point even when the requested motion is walk.
        const char* Suffixes[]={"_IdleA","_IdleB","_WalkR","_WalkL","_AttackA","_AttackB"};
        for(int ActualPose=0;ActualPose<6;++ActualPose) {
            auto NamedSprite=FirewallSprite;
            NamedSprite.Name="SP_Test_Normal";
            NamedSprite.Name+=Suffixes[ActualPose];
            Portrait.SetFrameFootOrigin(2,&NamedSprite);
            Check(Portrait.CurrentFrameIndex==ActualPose,"displayed sprite determines frame index");
            Near2(Portrait.FrameFootOrigin,Set.FrontlineFootOrigins[ActualPose],"walking IdleA retains its own authored contact");
            Portrait.bFaceRight=false;
            Portrait.SetImageFacing(Portrait.CurrentFrameIndex==2||Portrait.CurrentFrameIndex==3);
            Near(Image.Scale.X,(ActualPose==2||ActualPose==3)?1:-1,"walking idle alternate faces opponent");
        }
        Portrait.Variant=ENeomonVariant::Firewall;
        const auto Authored=Set.FrontlineFootOrigins;
        for (int Count:{0,5,7}) {
            Set.FrontlineFootOrigins.resize(Count,FVector2D(.1,.2));
            Portrait.SetFrameFootOrigin(0,&FirewallSprite);
            Near2(Portrait.FrameFootOrigin,{173./400,341./400},"incomplete metadata uses cooked Firewall pivot");
        }
        Set.FrontlineFootOrigins=Authored;
        for (int Index:{-1,6,99}) {
            Portrait.SetFrameFootOrigin(Index,&FirewallSprite);
            Near2(Portrait.FrameFootOrigin,{173./400,341./400},"invalid pose index uses cooked pivot");
        }
        for (FVector2D Bad:{FVector2D(std::numeric_limits<double>::quiet_NaN(),.8),
                           {.5,std::numeric_limits<double>::infinity()},{-.1,.8},{.5,1.1}}) {
            Set.FrontlineFootOrigins=Authored;Set.FrontlineFootOrigins[2]=Bad;
            Portrait.SetFrameFootOrigin(2,&FirewallSprite);
            Near2(Portrait.FrameFootOrigin,{173./400,341./400},"malformed metadata uses cooked pivot");
        }
        Portrait.AnimationSet=nullptr;
        Portrait.SetFrameFootOrigin(0,&FirewallSprite);
        Near2(Portrait.FrameFootOrigin,{173./400,341./400},"legacy Firewall asset retains authored pivot");
        Portrait.Variant=ENeomonVariant::Normal;
        Portrait.SetFrameFootOrigin(0,&LegacySprite);
        Near2(Portrait.FrameFootOrigin,{.5,.89},"legacy tight geometry bottom, never centre pivot");
        Portrait.SetFrameFootOrigin(0,&FirewallSprite);
        Near2(Portrait.FrameFootOrigin,{.5,1},"legacy rectangular geometry uses image bottom");
        Portrait.SetFrameFootOrigin(0,nullptr);
        Near2(Portrait.FrameFootOrigin,{.5,1},"missing art safe origin");
        auto Broken=LegacySprite;Broken.BakedRenderData.Reset();
        Portrait.SetFrameFootOrigin(0,&Broken);
        Near2(Portrait.FrameFootOrigin,{.5,1},"broken cooked geometry safe origin");
        Portrait.Variant=ENeomonVariant::Firewall;
        auto BadPivot=Sprite(Texture,{400,400},{800,-50},2,{1200,800},{400,0});
        Portrait.SetFrameFootOrigin(0,&BadPivot);
        Near2(Portrait.FrameFootOrigin,{.5,1},"out-of-frame cooked pivot safe origin");
        std::cout<<Cases<<" actual portrait pose/facing cases, metadata precedence, and cooked fallbacks passed\n";
    } catch(const std::exception& E) { std::cerr<<E.what()<<'\n';return 1; }
}
"""

# Unreal owns JSON deserialization/file access. These adapters supply their
# resulting DOM to the real registration reader; native editor automation tests
# separately exercise actual files and FJsonSerializer.
PARSER_ADAPTER = r"""
#pragma once
#include "CoreMinimal.h"
#include <map>
#include <memory>
template<class T> struct TSharedPtr {
    std::shared_ptr<T> Value;
    TSharedPtr()=default;
    explicit TSharedPtr(std::shared_ptr<T> V):Value(std::move(V)) {}
    bool IsValid() const { return bool(Value); }
    T* operator->() const { return Value.get(); }
};
struct FJsonObject {
    std::map<std::string,TSharedPtr<FJsonObject>> Objects;
    std::map<std::string,double> Numbers;
    bool TryGetObjectField(const char* Name,const TSharedPtr<FJsonObject>*& Out) const {
        const auto It=Objects.find(Name);
        if(It==Objects.end()) return false;
        Out=&It->second;return true;
    }
    bool TryGetNumberField(const char* Name,double& Out) const {
        const auto It=Numbers.find(Name);
        if(It==Numbers.end()) return false;
        Out=It->second;return true;
    }
};
inline TSharedPtr<FJsonObject> FixtureManifest;
inline bool FixtureFileExists=true, FixtureJsonValid=true;
struct FFileHelper {
    static bool LoadFileToString(FString& Out,const char*) { Out="fixture JSON";return FixtureFileExists; }
};
template<class T=void> struct TJsonReaderFactory {
    static FString Create(const FString& V) { return V; }
};
struct FJsonSerializer {
    static bool Deserialize(const FString&,TSharedPtr<FJsonObject>& Out) {
        Out=FixtureManifest;return FixtureJsonValid;
    }
};
struct FPaths {
    template<class... Parts> static FString Combine(const Parts&... Values) {
        FString Result;
        const auto Append=[&](const auto& Part) {
            if(!Result.IsEmpty()) Result+='/';
            Result+=std::string(Part);
        };
        (Append(Values),...);
        return Result;
    }
};
"""

PARSER_MAIN = r"""
#include "NeomonNXTFrontlineRegistration.h"
TSharedPtr<FJsonObject> Object() { return TSharedPtr<FJsonObject>(std::make_shared<FJsonObject>()); }
void ValidManifest() {
    FixtureFileExists=true;FixtureJsonValid=true;
    FixtureManifest=Object();
    auto Frames=Object();
    FixtureManifest->Objects["frames"]=Frames;
    for(int I=0;I<6;++I) {
        auto Frame=Object(),Origin=Object();
        Origin->Numbers["x"]=25+I*30;
        Origin->Numbers["y"]=220+I*31;
        Frame->Objects["origin"]=Origin;
        Frames->Objects[NeomonNXTFrontlineRegistration::FrameKeys[I]]=Frame;
    }
}
TSharedPtr<FJsonObject>& OriginAt(int I) {
    return FixtureManifest->Objects["frames"]->Objects[
        NeomonNXTFrontlineRegistration::FrameKeys[I]]->Objects["origin"];
}
int main() {
    try {
        using namespace NeomonNXTFrontlineRegistration;
        TArray<FVector2D> Origins;
        FString Error;
        ValidManifest();
        Check(ReadOrigins("manifest.json",Origins,Error),"valid six-pose manifest accepted");
        Check(Error.IsEmpty()&&Origins.Num()==6,"complete origins replace atomically");
        for(int I=0;I<6;++I)
            Near2(Origins[I],{(25+I*30)/400.,(220+I*31)/400.},"pose order and normalization",1.e-9);
        const auto Previous=Origins;
        int Failures=0;
        const auto Rejected=[&](const FString& Filename) {
            Check(!ReadOrigins(Filename,Origins,Error),"invalid manifest rejected");
            Check(!Error.IsEmpty(),"registration failure reports reason");
            Check(Origins.Num()==Previous.Num(),"failure retains complete existing metadata");
            for(int I=0;I<6;++I) Near2(Origins[I],Previous[I],"failure cannot partially replace origins",1.e-9);
            ++Failures;
        };
        ValidManifest();Rejected("");
        ValidManifest();FixtureFileExists=false;Rejected("missing.json");
        ValidManifest();FixtureJsonValid=false;Rejected("malformed.json");
        ValidManifest();FixtureManifest={};Rejected("null.json");
        ValidManifest();FixtureManifest->Objects.erase("frames");Rejected("missing-frames.json");
        ValidManifest();FixtureManifest->Objects["frames"]={};Rejected("null-frames.json");
        for(int I=0;I<6;++I) {
            ValidManifest();FixtureManifest->Objects["frames"]->Objects.erase(FrameKeys[I]);Rejected("missing-pose.json");
            ValidManifest();FixtureManifest->Objects["frames"]->Objects[FrameKeys[I]]={};Rejected("null-pose.json");
            ValidManifest();FixtureManifest->Objects["frames"]->Objects[FrameKeys[I]]->Objects.erase("origin");Rejected("missing-origin.json");
            ValidManifest();OriginAt(I)={};Rejected("null-origin.json");
            for(const char* Axis:{"x","y"}) {
                ValidManifest();OriginAt(I)->Numbers.erase(Axis);Rejected("missing-number.json");
                for(double Bad:{-.001,400.001,std::numeric_limits<double>::quiet_NaN(),
                                std::numeric_limits<double>::infinity(),-std::numeric_limits<double>::infinity()}) {
                    ValidManifest();OriginAt(I)->Numbers[Axis]=Bad;Rejected("invalid-number.json");
                }
            }
        }
        ValidManifest();OriginAt(0)->Numbers["x"]=0;OriginAt(0)->Numbers["y"]=400;
        Check(ReadOrigins("edge-contact.json",Origins,Error),"canvas edge contact accepted");
        Near2(Origins[0],{0,1},"edge contact normalized",1.e-9);
        Check(ManifestPath("Raw","Normal","001")=="Raw/SmoothStyle400x400/Neomon_Smooth_Full_370_Roster_400x400/characters/001/manifest.json","normal manifest path");
        Check(ManifestPath("Raw","CyberParadox","002")=="Raw/SmoothStyle400x400/Neomon_Paradox_Full_370_Roster_Smooth400/characters/002/manifest.json","CyberParadox manifest path");
        Check(ManifestPath("Raw","Shiny","003")=="Raw/SmoothStyle400x400/Neomon_Shiny_Full_370_Roster_Smooth400/characters/003/manifest.json","shiny manifest path");
        Check(ManifestPath("Raw","Firewall","004")=="Raw/Firewall/Neomon_Firewall_Full_370_Roster_400x400_v2/characters/004/manifest.json","Firewall manifest path");
        Check(ManifestPath("Raw","Unknown","005").IsEmpty(),"unknown family cannot silently use normal registration");
        std::cout<<Failures<<" malformed registration cases preserve existing metadata; six-pose normalization and four family paths passed\n";
    } catch(const std::exception& E) { std::cerr<<E.what()<<'\n';return 1; }
}
"""


class FrontlineGroundingTests(unittest.TestCase):
    def compile_run(self, main, mutations=None):
        source = (PRIVATE / "NeomonNXTFrontlinePortrait.cpp").read_text()
        methods = "\n".join(method(source, "void UNeomonNXTFrontlinePortrait::" + name) for name in (
            "SetImageFacing(", "ApplyFootOrigin(", "SetFrameFootOrigin("))
        fixture = FIXTURE[:FIXTURE.index("int main()")]+PORTRAIT_STUB+methods+main
        with tempfile.TemporaryDirectory(prefix="neomon-frontline-grounding-") as directory:
            root = Path(directory)
            (root / "Slate").mkdir()
            (root / "CoreMinimal.h").write_text(CORE)
            (root / "Slate/SlateTextureAtlasInterface.h").write_text(ATLAS_STUB)
            (root / "PaperSprite.h").write_text(PAPER)
            if main == PARSER_MAIN:
                (root / "RegistrationTestAdapter.h").write_text(PARSER_ADAPTER)
                for include in ("Dom/JsonObject.h", "Misc/FileHelper.h", "Misc/Paths.h",
                                "Serialization/JsonReader.h", "Serialization/JsonSerializer.h"):
                    (root / include).parent.mkdir(exist_ok=True)
                    (root / include).write_text('#include "RegistrationTestAdapter.h"\n')
                registration = ROOT / "Source/NeomonNXTEditor/Private/NeomonNXTFrontlineRegistration.h"
                (root / registration.name).write_text(registration.read_text())
            for filename in (PRESENTATION, ASSETS):
                content = (PUBLIC / filename).read_text()
                for old, new in (mutations or {}).get(filename, []):
                    self.assertIn(old, content)
                    content = content.replace(old, new)
                (root / filename).write_text(content)
            (root / "contract.cpp").write_text(fixture)
            binary = root / "contract"
            command = shlex.split(os.environ.get("CXX", "g++")) + [
                "-std=c++17", "-Wall", "-Wextra", "-Werror", "-pedantic",
                "-DWITH_EDITOR=0", "-DWITH_EDITORONLY_DATA=0", "-DUE_BUILD_SHIPPING=1",
                "-I", str(root), "-I", str(PUBLIC), str(root / "contract.cpp"), "-o", str(binary),
            ]
            compiled = subprocess.run(command, capture_output=True, text=True, timeout=30)
            self.assertEqual(compiled.returncode, 0, compiled.stdout+compiled.stderr)
            return subprocess.run([str(binary)], capture_output=True, text=True, timeout=10)

    def test_production_foot_math_places_all_poses_on_each_arena(self):
        result = self.compile_run(NUMERICAL_MAIN)
        self.assertEqual(result.returncode, 0, result.stdout+result.stderr)
        print(result.stdout.strip())

    def test_actual_portrait_methods_use_cooked_origins_and_safe_fallbacks(self):
        result = self.compile_run(ORIGIN_MAIN)
        self.assertEqual(result.returncode, 0, result.stdout+result.stderr)
        print(result.stdout.strip())

    def test_production_manifest_reader_preserves_metadata_on_invalid_input(self):
        result = self.compile_run(PARSER_MAIN)
        self.assertEqual(result.returncode, 0, result.stdout+result.stderr)
        print(result.stdout.strip())

    def test_old_floating_and_mirror_regressions_fail_contact_oracle(self):
        regressions = (
            (PRESENTATION, "PortraitTop + PortraitSize", "138.0f", "portrait foot"),
            (PRESENTATION, "(0.5 - VisibleX) * FrameSize", "(0.5 - OriginX) * FrameSize + VisibleX * 0.0", "horizontal foot"),
            (ASSETS, "FMath::Clamp(Lane, 0, 2) * LaneDepthPixels", "(FMath::Clamp(Lane, 0, 2) - 1) * LaneDepthPixels", "lane depth"),
        )
        for filename, old, new, diagnostic in regressions:
            with self.subTest(regression=diagnostic):
                result = self.compile_run(NUMERICAL_MAIN, {filename: [(old, new)]})
                self.assertNotEqual(result.returncode, 0, "Broken contact unexpectedly passed")
                self.assertIn(diagnostic, result.stderr)

    def test_umg_uses_registered_portrait_anchor_and_shared_camera(self):
        portrait = (PRIVATE / "NeomonNXTFrontlinePortrait.cpp").read_text()
        battle = (PRIVATE / "NeomonNXTFrontlineBattleWidget.cpp").read_text()
        rebuild = method(portrait, "TSharedRef<SWidget> UNeomonNXTFrontlinePortrait::RebuildWidget(")
        self.assertIn("Bounds->SetWidthOverride(NeomonNXTFrontlinePresentation::FrameSize)", rebuild)
        self.assertIn("Bounds->SetHeightOverride(NeomonNXTFrontlinePresentation::FrameSize)", rebuild)
        self.assertIn("SetRenderTransformPivot(FVector2D(0.5f, 0.5f))", rebuild)
        self.assertIn("Ground - NeomonNXTFrontlinePresentation::FighterFootY", battle)
        self.assertIn("GetGroundY(Display.ArenaIndex, V.Lane)", battle)
        self.assertRegex(battle, r"Place\(V.Root, V.Portrait, 4, NeomonNXTFrontlinePresentation::PortraitTop, NeomonNXTFrontlinePresentation::PortraitSize, NeomonNXTFrontlinePresentation::PortraitSize\)")
        self.assertRegex(battle, r"Place\(WorldCanvas, V.Root,")
        self.assertRegex(battle, r"Place\(WorldCanvas, Artwork, 0, 0, FrontlineWorldWidth, FrontlineViewHeight\)")
        self.assertIn("WorldCanvas->SetRenderTransformPivot(FVector2D::ZeroVector)", battle)
        self.assertIn("WorldCanvas->SetRenderScale(FVector2D(CameraZoom, CameraZoom))", battle)
        self.assertIn("WorldCanvas->SetRenderTranslation(FVector2D(-CameraX", battle)
        # Atlas, six-cell sheet, and portrait-only fallback all register a foot.
        update = method(portrait, "void UNeomonNXTFrontlinePortrait::UpdateFrame(")
        self.assertEqual(update.count("SetFrameFootOrigin("), 3)
        self.assertIn("SetImageFacing(bUseWalk && (CurrentFrameIndex == 2 || CurrentFrameIndex == 3))", update)
        self.assertNotRegex(portrait, r"->(?:GetPivotPosition|GetSourceSize|GetSourceUV|ConvertTextureSpaceToPivotSpace)\(")

    def test_cooked_metadata_is_written_by_roster_and_existing_asset_imports(self):
        animation = (PUBLIC / "NeomonNXTAnimationAssets.h").read_text()
        declaration = re.search(r"UPROPERTY\(([^)]*)\)\s*TArray<FVector2D> FrontlineFootOrigins;", animation)
        self.assertIsNotNone(declaration, "Foot origins must be a serialized Unreal property")
        self.assertNotIn("Transient", declaration.group(1))
        editor = ROOT / "Source/NeomonNXTEditor/Private"
        roster = (editor / "NeomonNXTEditorLibrary.cpp").read_text()
        self.assertIn("Set->FrontlineFootOrigins = MoveTemp(FootOrigins)", roster)
        self.assertIn("Set->FrontlineFootOrigins.Add(Registration.Origin / 400.0)", roster)
        artwork = (editor / "NeomonNXTEditorFrontlineArtwork.cpp").read_text()
        repair = method(artwork, "static bool RepairFootRegistration(")
        self.assertLess(repair.index("ReadOrigins("), repair.index("Set->FrontlineFootOrigins = Entry.Origins"))
        self.assertIn("UPackage::SavePackage(Package, Set, *Filename, Args)", repair)
        self.assertIn("RepairFootRegistration(FPaths::Combine(Plugin->GetBaseDir(), TEXT(\"Resources/RawAssets\"))", artwork)
        self.assertIn("return bRegistrationReady;", artwork)


if __name__ == "__main__":
    unittest.main()
