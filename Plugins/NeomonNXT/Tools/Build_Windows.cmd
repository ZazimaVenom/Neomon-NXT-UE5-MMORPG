@echo off
setlocal
powershell.exe -NoLogo -NoProfile -ExecutionPolicy Bypass -File "%~dp0Build_Windows.ps1" %*
set "NeomonBuildExit=%ERRORLEVEL%"
echo.
if not "%NeomonBuildExit%"=="0" echo Neomon Windows packaging FAILED. Read the error above.
pause
exit /b %NeomonBuildExit%
