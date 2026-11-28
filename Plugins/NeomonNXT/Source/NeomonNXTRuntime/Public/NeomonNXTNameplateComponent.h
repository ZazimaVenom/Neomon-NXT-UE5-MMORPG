#pragma once

#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "NeomonNXTNameplateComponent.generated.h"

class UNeomonNXTNameplateWidget;

/** Non-replicated presentation; identity comes from the actor's existing replicated state. */
UCLASS(ClassGroup=(NeomonNXT), meta=(BlueprintSpawnableComponent))
class NEOMONNXTRUNTIME_API UNeomonNXTNameplateComponent : public UActorComponent
{
    GENERATED_BODY()
public:
    UNeomonNXTNameplateComponent();
    virtual void BeginPlay() override;
    virtual void EndPlay(const EEndPlayReason::Type EndPlayReason) override;
    virtual void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) override;

private:
    // Each local player has independent identity styling, projection and visibility.
    UPROPERTY(Transient) TArray<TObjectPtr<UNeomonNXTNameplateWidget>> LocalNameplates;
};
