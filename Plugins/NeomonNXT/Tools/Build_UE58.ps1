param(
    [Parameter(Mandatory=$true)][string]$EngineRoot,
    [string]$PackageDirectory = ""
)
$ErrorActionPreference = "Stop"
$PluginRoot = Split-Path $PSScriptRoot -Parent
$PluginFile = Join-Path $PluginRoot "NeomonNXT.uplugin"
$RunUAT = Join-Path $EngineRoot "Engine\Build\BatchFiles\RunUAT.bat"
if (!(Test-Path $RunUAT)) { throw "RunUAT.bat was not found. Pass the Unreal Engine installation root, e.g. C:\Program Files\Epic Games\UE_5.8." }
if ([string]::IsNullOrWhiteSpace($PackageDirectory)) { $PackageDirectory = Join-Path (Split-Path $PluginRoot -Parent) "NeomonNXT_UE58_Build" }
$PackageDirectory = [IO.Path]::GetFullPath($PackageDirectory)
if ($PackageDirectory.StartsWith($PluginRoot + [IO.Path]::DirectorySeparatorChar, [StringComparison]::OrdinalIgnoreCase) -or $PackageDirectory -eq $PluginRoot) {
    throw "Choose an output directory outside the plugin source folder."
}
& $RunUAT BuildPlugin "-Plugin=$PluginFile" "-Package=$PackageDirectory" -TargetPlatforms=Win64 -Rocket
if ($LASTEXITCODE -ne 0) { throw "Unreal BuildPlugin failed with exit code $LASTEXITCODE. Review the UAT compiler log." }
Write-Host "Unreal source build completed: $PackageDirectory"
Write-Host "Next: follow Docs/UPGRADE_1.15.0.md. Run Repair Playable Maps + Collision in the updated editor before packaging the game."
