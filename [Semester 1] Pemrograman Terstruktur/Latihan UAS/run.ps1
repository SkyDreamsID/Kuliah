# Compile + run satu file C dengan cepat.
# Pakai:  .\run.ps1 kerja\01_konversi_nilai.c
param(
    [Parameter(Mandatory = $true)]
    [string]$File
)

$ErrorActionPreference = 'Stop'

$filePath = (Resolve-Path -LiteralPath $File).Path
$dir      = Split-Path -Parent $filePath
$base     = [IO.Path]::GetFileNameWithoutExtension($filePath)
$exe      = Join-Path $dir ($base + ".exe")

Write-Host "Compiling $base.c ..." -ForegroundColor Cyan
& gcc -std=c99 -Wall -Wextra -Wno-main -g $filePath -o $exe

if ($LASTEXITCODE -ne 0) {
    Write-Host "`nCompile GAGAL. Baca error paling atas, itu sumber masalahnya." -ForegroundColor Red
    exit $LASTEXITCODE
}

Write-Host "Jalan: $exe`n" -ForegroundColor Green
& $exe
