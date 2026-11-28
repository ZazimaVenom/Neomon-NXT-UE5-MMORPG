using UnrealBuildTool;
using System.IO;

public class NeomonNXTRuntime : ModuleRules
{
    public NeomonNXTRuntime(ReadOnlyTargetRules Target) : base(Target)
    {
        RuntimeDependencies.Add(Path.Combine(PluginDirectory, "Resources", "NeomonSpecies.json"), StagedFileType.UFS);
        RuntimeDependencies.Add(Path.Combine(PluginDirectory, "Resources", "NeomonMaps.json"), StagedFileType.UFS);
        RuntimeDependencies.Add(Path.Combine(PluginDirectory, "Resources", "NeomonCombat.json"), StagedFileType.UFS);
        RuntimeDependencies.Add(Path.Combine(PluginDirectory, "Resources", "NeoHub", "NeoHubMap.json"), StagedFileType.UFS);
        PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;
        PublicDependencyModuleNames.AddRange(new string[] {
            "Core", "CoreUObject", "Engine", "InputCore", "EnhancedInput",
            "UMG", "Slate", "SlateCore", "CommonUI", "CommonInput", "Paper2D",
            "DeveloperSettings", "Json", "JsonUtilities", "Projects"
        });
    }
}
