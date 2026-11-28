#include "NeomonNXTAudioSubsystem.h"
#include "NeomonNXTDataSubsystem.h"
#include "NeomonNXTTypes.h"
#include "NeomonNXTSettings.h"
#include "Blueprint/UserWidget.h"
#include "Components/Widget.h"
#include "Components/AudioComponent.h"
#include "Kismet/GameplayStatics.h"
#include "Engine/LocalPlayer.h"
#include "Engine/GameInstance.h"
#include "Engine/World.h"
#include "Sound/SoundBase.h"
#include "Sound/SoundWave.h"
#include "HAL/PlatformTime.h"
#include "Misc/ConfigCacheIni.h"

DEFINE_LOG_CATEGORY_STATIC(LogNeomonMusic, Log, All);

namespace
{
    NeomonNXTAudioRouting::Owner MusicOwner(const UObject* Object)
    {
        return reinterpret_cast<NeomonNXTAudioRouting::Owner>(Object);
    }
}

static_assert(static_cast<uint8>(ENeomonAudioCue::EffectiveHit) == static_cast<uint8>(NeomonNXTAudioCueCore::Cue::EffectiveHit), "Cue enum and portable policy must match");

FString UNeomonNXTAudioSubsystem::AudioConfigSection() const
{
    const UGameInstance* GI = GetLocalPlayer() ? GetLocalPlayer()->GetGameInstance() : nullptr;
    const int32 Index = GI ? GI->GetLocalPlayers().IndexOfByKey(GetLocalPlayer()) : 0;
    return FString::Printf(TEXT("NeomonNXT.LocalAudio.%d"), FMath::Max(0, Index));
}

void UNeomonNXTAudioSubsystem::Initialize(FSubsystemCollectionBase& Collection)
{
    Super::Initialize(Collection);
    const UNeomonNXTSettings* Settings = GetDefault<UNeomonNXTSettings>();
    MasterVolume = Settings->DefaultMasterVolume;
    MusicVolume = Settings->DefaultMusicVolume;
    EffectsVolume = Settings->DefaultEffectsVolume;
    UIVolume = Settings->DefaultUIVolume;
    if (GConfig)
    {
        const FString Section = AudioConfigSection();
        GConfig->GetFloat(*Section, TEXT("Master"), MasterVolume, GGameUserSettingsIni);
        GConfig->GetFloat(*Section, TEXT("Music"), MusicVolume, GGameUserSettingsIni);
        GConfig->GetFloat(*Section, TEXT("Effects"), EffectsVolume, GGameUserSettingsIni);
        GConfig->GetFloat(*Section, TEXT("UI"), UIVolume, GGameUserSettingsIni);
    }
    SetAudioVolumes(MasterVolume, MusicVolume, EffectsVolume, UIVolume, false);
}

void UNeomonNXTAudioSubsystem::SetAudioVolumes(float Master, float Music, float Effects, float UI, bool bSave)
{
    MasterVolume = NeomonNXTAudioCueCore::Volume(Master);
    MusicVolume = NeomonNXTAudioCueCore::Volume(Music);
    EffectsVolume = NeomonNXTAudioCueCore::Volume(Effects);
    UIVolume = NeomonNXTAudioCueCore::Volume(UI);
    ApplyVolumes();
    if (bSave && GConfig)
    {
        const FString Section = AudioConfigSection();
        GConfig->SetFloat(*Section, TEXT("Master"), MasterVolume, GGameUserSettingsIni);
        GConfig->SetFloat(*Section, TEXT("Music"), MusicVolume, GGameUserSettingsIni);
        GConfig->SetFloat(*Section, TEXT("Effects"), EffectsVolume, GGameUserSettingsIni);
        GConfig->SetFloat(*Section, TEXT("UI"), UIVolume, GGameUserSettingsIni);
        GConfig->Flush(false, GGameUserSettingsIni);
    }
}

