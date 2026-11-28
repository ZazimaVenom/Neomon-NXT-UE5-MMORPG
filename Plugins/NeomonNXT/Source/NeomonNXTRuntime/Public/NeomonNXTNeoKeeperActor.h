#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "NeomonNXTNeoKeeperActor.generated.h"

class USceneComponent;
class UPaperSpriteComponent;
class UNeomonNXTKeeperNameplateWidget;

/** One stationary authority-spawned resident of the shared public NEOHUB. */
UCLASS(NotBlueprintable)
class NEOMONNXTRUNTIME_API ANeomonNXTNeoKeeperActor : public AActor
{
    GENERATED_BODY()
public:
    ANeomonNXTNeoKeeperActor();
    virtual void BeginPlay() override;
    virtual void Tick(float DeltaSeconds) override;
    virtual void EndPlay(const EEndPlayReason::Type EndPlayReason) override;
    virtual bool IsNetRelevantFor(const AActor* RealViewer, const AActor* ViewTarget, const FVector& SrcLocation) const override;
private:
    UPROPERTY(VisibleAnywhere) TObjectPtr<USceneComponent> Root;
    UPROPERTY(VisibleAnywhere) TObjectPtr<UPaperSpriteComponent> Body;
    // Cosmetic only: a fixed client-side pool, never individual network actors.
    UPROPERTY(Transient) TArray<TObjectPtr<UPaperSpriteComponent>> SparkParticles;
    UPROPERTY(Transient) TArray<TObjectPtr<UNeomonNXTKeeperNameplateWidget>> Nameplates;
};
