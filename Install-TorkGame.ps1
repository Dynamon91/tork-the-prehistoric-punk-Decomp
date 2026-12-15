[CmdletBinding()]
param(
    [Parameter(Mandatory)][string] $GameDirectory,
    [string] $Destination = (Join-Path $PSScriptRoot 'work\Tork_pipeline\port\build-mingw\game')
)
$ErrorActionPreference = 'Stop'
$source = (Get-Item -LiteralPath $GameDirectory -ErrorAction Stop).FullName
$manifest = Get-Content -LiteralPath (Join-Path $PSScriptRoot 'game-files.json') -Raw | ConvertFrom-Json
foreach ($entry in $manifest) {
    $file = Join-Path $source $entry.file
    if (-not (Test-Path -LiteralPath $file -PathType Leaf)) { throw "Disc file missing: $($entry.file)" }
    $item = Get-Item -LiteralPath $file
    if ($item.Length -ne $entry.bytes -or (Get-FileHash -LiteralPath $file -Algorithm SHA256).Hash -ne $entry.sha256) {
        throw "Disc file size or SHA-256 differs from the supplied USA disc: $($entry.file)"
    }
}
New-Item -ItemType Directory -Path $Destination -Force | Out-Null
foreach ($entry in $manifest) {
    $sourceFile = Join-Path $source $entry.file
    $destinationFile = Join-Path $Destination $entry.file
    $parent = Split-Path -Parent $destinationFile
    if (-not (Test-Path -LiteralPath $parent)) { New-Item -ItemType Directory -Path $parent -Force | Out-Null }
    Copy-Item -LiteralPath $sourceFile -Destination $destinationFile -Force
}
Write-Output "Verified and installed $($manifest.Count) USA disc files. Existing user saves were left in place."