void UNeomonNXTAudioSubsystem::ApplyVolumes()
{
    for (UAudioComponent* Layer : MusicLayers)
    {
        if (!IsValid(Layer)) continue;
        const float Gain = MasterVolume * MusicVolume;
        // Pause at mute instead of submitting a zero-gain voice that the audio
        // mixer can reclaim. Unmute resumes this exact musical position.
        if (Gain <= 0.0f) Layer->SetPaused(true);
        else if (Layer == MusicComponent)
            NeomonNXTAudioRouting::ResumeOrStartVoice(*Layer, Layer->GetPlayState() == EAudioComponentPlayState::Stopped, 0.05f, Gain);
        else Layer->AdjustVolume(0.05f, Gain);
    }
    for (const FNeomonEffectVoice& Voice : EffectVoices)
        if (IsValid(Voice.Component)) Voice.Component->SetVolumeMultiplier(
            NeomonNXTAudioCueCore::Mix(MasterVolume, Voice.bUI ? UIVolume : EffectsVolume, Voice.Gain));
}

void UNeomonNXTAudioSubsystem::PlayForWidget(const UWidget* Widget, ENeomonAudioCue Cue)
{
    const UUserWidget* Owner = Widget ? Widget->GetTypedOuter<UUserWidget>() : nullptr;
    if (!Owner) Owner = Cast<UUserWidget>(Widget);
    ULocalPlayer* Local = Owner ? Owner->GetOwningLocalPlayer() : nullptr;
    if (UNeomonNXTAudioSubsystem* Audio = Local ? Local->GetSubsystem<UNeomonNXTAudioSubsystem>() : nullptr)
        Audio->PlayCue(Cue);
}

void UNeomonNXTAudioSubsystem::PlayCue(ENeomonAudioCue Cue)
{
    PlayCueInternal(Cue, FString());
}

void UNeomonNXTAudioSubsystem::PlayCueOnce(ENeomonAudioCue Cue, const FString& EventKey)
{
    PlayCueInternal(Cue, EventKey);
}

void UNeomonNXTAudioSubsystem::PlayCueInternal(ENeomonAudioCue Cue, const FString& EventKey)
{
    using namespace NeomonNXTAudioCueCore;
    const Descriptor* D = Describe(static_cast<NeomonNXTAudioCueCore::Cue>(Cue));
    UWorld* World = GetLocalPlayer() ? GetLocalPlayer()->GetWorld() : nullptr;
    if (!D || !World || World->GetNetMode() == NM_DedicatedServer) return;
    if (!CueGate.Accept(static_cast<NeomonNXTAudioCueCore::Cue>(Cue), FPlatformTime::Seconds(), TCHAR_TO_UTF8(*EventKey))) return;
    const float Gain = Mix(MasterVolume, D->UI ? UIVolume : EffectsVolume, D->Gain);
    if (Gain <= 0.0f) return;
    const FName Name(UTF8_TO_TCHAR(D->Name));
    USoundBase* Sound = nullptr;
    if (const TObjectPtr<USoundBase>* Loaded = LoadedEffects.Find(Name)) Sound = Loaded->Get();
    else if (!MissingEffects.Contains(Name))
    {
        const FString Asset = TEXT("SW_") + FString(UTF8_TO_TCHAR(D->Stem));
        FString Path = FString::Printf(TEXT("/NeomonNXT/Generated/Audio/SFX/%s.%s"), *Asset, *Asset);
        bool bOverride = false;
        if (const FSoftObjectPath* Override = GetDefault<UNeomonNXTSettings>()->SoundEffectOverrides.Find(Name))
            if (Override->IsValid() && !Override->ToString().StartsWith(TEXT("/NeomonNXT/Generated/Audio/BGM/")))
            { Path = Override->ToString(); bOverride = true; }
        Sound = LoadObject<USoundBase>(nullptr, *Path, nullptr, LOAD_NoWarn);
        if (Sound && bOverride)
        {
            // A project override is not permission to mutate a shared music wave.
            if (const USoundWave* Wave = Cast<USoundWave>(Sound))
                if (Wave->bLooping) Sound = nullptr;
        }
        if (Sound)
        {
            // One-shot SFX never enter the music cache or alter BGM looping flags.
            if (!bOverride) if (USoundWave* Wave = Cast<USoundWave>(Sound)) Wave->bLooping = false;
            LoadedEffects.Add(Name, Sound);
        }
        else
        {
            MissingEffects.Add(Name);
            UE_LOG(LogNeomonMusic, Warning, TEXT("SFX %s unavailable or looping: %s. Use a one-shot override or run Tools > Neomon NXT: Repair Sound Effects."), *Name.ToString(), *Path);
        }
    }
    if (!Sound) return;
    for (int32 I = EffectVoices.Num() - 1; I >= 0; --I)
        if (!IsValid(EffectVoices[I].Component) || !EffectVoices[I].Component->IsPlaying())
        {
            if (IsValid(EffectVoices[I].Component)) EffectVoices[I].Component->DestroyComponent();
            EffectVoices.RemoveAt(I);
        }
    const int32 Limit = D->UI ? 2 : 6;
    int32 InChannel = 0;
    for (const FNeomonEffectVoice& Voice : EffectVoices) if (Voice.bUI == D->UI) ++InChannel;
    if (InChannel >= Limit)
        for (int32 I = 0; I < EffectVoices.Num(); ++I)
            if (EffectVoices[I].bUI == D->UI)
            {
                EffectVoices[I].Component->Stop();
                EffectVoices[I].Component->DestroyComponent();
                EffectVoices.RemoveAt(I);
                break;
            }
    UAudioComponent* Voice = UGameplayStatics::CreateSound2D(World, Sound, Gain, D->Pitch, 0.0f, nullptr, false, false);
    if (!Voice) return;
    Voice->bIsUISound = true; // Local feedback remains responsive while a modal UI owns input.
    FNeomonEffectVoice Entry;
    Entry.Component = Voice;
    Entry.bUI = D->UI;
    Entry.Gain = D->Gain;
    EffectVoices.Add(Entry);
    Voice->Play();
}

