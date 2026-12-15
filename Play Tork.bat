@echo off
setlocal
set "TORK_PORT_DIR=%~dp0work\Tork_pipeline\port"
if not exist "%TORK_PORT_DIR%\run_tork.bat" (
    echo Tork launcher was not found beside this file.
    exit /b 1
)
pushd "%TORK_PORT_DIR%"
call run_tork.bat %*
set "TORK_EXIT_CODE=%ERRORLEVEL%"
popd
exit /b %TORK_EXIT_CODE%
