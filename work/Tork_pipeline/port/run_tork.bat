@echo off
setlocal
pushd "%~dp0"

rem Tork's XInput enumeration is one-shot. Attach the host pad on the first query.
set "RECOMP_INPUT_ENUM_MS=0"

rem Keep routine info logging from slowing the guest loop; warnings and errors remain.
if not defined XBOX_LOG_LEVEL set "XBOX_LOG_LEVEL=1"

rem Match the Xbox's 60 Hz cadence. Adaptive presents on the next vblank when
rem a frame is ready and avoids an extra full-frame wait after a late frame.
if not defined RECOMP_VBLANK_HZ set "RECOMP_VBLANK_HZ=60"
if not defined RECOMP_FPS_CAP set "RECOMP_FPS_CAP=adaptive"
if not defined RECOMP_FPS_OVERLAY set "RECOMP_FPS_OVERLAY=1"
rem Log a low-overhead rolling FPS sample to compare the shader-cache change.
if not defined RECOMP_FPS set "RECOMP_FPS=5"

rem Keep interpolation off for Tork: it has no verified transform-register map.
if not defined RECOMP_FRAME_INTERP set "RECOMP_FRAME_INTERP=1"

if not defined RECOMP_GAME_DIR set "RECOMP_GAME_DIR=%~dp0build-mingw\game"
if not defined RECOMP_INPUT_CONFIG set "RECOMP_INPUT_CONFIG=%~dp0tork_keyboard.json"

:launch
if not exist "%~dp0build-mingw\tork_recomp.exe" (
    echo Tork recompilation executable is missing. Build the windows-llvm-mingw preset first.
    popd
    exit /b 1
)

set "TORK_LOG=%~dp0Tork_latest.log"
rem A frozen window can close with exit code 0. Keep the last run with a
rem million retries before truncating its log, even after a forced close.
if exist "%TORK_LOG%" (
    "%SystemRoot%\System32\findstr.exe" /L /C:"-- 1000000 time(s)" /C:"skipped 1000000 time(s)" "%TORK_LOG%" >nul
    if not errorlevel 1 copy /Y "%TORK_LOG%" "%~dp0Tork_last_spin.log" >nul
)
echo === Tork launch %DATE% %TIME% ===>"%TORK_LOG%"
echo Runtime diagnostics: "%TORK_LOG%"
"%~dp0build-mingw\tork_recomp.exe" %* >>"%TORK_LOG%" 2>&1
set "TORK_EXIT_CODE=%ERRORLEVEL%"
if exist "%~dp0xbox_kernel.log" (
    echo.>>"%TORK_LOG%"
    echo === Xbox kernel log ===>>"%TORK_LOG%"
    type "%~dp0xbox_kernel.log" >>"%TORK_LOG%"
)
echo.>>"%TORK_LOG%"
echo [launcher] exit code %TORK_EXIT_CODE%>>"%TORK_LOG%"
if not "%TORK_EXIT_CODE%"=="0" (
    echo Tork stopped with exit code %TORK_EXIT_CODE%.
    copy /Y "%TORK_LOG%" "%~dp0Tork_last_crash.log" >nul
    echo Crash details are saved in "%TORK_LOG%".
    pause
)
popd
exit /b %TORK_EXIT_CODE%