void UNeomonNXTAudioSubsystem::Deinitialize()
{
    for (const FNeomonEffectVoice& Voice : EffectVoices)
        if (IsValid(Voice.Component)) { Voice.Component->Stop(); Voice.Component->DestroyComponent(); }
    EffectVoices.Reset();
    LoadedEffects.Reset();
    MissingEffects.Reset();
    StopMusic(0.0f);
    LoadedTracks.Reset();
    MissingTracks.Reset();
    Super::Deinitialize();
}

USoundBase* UNeomonNXTAudioSubsystem::LoadBGM(const FString& ObjectPath)
{
    if (ObjectPath.IsEmpty()) return nullptr;
    const FName Key(*ObjectPath);
    if (const TObjectPtr<USoundBase>* Existing = LoadedTracks.Find(Key)) return Existing->Get();
    if (MissingTracks.Contains(Key)) return nullptr;
    USoundBase* Sound = LoadObject<USoundBase>(nullptr, *ObjectPath, nullptr, LOAD_NoWarn);
    if (!Sound)
    {
        MissingTracks.Add(Key);
        UE_LOG(LogNeomonMusic, Warning, TEXT("BGM asset missing: %s. Using the next available music context. Run Tools > Neomon NXT: Repair Background Music."), *ObjectPath);
        return nullptr;
    }
    // Older installed builds imported OGG waves without the looping flag. Protect
    // those assets in memory too; this only touches BGM loaded by this controller.
    if (USoundWave* Wave = Cast<USoundWave>(Sound)) Wave->bLooping = true;
    LoadedTracks.Add(Key, Sound);
    return Sound;
}

USoundBase* UNeomonNXTAudioSubsystem::LoadNamedBGM(NeomonNXTAudioRouting::Track Track)
{
    const FString Stem = UTF8_TO_TCHAR(NeomonNXTAudioRouting::AssetStem(Track));
    if (Stem.IsEmpty()) return nullptr;
    const FString Asset = TEXT("SW_") + Stem;
    return LoadBGM(FString::Printf(TEXT("/NeomonNXT/Generated/Audio/BGM/%s.%s"), *Asset, *Asset));
}

USoundBase* UNeomonNXTAudioSubsystem::LoadMapBGM(int32 MapId, bool bBattle)
{
    UGameInstance* GI = GetLocalPlayer() ? GetLocalPlayer()->GetGameInstance() : nullptr;
    UNeomonNXTDataSubsystem* Data = GI ? GI->GetSubsystem<UNeomonNXTDataSubsystem>() : nullptr;
    FNeomonMapRow Row;
    if (!Data || !Data->GetMap(MapId, Row)) return nullptr;
    return LoadBGM((bBattle ? Row.BattleMusic : Row.ExplorationMusic).ToSoftObjectPath().ToString());
}

