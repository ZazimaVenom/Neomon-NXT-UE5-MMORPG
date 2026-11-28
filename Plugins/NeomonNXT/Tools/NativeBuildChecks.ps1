# PowerShell 5.1 compatible helpers. No Unreal process is started when dot-sourced.
function Assert-NeomonCampaignSources {
    param([Parameter(Mandatory = $true)][string]$PluginRoot)
    $RegistryPath = Join-Path $PluginRoot 'Resources/NeomonMaps.json'
    $Registry = Get-Content -LiteralPath $RegistryPath -Raw -ErrorAction Stop | ConvertFrom-Json -ErrorAction Stop
    if (!$Registry.PSObject.Properties['maps'] -or @($Registry.maps).Count -ne 145) {
        throw 'The installed map registry must contain all 145 source maps before packaging.'
    }
    $Seen = @{}
    $Missing = @()
    $ExpectedPackages = @{}
    foreach ($Row in $Registry.maps) {
        $Id = [int]$Row.mapId
        if ($Id -lt 1 -or $Id -gt 145 -or $Seen.ContainsKey($Id)) { throw "Invalid or duplicate source map ID $Id in the installed registry." }
        $Seen[$Id] = $true
        foreach ($Prefix in @('SP_PlayMap', 'T_PlayMap')) {
            $Asset = Join-Path $PluginRoot ('Content/Generated/Maps/{0}_{1:D3}.uasset' -f $Prefix, $Id)
            $ExpectedPackages[('/NeomonNXT/Generated/Maps/{0}_{1:D3}' -f $Prefix, $Id)] = $Asset
            if (!(Test-Path -LiteralPath $Asset -PathType Leaf)) { $Missing += $Asset }
            elseif ((Get-Item -LiteralPath $Asset).Length -eq 0) { $Missing += $Asset }
        }
    }
    if ($Missing.Count -gt 0) {
        throw ("Cannot package campaign maps: $($Missing.Count) required saved map assets are missing or empty in this project. First missing asset: '$($Missing[0])'. Check that this is the project where the map repair was saved. No C++ clean/build was started.")
    }
    $ExpectedPackages['/NeomonNXT/Generated/Maps/DA_PlayableMapRevision'] = Join-Path $PluginRoot 'Content/Generated/Maps/DA_PlayableMapRevision.uasset'
    Assert-NeomonPlayableMapImport -PluginRoot $PluginRoot -Registry $Registry -ExpectedPackages $ExpectedPackages
    $Directories = @([IO.Path]::GetFullPath((Join-Path $PluginRoot 'Content/Generated')))
    $UI = Join-Path $PluginRoot 'Content/UI'
    if (Test-Path -LiteralPath $UI -PathType Container) { $Directories += [IO.Path]::GetFullPath($UI) }
    foreach ($Directory in $Directories) {
        if ($Directory.Contains('+')) { throw "UAT uses '+' to separate cook directories. The project folder path contains that character: $Directory" }
    }
    return [pscustomobject]@{ MapCount = $Seen.Count; CookDirectories = $Directories; AssetRevision = $Registry.assetRevision }
}

