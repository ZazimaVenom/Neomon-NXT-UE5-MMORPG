#pragma once

// Engine-independent routing policy used by the live local-player audio subsystem.
#include <algorithm>
#include <cstdint>
#include <string_view>
#include <vector>

namespace NeomonNXTAudioRouting
{
// Shared by the runtime audio component and the native voice regression tests.
// A retained voice already has a valid playback cursor and gain. Sending it an
// intermediate zero-volume command can retire the voice before the following
// fade-up is processed; resume it directly at its existing cursor instead.
template <typename Voice>
void ResumeOrStartVoice(Voice& Component, bool WasStopped, float FadeSeconds, float TargetVolume = 1.0f)
{
    Component.SetPaused(false);
    if (WasStopped)
        Component.FadeIn(std::max(0.0f, FadeSeconds), TargetVolume, 0.0f);
    else
        Component.AdjustVolume(std::max(0.0f, FadeSeconds), TargetVolume);
}

enum class Track
{
    None, Exploration, MainMenu, GenericUI, Atlas, Lab, Farm, Ranked,
    Season, Rivals, BotActivity, Battle, Victory, SeasonVictory
};

inline Track ScreenTrack(std::string_view Page)
{
    if (Page == "mainmenu" || Page == "login" || Page == "createaccount") return Track::MainMenu;
    if (Page == "atlas" || Page == "levelselect") return Track::Atlas;
    if (Page == "neolab") return Track::Lab;
    if (Page == "neofarm") return Track::Farm;
    if (Page == "ranked") return Track::Ranked;
    if (Page == "season") return Track::Season;
    if (Page == "rivals" || Page == "rivaltamers") return Track::Rivals;
    if (Page == "botactivity") return Track::BotActivity;
    // Overview, Party, Collection, Shop, Story, chat/settings and future pages
    // always get the authored general UI music instead of leaking the field theme.
    return Track::GenericUI;
}

inline const char* AssetStem(Track Value)
{
    switch (Value)
    {
    case Track::MainMenu: return "Neomon_BGM00_MainMenu_Loop";
    case Track::Farm: return "neomon_BGM03_NeomonFarm_loop";
    case Track::Atlas: return "Neomon_BGM07_Level_Select_loop";
    case Track::Lab: return "neomon_BGM11_NeoLab_loop";
    case Track::GenericUI: return "neomon_BGM12_ui_loop";
    case Track::Ranked: return "neomon_BGM13_RankedSeasonArena_ui_loop";
    case Track::BotActivity: return "neomon_BGM15_botactivity_ui_loop";
    case Track::Rivals: return "neomon_BGM15_RivalTamers_UI_loop";
    case Track::Battle: return "neomon_BGM16_AllInGameBattles_loop";
    case Track::SeasonVictory: return "neomon_BGM22_SeasonMatchWin_loop";
    case Track::Season: return "neomon_BGM23_SeasonModeMain_UI_Loop";
    case Track::Victory: return "Neomon_BGM24_AfterBattleWin_BGM";
    default: return "";
    }
}

using Owner = std::uintptr_t;
struct Screen { Owner Id; Track Music; };

class State
{
public:
    int MapId = 0;
    int BattleMapId = 0;

    void SetExploration(int NewMapId)
    {
        MapId = NewMapId;
        MainMenu = false;
    }
    void EnterMainMenu()
    {
        Reset();
        MainMenu = true;
    }
    void SetFarm(bool Active)
    {
        Farm = Active;
        if (Active) MainMenu = false;
    }
    void SetScreen(Owner Id, Track Music)
    {
        if (Id == 0) return;
        const auto Found = std::find_if(Screens.begin(), Screens.end(), [Id](const Screen& S) { return S.Id == Id; });
        if (Found != Screens.end()) Found->Music = Music;
        else Screens.push_back({Id, Music});
    }
    void ClearScreen(Owner Id)
    {
        Screens.erase(std::remove_if(Screens.begin(), Screens.end(), [Id](const Screen& S) { return S.Id == Id; }), Screens.end());
    }
    void SetBattle(Owner Id, int NewMapId, bool Won, bool SeasonMatch)
    {
        if (Id == 0) return;
        // A controller refresh may announce the same battle before its widget
        // reasserts the displayed result. Never restart the fight track in between.
        const bool KeepResult = Id == BattleOwner && !Won &&
            (BattleMusic == Track::Victory || BattleMusic == Track::SeasonVictory);
        BattleOwner = Id;
        BattleMapId = NewMapId;
        if (!KeepResult) BattleMusic = Won ? (SeasonMatch ? Track::SeasonVictory : Track::Victory) : Track::Battle;
        MainMenu = false;
    }
    void ClearBattle(Owner Id)
    {
        if (BattleOwner != Id) return;
        BattleOwner = 0;
        BattleMapId = 0;
        BattleMusic = Track::None;
    }
    Track Current() const
    {
        if (BattleOwner != 0) return BattleMusic;
        if (MainMenu) return Track::MainMenu;
        if (!Screens.empty()) return Screens.back().Music;
        return Field();
    }
    Track Field() const { return Farm ? Track::Farm : (MapId > 0 ? Track::Exploration : Track::None); }
    Track UI() const { return Screens.empty() ? Track::None : Screens.back().Music; }
    Track Battle() const { return BattleMusic; }
    Owner GetBattleOwner() const { return BattleOwner; }
    void Reset()
    {
        MapId = BattleMapId = 0;
        BattleOwner = 0;
        MainMenu = false;
        Farm = false;
        BattleMusic = Track::None;
        Screens.clear();
    }

private:
    bool MainMenu = false;
    bool Farm = false;
    Owner BattleOwner = 0;
    Track BattleMusic = Track::None;
    std::vector<Screen> Screens;
};
}
