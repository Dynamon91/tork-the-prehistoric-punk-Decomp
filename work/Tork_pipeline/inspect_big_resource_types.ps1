param(
    [Parameter(Mandatory = $true)]
    [string]$GameRoot,
    [string]$OutputDirectory = (Join-Path $PSScriptRoot '..\..\outputs')
)

$ErrorActionPreference = 'Stop'
$OutputDirectory = [IO.Path]::GetFullPath($OutputDirectory)
$registrationPath = Join-Path $OutputDirectory 'Tork_resource_handlers.csv'
$manifestPath = Join-Path $OutputDirectory 'TORK_archive_manifest.csv'

if (-not (Test-Path -LiteralPath $registrationPath)) {
    throw "Missing handler registration CSV: $registrationPath"
}
if (-not (Test-Path -LiteralPath $manifestPath)) {
    throw "Missing archive manifest CSV: $manifestPath"
}

$primaryHandlers = @{}
foreach ($registration in Import-Csv -LiteralPath $registrationPath) {
    $typeId = [Convert]::ToUInt32($registration.TypeId.Substring(2), 16)
    $primaryHandlers[$typeId] = $registration.DecoderVA
}

# The listing shows these second-bank calls immediately following a primary
# registration with EDX still holding the same type ID.
$secondaryHandlers = @{
    [uint32]0x4DCB = '0x0011B980'
    [uint32]0x0474 = '0x0011AE00'
    [uint32]0x0462 = '0x0011B090'
}
$secondaryRegistrations = @(
    [pscustomobject]@{ TypeId = '0x4DCB'; DecoderVA = '0x0011B980'; RegisteredBy = 'FUN_00118930'; CallSite = '0x001189AB' }
    [pscustomobject]@{ TypeId = '0x0474'; DecoderVA = '0x0011AE00'; RegisteredBy = 'FUN_00119300'; CallSite = '0x00119321' }
    [pscustomobject]@{ TypeId = '0x0462'; DecoderVA = '0x0011B090'; RegisteredBy = 'FUN_00119300'; CallSite = '0x00119347' }
)
$secondaryOutput = Join-Path $OutputDirectory 'Tork_secondary_resource_handlers.csv'
$secondaryRegistrations | Export-Csv -LiteralPath $secondaryOutput -Encoding utf8

$catalogCounts = @{}
$globalCatalogCounts = @{}
foreach ($entry in Import-Csv -LiteralPath $manifestPath) {
    $typeId = [Convert]::ToUInt32($entry.Row1.Substring(2), 16)
    $key = '{0}|{1}' -f $entry.Archive.ToUpperInvariant(), $typeId
    if (-not $catalogCounts.ContainsKey($key)) { $catalogCounts[$key] = 0 }
    $catalogCounts[$key]++
    if (-not $globalCatalogCounts.ContainsKey($typeId)) { $globalCatalogCounts[$typeId] = 0 }
    $globalCatalogCounts[$typeId]++
}

$archiveRows = [Collections.Generic.List[object]]::new()
$globalCounts = @{}
$globalArchiveSets = @{}
$files = Get-ChildItem -LiteralPath $GameRoot -Filter '*.big' -File | Sort-Object Name
if ($files.Count -eq 0) { throw "No .big files found in $GameRoot" }