function Assert-NeomonPlayableMapImport {
    param([Parameter(Mandatory = $true)][string]$PluginRoot,
          [Parameter(Mandatory = $true)]$Registry,
          [Parameter(Mandatory = $true)][hashtable]$ExpectedPackages)
    # File existence alone accepts the previous artwork. This receipt is written
    # by the editor only after all 145 replacements and their revision asset save.
    # Exact hashes bind the saved packages to the installed artwork and masks.
    $Repair = 'Open this project in the updated UE editor, run Neomon NXT > Repair Playable Maps + Collision to completion, save, close the editor, then run this build again.'
    $Revision = '1.15.0-user-supplied-native-masks'
    if (!$Registry.PSObject.Properties['assetRevision'] -or $Registry.assetRevision -cne '1.15.0' -or
        !$Registry.PSObject.Properties['playableMapContentFingerprint'] -or $Registry.playableMapContentFingerprint -notmatch '^[0-9a-fA-F]{64}$') {
        throw 'The installed map registry is not the complete 1.15.0 artwork and collision update. Merge the complete update before packaging.'
    }
    $ReceiptPath = Join-Path $PluginRoot 'Intermediate/NeomonNXT/PlayableMapImportReceipt.json'
    if (!(Test-Path -LiteralPath $ReceiptPath -PathType Leaf)) {
        throw "Cannot package unverified or old map artwork: the completed 1.15.0 import receipt is missing. $Repair"
    }
    try { $Receipt = Get-Content -LiteralPath $ReceiptPath -Raw -ErrorAction Stop | ConvertFrom-Json -ErrorAction Stop }
    catch { throw "The map import receipt cannot be read. $Repair" }
    foreach ($Field in @('schema', 'revision', 'registrySha1', 'contentFingerprint', 'assets')) {
        if (!$Receipt.PSObject.Properties[$Field]) { throw "Incomplete map import receipt ($Field missing). $Repair" }
    }
    if ($Receipt.schema -ne 1 -or $Receipt.revision -cne $Revision -or
        $Receipt.contentFingerprint -cne $Registry.playableMapContentFingerprint) {
        throw "The map import receipt belongs to a different artwork revision. $Repair"
    }
    $RegistryHash = (Get-FileHash -LiteralPath (Join-Path $PluginRoot 'Resources/NeomonMaps.json') -Algorithm SHA1).Hash
    if ($Receipt.registrySha1 -notmatch '^[0-9a-fA-F]{40}$' -or $Receipt.registrySha1 -ine $RegistryHash) {
        throw "Map collision data changed after the saved artwork was imported. $Repair"
    }
    $RawRoot = [IO.Path]::GetFullPath((Join-Path $PluginRoot 'Resources/RawAssets'))
    $RawPrefix = $RawRoot.TrimEnd([char[]]'\/') + [IO.Path]::DirectorySeparatorChar
    foreach ($Row in $Registry.maps) {
        if (!$Row.PSObject.Properties['collisionRevision'] -or $Row.collisionRevision -cne $Revision) {
            throw "Map $($Row.mapId) still uses an old collision revision. Merge the complete 1.15.0 update."
        }
        foreach ($Kind in @('groundSource', 'collisionSource')) {
            $HashField = $Kind + 'Sha256'
            if (!$Row.PSObject.Properties[$Kind] -or !$Row.PSObject.Properties[$HashField] -or
                $Row.PSObject.Properties[$HashField].Value -notmatch '^[0-9a-fA-F]{64}$') {
                throw "Map $($Row.mapId) has incomplete $Kind source provenance. Merge the complete 1.15.0 update."
            }
            $Relative = [string]$Row.PSObject.Properties[$Kind].Value
            if ([IO.Path]::IsPathRooted($Relative)) { throw "Map $($Row.mapId) has an invalid absolute $Kind path." }
            $Source = [IO.Path]::GetFullPath((Join-Path $RawRoot $Relative))
            if (!$Source.StartsWith($RawPrefix, [StringComparison]::OrdinalIgnoreCase)) {
                throw "Map $($Row.mapId) has a $Kind path outside RawAssets."
            }
            if (!(Test-Path -LiteralPath $Source -PathType Leaf) -or
                (Get-FileHash -LiteralPath $Source -Algorithm SHA256).Hash -ine $Row.PSObject.Properties[$HashField].Value) {
                throw "Map $($Row.mapId) $Kind is missing or differs from the registered 1.15.0 source. Restore the supplied artwork and masks, then retry the import."
            }
        }
    }
    if (@($Receipt.assets).Count -ne $ExpectedPackages.Count) {
        throw "Incomplete map import receipt: expected $($ExpectedPackages.Count) saved map packages. $Repair"
    }
    $SeenPackages = @{}
    foreach ($Asset in $Receipt.assets) {
        if ($null -eq $Asset -or !$Asset.PSObject.Properties['packagePath'] -or !$Asset.PSObject.Properties['sha1']) {
            throw "Malformed saved package in the map import receipt. $Repair"
        }
        $Package = [string]$Asset.packagePath
        if (!$ExpectedPackages.ContainsKey($Package) -or $SeenPackages.ContainsKey($Package)) {
            throw "Unknown or duplicate saved map package '$Package'. $Repair"
        }
        $SeenPackages[$Package] = $true
        $File = $ExpectedPackages[$Package]
        if ($Asset.sha1 -notmatch '^[0-9a-fA-F]{40}$' -or !(Test-Path -LiteralPath $File -PathType Leaf) -or
            (Get-Item -LiteralPath $File).Length -eq 0 -or (Get-FileHash -LiteralPath $File -Algorithm SHA1).Hash -ine $Asset.sha1) {
            throw "Saved map asset '$Package' changed or is missing after import. $Repair"
        }
    }
}