USoundBase* UNeomonNXTAudioSubsystem::ResolveSound(NeomonNXTAudioRouting::Track Track)
{
    using TrackType = NeomonNXTAudioRouting::Track;
    if (Track == TrackType::None) return nullptr;
    if (Track == TrackType::Exploration) return LoadMapBGM(Routing.MapId, false);
    if (USoundBase* Named = LoadNamedBGM(Track)) return Named;
    if (Track == TrackType::Battle || Track == TrackType::Victory || Track == TrackType::SeasonVictory)
    {
        if (Track != TrackType::Battle)
            if (USoundBase* Battle = LoadNamedBGM(TrackType::Battle)) return Battle;
        if (USoundBase* MapBattle = LoadMapBGM(Routing.BattleMapId, true)) return MapBattle;
    }
    else if (Track != TrackType::GenericUI)
    {
        if (USoundBase* Generic = LoadNamedBGM(TrackType::GenericUI)) return Generic;
    }
    return LoadMapBGM(Routing.MapId, false);
}

void UNeomonNXTAudioSubsystem::PlayExplorationForMap(int32 MapId)
{
    const bool bChangedMap = Routing.MapId > 0 && Routing.MapId != MapId;
    // Compatibility for old Blueprint callers; real battle owners are only cleared
    // explicitly by presentation teardown, never by a delayed map update.
    if (ActiveBattleOwner.Get() == this)
    {
        Routing.ClearBattle(MusicOwner(this));
        ActiveBattleOwner.Reset();
    }
    Routing.SetExploration(MapId);
    ApplyRouting();
    if (bChangedMap) PlayCue(ENeomonAudioCue::Travel);
}

void UNeomonNXTAudioSubsystem::PlayBattleForMap(int32 MapId)
{
    SetBattleMusicState(this, MapId, false, false);
}

void UNeomonNXTAudioSubsystem::SetNeoFarmActive(bool bActive)
{
    const bool bWasFarm = Routing.Field() == NeomonNXTAudioRouting::Track::Farm;
    Routing.SetFarm(bActive);
    ApplyRouting();
    if (bWasFarm != bActive && Routing.MapId > 0) PlayCue(ENeomonAudioCue::Travel);
}

void UNeomonNXTAudioSubsystem::PlayMainMenuMusic()
{
    ScreenOwners.Reset();
    ActiveBattleOwner.Reset();
    Routing.EnterMainMenu();
    ApplyRouting();
}

void UNeomonNXTAudioSubsystem::SetUIScreenMusic(UObject* Owner, const FString& PageName)
{
    if (!IsValid(Owner)) return;
    const auto Id = MusicOwner(Owner);
    ScreenOwners.Add(Id, Owner);
    const FString Normalized = PageName.ToLower().Replace(TEXT(" "), TEXT(""));
    Routing.SetScreen(Id, NeomonNXTAudioRouting::ScreenTrack(TCHAR_TO_UTF8(*Normalized)));
    ApplyRouting();
}

void UNeomonNXTAudioSubsystem::ClearUIScreenMusic(UObject* Owner)
{
    const auto Id = MusicOwner(Owner);
    ScreenOwners.Remove(Id);
    Routing.ClearScreen(Id);
    ApplyRouting();
}

void UNeomonNXTAudioSubsystem::SetBattleMusicState(UObject* BattleOwner, int32 MapId, bool bVictory, bool bSeasonMatch)
{
    if (!IsValid(BattleOwner)) return;
    ActiveBattleOwner = BattleOwner;
    Routing.SetBattle(MusicOwner(BattleOwner), MapId, bVictory, bSeasonMatch);
    ApplyRouting();
}

void UNeomonNXTAudioSubsystem::ClearBattleMusicState(UObject* BattleOwner)
{
    if (BattleOwner) Routing.ClearBattle(MusicOwner(BattleOwner));
    else if (!ActiveBattleOwner.IsValid()) Routing.ClearBattle(Routing.GetBattleOwner());
    if (Routing.GetBattleOwner() == 0) ActiveBattleOwner.Reset();
    ApplyRouting();
}

