#include "NeomonNXTRuntime.h"
#include "Modules/ModuleManager.h"
#include "NeomonNXTCustomDepth.h"

DEFINE_LOG_CATEGORY(LogNeomonNXT);

void FNeomonNXTRuntimeModule::StartupModule()
{
    NeomonNXTCustomDepth::EnsureRendererEnabled();
    UE_LOG(LogNeomonNXT, Log, TEXT("Neomon NXT runtime loaded (Custom Depth enabled with stencil support)."));
}

void FNeomonNXTRuntimeModule::ShutdownModule() {}
IMPLEMENT_MODULE(FNeomonNXTRuntimeModule, NeomonNXTRuntime)
