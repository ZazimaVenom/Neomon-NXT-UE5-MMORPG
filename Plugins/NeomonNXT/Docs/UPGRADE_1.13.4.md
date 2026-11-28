# Neomon NXT 1.13.4 — build-helper path correction

## Apply this correction

1. Close Unreal Editor.
2. Merge the ZIP's `NeomonNXT` folder into your existing project's `Plugins` folder, replacing matching files.
3. Rerun the installed `Plugins/NeomonNXT/Tools/Build_Windows.cmd`.

Keep the `Source` folder created by the previous attempt. Setup recognizes the exact generated files and resumes the unfinished project descriptor update. Prior backups, Content and Saved are retained. No project rename or new project is needed for this error.

## Exact cause and change

The screenshot shows a successful descriptor backup followed by:

```
Exception calling "Replace" with "3" argument(s): "The path is not of a legal form."
```

The failed statement was:

```powershell
[IO.File]::Replace($TemporaryDescriptor, $Project, $null)
```

Windows PowerShell converts the bare null to an empty string for the .NET string parameter. The .NET Framework file replacement rejects the empty backup filename. This was an error in the supplied build helper.

The replacement now uses a unique actual filename in the same directory:

```powershell
$ReplacementBackup = [IO.Path]::ChangeExtension($TemporaryDescriptor, 'bak')
[IO.File]::Replace($TemporaryDescriptor, $Project, $ReplacementBackup)
```

The initial backup is preserved. The atomic file replacement creates its own second backup. No source target templates, C++ gameplay code or compiler arguments changed in this correction.

## Validation

The exact failing call was located in the shipped 1.13.3 script and independently reviewed against Microsoft's PowerShell string-conversion and File.Replace documentation. The fixture suite now checks both backup copies and recovery while retaining the previous failed-attempt backup. The 20 PowerShell fixtures remain unexecuted because PowerShell is unavailable in this environment. Windows compilation, cooking and launch also remain unverified.

Both ZIP distributions are CRC-tested and every manifest payload digest is verified before delivery.

References:
- https://learn.microsoft.com/en-us/powershell/scripting/lang-spec/chapter-06#68-conversion-to-string
- https://learn.microsoft.com/en-us/dotnet/api/system.io.file.replace?view=netframework-4.8.1