void UNeomonNXTAudioSubsystem::ApplyRouting()
{
    for (auto It = ScreenOwners.CreateIterator(); It; ++It)
    {
        if (!It.Value().IsValid())
        {
            Routing.ClearScreen(It.Key());
            It.RemoveCurrent();
        }
    }
    if (!ActiveBattleOwner.IsValid()) Routing.ClearBattle(Routing.GetBattleOwner());

    TArray<USoundBase*> Retained;
    const auto Retain = [&Retained](USoundBase* Sound) { if (Sound) Retained.AddUnique(Sound); };
    Retain(ResolveSound(Routing.Field()));
    Retain(ResolveSound(Routing.UI()));
    Retain(ResolveSound(Routing.Battle()));
    USoundBase* Desired = ResolveSound(Routing.Current());
    Retain(Desired);
    ApplySound(Desired, Retained, 0.20f);
}

void UNeomonNXTAudioSubsystem::ApplySound(USoundBase* Sound, const TArray<USoundBase*>& RetainedSounds, float FadeSeconds)
{
    // Remove obsolete map/page tracks, including paused ones. At most field, UI,
    // and battle/result layers remain, and exactly one of them is ever audible.
    for (int32 Index = MusicLayers.Num() - 1; Index >= 0; --Index)
    {
        UAudioComponent* Layer = MusicLayers[Index];
        if (!IsValid(Layer) || !RetainedSounds.Contains(Layer->Sound.Get()))
        {
            if (IsValid(Layer)) { Layer->Stop(); Layer->DestroyComponent(); }
            MusicLayers.RemoveAt(Index);
        }
    }
    if (Sound && CurrentSound == Sound && IsValid(MusicComponent))
    {
        const EAudioComponentPlayState PlayState = MusicComponent->GetPlayState();
        if (PlayState == EAudioComponentPlayState::Playing || PlayState == EAudioComponentPlayState::FadingIn) return;
    }

    UAudioComponent* Next = nullptr;
    for (UAudioComponent* Layer : MusicLayers)
    {
        if (Layer->Sound == Sound) Next = Layer;
        else
        {
            // Pause first: a zero-volume playing wave could otherwise be culled by
            // the mixer before it is retained for resume.
            Layer->SetPaused(true);
        }
    }
    CurrentSound = nullptr;
    MusicComponent = nullptr;
    if (!Sound) return;
    if (!Next)
    {
        UWorld* World = GetLocalPlayer() ? GetLocalPlayer()->GetWorld() : nullptr;
        if (!World) return;
        Next = UGameplayStatics::CreateSound2D(World, Sound, 1.0f, 1.0f, 0.0f, nullptr, true, false);
        if (!Next) return;
        MusicLayers.Add(Next);
    }
    const bool bStopped = Next->GetPlayState() == EAudioComponentPlayState::Stopped;
    CurrentSound = Sound;
    MusicComponent = Next;
    if (MasterVolume * MusicVolume <= 0.0f)
    {
        Next->SetPaused(true);
        return;
    }
    // Resume retained field/UI music without first muting an active voice to
    // zero. Only a stopped/new component needs FadeIn (which starts playback).
    NeomonNXTAudioRouting::ResumeOrStartVoice(*Next, bStopped, FadeSeconds, MasterVolume * MusicVolume);
}

void UNeomonNXTAudioSubsystem::PlayMusic(USoundBase* Sound, float FadeSeconds)
{
    if (!Sound) return;
    Routing.Reset();
    ScreenOwners.Reset();
    ActiveBattleOwner.Reset();
    TArray<USoundBase*> Retained;
    Retained.Add(Sound);
    ApplySound(Sound, Retained, FadeSeconds);
}

void UNeomonNXTAudioSubsystem::ReleaseLayers(float FadeSeconds)
{
    for (UAudioComponent* Layer : MusicLayers)
    {
        if (!IsValid(Layer)) continue;
        if (Layer == MusicComponent && FadeSeconds > 0.0f)
        {
            Layer->bAutoDestroy = true;
            Layer->FadeOut(FadeSeconds, 0.0f);
        }
        else { Layer->Stop(); Layer->DestroyComponent(); }
    }
    MusicLayers.Reset();
    MusicComponent = nullptr;
    CurrentSound = nullptr;
}

void UNeomonNXTAudioSubsystem::StopMusic(float FadeSeconds)
{
    Routing.Reset();
    ScreenOwners.Reset();
    ActiveBattleOwner.Reset();
    ReleaseLayers(FMath::Max(0.0f, FadeSeconds));
}
