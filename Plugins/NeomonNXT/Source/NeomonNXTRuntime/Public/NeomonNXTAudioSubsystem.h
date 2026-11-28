#pragma once

#include "CoreMinimal.h"
#include "Subsystems/LocalPlayerSubsystem.h"
#include "NeomonNXTAudioRoutingCore.h"
#include "NeomonNXTAudioCueCore.h"
#include "NeomonNXTAudioSubsystem.generated.h"

class UAudioComponent;
class USoundBase;
class UWidget;

UENUM(BlueprintType)
enum class ENeomonAudioCue : uint8
{
    UIHover, UIClick, UIBack, UINavigate, Confirm, Error, Heal, Item, Purchase,
    PhysicalAttack, SpecialAttack, Hit, Guard, Knockout, Victory, Defeat, Flee,
    Travel, Interaction, Encounter, EffectiveHit
};

USTRUCT()
struct FNeomonEffectVoice
{
    GENERATED_BODY()
    UPROPERTY(Transient) TObjectPtr<UAudioComponent> Component;
    bool bUI = false;
    float Gain = 1.0f;
};

/** Client-local music controller. Keeps replicated gameplay free of audio state while exposing Blueprint hooks. */
UCLASS(BlueprintType)
class NEOMONNXTRUNTIME_API UNeomonNXTAudioSubsystem : public ULocalPlayerSubsystem
{
    GENERATED_BODY()
public:
    virtual void Initialize(FSubsystemCollectionBase& Collection) override;
    virtual void Deinitialize() override;

    /** Local sound feedback. Never sends network traffic or changes BGM routing. */
    UFUNCTION(BlueprintCallable, Category="Neomon NXT|Audio")
    void PlayCue(ENeomonAudioCue Cue);

    /** Stable receipt key suppresses repeated replicated events, including widget recreation. */
    UFUNCTION(BlueprintCallable, Category="Neomon NXT|Audio")
    void PlayCueOnce(ENeomonAudioCue Cue, const FString& EventKey);

    UFUNCTION(BlueprintCallable, Category="Neomon NXT|Audio")
    void SetAudioVolumes(float Master, float Music, float Effects, float UI, bool bSave = true);

    UFUNCTION(BlueprintPure, Category="Neomon NXT|Audio") float GetMasterVolume() const { return MasterVolume; }
    UFUNCTION(BlueprintPure, Category="Neomon NXT|Audio") float GetMusicVolume() const { return MusicVolume; }
    UFUNCTION(BlueprintPure, Category="Neomon NXT|Audio") float GetEffectsVolume() const { return EffectsVolume; }
    UFUNCTION(BlueprintPure, Category="Neomon NXT|Audio") float GetUIVolume() const { return UIVolume; }

    static void PlayForWidget(const UWidget* Widget, ENeomonAudioCue Cue);

    UFUNCTION(BlueprintCallable, Category="Neomon NXT|Audio")
    void PlayExplorationForMap(int32 MapId);

    /** The private farm is a field context, so nonmodal care cannot stop its music. */
    UFUNCTION(BlueprintCallable, Category="Neomon NXT|Audio")
    void SetNeoFarmActive(bool bActive);

    UFUNCTION(BlueprintCallable, Category="Neomon NXT|Audio")
    void PlayBattleForMap(int32 MapId);

    UFUNCTION(BlueprintCallable, Category="Neomon NXT|Audio")
    void PlayMainMenuMusic();

    /** Visible UI owners update in place; nested owners restore when closed. */
    UFUNCTION(BlueprintCallable, Category="Neomon NXT|Audio")
    void SetUIScreenMusic(UObject* Owner, const FString& PageName);

    UFUNCTION(BlueprintCallable, Category="Neomon NXT|Audio")
    void ClearUIScreenMusic(UObject* Owner);

    /** Battle/result presentation overrides UI until that battle is dismissed. */
    UFUNCTION(BlueprintCallable, Category="Neomon NXT|Audio")
    void SetBattleMusicState(UObject* BattleOwner, int32 MapId, bool bVictory, bool bSeasonMatch);

    UFUNCTION(BlueprintCallable, Category="Neomon NXT|Audio")
    void ClearBattleMusicState(UObject* BattleOwner);

    UFUNCTION(BlueprintCallable, Category="Neomon NXT|Audio")
    void PlayMusic(USoundBase* Sound, float FadeSeconds = 0.35f);

    UFUNCTION(BlueprintCallable, Category="Neomon NXT|Audio")
    void StopMusic(float FadeSeconds = 0.35f);

    UFUNCTION(BlueprintPure, Category="Neomon NXT|Audio")
    USoundBase* GetCurrentMusic() const { return CurrentSound; }

private:
    UPROPERTY(Transient) TArray<FNeomonEffectVoice> EffectVoices;
    UPROPERTY(Transient) TMap<FName, TObjectPtr<USoundBase>> LoadedEffects;
    TSet<FName> MissingEffects;
    NeomonNXTAudioCueCore::Gate CueGate;
    float MasterVolume = 1.0f;
    float MusicVolume = 1.0f;
    float EffectsVolume = 0.85f;
    float UIVolume = 0.75f;
    void PlayCueInternal(ENeomonAudioCue Cue, const FString& EventKey);
    void ApplyVolumes();
    FString AudioConfigSection() const;
    UPROPERTY(Transient) TObjectPtr<UAudioComponent> MusicComponent;
    UPROPERTY(Transient) TObjectPtr<USoundBase> CurrentSound;
    UPROPERTY(Transient) TArray<TObjectPtr<UAudioComponent>> MusicLayers;
    UPROPERTY(Transient) TMap<FName, TObjectPtr<USoundBase>> LoadedTracks;
    TSet<FName> MissingTracks;
    TMap<NeomonNXTAudioRouting::Owner, TWeakObjectPtr<UObject>> ScreenOwners;
    TWeakObjectPtr<UObject> ActiveBattleOwner;
    NeomonNXTAudioRouting::State Routing;
    void ApplyRouting();
    void ApplySound(USoundBase* Sound, const TArray<USoundBase*>& RetainedSounds, float FadeSeconds);
    USoundBase* ResolveSound(NeomonNXTAudioRouting::Track Track);
    USoundBase* LoadBGM(const FString& ObjectPath);
    USoundBase* LoadNamedBGM(NeomonNXTAudioRouting::Track Track);
    USoundBase* LoadMapBGM(int32 MapId, bool bBattle);
    void ReleaseLayers(float FadeSeconds);
};
