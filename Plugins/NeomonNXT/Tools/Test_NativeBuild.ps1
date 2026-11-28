# Maintainer regression checks for the Windows build helpers. No Unreal or Pester required.
# Run in Windows PowerShell 5.1:
#   powershell.exe -NoProfile -ExecutionPolicy Bypass -File .\Tools\Test_NativeBuild.ps1
[CmdletBinding()]
param()

$ErrorActionPreference = 'Stop'
Set-StrictMode -Version 2.0
. (Join-Path $PSScriptRoot 'NativeHost.ps1')
. (Join-Path $PSScriptRoot 'NativeBuildChecks.ps1')

$TestRoot = Join-Path ([IO.Path]::GetTempPath()) ('Neomon Native Build Tests ' + [Guid]::NewGuid().ToString('N'))
$script:FixtureNumber = 0
$script:Passed = 0
$script:Failures = @()
$Utf8 = New-Object System.Text.UTF8Encoding($false)

function Write-TestText {
    param([string]$Path, [string]$Text)
    [void][IO.Directory]::CreateDirectory((Split-Path $Path -Parent))
    [IO.File]::WriteAllText($Path, $Text, $Utf8)
}

function Assert-True {
    param([bool]$Condition, [string]$Message)
    if (!$Condition) { throw $Message }
}

function Assert-Throws {
    param([scriptblock]$Action, [string]$MessagePattern)
    $Caught = $false
    try { & $Action | Out-Null }
    catch {
        $Caught = $true
        if ($_.Exception.Message -notmatch $MessagePattern) {
            throw "Wrong failure. Expected /$MessagePattern/; received: $($_.Exception.Message)"
        }
    }
    if (!$Caught) { throw "Expected failure matching /$MessagePattern/, but the helper succeeded." }
}

function Invoke-TestCase {
    param([string]$Name, [scriptblock]$Action)
    try {
        & $Action
        $script:Passed++
        Write-Host "PASS: $Name"
    }
    catch {
        $script:Failures += "$Name -- $($_.Exception.Message)"
        Write-Host "FAIL: $Name -- $($_.Exception.Message)"
    }
}

function Get-TreeSignature {
    param([string]$Root)
    $Entries = @(Get-ChildItem -LiteralPath $Root -Recurse -Force | Sort-Object FullName | ForEach-Object {
        $Relative = $_.FullName.Substring($Root.Length)
        if ($_.PSIsContainer) { 'D|' + $Relative }
        else { 'F|' + $Relative + '|' + (Get-FileHash -LiteralPath $_.FullName -Algorithm SHA256).Hash }
    })
    return ($Entries -join "`n")
}

function New-ProjectFixture {
    param([string]$Name = 'NeomonNXT')
    $script:FixtureNumber++
    $Root = Join-Path $TestRoot ('Project Copy With Spaces ' + $script:FixtureNumber)
    $Project = Join-Path $Root ($Name + '.uproject')
    $Descriptor = [pscustomobject]@{
        FileVersion = 3
        EngineAssociation = '5.8'
        Category = 'Test category retained'
        Description = 'Existing project description'
        CustomData = [pscustomobject]@{ Value = 27; Flags = @('one', 'two') }
        Plugins = @(
            [pscustomobject]@{ Name = 'NeomonNXT'; Enabled = $false; MarketplaceURL = 'retained-value'; TargetAllowList = @('Game', 'Editor') },
            [pscustomobject]@{ Name = 'UnrelatedPlugin'; Enabled = $false }
        )
    }
    Write-TestText $Project ($Descriptor | ConvertTo-Json -Depth 100)
    return [pscustomobject]@{ Root = $Root; Project = $Project; Source = (Join-Path $Root 'Source'); Name = $Name }
}

function New-NativeFixture {
    $Fixture = New-ProjectFixture -Name 'ProjectDescriptorName'
    $Descriptor = Get-Content -LiteralPath $Fixture.Project -Raw | ConvertFrom-Json
    $Descriptor | Add-Member -MemberType NoteProperty -Name Modules -Value @(
        [pscustomobject]@{ Name = 'ExistingGame'; Type = 'Runtime'; LoadingPhase = 'Default' }
    )
    Write-TestText $Fixture.Project ($Descriptor | ConvertTo-Json -Depth 100)
    Write-TestText (Join-Path $Fixture.Source 'ActualGame.Target.cs') @'
using UnrealBuildTool;
public class ActualGameTarget : TargetRules {
    public ActualGameTarget(TargetInfo Target) : base(Target) {
        Type = TargetType.Game;
        ExtraModuleNames.Add("ExistingGame");
    }
}
'@
    Write-TestText (Join-Path $Fixture.Source 'ActualEditor.Target.cs') @'
using UnrealBuildTool;
public class ActualEditorTarget : TargetRules {
    public ActualEditorTarget(TargetInfo Target) : base(Target) {
        Type = TargetType.Editor;
        ExtraModuleNames.Add("ExistingGame");
    }
}
'@
    Write-TestText (Join-Path $Fixture.Source 'ExistingGame/ExistingGame.Build.cs') @'
using UnrealBuildTool;
public class ExistingGame : ModuleRules {
    public ExistingGame(ReadOnlyTargetRules Target) : base(Target) {
        PrivateDependencyModuleNames.AddRange(new string[] { "Core", "Engine" });
    }
}
'@
    Write-TestText (Join-Path $Fixture.Source 'ExistingGame/ExistingGame.cpp') @'
#include "Modules/ModuleManager.h"
IMPLEMENT_PRIMARY_GAME_MODULE(FDefaultGameModuleImpl, ExistingGame, "ExistingGame");
'@
    return $Fixture
}

