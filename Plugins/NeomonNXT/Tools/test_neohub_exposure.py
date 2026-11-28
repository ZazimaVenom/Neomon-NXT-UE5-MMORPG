#!/usr/bin/env python3
"""Execute NEOHUB's production exposure setup against portable component stubs.

Verifies bounds, mode, lifecycle and public-world/client wiring. Does not replace
UE's post-process rendering or EncompassesPoint acceptance test in a real world.
"""
from pathlib import Path
import os
import shlex
import subprocess
import tempfile
import unittest

ROOT = Path(__file__).resolve().parents[1]
PRIVATE = ROOT / 'Source/NeomonNXTRuntime/Private'


def method(filename, signature):
    source = (PRIVATE / filename).read_text()
    start = source.index(signature)
    brace = source.index('{', start)
    end, depth = brace + 1, 1
    while depth:
        depth += (source[end] == '{') - (source[end] == '}')
        end += 1
    return source[start:end]


STUBS = r'''
#include <cassert>
#include <cmath>
#include <limits>
#include <cstdio>
#include <vector>
#define TEXT(x) x
enum { NM_Standalone, NM_Client, NM_DedicatedServer, ECR_Ignore, AEM_Histogram, AEM_Manual };
enum class ECollisionEnabled { NoCollision, QueryOnly };
namespace NeomonNXTHubAssets { constexpr int MapId=147; }
struct FVector {
    double X=0,Y=0,Z=0;
    FVector(double x=0,double y=0,double z=0):X(x),Y(y),Z(z){}
    FVector operator-() const{return {-X,-Y,-Z};}
    FVector operator*(double v)const{return {X*v,Y*v,Z*v};}
    FVector operator+(FVector v)const{return {X+v.X,Y+v.Y,Z+v.Z};}
};
struct FRotator {
    double P,Y;
    FRotator(double p,double y,double):P(p),Y(y){}
    FVector Vector()const {
        constexpr double R=3.141592653589793/180.;
        return {std::cos(P*R)*std::cos(Y*R),std::cos(P*R)*std::sin(Y*R),std::sin(P*R)};
    }
};
struct FMath { static bool IsFinite(float v){return std::isfinite(v);} };
struct UNeomonNXTSettings {
    float FieldCameraBoomLength=3200,FieldCameraPitch=-68;
    bool bUseTrueTopDownFieldCamera=true;
};
UNeomonNXTSettings Config;
template<class T> T* GetDefault(){return &Config;}
struct Component {
    Component* Parent=nullptr;
    bool Registered=false;
    virtual ~Component()=default;
    void SetupAttachment(Component* p){Parent=p;}
    virtual void RegisterComponent(){Registered=true;}
    bool IsRegistered()const{return Registered;}
};
struct UBoxComponent: Component {
    FVector Location,Extent;
    ECollisionEnabled Collision=ECollisionEnabled::NoCollision;
    bool IgnoreAll=false,Overlaps=true,Hidden=false;
    void SetCollisionEnabled(ECollisionEnabled v){Collision=v;}
    void SetCollisionResponseToAllChannels(int v){IgnoreAll=v==ECR_Ignore;}
    void SetGenerateOverlapEvents(bool v){Overlaps=v;}
    void SetHiddenInGame(bool v){Hidden=v;}
    void SetRelativeLocation(FVector v){Location=v;}
    void SetBoxExtent(FVector v,bool){Extent=v;}
    bool Contains(FVector p)const{return std::abs(p.X-Location.X)<=Extent.X &&
        std::abs(p.Y-Location.Y)<=Extent.Y && std::abs(p.Z-Location.Z)<=Extent.Z;}
};
struct UCurveFloat {
    struct { float Value=123; void SetDefaultValue(float v){Value=v;} } FloatCurve;
};
struct FPostProcessSettings {
    bool bOverride_AutoExposureMethod=false,bOverride_AutoExposureApplyPhysicalCameraExposure=false;
    bool bOverride_AutoExposureBias=false,bOverride_AutoExposureBiasCurve=false;
    int AutoExposureMethod=AEM_Histogram;
    bool AutoExposureApplyPhysicalCameraExposure=true;
    float AutoExposureBias=1;
    UCurveFloat* AutoExposureBiasCurve=nullptr;
    bool bOverride_BloomIntensity=false,bOverride_ColorGamma=false;
    float BloomIntensity=0.675f,ColorGamma=1;
};
struct UPostProcessComponent: Component {
    bool bEnabled=true,bUnbound=true;
    float BlendRadius=100,BlendWeight=0,Priority=0,RegisteredPriority=-1;
    FPostProcessSettings Settings;
    void RegisterComponent() override {Component::RegisterComponent(); RegisteredPriority=Priority;}
};
struct ANeomonNXTMapZone {
    int MapId=147,NetMode=NM_Standalone;
    Component RootStorage;
    Component* Root=&RootStorage;
    void* MapSprite=this;
    UBoxComponent* HubExposureBounds=nullptr;
    UPostProcessComponent* HubExposure=nullptr;
    UCurveFloat* HubExposureBiasCurve=nullptr;
    std::vector<Component*> Owned;
    ~ANeomonNXTMapZone(){for(auto* c:Owned)delete c;delete HubExposureBiasCurve;}
    int GetNetMode()const{return NetMode;}
    void AddInstanceComponent(Component* c){Owned.push_back(c);}
    void UpdateHubExposure(float,float);
};
template<class T> T* NewObject(ANeomonNXTMapZone*,const char*){return new T;}
'''