foreach ($file in $files) {
    $bytes = [IO.File]::ReadAllBytes($file.FullName)
    if ($bytes.Length -lt 0x80) { throw "Archive is shorter than its 0x80-byte header: $($file.Name)" }
    $slotCount = [BitConverter]::ToUInt32($bytes, 4)
    $headerId = [BitConverter]::ToUInt32($bytes, 0x0C)
    $tableEnd64 = [uint64]0x80 + ([uint64]$slotCount * 16)
    if ($tableEnd64 -gt [uint64]$bytes.Length) {
        throw "Directory table exceeds archive size: $($file.Name) (slots=$slotCount)"
    }

    $perArchive = @{}
    $rowsWithAnyData = 0
    for ([uint32]$ordinal = 1; $ordinal -lt $slotCount; $ordinal++) {
        $rowOffset = [int](0x80 + ([uint64]$ordinal * 16))
        $relativeOffset = [BitConverter]::ToUInt32($bytes, $rowOffset)
        $typeId = [BitConverter]::ToUInt32($bytes, $rowOffset + 4)
        $unknown2 = [BitConverter]::ToUInt32($bytes, $rowOffset + 8)
        $catalogKey = [BitConverter]::ToUInt32($bytes, $rowOffset + 12)
        if (($relativeOffset -bor $typeId -bor $unknown2 -bor $catalogKey) -ne 0) {
            $rowsWithAnyData++
        }
        if ($typeId -eq 0) { continue }
        if (-not $perArchive.ContainsKey($typeId)) { $perArchive[$typeId] = 0 }
        $perArchive[$typeId]++
        if (-not $globalCounts.ContainsKey($typeId)) {
            $globalCounts[$typeId] = 0
            $globalArchiveSets[$typeId] = [Collections.Generic.HashSet[string]]::new([StringComparer]::OrdinalIgnoreCase)
        }
        $globalCounts[$typeId]++
        [void]$globalArchiveSets[$typeId].Add($file.BaseName)
    }

    foreach ($typeId in ($perArchive.Keys | Sort-Object)) {
        $catalogKey = '{0}|{1}' -f $file.BaseName.ToUpperInvariant(), $typeId
        $decoder = $primaryHandlers[[uint32]$typeId]
        $archiveRows.Add([pscustomobject]@{
            Archive = $file.BaseName
            HeaderId = ('0x{0:X8}' -f $headerId)
            SlotCount = ('0x{0:X}' -f $slotCount)
            NonzeroRows = $rowsWithAnyData
            TypeId = ('0x{0:X4}' -f $typeId)
            RowsOfType = $perArchive[$typeId]
            BglCatalogEntries = $(if ($catalogCounts.ContainsKey($catalogKey)) { $catalogCounts[$catalogKey] } else { 0 })
            PrimaryDecoderVA = $decoder
            HasPrimaryRegistration = [bool]$primaryHandlers.ContainsKey([uint32]$typeId)
            SecondaryDecoderVA = $secondaryHandlers[[uint32]$typeId]
            HasSecondaryRegistration = [bool]$secondaryHandlers.ContainsKey([uint32]$typeId)
        })
    }
}

$archiveOutput = Join-Path $OutputDirectory 'Tork_resource_type_inventory.csv'
$archiveRows | Sort-Object Archive, TypeId | Export-Csv -LiteralPath $archiveOutput -Encoding utf8

$typeRows = foreach ($typeId in ($globalCounts.Keys | Sort-Object)) {
    $decoder = $primaryHandlers[[uint32]$typeId]
    [pscustomobject]@{
        TypeId = ('0x{0:X4}' -f $typeId)
        TotalRows = $globalCounts[$typeId]
        ArchiveCount = $globalArchiveSets[$typeId].Count
        BglCatalogEntries = $(if ($globalCatalogCounts.ContainsKey([uint32]$typeId)) { $globalCatalogCounts[[uint32]$typeId] } else { 0 })
        PrimaryDecoderVA = $decoder
        HasPrimaryRegistration = [bool]$primaryHandlers.ContainsKey([uint32]$typeId)
        SecondaryDecoderVA = $secondaryHandlers[[uint32]$typeId]
        HasSecondaryRegistration = [bool]$secondaryHandlers.ContainsKey([uint32]$typeId)
    }
}
$typeOutput = Join-Path $OutputDirectory 'Tork_resource_type_summary.csv'
$typeRows | Sort-Object { -$_.TotalRows }, TypeId | Export-Csv -LiteralPath $typeOutput -Encoding utf8

"Scanned $($files.Count) archives. Wrote $($archiveRows.Count) archive/type rows."
"Types found: $($typeRows.Count); types with primary registrations: $(($typeRows | Where-Object HasPrimaryRegistration).Count)."
"Types with secondary registrations: $(($typeRows | Where-Object HasSecondaryRegistration).Count)."
"Inventory: $archiveOutput"
"Summary: $typeOutput"
"Secondary handlers: $secondaryOutput"
