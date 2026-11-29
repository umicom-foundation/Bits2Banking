---
title: Set up FreeBASIC on your computer
---

<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/learning-freebasic/foundations/01-set-up-freebasic.md

PURPOSE:
Prepare the FreeBASIC 1.10.1 compiler on Windows and Ubuntu.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Set up FreeBASIC on your computer

Read [Introduction to FreeBASIC](../../../../start/language-introductions/freebasic.md). If you are new to folders and saving files, begin with [Introduction to Computers](../../../00-getting-started/index.md).

The exercises use FreeBASIC 1.10.1 with `-lang fb`. Choose the setup for your computer. You need a text editor, a terminal and the compiler package.

## Windows 10 or 11 on x64

1. Open **Windows PowerShell** from Start. Check Windows Package Manager, then install PowerShell 7 and 7-Zip if they are missing.

    ~~~powershell
    winget --version
    winget install --id Microsoft.PowerShell --exact --source winget
    winget install --id 7zip.7zip --exact --source winget
    ~~~

2. Save `FreeBASIC-1.10.1-winlibs-gcc-9.3.0.7z` from the [FreeBASIC 1.10.1 release](https://github.com/freebasic/fbc/releases/tag/1.10.1) to Downloads. Open **PowerShell 7** and extract the entire archive. These commands use the default 7-Zip installation folder. If you installed 7-Zip elsewhere, set its location on the second line.

    ~~~powershell
    $archive = Join-Path $HOME 'Downloads\FreeBASIC-1.10.1-winlibs-gcc-9.3.0.7z'
    $sevenZip = Join-Path $env:ProgramFiles '7-Zip\7z.exe'
    $tools = Join-Path $HOME 'freebasic-1.10.1'
    New-Item -ItemType Directory -Path $tools -Force
    & $sevenZip x $archive "-o$tools"
    Get-ChildItem -LiteralPath $tools -Recurse -File -Filter fbc64.exe
    ~~~

    If your browser saved the archive somewhere else, change `$archive` to the full path. Continue once 7-Zip says the extraction succeeded and the final command lists `fbc64.exe`. Keep the compiler with the other extracted files.

3. Paste the full path to `fbc64.exe` at the prompt, without quotation marks. Set a short command name for the rest of the course in this terminal.

    ~~~powershell
    $fbc = Read-Host "Full path to fbc64.exe"
    Set-Alias -Name fbc -Value $fbc
    fbc -version
    $practice = Join-Path $HOME 'bits2banking-freebasic'
    New-Item -ItemType Directory -Path $practice -Force
    Set-Location $practice
    Get-Location
    notepad
    ~~~

    Check for FreeBASIC 1.10.1 and a 64-bit Windows target. Repeat the path prompt and alias commands after opening a new PowerShell session.

![Start search results for PowerShell on Windows](../../../../assets/screenshots/windows-search-powershell-choices-update38.jpeg)

*Choose the PowerShell 7 entry after installing it.*

## Ubuntu 22.04 on x86-64

1. Open **Terminal**. Install a local C toolchain, console libraries, an archive extractor and a text editor.

    ~~~bash
    bash --version
    sudo apt update
    sudo apt install build-essential libncurses-dev libtinfo5 xz-utils nano
    ~~~

    Ubuntu hides your password while you type. If APT cannot find `libtinfo5`, check that the machine uses Ubuntu 22.04 and has access to its Universe repository.

2. Save `FreeBASIC-1.10.1-ubuntu-22.04-x86_64.tar.xz` from the [FreeBASIC Linux release files](https://sourceforge.net/projects/fbc/files/FreeBASIC-1.10.1/Binaries-Linux/) to Downloads. Extract it in your home directory and locate the compiler.

    ~~~bash
    tools="$HOME/.local/opt/freebasic-1.10.1"
    mkdir -p "$tools"
    tar -xJf "$HOME/Downloads/FreeBASIC-1.10.1-ubuntu-22.04-x86_64.tar.xz" -C "$tools"
    find "$tools" -type f -name fbc -print
    ~~~

    Use the archive's actual location if it differs. Leave all extracted files together.

3. Paste the full path printed by `find` at the prompt, without quotation marks. Add its directory to the current shell's search path, then make your practice folder.

    ~~~bash
    read -r -p 'Full path to fbc: ' fbc
    export PATH="$(dirname -- "$fbc"):$PATH"
    command -v fbc
    fbc -version
    mkdir -p "$HOME/bits2banking-freebasic"
    cd "$HOME/bits2banking-freebasic"
    pwd
    ~~~

    Check for FreeBASIC 1.10.1 and an x86-64 Linux target. The path setting lasts for this shell session. The last command should show your practice folder.

[Previous · Introduction to FreeBASIC](../../../../start/language-introductions/freebasic.md) · [Next · How a FreeBASIC program works](02-how-freebasic-programs-work.md)