function Copy-GeneratedSource {
    param($From, $To, [string[]]$RelativeFiles)
    foreach ($Relative in $RelativeFiles) {
        $Destination = Join-Path $To.Source $Relative
        [void][IO.Directory]::CreateDirectory((Split-Path $Destination -Parent))
        [IO.File]::Copy((Join-Path $From.Source $Relative), $Destination, $false)
    }
}

function New-ReceiptFixture {
    $Fixture = New-ProjectFixture
    $Binaries = Join-Path $Fixture.Root 'Binaries/Win64'
    $Executable = Join-Path $Binaries 'NeomonNXT.exe'
    Write-TestText $Executable 'Fixture native executable bytes, not a runnable PE.'
    $ResourcePaths = @()
    $Dependencies = @()
    foreach ($Resource in @('NeomonSpecies.json', 'NeomonMaps.json', 'NeomonCombat.json')) {
        $RelativePath = 'Plugins/NeomonNXT/Resources/' + $Resource
        $ResourcePath = Join-Path $Fixture.Root $RelativePath
        Write-TestText $ResourcePath '{}'
        $ResourcePaths += $ResourcePath
        $Dependencies += [pscustomobject]@{ Path = ('$(ProjectDir)/' + $RelativePath); Type = 'NonUFS' }
    }
    $Receipt = [pscustomobject]@{
        TargetName = 'NeomonNXT'
        Platform = 'Win64'
        Configuration = 'Development'
        BuildProducts = @([pscustomobject]@{ Path = '$(ProjectDir)/Binaries/Win64/NeomonNXT.exe'; Type = 'Executable' })
        RuntimeDependencies = $Dependencies
    }
    $Result = [pscustomobject]@{
        Root = $Fixture.Root
        EngineRoot = (Join-Path $Fixture.Root 'Fake Engine')
        Executable = $Executable
        ReceiptFile = (Join-Path $Binaries 'NeomonNXT.target')
        ResourcePaths = $ResourcePaths
        Receipt = $Receipt
        StartedUtc = [DateTime]::UtcNow.AddMinutes(-2)
    }
    Save-FixtureReceipt $Result
    [IO.File]::SetLastWriteTimeUtc($Executable, $Result.StartedUtc.AddSeconds(30))
    return $Result
}

function Save-FixtureReceipt {
    param($Fixture)
    Write-TestText $Fixture.ReceiptFile ($Fixture.Receipt | ConvertTo-Json -Depth 100)
    [IO.File]::SetLastWriteTimeUtc($Fixture.ReceiptFile, $Fixture.StartedUtc.AddSeconds(30))
}

function New-EnginePluginFixture {
    $Fixture = New-ProjectFixture
    $EngineRoot = Join-Path $Fixture.Root 'UE Test Install'
    foreach ($Name in @('CommonUI', 'Paper2D', 'EnhancedInput')) {
        $Modules = @([pscustomobject]@{ Name = $Name; Type = 'Runtime' })
        if ($Name -eq 'CommonUI') { $Modules += [pscustomobject]@{ Name = 'CommonInput'; Type = 'Runtime' } }
        Write-TestText (Join-Path $EngineRoot ("Engine/Plugins/$Name/$Name.uplugin")) (@{ FileVersion = 3; Modules = $Modules } | ConvertTo-Json -Depth 10)
    }
    return $EngineRoot
}

function New-CampaignContentFixture {
    $Fixture = New-ProjectFixture
    $PluginRoot = Join-Path $Fixture.Root 'Plugins/NeomonNXT'
    $Rows = @()
    for ($Id = 1; $Id -le 145; $Id++) {
        $Ground = 'NeomonLevelMaps/1/Map_{0:D3}.png' -f $Id
        $Mask = 'CollisionMasks/Map_{0:D3}.png' -f $Id
        $GroundFile = Join-Path $PluginRoot ('Resources/RawAssets/' + $Ground)
        $MaskFile = Join-Path $PluginRoot ('Resources/RawAssets/' + $Mask)
        Write-TestText $GroundFile "Fixture replacement artwork for $Id; hash checks only, not an image."
        Write-TestText $MaskFile "Fixture replacement mask for $Id; hash checks only, not an image."
        $Rows += [pscustomobject]@{
            mapId = $Id
            collisionRevision = '1.15.0-user-supplied-native-masks'
            groundSource = $Ground
            collisionSource = $Mask
            groundSourceSha256 = (Get-FileHash -LiteralPath $GroundFile -Algorithm SHA256).Hash
            collisionSourceSha256 = (Get-FileHash -LiteralPath $MaskFile -Algorithm SHA256).Hash
        }
        foreach ($Prefix in @('SP_PlayMap', 'T_PlayMap')) {
            Write-TestText (Join-Path $PluginRoot ('Content/Generated/Maps/{0}_{1:D3}.uasset' -f $Prefix, $Id)) 'Fixture path check only, not a real Unreal asset.'
        }
    }
    Write-TestText (Join-Path $PluginRoot 'Content/Generated/Maps/DA_PlayableMapRevision.uasset') 'Fixture successful import revision asset.'
    Write-TestText (Join-Path $PluginRoot 'Resources/NeomonMaps.json') (@{
        assetRevision = '1.15.0'
        playableMapContentFingerprint = ('a' * 64)
        maps = $Rows
    } | ConvertTo-Json -Depth 10)
    Save-CampaignImportReceipt $PluginRoot
    return $PluginRoot
}