SCENARIOS = r'''
int main() {
    // No lighting components on any existing habitat or a dedicated server.
    for(int id=1;id<=146;++id){ANeomonNXTMapZone z;z.MapId=id;z.UpdateHubExposure(10000,5625);assert(z.Owned.empty());}
    {ANeomonNXTMapZone z;z.NetMode=NM_DedicatedServer;z.UpdateHubExposure(10000,5625);assert(z.Owned.empty());}
    // All supported configured camera heights/pitches, both host and remote client.
    for(int mode: {NM_Standalone,NM_Client}) for(float arm: {1000.f,3200.f,10000.f})
    for(float pitch: {-90.f,-68.f,-25.f}) {
        Config.FieldCameraBoomLength=arm;Config.FieldCameraPitch=pitch;
        Config.bUseTrueTopDownFieldCamera=pitch==-90;
        ANeomonNXTMapZone z;z.NetMode=mode;z.UpdateHubExposure(10000,5625);
        assert(z.HubExposure && z.HubExposureBounds && z.Owned.size()==2);
        auto* bounds=z.HubExposureBounds;auto* pass=z.HubExposure;
        assert(pass->Parent==bounds && bounds->Parent==z.Root);
        assert(pass->bEnabled && !pass->bUnbound && pass->BlendRadius==0 && pass->BlendWeight==1);
        assert(pass->Priority==100 && pass->RegisteredPriority==100);
        assert(bounds->Collision==ECollisionEnabled::QueryOnly && bounds->IgnoreAll && !bounds->Overlaps && bounds->Hidden);
        FVector offset=-FRotator(pitch,90,0).Vector()*arm+FVector(0,0,95);
        for(double x: {-4999.,0.,4999.})for(double y: {-2811.,0.,2811.})
            assert(bounds->Contains(offset+FVector(x,y,0)));
        // Closest public habitat is 14,000 units left. Other views never use this pass.
        assert(!bounds->Contains(offset+FVector(-14000,0,0)));
        const auto& p=pass->Settings;
        assert(p.bOverride_AutoExposureMethod && p.AutoExposureMethod==AEM_Manual);
        assert(p.bOverride_AutoExposureApplyPhysicalCameraExposure && !p.AutoExposureApplyPhysicalCameraExposure);
        assert(p.bOverride_AutoExposureBias && p.AutoExposureBias==0);
        assert(p.bOverride_AutoExposureBiasCurve && p.AutoExposureBiasCurve==z.HubExposureBiasCurve);
        assert(p.AutoExposureBiasCurve && p.AutoExposureBiasCurve->FloatCurve.Value==0);
        assert(!p.bOverride_BloomIntensity && !p.bOverride_ColorGamma && p.BloomIntensity==0.675f && p.ColorGamma==1);
        z.UpdateHubExposure(10000,5625);assert(z.Owned.size()==2 && z.HubExposure==pass);
        z.MapId=146;z.UpdateHubExposure(10000,5625);assert(!pass->bEnabled);
        z.MapId=147;z.UpdateHubExposure(10000,5625);assert(pass->bEnabled);
        z.MapSprite=nullptr;z.UpdateHubExposure(10000,5625);assert(!pass->bEnabled);
    }
    for(float bad: {0.f,-1.f,std::numeric_limits<float>::quiet_NaN(),std::numeric_limits<float>::infinity()}){
        ANeomonNXTMapZone z;z.UpdateHubExposure(bad,5625);assert(z.Owned.empty());
        z.UpdateHubExposure(10000,bad);assert(z.Owned.empty());
    }
    std::puts("NEOHUB exposure: 146 unchanged maps; 18 host/client camera configurations, neutral settings, idempotency and bounds passed");
}
'''


class NeoHubExposureTests(unittest.TestCase):
    def test_production_exposure_and_camera_bounds(self):
        code = STUBS + method('NeomonNXTWorld.cpp', 'void ANeomonNXTMapZone::UpdateHubExposure(') + SCENARIOS
        with tempfile.TemporaryDirectory(prefix='neohub-exposure-') as folder:
            source, binary = Path(folder) / 'test.cpp', Path(folder) / 'test'
            source.write_text(code)
            subprocess.run(shlex.split(os.environ.get('CXX', 'g++')) +
                           ['-std=c++17', '-Wall', '-Wextra', '-Werror', str(source), '-o', str(binary)], check=True)
            subprocess.run([str(binary)], check=True)

    def test_existing_public_world_and_clients_install_bounded_pass(self):
        apply = method('NeomonNXTWorld.cpp', 'void ANeomonNXTMapZone::ApplyMapPresentation(')
        self.assertIn('UpdateHubExposure(WorldWidth, WorldHeight)', apply)
        for signature in ('void ANeomonNXTMapZone::BeginPlay()',
                          'void ANeomonNXTMapZone::OnConstruction('):
            self.assertIn('ApplyMapPresentation()', method('NeomonNXTWorld.cpp', signature))
        client = method('NeomonNXTPlayerController.cpp', 'void ANeomonNXTPlayerController::ClientSetActiveMapPresentation_Implementation(')
        self.assertIn('WorldSystem->EnsureNeoHubZone()', client)
        self.assertIn('TargetZone->ApplyMapPresentation()', client)
        spawn = method('NeomonNXTWorld.cpp', 'ANeomonNXTMapZone* UNeomonNXTWorldSubsystem::EnsureNeoHubZone() const')
        self.assertLess(spawn.index('Zone->FinishSpawning('), spawn.index('World->GetNetMode() != NM_Client'))
        body = method('NeomonNXTWorld.cpp', 'void ANeomonNXTMapZone::UpdateHubExposure(')
        self.assertNotIn('PostProcessBlendWeight', body)
        self.assertNotIn('ConsoleVariable', body)
        self.assertNotIn('SetSpriteColor', body)


if __name__ == '__main__':
    unittest.main()
