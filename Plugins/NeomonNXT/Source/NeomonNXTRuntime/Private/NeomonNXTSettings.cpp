#include "NeomonNXTSettings.h"

UNeomonNXTSettings::UNeomonNXTSettings()
{
    MainMenuMap = FSoftObjectPath(TEXT("/NeomonNXT/Generated/Levels/MainMenu.MainMenu"));
    PublicWorldMap = FSoftObjectPath(TEXT("/NeomonNXT/Generated/Levels/PublicWorld.PublicWorld"));
}