function Save-CampaignImportReceipt {
    param([string]$PluginRoot)
    $Assets = @(Get-ChildItem -LiteralPath (Join-Path $PluginRoot 'Content/Generated/Maps') -Filter '*.uasset' -File | ForEach-Object {
        [pscustomobject]@{
            packagePath = ('/NeomonNXT/Generated/Maps/' + $_.BaseName)
            sha1 = (Get-FileHash -LiteralPath $_.FullName -Algorithm SHA1).Hash
        }
    })
    $Receipt = [pscustomobject]@{
        schema = 1
        revision = '1.15.0-user-supplied-native-masks'
        contentFingerprint = ('a' * 64)
        registrySha1 = (Get-FileHash -LiteralPath (Join-Path $PluginRoot 'Resources/NeomonMaps.json') -Algorithm SHA1).Hash
        assets = $Assets
    }
    Write-TestText (Join-Path $PluginRoot 'Intermediate/NeomonNXT/PlayableMapImportReceipt.json') ($Receipt | ConvertTo-Json -Depth 10)
}

function Invoke-FixtureBuildCheck {
    param($Fixture)
    return Assert-NeomonGameBuild -ProjectFolder $Fixture.Root -EngineRoot $Fixture.EngineRoot -GameTarget 'NeomonNXT' -Configuration 'Development' -BuildStartedUtc $Fixture.StartedUtc
}

