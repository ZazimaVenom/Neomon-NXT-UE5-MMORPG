#pragma once

#include "CoreMinimal.h"
#include "GameFramework/GameModeBase.h"
#include "NeomonNXTMainMenuGameMode.generated.h"

UCLASS(BlueprintType, Blueprintable)
class NEOMONNXTRUNTIME_API ANeomonNXTMainMenuGameMode : public AGameModeBase
{
    GENERATED_BODY()
public:
    ANeomonNXTMainMenuGameMode();
};

UCLASS(BlueprintType, Blueprintable)
class NEOMONNXTRUNTIME_API ANeomonNXTMainMenuPlayerController : public APlayerController
{
    GENERATED_BODY()
public:
    virtual void BeginPlay() override;

private:
    UPROPERTY(Transient) TObjectPtr<class UNeomonNXTMainMenuWidget> MainMenuWidget;
};
