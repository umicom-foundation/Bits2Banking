<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/learning-d/foundations/01-set-up-the-d-tools.md

PURPOSE:
Prepare a local D workspace on Windows or Ubuntu before writing source.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Set up the D tools

You need a plain-text editor and a compiler. The editor saves your instructions in a `.d` file. The compiler reads that file and builds a program for your computer. Open a terminal to run the compiler commands. If files or terminals are new to you, see [Read a command before running it](../../../00-getting-started/06-commands-without-mystery.md).

## Windows with PowerShell

Use an x64 Windows computer. Open **Windows PowerShell** from Start. If you already have PowerShell 7, open it instead and go to step 2.

![Windows Start search showing PowerShell choices](../../../../assets/screenshots/windows-search-powershell-choices-update38.jpeg)

1. Check for Windows Package Manager and install PowerShell 7. Open the new **PowerShell** app from Start when installation finishes. If `winget` is unavailable on a managed computer, ask your administrator for the tools.

    ```powershell
    winget --version
    winget install --id Microsoft.PowerShell --exact --source winget
    ```

2. Download the DMD 2.112.0 archive from the D Language Foundation's download host. These commands keep that compiler in a folder under your own account. Run them one at a time and stop on errors. If you have already extracted this release, skip the download and extraction commands.

    ```powershell
    $tools = Join-Path $HOME 'bits2banking-d-tools'
    New-Item -ItemType Directory -Force -Path $tools
    $archive = Join-Path $tools 'dmd.2.112.0.windows.zip'
    Invoke-WebRequest -Uri 'https://downloads.dlang.org/releases/2.x/2.112.0/dmd.2.112.0.windows.zip' -OutFile $archive
    Expand-Archive -LiteralPath $archive -DestinationPath $tools
    ```

3. Tell the current shell where to find DMD, then check its version. Repeat these commands if you open a fresh shell for the D lessons.

    ```powershell
    $dmdBin = Join-Path $HOME 'bits2banking-d-tools\dmd2\windows\bin'
    $env:Path = "$dmdBin;$env:Path"
    Get-Command dmd
    dmd --version
    ```

4. Make a practice folder. Use a plain-text editor such as Notepad. When you save a source file later, check that its name ends in `.d`.

    ```powershell
    $practice = Join-Path $HOME 'bits2banking-d'
    New-Item -ItemType Directory -Force -Path $practice
    Set-Location $practice
    Get-Location
    ```

If `Get-Command dmd` cannot find the compiler, open `bits2banking-d-tools` in File Explorer. Check that the archive extracted and that the directory you added contains `dmd.exe`. If you already have another compiler on your path, check which executable `Get-Command` found before continuing.

## Ubuntu 24.04 with Bash

1. Open Terminal. The first line checks Bash. The next two update the package list and install LDC, its development tools and the Nano text editor. Ubuntu may ask for your account password before installing packages.

    ```bash
    bash --version
    sudo apt update
    sudo apt install ldc build-essential nano
    ```

2. Check that LDC reports a version. Create and open a practice folder. Use your preferred plain-text editor or Nano. In Nano, Ctrl+O saves the file and Ctrl+X closes the editor.

    ```bash
    ldc2 --version
    mkdir -p "$HOME/bits2banking-d"
    cd "$HOME/bits2banking-d"
    pwd
    ```

If `ldc2` is missing, check that package installation finished and that this is the Ubuntu release named above. Use `ldc2` in commands marked Bash. DMD and LDC accept D source and have different executable names.

## Check before you continue

Your compiler prints a version and your shell shows the path to `bits2banking-d`. The diagrams in these lessons show the order of work. Text in the output examples is what you should expect to see when you run a program.

[Next · Read the parts of a D program](02-read-the-parts-of-a-d-program.md) · [Course contents](../index.md)
