param(
    [Parameter(Mandatory = $true, Position = 0)]
    [string]$InputPath,
    [Parameter(Mandatory = $true, Position = 1)]
    [string]$OutputPath
)

$ErrorActionPreference = 'Stop'

function Read-U16([byte[]]$Bytes, [int]$Offset) {
    if ($Offset -lt 0 -or $Offset + 2 -gt $Bytes.Length) { throw "u16 out of bounds at 0x$($Offset.ToString('X'))" }
    return [BitConverter]::ToUInt16($Bytes, $Offset)
}
function Read-U32([byte[]]$Bytes, [int]$Offset) {
    if ($Offset -lt 0 -or $Offset + 4 -gt $Bytes.Length) { throw "u32 out of bounds at 0x$($Offset.ToString('X'))" }
    return [BitConverter]::ToUInt32($Bytes, $Offset)
}

$data = [IO.File]::ReadAllBytes((Resolve-Path -LiteralPath $InputPath))
if ([Text.Encoding]::ASCII.GetString($data, 0, 4) -ne 'LSBL') { throw 'Input does not have LSBL magic.' }

# Primary table: u32 count at 0x20, then count records of {u16 ID, u32 UTF-16 code-unit offset}.
$textCount = [int](Read-U32 $data 0x20)
$textTable = 0x24
$sentinel = $textTable + 6 * $textCount
if ((Read-U16 $data $sentinel) -ne 0xFFFF) { throw 'Primary table sentinel is not 0xFFFF.' }
$textUnits = [int](Read-U32 $data ($sentinel + 2))
$textPool = $sentinel + 6
$textPoolEnd = $textPool + 2 * $textUnits
if ($textPoolEnd -gt $data.Length) { throw 'UTF-16 text pool extends beyond the file.' }

# Symbol section: header pointer at 0x10; section has {u32 section span, u32 count},
# followed by {u16 ID, u16 tag, u32 symbol offset} records and a NUL-terminated ASCII pool.
$symbolSection = [int](Read-U32 $data 0x10)
$symbolSpan = [int](Read-U32 $data $symbolSection)
$symbolCount = [int](Read-U32 $data ($symbolSection + 4))
if ($symbolCount -ne $textCount) { throw "String/symbol count mismatch: $textCount vs $symbolCount." }
$symbolTable = $symbolSection + 8
$symbolPool = $symbolTable + 8 * $symbolCount
$symbolPoolEnd = [int](Read-U32 $data 0x18)
if (($symbolSection + $symbolSpan) -ne $symbolPoolEnd) { throw 'Symbol section end does not match the header boundary.' }
if ($symbolPool -gt $symbolPoolEnd -or $symbolPoolEnd -gt $data.Length) { throw 'Symbol pool bounds are invalid.' }

$textById = @{}
for ($i = 0; $i -lt $textCount; $i++) {
    $record = $textTable + 6 * $i
    $id = [int](Read-U16 $data $record)
    $charOffset = [int](Read-U32 $data ($record + 2))
    if ($textById.ContainsKey($id)) { throw "Duplicate text ID $id." }
    $start = $textPool + 2 * $charOffset
    if ($start -lt $textPool -or $start -ge $textPoolEnd) { throw "Text offset out of bounds for ID $id." }
    $end = $start
    while ($end + 1 -lt $textPoolEnd -and !($data[$end] -eq 0 -and $data[$end + 1] -eq 0)) { $end += 2 }
    if ($end + 1 -ge $textPoolEnd) { throw "Missing UTF-16 NUL terminator for ID $id." }
    $textById[$id] = [pscustomobject]@{ Offset = $charOffset; Text = [Text.Encoding]::Unicode.GetString($data, $start, $end - $start) }
}

$rows = [Collections.Generic.List[object]]::new()
$seenSymbols = @{}
for ($i = 0; $i -lt $symbolCount; $i++) {
    $record = $symbolTable + 8 * $i
    $id = [int](Read-U16 $data $record)
    $tag = [int](Read-U16 $data ($record + 2))
    $symbolOffset = [int](Read-U32 $data ($record + 4))
    if (!$textById.ContainsKey($id)) { throw "Symbol table references missing text ID $id." }
    if ($seenSymbols.ContainsKey($id)) { throw "Duplicate symbol ID $id." }
    $seenSymbols[$id] = $true
    $start = $symbolPool + $symbolOffset
    if ($start -lt $symbolPool -or $start -ge $symbolPoolEnd) { throw "Symbol offset out of bounds for ID $id." }
    $end = $start
    while ($end -lt $symbolPoolEnd -and $data[$end] -ne 0) { $end++ }
    if ($end -ge $symbolPoolEnd) { throw "Missing ASCII NUL terminator for ID $id." }
    $symbol = [Text.Encoding]::ASCII.GetString($data, $start, $end - $start)
    $text = $textById[$id]
    $rows.Add([pscustomobject]@{
        Id = $id
        TagHex = ('0x{0:X4}' -f $tag)
        TextOffsetChars = $text.Offset
        SymbolOffsetBytes = $symbolOffset
        Symbol = $symbol
        Text = $text.Text
    })
}
if ($seenSymbols.Count -ne $textCount) { throw 'Not every text ID has a symbol record.' }

$parent = Split-Path -Parent $OutputPath
if ($parent) { New-Item -ItemType Directory -Force -Path $parent | Out-Null }
$rows | Export-Csv -LiteralPath $OutputPath -NoTypeInformation -Encoding UTF8
Write-Output "Exported $($rows.Count) LSBL strings to $OutputPath"