function Assert-NeomonEnginePlugins {
    param([Parameter(Mandatory = $true)][string]$EngineRoot)
    $PluginsRoot = Join-Path $EngineRoot 'Engine/Plugins'
    if (!(Test-Path -LiteralPath $PluginsRoot -PathType Container)) { throw "Engine plugins folder is missing: $PluginsRoot" }
    $Descriptors = @(Get-ChildItem -LiteralPath $PluginsRoot -Filter '*.uplugin' -File -Recurse -ErrorAction Stop)
    $Requirements = @(
        @{ Name = 'CommonUI'; Modules = @('CommonUI', 'CommonInput') },
        @{ Name = 'Paper2D'; Modules = @('Paper2D') },
        @{ Name = 'EnhancedInput'; Modules = @('EnhancedInput') }
    )
    foreach ($Requirement in $Requirements) {
        $Matches = @($Descriptors | Where-Object { $_.BaseName -ieq $Requirement.Name })
        if ($Matches.Count -ne 1) {
            throw "Expected one installed engine $($Requirement.Name).uplugin; found $($Matches.Count) in '$PluginsRoot'. Repair/verify this UE installation before rebuilding. No plugin descriptors were fabricated or copied into the package."
        }
        $Descriptor = Get-Content -LiteralPath $Matches[0].FullName -Raw -ErrorAction Stop | ConvertFrom-Json -ErrorAction Stop
        if (!$Descriptor.PSObject.Properties['Modules']) { throw "Engine plugin has no module declarations: $($Matches[0].FullName)" }
        $Modules = @($Descriptor.Modules | ForEach-Object { $_.Name })
        foreach ($Module in $Requirement.Modules) {
            if ($Modules -notcontains $Module) { throw "Engine plugin '$($Matches[0].FullName)' is missing its required $Module module declaration. Repair/verify this UE installation before rebuilding." }
        }
    }
}

function Resolve-NeomonReceiptPath {
    param([Parameter(Mandatory = $true)][string]$Path,
          [Parameter(Mandatory = $true)][string]$ProjectFolder,
          [Parameter(Mandatory = $true)][string]$EngineRoot)
    $Resolved = $Path.Replace('$(ProjectDir)', $ProjectFolder).Replace('$(EngineDir)', (Join-Path $EngineRoot 'Engine'))
    if ($Resolved.Contains('$(')) { throw "Unresolved variable in Unreal receipt path: $Path" }
    if (![IO.Path]::IsPathRooted($Resolved)) { $Resolved = Join-Path $ProjectFolder $Resolved }
    return [IO.Path]::GetFullPath($Resolved)
}

