#pragma once

#include "CoreMinimal.h"

class AActor;
class UPrimitiveComponent;
class UWorld;

/** Cel-shading participation for rendered level assets. Does not change stencil IDs or visibility. */
namespace NeomonNXTCustomDepth
{
    NEOMONNXTRUNTIME_API bool IsWorldVisual(const UPrimitiveComponent* Component);
    NEOMONNXTRUNTIME_API bool ConfigurePrimitive(UPrimitiveComponent* Component);
    NEOMONNXTRUNTIME_API int32 ConfigureActor(AActor* Actor);
    NEOMONNXTRUNTIME_API int32 ConfigureWorld(UWorld* World);
    NEOMONNXTRUNTIME_API void EnsureRendererEnabled();
}
