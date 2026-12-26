# Builds the plugin and makes dist/DCTPatchKit-v<version>.zip. Needs Unreal Engine 5.8 and Visual Studio with C++.
#   .\build.ps1 -EnginePath "C:\Program Files\Epic Games\UE_5.8"
param([Parameter(Mandatory)][string]$EnginePath, [string]$WorkDir = (Join-Path $PSScriptRoot 'build'))
$ErrorActionPreference = 'Stop'

$uat = Join-Path $EnginePath 'Engine\Build\BatchFiles\RunUAT.bat'
if (-not (Test-Path $uat)) { throw "No Unreal Engine found at $EnginePath" }
$plugin = Join-Path $PSScriptRoot 'DCTPatchKit'
$version = (Get-Content (Join-Path $plugin 'DCTPatchKit.uplugin') -Raw | ConvertFrom-Json).VersionName
$package = Join-Path $WorkDir 'package'

& $uat BuildPlugin "-Plugin=$plugin\DCTPatchKit.uplugin" "-Package=$package" -TargetPlatforms=Win64 -Rocket
if ($LASTEXITCODE) { throw "The build failed ($LASTEXITCODE)" }

# The compiler writes source paths into the DLL for its error messages. Blank out the user name in them, at the same length.
$dll = Join-Path $package 'Binaries\Win64\UnrealEditor-DCTPatchKit.dll'
$latin1 = [Text.Encoding]::GetEncoding(28591)
$text = $latin1.GetString([IO.File]::ReadAllBytes($dll))
$text = [regex]::Replace($text, '(?i)([A-Z]:[\\/]Users[\\/])([^\\/\x00]+)', { param($m) $m.Groups[1].Value + ('_' * $m.Groups[2].Length) })
[IO.File]::WriteAllBytes($dll, $latin1.GetBytes($text))

$stage = Join-Path $WorkDir 'stage\DCTPatchKit'
if (Test-Path $stage) { Remove-Item $stage -Recurse -Force }
New-Item -ItemType Directory -Force "$stage\Binaries\Win64" | Out-Null
Copy-Item "$plugin\DCTPatchKit.uplugin", "$plugin\Source", "$PSScriptRoot\README.md", "$PSScriptRoot\FUNCTIONS.md", "$PSScriptRoot\VARIABLES.md", "$PSScriptRoot\LICENSE" $stage -Recurse
Copy-Item $dll, (Join-Path $package 'Binaries\Win64\UnrealEditor.modules') "$stage\Binaries\Win64"

$dist = Join-Path $PSScriptRoot 'dist'
New-Item -ItemType Directory -Force $dist | Out-Null
$zip = Join-Path $dist "DCTPatchKit-v$version.zip"
Compress-Archive $stage $zip -Force
Write-Host "Made $zip"
