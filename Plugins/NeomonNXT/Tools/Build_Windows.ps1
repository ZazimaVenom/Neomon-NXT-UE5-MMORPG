# Run Build_Windows.cmd after saving the project and closing Unreal Editor.
# Optional: Build_Windows.cmd -Project "D:\Game\NeomonNXT.uproject" -EngineRoot "D:\UE_5.8"
# Creates native host targets when absent, builds Editor + Game explicitly, then packages.
# -DryRun validates paths and prints the build sequence without changing files.
[CmdletBinding()]
param(
    [string]$Project = '',
    [string]$EngineRoot = '',
    [ValidateSet('Development', 'Shipping')]
    [string]$Configuration = 'Development',
    [switch]$DryRun
)

$ErrorActionPreference = 'Stop'
Set-StrictMode -Version 2.0

try {
    if ([string]::IsNullOrWhiteSpace($Project)) {
        $Folder = Get-Item -LiteralPath (Split-Path $PSScriptRoot -Parent)
        $ProjectFolder = $null
        while ($null -ne $Folder.Parent) {
            if ($Folder.Name -ieq 'Plugins') {
                $ProjectFolder = $Folder.Parent.FullName
                break
            }
            $Folder = $Folder.Parent
        }
        if ($null -eq $ProjectFolder) {
            throw 'Install NeomonNXT inside your project Plugins folder, or pass -Project with the full .uproject path.'
        }
        $Projects = @(Get-ChildItem -LiteralPath $ProjectFolder -Filter '*.uproject' -File)
        if ($Projects.Count -ne 1) {
            throw "Expected one .uproject in '$ProjectFolder'; found $($Projects.Count). Pass -Project with the intended .uproject path."
        }
        $Project = $Projects[0].FullName
    }
    if (!(Test-Path -LiteralPath $Project -PathType Leaf) -or [IO.Path]::GetExtension($Project) -ine '.uproject') {
        throw "Project file not found or not a .uproject: $Project"
    }
    $Project = (Resolve-Path -LiteralPath $Project).ProviderPath
    $ProjectFolder = Split-Path $Project -Parent
    $Descriptor = Get-Content -LiteralPath $Project -Raw | ConvertFrom-Json

    if ([string]::IsNullOrWhiteSpace($EngineRoot)) {
        $Association = ''
        if ($Descriptor.PSObject.Properties['EngineAssociation']) {
            $Association = [string]$Descriptor.EngineAssociation
        }
        if (![string]::IsNullOrWhiteSpace($Association)) {
            $SourceBuilds = Get-ItemProperty -LiteralPath 'HKCU:\Software\Epic Games\Unreal Engine\Builds' -ErrorAction SilentlyContinue
            if ($null -ne $SourceBuilds -and $SourceBuilds.PSObject.Properties[$Association]) {
                $EngineRoot = [string]$SourceBuilds.PSObject.Properties[$Association].Value
            }
            if ([string]::IsNullOrWhiteSpace($EngineRoot)) {
                foreach ($RegistryRoot in @('HKLM:\SOFTWARE\EpicGames\Unreal Engine', 'HKLM:\SOFTWARE\WOW6432Node\EpicGames\Unreal Engine')) {
                    $Install = Get-ItemProperty -LiteralPath (Join-Path $RegistryRoot $Association) -ErrorAction SilentlyContinue
                    if ($null -ne $Install -and $Install.PSObject.Properties['InstalledDirectory']) {
                        $EngineRoot = [string]$Install.InstalledDirectory
                        break
                    }
                }
            }
        }
        if ([string]::IsNullOrWhiteSpace($EngineRoot) -and ($Association -eq '' -or $Association -eq '5.8')) {
            if (![string]::IsNullOrWhiteSpace($env:ProgramFiles)) {
                $ConventionalEngine = Join-Path $env:ProgramFiles 'Epic Games\UE_5.8'
                if (Test-Path -LiteralPath $ConventionalEngine -PathType Container) {
                    $EngineRoot = $ConventionalEngine
                }
            }
        }
        if ([string]::IsNullOrWhiteSpace($EngineRoot)) {
            throw "Could not locate the engine associated with '$Association'. Run Build_Windows.cmd -EngineRoot with your UE 5.8 installation folder."
        }
    }
    $RunUAT = Join-Path $EngineRoot 'Engine\Build\BatchFiles\RunUAT.bat'
    if (!(Test-Path -LiteralPath $RunUAT -PathType Leaf)) {
        throw "RunUAT.bat was not found at '$RunUAT'. Pass -EngineRoot with the Unreal installation root, for example 'C:\Program Files\Epic Games\UE_5.8'."
    }
    $RunUAT = (Resolve-Path -LiteralPath $RunUAT).ProviderPath

    $BuildTool = Join-Path $EngineRoot 'Engine\Build\BatchFiles\Build.bat'
    $CleanTool = Join-Path $EngineRoot 'Engine\Build\BatchFiles\Clean.bat'
    foreach ($Tool in @($BuildTool, $CleanTool)) {
        if (!(Test-Path -LiteralPath $Tool -PathType Leaf)) { throw "Required Unreal build tool was not found: $Tool" }
    }
    $LocalPlugin = Join-Path $ProjectFolder 'Plugins\NeomonNXT\NeomonNXT.uplugin'
    if (!(Test-Path -LiteralPath $LocalPlugin -PathType Leaf)) {
        throw 'Install this update as <project>/Plugins/NeomonNXT before running the repair.'
    }
    $ExpectedTools = [IO.Path]::GetFullPath((Join-Path $ProjectFolder 'Plugins\NeomonNXT\Tools')).TrimEnd([char[]]'\/')
    if ([IO.Path]::GetFullPath($PSScriptRoot).TrimEnd([char[]]'\/') -ine $ExpectedTools) {
        throw "Run the installed script in '$ExpectedTools', so the plugin being built is the plugin you just updated."
    }
    if (!$DryRun -and @(Get-Process -Name @('UnrealEditor', 'UnrealEditor-Cmd') -ErrorAction SilentlyContinue).Count -gt 0) {
        throw 'Save your work and close Unreal Editor before running this repair. An open editor locks the DLLs being rebuilt.'
    }
    . (Join-Path $PSScriptRoot 'NativeHost.ps1')
    . (Join-Path $PSScriptRoot 'NativeBuildChecks.ps1')
    . (Join-Path $PSScriptRoot 'PackagedPlugins.ps1')
    Assert-NeomonEnginePlugins -EngineRoot $EngineRoot
    $CampaignContent = Assert-NeomonCampaignSources -PluginRoot (Split-Path $LocalPlugin -Parent)
    $NativeHost = Ensure-NeomonNativeHost -Project $Project -DryRun:$DryRun

    function Invoke-NeomonBuildStep {
        param([string]$Label, [string]$Tool, [string[]]$ToolArguments)
        Write-Host ''
        Write-Host $Label -ForegroundColor Cyan
        Write-Host ('"{0}" {1}' -f $Tool, (($ToolArguments | ForEach-Object { '"{0}"' -f $_ }) -join ' '))
        if ($DryRun) { return }
        & $Tool @ToolArguments
        if ($LASTEXITCODE -ne 0) { throw "$Label failed (exit code $LASTEXITCODE). Packaging stopped. Read the compiler error above." }
    }

    # A named project Game target is required; a content-only cook or a successful
    # Turnkey SDK check is not accepted as a native game build.
    $EditorArguments = @($NativeHost.EditorTarget, 'Win64', 'Development', "-Project=$Project", '-WaitMutex', '-NoHotReloadFromIDE')
    $GameArguments = @($NativeHost.GameTarget, 'Win64', $Configuration, "-Project=$Project", '-WaitMutex', '-NoHotReloadFromIDE')
    $BuildName = 'Windows-{0}-{1}-{2}' -f $Configuration, (Get-Date -Format 'yyyyMMdd-HHmmss'), ([Guid]::NewGuid().ToString('N').Substring(0, 8))
    $ArchiveDirectory = Join-Path (Join-Path $ProjectFolder 'Builds') $BuildName
    $UatArguments = @(
        'BuildCookRun',
        "-project=$Project",
        "-target=$($NativeHost.GameTarget)",
        '-noP4',
        '-utf8output',
        '-build',
        '-cook',
        ('-CookDir=' + ($CampaignContent.CookDirectories -join '+')),
        '-stage',
        '-pak',
        '-iostore',
        '-package',
        '-archive',
        '-platform=Win64',
        "-clientconfig=$Configuration",
        '-prereqs',
        "-archivedirectory=$ArchiveDirectory"
    )
    Write-Host "Project: $Project"
    Write-Host "Native Game target: $($NativeHost.GameTarget)"
    Write-Host "Native Editor target: $($NativeHost.EditorTarget)"
    Write-Host 'Required project plugins: NeomonNXT, CommonUI, Paper2D, EnhancedInput (Win64 Game + Editor).'
    Write-Host "Verified artwork and collision import: $($CampaignContent.MapCount)/145 maps, revision $($CampaignContent.AssetRevision)."
    Write-Host ('Explicit additional cook directories: ' + ($CampaignContent.CookDirectories -join ', '))
    Write-Host "New packaged build: $ArchiveDirectory"
    Invoke-NeomonBuildStep -Label '1/5 Clean native Editor target' -Tool $CleanTool -ToolArguments $EditorArguments
    Invoke-NeomonBuildStep -Label '2/5 Compile native Editor target' -Tool $BuildTool -ToolArguments $EditorArguments
    Invoke-NeomonBuildStep -Label '3/5 Clean native Game target' -Tool $CleanTool -ToolArguments $GameArguments
    $GameBuildStartedUtc = [DateTime]::UtcNow
    Invoke-NeomonBuildStep -Label '4/5 Compile native Game target (C++ and link)' -Tool $BuildTool -ToolArguments $GameArguments
    if (!$DryRun) {
        $BuiltGame = Assert-NeomonGameBuild -ProjectFolder $ProjectFolder -EngineRoot $EngineRoot -GameTarget $NativeHost.GameTarget -Configuration $Configuration -BuildStartedUtc $GameBuildStartedUtc
        Write-Host "Verified native game receipt: $($BuiltGame.Receipt)" -ForegroundColor Green
        Write-Host 'Neomon runtime resources are present in the game build graph.'
        # Detect edits or an interrupted repair while the native build ran.
        $CampaignContent = Assert-NeomonCampaignSources -PluginRoot (Split-Path $LocalPlugin -Parent)
    }
    Invoke-NeomonBuildStep -Label '5/5 Cook and package the verified Game target' -Tool $RunUAT -ToolArguments $UatArguments
    if ($DryRun) {
        Write-Host 'Dry run only: no files were changed and Unreal was not started.'
        exit 0
    }
    $PackagedExecutables = @(Assert-NeomonPackagedGame -ArchiveDirectory $ArchiveDirectory -Executables $BuiltGame.Executables)
    $ManifestArguments = @{ ArchiveDirectory = $ArchiveDirectory; EngineRoot = $EngineRoot; Configuration = $Configuration }
    $ProjectName = [IO.Path]::GetFileNameWithoutExtension($Project)
    $CookKeys = Join-Path $ProjectFolder ("Saved/Cooked/Windows/$ProjectName/Metadata/Crypto.json")
    if (Test-Path -LiteralPath $CookKeys -PathType Leaf) { $ManifestArguments.CryptoKeys = $CookKeys }
    $PluginCheck = Assert-NeomonPluginManifest @ManifestArguments
    Write-Host "Windows packaging completed: $ArchiveDirectory" -ForegroundColor Green
    Write-Host 'Verified that the archived game binary matches this native build.'
    Write-Host ('Verified packaged plugin dependencies: ' + ($PluginCheck.Plugins -join ', '))
    foreach ($Executable in $PackagedExecutables) { Write-Host "Game binary: $Executable" }
    Write-Host 'Launch the game from this NEW archive folder. Build verification is not a Windows launch test.'
    exit 0
}
catch {
    Write-Host "Neomon Windows packaging failed: $($_.Exception.Message)" -ForegroundColor Red
    exit 1
}
