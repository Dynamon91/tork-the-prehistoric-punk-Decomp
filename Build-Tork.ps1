# Rebuild the preserved, patched sources with the local toolchain or one on PATH.
[CmdletBinding()]
param(
    [string] $Toolchain = (Join-Path $PSScriptRoot 'work\toolchain'),
    [ValidateRange(1,64)][int] $Jobs = 4,
    [switch] $SkipChecks
)
$ErrorActionPreference = 'Stop'
function Find-TorkProgram([string] $Name, [string] $Pattern) {
    $match = Get-ChildItem -Path (Join-Path $Toolchain $Pattern) -File -ErrorAction SilentlyContinue |
        Sort-Object FullName -Descending | Select-Object -First 1
    if ($match) { return $match.FullName }
    return (Get-Command $Name -CommandType Application -ErrorAction Stop | Select-Object -First 1).Source
}
function Invoke-TorkProgram([string] $Program, [string[]] $Arguments) {
    & $Program @Arguments
    if ($LASTEXITCODE -ne 0) { throw "$Program exited with code $LASTEXITCODE" }
}
$port = Join-Path $PSScriptRoot 'work\Tork_pipeline\port'
$build = Join-Path $port 'build-mingw'
$missing = @('SDL','libsamplerate') | Where-Object {
    -not (Test-Path -LiteralPath (Join-Path $PSScriptRoot "work\DirectXbox-Recomp\third_party\$_\CMakeLists.txt"))
}
if ($missing) {
    Invoke-TorkProgram 'git' @('-C',$PSScriptRoot,'submodule','update','--init','--depth','1')
}
$cmake = Find-TorkProgram 'cmake.exe' 'cmake\*\bin\cmake.exe'
$ninja = Find-TorkProgram 'ninja.exe' 'ninja\ninja.exe'
$cc = Find-TorkProgram 'clang.exe' 'llvm-mingw\*\bin\clang.exe'
$cxx = Join-Path (Split-Path -Parent $cc) 'clang++.exe'
$oldPath = $env:PATH
try {
    $env:PATH = (Split-Path -Parent $cc) + ';' + $oldPath
    Invoke-TorkProgram $cmake @('-S',$port,'-B',$build,'-G','Ninja','-DCMAKE_BUILD_TYPE=Release',
        "-DCMAKE_C_COMPILER=$cc","-DCMAKE_CXX_COMPILER=$cxx","-DCMAKE_MAKE_PROGRAM=$ninja")
    $checks = @('tork_audio_check','tork_relocation_check','tork_branch_check')
    $targets = @('tork_recomp')
    if (-not $SkipChecks) { $targets += $checks }
    Invoke-TorkProgram $cmake (@('--build',$build,'--parallel',"$Jobs",'--target') + $targets)
    if (-not $SkipChecks) {
        foreach ($name in $checks) { Invoke-TorkProgram (Join-Path $build "$name.exe") @() }
    }
    Write-Output "Built $(Join-Path $build 'tork_recomp.exe')"
} finally {
    $env:PATH = $oldPath
}
