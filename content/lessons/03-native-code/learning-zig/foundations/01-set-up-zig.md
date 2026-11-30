<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/learning-zig/foundations/01-set-up-zig.md

PURPOSE:
Install the same compiler version used by the Zig and shared C lessons.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Set up Zig on your computer

Zig translates source into machine code for a chosen platform. This course uses Zig **0.15.2**, the version used by the later shared C lab. Check the version before starting an exercise.

## Windows with PowerShell

Open Windows PowerShell or PowerShell 7 from Start. If you want to install PowerShell 7 and WinGet is available, use `winget install --id Microsoft.PowerShell --exact --source winget` and reopen Start.

![Windows Start search showing the PowerShell choices](../../../../assets/screenshots/windows-search-powershell-choices-update38.jpeg)

Run these commands separately in PowerShell. The first installs the pinned release. If the second cannot find the command, open a new PowerShell window and try again.

~~~powershell
winget install --id zig.zig --exact --version 0.15.2 --source winget
Get-Command zig
zig version
~~~

The last command should print `0.15.2`. If it prints another release, `Get-Command zig -All` shows which compiler PowerShell finds first. If the pinned package is unavailable or a newer version is already installed, use the archive steps below to select the teaching version for this session.

## Windows with a separate archive

In Settings, open **System**, then **About** and read **System type**. The commands below are for x64. If it says ARM64, replace `x86_64` in the release name with `aarch64`.

~~~powershell
Set-Location $HOME
$ZigRelease = 'zig-x86_64-windows-0.15.2'
Invoke-WebRequest "https://ziglang.org/download/0.15.2/$ZigRelease.zip" -OutFile "$ZigRelease.zip"
(Get-FileHash -Algorithm SHA256 "$ZigRelease.zip").Hash
~~~

For x64 the expected hash is `3a0ed1e8799a2f8ce2a6e6290a9ff22e6906f8227865911fb7ddec3cc14cb0c`. For ARM64 it is `b926465f8872bf983422257cd9ec248bb2b270996fbe8d57872cca13b56fc370`. Letters may appear in upper or lower case. If the hash differs, stop before unpacking.

~~~powershell
Expand-Archive "$ZigRelease.zip" -DestinationPath "$HOME\zig-course-tools"
$env:Path = "$HOME\zig-course-tools\$ZigRelease;$env:Path"
zig version
~~~

The PATH change lasts for this PowerShell window. In a new window, use the installed WinGet compiler or set the same archive path again.

## Linux with Bash

Open a terminal and run `uname -m`. Use the x86_64 commands below for x86_64. For aarch64, replace `x86_64` with `aarch64` in the archive and PATH commands and use the matching hash.

~~~bash
cd "$HOME"
ZIG_RELEASE=zig-x86_64-linux-0.15.2
curl --fail --show-error --location --output "$ZIG_RELEASE.tar.xz" "https://ziglang.org/download/0.15.2/$ZIG_RELEASE.tar.xz"
sha256sum "$ZIG_RELEASE.tar.xz"
~~~

The x86_64 hash is `02aa270f183da276e5b5920b1dac44a63f1a49e55050ebde3aecc9eb82f93239`. The aarch64 hash is `958ed7d1e00d0ea76590d27666efbf7a932281b3d7ba0c6b01b0ff26498f667f`. Continue only when the hash matches your architecture. On Ubuntu, if the terminal cannot find curl or the XZ support, install the `curl` and `xz-utils` packages with `sudo apt update` and `sudo apt install curl xz-utils`, then repeat the download or extraction step.

~~~bash
mkdir -p "$HOME/zig-course-tools"
tar -xJf "$ZIG_RELEASE.tar.xz" -C "$HOME/zig-course-tools"
export PATH="$HOME/zig-course-tools/$ZIG_RELEASE:$PATH"
zig version
~~~

Save the course files in a separate practice folder. In PowerShell, run `New-Item -ItemType Directory -Path "$HOME\zig-import-review" -Force`, then `Set-Location "$HOME\zig-import-review"`. In Bash, run `mkdir -p "$HOME/zig-import-review"`, then `cd "$HOME/zig-import-review"`. Open that folder in your editor and keep the same terminal for the exercises.

[Course contents](../index.md) · [Next lesson](02-read-types-and-functions.md)