try {
    [void][IO.Directory]::CreateDirectory($TestRoot)

    Invoke-TestCase 'All 145 verified replacement maps produce an explicit generated cook directory' {
        $PluginRoot = New-CampaignContentFixture
        $Result = Assert-NeomonCampaignSources -PluginRoot $PluginRoot
        Assert-True ($Result.MapCount -eq 145 -and @($Result.CookDirectories).Count -eq 1) 'Wrong campaign source asset count or generated directory.'
        Assert-True ($Result.CookDirectories[0] -ceq [IO.Path]::GetFullPath((Join-Path $PluginRoot 'Content/Generated'))) 'Generated cook path differs from the owning project.'
        Assert-True ($Result.AssetRevision -ceq '1.15.0') 'Verified artwork revision not reported.'
    }

    Invoke-TestCase 'Missing final campaign source sprite stops before building' {
        $PluginRoot = New-CampaignContentFixture
        Remove-Item -LiteralPath (Join-Path $PluginRoot 'Content/Generated/Maps/SP_PlayMap_145.uasset')
        Assert-Throws { Assert-NeomonCampaignSources -PluginRoot $PluginRoot } 'SP_PlayMap_145.uasset'
    }

    Invoke-TestCase 'Empty saved map texture stops before building' {
        $PluginRoot = New-CampaignContentFixture
        Write-TestText (Join-Path $PluginRoot 'Content/Generated/Maps/T_PlayMap_113.uasset') ''
        Assert-Throws { Assert-NeomonCampaignSources -PluginRoot $PluginRoot } 'T_PlayMap_113.uasset'
    }

    Invoke-TestCase 'Duplicate registry map IDs stop before building' {
        $PluginRoot = New-CampaignContentFixture
        $Path = Join-Path $PluginRoot 'Resources/NeomonMaps.json'
        $Registry = Get-Content -LiteralPath $Path -Raw | ConvertFrom-Json
        $Registry.maps[144].mapId = 1
        Write-TestText $Path ($Registry | ConvertTo-Json -Depth 10)
        Assert-Throws { Assert-NeomonCampaignSources -PluginRoot $PluginRoot } 'Invalid or duplicate source map ID'
    }

    Invoke-TestCase 'Old saved assets without a completed import receipt cannot package' {
        $PluginRoot = New-CampaignContentFixture
        Remove-Item -LiteralPath (Join-Path $PluginRoot 'Intermediate/NeomonNXT/PlayableMapImportReceipt.json')
        Assert-Throws { Assert-NeomonCampaignSources -PluginRoot $PluginRoot } 'import receipt is missing'
    }

    Invoke-TestCase 'Changed registry after importing cannot package' {
        $PluginRoot = New-CampaignContentFixture
        Add-Content -LiteralPath (Join-Path $PluginRoot 'Resources/NeomonMaps.json') -Value ' '
        Assert-Throws { Assert-NeomonCampaignSources -PluginRoot $PluginRoot } 'collision data changed'
    }

    Invoke-TestCase 'Changing source artwork after import cannot package old saved texture' {
        $PluginRoot = New-CampaignContentFixture
        Write-TestText (Join-Path $PluginRoot 'Resources/RawAssets/NeomonLevelMaps/1/Map_001.png') 'Different artwork bytes.'
        Assert-Throws { Assert-NeomonCampaignSources -PluginRoot $PluginRoot } 'Map 1 groundSource is missing or differs'
    }

    Invoke-TestCase 'Changing collision mask after import cannot package old shipping collision' {
        $PluginRoot = New-CampaignContentFixture
        Write-TestText (Join-Path $PluginRoot 'Resources/RawAssets/CollisionMasks/Map_145.png') 'Different collision bytes.'
        Assert-Throws { Assert-NeomonCampaignSources -PluginRoot $PluginRoot } 'Map 145 collisionSource is missing or differs'
    }

    Invoke-TestCase 'Replacing imported map with an old nonempty saved asset cannot package' {
        $PluginRoot = New-CampaignContentFixture
        Write-TestText (Join-Path $PluginRoot 'Content/Generated/Maps/T_PlayMap_101.uasset') 'Old map texture bytes.'
        Assert-Throws { Assert-NeomonCampaignSources -PluginRoot $PluginRoot } 'T_PlayMap_101.*changed or is missing'
    }

    Invoke-TestCase 'Missing cooked revision asset cannot package' {
        $PluginRoot = New-CampaignContentFixture
        Remove-Item -LiteralPath (Join-Path $PluginRoot 'Content/Generated/Maps/DA_PlayableMapRevision.uasset')
        Assert-Throws { Assert-NeomonCampaignSources -PluginRoot $PluginRoot } 'DA_PlayableMapRevision.*changed or is missing'
    }

    Invoke-TestCase 'Partial import receipt cannot package' {
        $PluginRoot = New-CampaignContentFixture
        $Path = Join-Path $PluginRoot 'Intermediate/NeomonNXT/PlayableMapImportReceipt.json'
        $Receipt = Get-Content -LiteralPath $Path -Raw | ConvertFrom-Json
        $Receipt.assets = @($Receipt.assets | Select-Object -First 290)
        Write-TestText $Path ($Receipt | ConvertTo-Json -Depth 10)
        Assert-Throws { Assert-NeomonCampaignSources -PluginRoot $PluginRoot } 'expected 291 saved map packages'
    }

    Invoke-TestCase 'Duplicate receipt record cannot substitute for a missing map' {
        $PluginRoot = New-CampaignContentFixture
        $Path = Join-Path $PluginRoot 'Intermediate/NeomonNXT/PlayableMapImportReceipt.json'
        $Receipt = Get-Content -LiteralPath $Path -Raw | ConvertFrom-Json
        $Receipt.assets[290] = $Receipt.assets[0]
        Write-TestText $Path ($Receipt | ConvertTo-Json -Depth 10)
        Assert-Throws { Assert-NeomonCampaignSources -PluginRoot $PluginRoot } 'Unknown or duplicate saved map package'
    }

    Invoke-TestCase 'Receipt from another artwork fingerprint cannot package' {
        $PluginRoot = New-CampaignContentFixture
        $Path = Join-Path $PluginRoot 'Intermediate/NeomonNXT/PlayableMapImportReceipt.json'
        $Receipt = Get-Content -LiteralPath $Path -Raw | ConvertFrom-Json
        $Receipt.contentFingerprint = ('b' * 64)
        Write-TestText $Path ($Receipt | ConvertTo-Json -Depth 10)
        Assert-Throws { Assert-NeomonCampaignSources -PluginRoot $PluginRoot } 'different artwork revision'
    }

    Invoke-TestCase 'Required installed engine plugins and CommonInput module pass preflight' {
        $EngineRoot = New-EnginePluginFixture
        Assert-NeomonEnginePlugins -EngineRoot $EngineRoot
    }

    Invoke-TestCase 'Missing engine CommonUI stops before project mutation or build' {
        $EngineRoot = New-EnginePluginFixture
        Remove-Item -LiteralPath (Join-Path $EngineRoot 'Engine/Plugins/CommonUI/CommonUI.uplugin')
        Assert-Throws { Assert-NeomonEnginePlugins -EngineRoot $EngineRoot } 'CommonUI.uplugin; found 0'
    }

    Invoke-TestCase 'Incomplete engine CommonUI missing CommonInput stops preflight' {
        $EngineRoot = New-EnginePluginFixture
        Write-TestText (Join-Path $EngineRoot 'Engine/Plugins/CommonUI/CommonUI.uplugin') '{"FileVersion":3,"Modules":[{"Name":"CommonUI","Type":"Runtime"}]}'
        Assert-Throws { Assert-NeomonEnginePlugins -EngineRoot $EngineRoot } 'required CommonInput module'
    }

    Invoke-TestCase 'Duplicate engine CommonUI descriptors stop preflight' {
        $EngineRoot = New-EnginePluginFixture
        Write-TestText (Join-Path $EngineRoot 'Engine/Plugins/Other/CommonUI.uplugin') '{"FileVersion":3}'
        Assert-Throws { Assert-NeomonEnginePlugins -EngineRoot $EngineRoot } 'CommonUI.uplugin; found 2'
    }

    Invoke-TestCase 'Content-only project gains native targets, runtime dependency and descriptor backup' {
        $Fixture = New-ProjectFixture
        $OriginalText = [IO.File]::ReadAllText($Fixture.Project)
        $Result = Ensure-NeomonNativeHost -Project $Fixture.Project
        $Descriptor = Get-Content -LiteralPath $Fixture.Project -Raw | ConvertFrom-Json
        Assert-True ($Result.GameTarget -ceq 'NeomonNXT' -and $Result.EditorTarget -ceq 'NeomonNXTEditor' -and $Result.Created) 'Incorrect generated target selection.'
        Assert-True ($Descriptor.EngineAssociation -ceq '5.8' -and $Descriptor.Category -ceq 'Test category retained' -and $Descriptor.Description -ceq 'Existing project description') 'Existing descriptor fields changed.'
        Assert-True ($Descriptor.CustomData.Value -eq 27 -and ($Descriptor.CustomData.Flags -join ',') -ceq 'one,two') 'Nested descriptor fields changed.'
        $Plugin = @($Descriptor.Plugins | Where-Object { $_.Name -ceq 'NeomonNXT' })[0]
        Assert-True ($Plugin.Enabled -and $Plugin.MarketplaceURL -ceq 'retained-value' -and ($Plugin.TargetAllowList -join ',') -ceq 'Game,Editor') 'Plugin settings were lost or plugin was not enabled.'
        Assert-True (!(@($Descriptor.Plugins | Where-Object { $_.Name -ceq 'UnrelatedPlugin' })[0].Enabled)) 'Unrelated plugin setting changed.'
        foreach ($RequiredPlugin in @('Paper2D', 'CommonUI', 'EnhancedInput')) {
            $References = @($Descriptor.Plugins | Where-Object { $_.Name -ceq $RequiredPlugin })
            Assert-True ($References.Count -eq 1 -and $References[0].Enabled) "Required project plugin $RequiredPlugin was not enabled exactly once."
        }
        Assert-True (@($Descriptor.Plugins | Where-Object { $_.Name -ceq 'CommonInput' }).Count -eq 0) 'CommonInput is a CommonUI module, not a separate plugin reference.'
        Assert-True (@($Descriptor.Modules).Count -eq 1 -and $Descriptor.Modules[0].Name -ceq 'NeomonNXTHost') 'Primary host module not registered exactly once.'
        $GameText = Get-Content -LiteralPath (Join-Path $Fixture.Source 'NeomonNXT.Target.cs') -Raw
        $EditorText = Get-Content -LiteralPath (Join-Path $Fixture.Source 'NeomonNXTEditor.Target.cs') -Raw
        $RulesText = Get-Content -LiteralPath (Join-Path $Fixture.Source 'NeomonNXTHost/NeomonNXTHost.Build.cs') -Raw
        $PrimaryText = Get-Content -LiteralPath (Join-Path $Fixture.Source 'NeomonNXTHost/NeomonNXTHost.cpp') -Raw
        Assert-True ($GameText -match 'class NeomonNXTTarget\s*:\s*TargetRules' -and $GameText -match 'Type\s*=\s*TargetType\.Game' -and $GameText -match 'ExtraModuleNames.Add\("NeomonNXTHost"\)') 'Game target is not wired to the host.'
        Assert-True ($EditorText -match 'class NeomonNXTEditorTarget\s*:\s*TargetRules' -and $EditorText -match 'Type\s*=\s*TargetType\.Editor' -and $EditorText -match 'ExtraModuleNames.Add\("NeomonNXTHost"\)') 'Editor target is not wired to the host.'
        Assert-True ($RulesText -match '"NeomonNXTRuntime"' -and $PrimaryText -match 'IMPLEMENT_PRIMARY_GAME_MODULE\(FDefaultGameModuleImpl, NeomonNXTHost, "NeomonNXT"\)') 'Primary module or runtime link dependency missing.'
        $Backups = @(Get-ChildItem -LiteralPath $Fixture.Root -Filter '*.bak' -File)
        Assert-True ($Backups.Count -eq 2) 'Expected the initial safety copy and the atomic-replacement backup.'
        foreach ($BackupFile in $Backups) {
            Assert-True ([IO.File]::ReadAllText($BackupFile.FullName) -ceq $OriginalText) 'A descriptor backup is not the exact original.'
        }
    }

    Invoke-TestCase 'Disabled CommonUI and Windows target exclusions are repaired without removing other settings' {
        $Fixture = New-ProjectFixture
        $Descriptor = Get-Content -LiteralPath $Fixture.Project -Raw | ConvertFrom-Json
        $Descriptor.Plugins += [pscustomobject]@{
            Name = 'CommonUI'; Enabled = $false; Optional = $true; MarketplaceURL = 'preserved'
            HasExplicitPlatforms = $true; SupportedTargetPlatforms = @()
            PlatformAllowList = @('Linux'); PlatformDenyList = @('Win64', 'Android')
            TargetAllowList = @('Server'); TargetDenyList = @('Game', 'Editor', 'Program')
            TargetConfigurationAllowList = @('Debug'); TargetConfigurationDenyList = @('Development', 'Shipping', 'Test')
            WhitelistPlatforms = @('Linux'); BlacklistPlatforms = @('Win64', 'Android')
            WhitelistTargets = @('Server'); BlacklistTargets = @('Game', 'Editor', 'Program')
            WhitelistTargetConfigurations = @('Debug'); BlacklistTargetConfigurations = @('Development', 'Shipping', 'Test')
            TargetsToExplicitlyLoad = @('Game', 'Editor', 'Server')
        }
        Write-TestText $Fixture.Project ($Descriptor | ConvertTo-Json -Depth 100)
        Ensure-NeomonNativeHost -Project $Fixture.Project | Out-Null
        $Descriptor = Get-Content -LiteralPath $Fixture.Project -Raw | ConvertFrom-Json
        $Common = @($Descriptor.Plugins | Where-Object { $_.Name -ceq 'CommonUI' })[0]
        Assert-True ($Common.Enabled -and !$Common.Optional -and $Common.MarketplaceURL -ceq 'preserved') 'CommonUI enablement/metadata mismatch.'
        Assert-True (($Common.SupportedTargetPlatforms -join ',') -ceq 'Win64') 'Explicit empty platform list still excludes Win64.'
        foreach ($Field in @('PlatformAllowList', 'WhitelistPlatforms')) {
            Assert-True (($Common.PSObject.Properties[$Field].Value -join ',') -ceq 'Linux,Win64') "Incorrect $Field repair."
        }
        foreach ($Field in @('PlatformDenyList', 'BlacklistPlatforms')) {
            Assert-True (($Common.PSObject.Properties[$Field].Value -join ',') -ceq 'Android') "Incorrect $Field repair."
        }
        foreach ($Field in @('TargetAllowList', 'WhitelistTargets')) {
            Assert-True (($Common.PSObject.Properties[$Field].Value -join ',') -ceq 'Server,Game,Editor') "Incorrect $Field repair."
        }
        foreach ($Field in @('TargetDenyList', 'BlacklistTargets')) {
            Assert-True (($Common.PSObject.Properties[$Field].Value -join ',') -ceq 'Program') "Incorrect $Field repair."
        }
        foreach ($Field in @('TargetConfigurationAllowList', 'WhitelistTargetConfigurations')) {
            Assert-True (($Common.PSObject.Properties[$Field].Value -join ',') -ceq 'Debug,Development,Shipping') "Incorrect $Field repair."
        }
        foreach ($Field in @('TargetConfigurationDenyList', 'BlacklistTargetConfigurations')) {
            Assert-True (($Common.PSObject.Properties[$Field].Value -join ',') -ceq 'Test') "Incorrect $Field repair."
        }
        Assert-True (($Common.TargetsToExplicitlyLoad -join ',') -ceq 'Server') 'Required startup plugins remain explicitly unloaded for Game/Editor.'
        $Before = Get-TreeSignature $Fixture.Root
        Ensure-NeomonNativeHost -Project $Fixture.Project | Out-Null
        Assert-True ((Get-TreeSignature $Fixture.Root) -ceq $Before) 'Repeated dependency repair changed the project.'
    }

    Invoke-TestCase 'Duplicate required engine plugin entries fail without changing any project files' {
        $Fixture = New-ProjectFixture
        $Descriptor = Get-Content -LiteralPath $Fixture.Project -Raw | ConvertFrom-Json
        $Descriptor.Plugins += [pscustomobject]@{ Name = 'CommonUI'; Enabled = $true }
        $Descriptor.Plugins += [pscustomobject]@{ Name = 'CommonUI'; Enabled = $false }
        Write-TestText $Fixture.Project ($Descriptor | ConvertTo-Json -Depth 100)
        $Before = Get-TreeSignature $Fixture.Root
        Assert-Throws { Ensure-NeomonNativeHost -Project $Fixture.Project } 'duplicate CommonUI'
        Assert-True ((Get-TreeSignature $Fixture.Root) -ceq $Before) 'Duplicate rejection wrote files.'
    }

    Invoke-TestCase 'Repeating native setup makes no file or descriptor changes' {
        $Fixture = New-ProjectFixture
        Ensure-NeomonNativeHost -Project $Fixture.Project | Out-Null
        $Before = Get-TreeSignature $Fixture.Root
        $Result = Ensure-NeomonNativeHost -Project $Fixture.Project
        Assert-True (!$Result.Created -and !$Result.DescriptorChanged) 'Repeated setup reported changes.'
        Assert-True ((Get-TreeSignature $Fixture.Root) -ceq $Before) 'Repeated setup changed files or created another backup.'
    }

    Invoke-TestCase 'Dry run reports intended targets without modifying the project' {
        $Fixture = New-ProjectFixture
        $Before = Get-TreeSignature $Fixture.Root
        $Result = Ensure-NeomonNativeHost -Project $Fixture.Project -DryRun
        Assert-True ($Result.Created -and $Result.DescriptorChanged -and $Result.GameTarget -ceq 'NeomonNXT') 'Dry run did not report the intended setup.'
        Assert-True ((Get-TreeSignature $Fixture.Root) -ceq $Before) 'Dry run mutated the project.'
    }

    Invoke-TestCase 'Modified generated source is rejected without overwriting any file' {
        $Fixture = New-ProjectFixture
        Ensure-NeomonNativeHost -Project $Fixture.Project | Out-Null
        $CustomFile = Join-Path $Fixture.Source 'NeomonNXTHost/NeomonNXTHost.cpp'
        Write-TestText $CustomFile (([IO.File]::ReadAllText($CustomFile)) + "`r`n// Custom code must survive.`r`n")
        $Before = Get-TreeSignature $Fixture.Root
        Assert-Throws { Ensure-NeomonNativeHost -Project $Fixture.Project } 'custom or modified file'
        Assert-True ((Get-TreeSignature $Fixture.Root) -ceq $Before) 'Rejected setup wrote project files.'
    }

    Invoke-TestCase 'Undeclared existing native source is preserved and rejected' {
        $Fixture = New-ProjectFixture
        Write-TestText (Join-Path $Fixture.Source 'MyExistingGame.cpp') '// Existing source, module descriptor missing.'
        $Before = Get-TreeSignature $Fixture.Root
        Assert-Throws { Ensure-NeomonNativeHost -Project $Fixture.Project } 'Existing project source'
        Assert-True ((Get-TreeSignature $Fixture.Root) -ceq $Before) 'Undeclared source rejection changed the project.'
    }

    Invoke-TestCase 'Interrupted setup with a subset of exact generated files resumes safely' {
        $Seed = New-ProjectFixture
        Ensure-NeomonNativeHost -Project $Seed.Project | Out-Null
        $Fixture = New-ProjectFixture
        Copy-GeneratedSource $Seed $Fixture @('NeomonNXT.Target.cs', 'NeomonNXTHost/NeomonNXTHost.cpp')
        $BeforeHash = (Get-FileHash -LiteralPath (Join-Path $Fixture.Source 'NeomonNXT.Target.cs') -Algorithm SHA256).Hash
        $Result = Ensure-NeomonNativeHost -Project $Fixture.Project
        Assert-True ($Result.Created -and @(Get-ChildItem -LiteralPath $Fixture.Source -Recurse -File).Count -eq 4) 'Interrupted setup did not finish the four generated source files.'
        Assert-True ((Get-FileHash -LiteralPath (Join-Path $Fixture.Source 'NeomonNXT.Target.cs') -Algorithm SHA256).Hash -ceq $BeforeHash) 'Existing exact target was rewritten.'
    }

    Invoke-TestCase 'Interrupted setup after all source files but before descriptor update resumes' {
        $Seed = New-ProjectFixture
        Ensure-NeomonNativeHost -Project $Seed.Project | Out-Null
        $Fixture = New-ProjectFixture
        Copy-GeneratedSource $Seed $Fixture @('NeomonNXT.Target.cs', 'NeomonNXTEditor.Target.cs', 'NeomonNXTHost/NeomonNXTHost.Build.cs', 'NeomonNXTHost/NeomonNXTHost.cpp')
        # Match the screenshot's failure state: generated source and an initial
        # backup exist, but the original descriptor has not been replaced.
        $PriorBackup = $Fixture.Project + '.previous-attempt.bak'
        [IO.File]::Copy($Fixture.Project, $PriorBackup, $false)
        $PriorBackupHash = (Get-FileHash -LiteralPath $PriorBackup -Algorithm SHA256).Hash
        $Before = Get-TreeSignature $Fixture.Source
        $Result = Ensure-NeomonNativeHost -Project $Fixture.Project
        $Descriptor = Get-Content -LiteralPath $Fixture.Project -Raw | ConvertFrom-Json
        Assert-True ($Result.Created -and $Descriptor.Modules[0].Name -ceq 'NeomonNXTHost') 'Descriptor recovery did not register the host module.'
        Assert-True ((Get-TreeSignature $Fixture.Source) -ceq $Before) 'Descriptor recovery changed exact generated source.'
        Assert-True ((Get-FileHash -LiteralPath $PriorBackup -Algorithm SHA256).Hash -ceq $PriorBackupHash) 'Recovery changed the failed-attempt backup.'
    }

    Invoke-TestCase 'Existing native project uses actual target names and keeps its primary module' {
        $Fixture = New-NativeFixture
        $Before = Get-TreeSignature $Fixture.Source
        $Result = Ensure-NeomonNativeHost -Project $Fixture.Project
        $Descriptor = Get-Content -LiteralPath $Fixture.Project -Raw | ConvertFrom-Json
        Assert-True ($Result.GameTarget -ceq 'ActualGame' -and $Result.EditorTarget -ceq 'ActualEditor' -and $null -eq $Result.HostModule -and !$Result.Created) 'Existing native target names were not retained.'
        Assert-True (@($Descriptor.Modules).Count -eq 1 -and $Descriptor.Modules[0].Name -ceq 'ExistingGame') 'A second primary host module was added.'
        Assert-True ((Get-TreeSignature $Fixture.Source) -ceq $Before) 'Existing native source was changed.'
        Assert-True (@($Descriptor.Plugins | Where-Object { $_.Name -ceq 'NeomonNXT' })[0].Enabled) 'Neomon plugin was not enabled in existing native project.'
    }

    Invoke-TestCase 'Ambiguous native Game targets fail without changing source or descriptor' {
        $Fixture = New-NativeFixture
        $OtherTarget = ([IO.File]::ReadAllText((Join-Path $Fixture.Source 'ActualGame.Target.cs'))).Replace('ActualGameTarget', 'OtherGameTarget')
        Write-TestText (Join-Path $Fixture.Source 'OtherGame.Target.cs') $OtherTarget
        $Before = Get-TreeSignature $Fixture.Root
        Assert-Throws { Ensure-NeomonNativeHost -Project $Fixture.Project } '2 identifiable Game targets'
        Assert-True ((Get-TreeSignature $Fixture.Root) -ceq $Before) 'Ambiguous-target rejection changed files.'
    }

    Invoke-TestCase 'Matching fresh receipt and executable with all three runtime resources pass' {
        $Fixture = New-ReceiptFixture
        $Result = Invoke-FixtureBuildCheck $Fixture
        Assert-True ($Result.Receipt -ceq $Fixture.ReceiptFile -and @($Result.Executables).Count -eq 1 -and $Result.Executables[0] -ceq $Fixture.Executable) 'Receipt check returned the wrong native executable.'
    }

    Invoke-TestCase 'Missing game receipt stops packaging' {
        $Fixture = New-ReceiptFixture
        [IO.File]::Delete($Fixture.ReceiptFile)
        Assert-Throws { Invoke-FixtureBuildCheck $Fixture } 'Expected one .* game receipt; found 0'
    }

    Invoke-TestCase 'Stale game receipt stops packaging' {
        $Fixture = New-ReceiptFixture
        [IO.File]::SetLastWriteTimeUtc($Fixture.ReceiptFile, $Fixture.StartedUtc.AddMinutes(-5))
        Assert-Throws { Invoke-FixtureBuildCheck $Fixture } 'receipt predates'
    }

    Invoke-TestCase 'Stale native executable stops packaging even with a fresh receipt' {
        $Fixture = New-ReceiptFixture
        [IO.File]::SetLastWriteTimeUtc($Fixture.Executable, $Fixture.StartedUtc.AddMinutes(-5))
        Assert-Throws { Invoke-FixtureBuildCheck $Fixture } 'executable is empty or predates'
    }

    Invoke-TestCase 'Wrong Game target receipt is rejected' {
        $Fixture = New-ReceiptFixture
        $Fixture.Receipt.TargetName = 'WrongGame'
        Save-FixtureReceipt $Fixture
        Assert-Throws { Invoke-FixtureBuildCheck $Fixture } 'Expected one .* game receipt; found 0'
    }

    Invoke-TestCase 'Wrong build configuration receipt is rejected' {
        $Fixture = New-ReceiptFixture
        $Fixture.Receipt.Configuration = 'Shipping'
        Save-FixtureReceipt $Fixture
        Assert-Throws { Invoke-FixtureBuildCheck $Fixture } 'Expected one .* game receipt; found 0'
    }

    Invoke-TestCase 'Receipt missing one required Neomon runtime dependency is rejected' {
        $Fixture = New-ReceiptFixture
        $Fixture.Receipt.RuntimeDependencies = @($Fixture.Receipt.RuntimeDependencies | Where-Object { $_.Path -notlike '*NeomonCombat.json' })
        Save-FixtureReceipt $Fixture
        Assert-Throws { Invoke-FixtureBuildCheck $Fixture } 'NeomonNXTRuntime is missing.*NeomonCombat.json'
    }

    Invoke-TestCase 'Receipt referring to an absent Neomon runtime resource is rejected' {
        $Fixture = New-ReceiptFixture
        [IO.File]::Delete($Fixture.ResourcePaths[1])
        Assert-Throws { Invoke-FixtureBuildCheck $Fixture } 'Missing Neomon runtime resource'
    }

    Invoke-TestCase 'Receipt referring to an absent native executable is rejected' {
        $Fixture = New-ReceiptFixture
        [IO.File]::Delete($Fixture.Executable)
        Assert-Throws { Invoke-FixtureBuildCheck $Fixture } 'Missing native game executable'
    }

    Invoke-TestCase 'Archive containing the verified native binary passes its SHA256 check' {
        $Fixture = New-ReceiptFixture
        $Build = Invoke-FixtureBuildCheck $Fixture
        $Archive = Join-Path $Fixture.Root 'Packaged Output'
        $ArchivedExecutable = Join-Path $Archive 'Windows/NeomonNXT/Binaries/Win64/NeomonNXT.exe'
        [void][IO.Directory]::CreateDirectory((Split-Path $ArchivedExecutable -Parent))
        [IO.File]::Copy($Fixture.Executable, $ArchivedExecutable, $false)
        $Result = @(Assert-NeomonPackagedGame -ArchiveDirectory $Archive -Executables $Build.Executables)
        Assert-True ($Result.Count -eq 1 -and $Result[0] -ceq $ArchivedExecutable) 'Archive verification returned the wrong native binary.'
    }

    Invoke-TestCase 'Archive with a different same-name executable is rejected' {
        $Fixture = New-ReceiptFixture
        $Build = Invoke-FixtureBuildCheck $Fixture
        $Archive = Join-Path $Fixture.Root 'Packaged Output'
        Write-TestText (Join-Path $Archive 'Windows/NeomonNXT/Binaries/Win64/NeomonNXT.exe') 'Different stale executable bytes.'
        Assert-Throws { Assert-NeomonPackagedGame -ArchiveDirectory $Archive -Executables $Build.Executables } 'does not contain the verified native game binary'
    }

    Write-Host "`nNative build helper checks: $script:Passed passed, $($script:Failures.Count) failed."
    if ($script:Failures.Count -gt 0) {
        throw ("Native build helper regression failures:`n" + ($script:Failures -join "`n"))
    }
}
finally {
    # Only this invocation's GUID-named temporary fixture directory is removed.
    if (Test-Path -LiteralPath $TestRoot -PathType Container) {
        Remove-Item -LiteralPath $TestRoot -Recurse -Force
    }
}
