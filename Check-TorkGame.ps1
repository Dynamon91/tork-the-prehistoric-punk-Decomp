# Verify only original disc files. No writes or reads of save directories.
[CmdletBinding()]
param([string] $GameDirectory = (Join-Path $PSScriptRoot 'work\Tork_pipeline\port\build-mingw\game'))
$ErrorActionPreference = 'Stop'
$root = (Get-Item -LiteralPath $GameDirectory -ErrorAction Stop).FullName
$manifest = Get-Content -LiteralPath (Join-Path $PSScriptRoot 'game-files.json') -Raw | ConvertFrom-Json
$problems = 0
foreach ($entry in $manifest) {
    $file = Join-Path $root $entry.file
    if (-not (Test-Path -LiteralPath $file -PathType Leaf)) {
        Write-Warning "Missing $($entry.file)"
        $problems++
        continue
    }
    $item = Get-Item -LiteralPath $file
    if ($item.Length -ne $entry.bytes -or (Get-FileHash -LiteralPath $file -Algorithm SHA256).Hash -ne $entry.sha256) {
        Write-Warning "Different size or SHA-256 for $($entry.file)"
        $problems++
    }
}
if ($problems) { throw "$problems disc files differ from the USA reference." }
Write-Output "Verified all $($manifest.Count) USA disc files."