function Assert-NeomonGameBuild {
    param([Parameter(Mandatory = $true)][string]$ProjectFolder,
          [Parameter(Mandatory = $true)][string]$EngineRoot,
          [Parameter(Mandatory = $true)][string]$GameTarget,
          [Parameter(Mandatory = $true)][string]$Configuration,
          [Parameter(Mandatory = $true)][datetime]$BuildStartedUtc)
    $Binaries = Join-Path $ProjectFolder 'Binaries/Win64'
    if (!(Test-Path -LiteralPath $Binaries -PathType Container)) {
        throw "The native build produced no project Binaries/Win64 folder. Packaging has been stopped."
    }
    $MatchingReceipts = @()
    foreach ($File in @(Get-ChildItem -LiteralPath $Binaries -Filter '*.target' -File)) {
        try { $Receipt = Get-Content -LiteralPath $File.FullName -Raw | ConvertFrom-Json }
        catch { continue }
        if ($Receipt.PSObject.Properties['TargetName'] -and $Receipt.PSObject.Properties['Platform'] -and $Receipt.PSObject.Properties['Configuration'] -and
            $Receipt.TargetName -ceq $GameTarget -and $Receipt.Platform -ceq 'Win64' -and $Receipt.Configuration -ceq $Configuration) {
            $MatchingReceipts += [pscustomobject]@{ File = $File; Receipt = $Receipt }
        }
    }
    if ($MatchingReceipts.Count -ne 1) {
        throw "Expected one $GameTarget Win64 $Configuration game receipt; found $($MatchingReceipts.Count). Packaging has been stopped."
    }
    $Match = $MatchingReceipts[0]
    if ($Match.File.LastWriteTimeUtc -lt $BuildStartedUtc.AddSeconds(-2)) {
        throw "The game receipt predates this clean C++ build: $($Match.File.FullName). Packaging has been stopped."
    }
    if (!$Match.Receipt.PSObject.Properties['BuildProducts']) { throw 'The game receipt has no build products.' }
    $Products = @($Match.Receipt.BuildProducts | Where-Object { $_.Type -eq 'Executable' })
    $Executables = @()
    $ProjectPrefix = [IO.Path]::GetFullPath($ProjectFolder).TrimEnd([char[]]@([IO.Path]::DirectorySeparatorChar, [IO.Path]::AltDirectorySeparatorChar)) + [IO.Path]::DirectorySeparatorChar
    foreach ($Product in $Products) {
        $Executable = Resolve-NeomonReceiptPath -Path $Product.Path -ProjectFolder $ProjectFolder -EngineRoot $EngineRoot
        if ([IO.Path]::GetExtension($Executable) -ine '.exe') { continue }
        if (!$Executable.StartsWith($ProjectPrefix, [StringComparison]::OrdinalIgnoreCase)) {
            throw "The game receipt points outside this project: $Executable. Packaging has been stopped."
        }
        if (!(Test-Path -LiteralPath $Executable -PathType Leaf)) { throw "Missing native game executable: $Executable" }
        $ExecutableInfo = Get-Item -LiteralPath $Executable
        if ($ExecutableInfo.Length -eq 0 -or $ExecutableInfo.LastWriteTimeUtc -lt $BuildStartedUtc.AddSeconds(-2)) {
            throw "The game executable is empty or predates this clean C++ build: $Executable"
        }
        $Executables += $Executable
    }
    if ($Executables.Count -eq 0) { throw 'The game receipt contains no project Windows executable.' }

    # These unique staged dependencies are added by NeomonNXTRuntime.Build.cs.
    # Their presence proves the plugin participated in this target's build graph.
    if (!$Match.Receipt.PSObject.Properties['RuntimeDependencies']) { throw 'The game receipt contains no runtime dependencies for NeomonNXT.' }
    foreach ($Resource in @('NeomonSpecies.json', 'NeomonMaps.json', 'NeomonCombat.json')) {
        $Found = @($Match.Receipt.RuntimeDependencies | Where-Object { ($_.Path -replace '\\', '/') -like "*/Resources/$Resource" })
        if ($Found.Count -eq 0) {
            throw "NeomonNXTRuntime is missing from the game build receipt ($Resource not staged). Packaging has been stopped."
        }
        foreach ($Dependency in $Found) {
            $DependencyPath = Resolve-NeomonReceiptPath -Path $Dependency.Path -ProjectFolder $ProjectFolder -EngineRoot $EngineRoot
            if (!(Test-Path -LiteralPath $DependencyPath -PathType Leaf)) { throw "Missing Neomon runtime resource: $DependencyPath" }
        }
    }
    return [pscustomobject]@{ Receipt = $Match.File.FullName; Executables = $Executables }
}

function Assert-NeomonPackagedGame {
    param([Parameter(Mandatory = $true)][string]$ArchiveDirectory,
          [Parameter(Mandatory = $true)][string[]]$Executables)
    if (!(Test-Path -LiteralPath $ArchiveDirectory -PathType Container)) { throw 'Unreal returned success but the new archive folder is missing.' }
    $ArchivePrefix = (Get-Item -LiteralPath $ArchiveDirectory).FullName.TrimEnd([char[]]'\/') + [IO.Path]::DirectorySeparatorChar
    $Verified = @()
    foreach ($Executable in $Executables) {
        $Leaf = Split-Path $Executable -Leaf
        $Candidates = @(Get-ChildItem -LiteralPath $ArchiveDirectory -Filter $Leaf -File -Recurse | Where-Object {
            $RelativePath = $_.FullName.Substring($ArchivePrefix.Length)
            $RelativePath -match '[\\/]Binaries[\\/]Win64[\\/]' -and $RelativePath -notmatch '(^|[\\/])Engine[\\/]'
        })
        $ExpectedHash = (Get-FileHash -LiteralPath $Executable -Algorithm SHA256).Hash
        $Matching = @($Candidates | Where-Object { (Get-FileHash -LiteralPath $_.FullName -Algorithm SHA256).Hash -eq $ExpectedHash })
        if ($Matching.Count -eq 0) { throw "The new archive does not contain the verified native game binary '$Leaf'." }
        $Verified += $Matching[0].FullName
    }
    return $Verified
}
