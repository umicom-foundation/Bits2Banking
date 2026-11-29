<!--
Umicom Bits2Banking
File: content/lessons/learning-c/foundations/01-set-up-the-c-tools.md

PURPOSE:
Prepare a local C23 workspace before learners write their first program.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Set up the C tools

You need a text editor to save source files and a compiler to turn them into programs. A **terminal** is the window where you type commands. A **shell**, such as PowerShell or Bash, reads those commands and starts the programs you ask for.

If you are new to files and folders, begin with [Introduction to Computers](../../00-getting-started/index.md). Choose the setup for your computer below. You can read the next lesson while the tools install.

## Windows with PowerShell

These steps use an x64 Windows PC. Open **Windows PowerShell** from Start and check that Windows Package Manager is available.

![Windows Start search showing PowerShell choices](../../../assets/screenshots/windows-search-powershell-choices-update38.jpeg)

```powershell
winget --version
```

1. If a version appears, install PowerShell 7 and MSYS2. Run each command separately and wait for it to finish. Accept the MSYS2 default folder, `C:\msys64`. If `winget` is unavailable on a managed computer, ask the administrator to provide the packages.

    ```powershell
    winget install --id Microsoft.PowerShell --exact --source winget
    winget install --id MSYS2.MSYS2 --exact --source winget
    ```

2. Open **MSYS2 UCRT64** from Start. Update its package database and installed tools. If it asks you to close the window, reopen **MSYS2 UCRT64** and repeat the update. Install the compiler and build tools in that same window.

    ```bash
    pacman -Syu
    pacman -S --needed mingw-w64-ucrt-x86_64-gcc mingw-w64-ucrt-x86_64-cmake mingw-w64-ucrt-x86_64-ninja
    ```

3. Open **PowerShell 7** from Start. The first line below adds the UCRT64 tools to the search path for this terminal session. Repeat it each time you open a fresh PowerShell terminal for the course. Check the tools, then make a practice folder.

    ```powershell
    $env:Path = 'C:\msys64\ucrt64\bin;' + $env:Path
    $PSVersionTable.PSVersion
    gcc --version
    cmake --version
    ninja --version
    $practice = Join-Path $HOME 'bits2banking-c'
    New-Item -ItemType Directory -Force -Path $practice
    Set-Location $practice
    Get-Location
    ```

4. Use Notepad or a plain-text editor you already have. When you save a C file in a later lesson, use the `.c` ending and check that the editor has saved the file as `name.c`, without appending `.txt`.

An editor with a file list can help you see which folder is open. This screenshot shows the Explorer pane in Visual Studio Code. Look for the same folder and filename in the editor you use.

![Visual Studio Code Explorer with a file inside a practice project](../../../assets/screenshots/ide-journey-files.png)

## Ubuntu 24.04 with Bash

1. Open Terminal. The shell command below shows your Bash version. Update Ubuntu's package list and install GCC 14, the standard C headers, CMake, Ninja and the Nano editor. `sudo` runs the package commands with administrator permissions and may ask for your own account password. The terminal usually displays no characters while you type that password.

    ```bash
    bash --version
    sudo apt update
    sudo apt install gcc-14 libc6-dev cmake ninja-build nano
    ```

2. Check the tools and make a practice folder. This Ubuntu route uses `gcc-14` as the compiler command. If a later exercise says `gcc`, use `gcc-14` for its direct compile command.

    ```bash
    gcc-14 --version
    cmake --version
    ninja --version
    nano --version
    mkdir -p "$HOME/bits2banking-c"
    cd "$HOME/bits2banking-c"
    pwd
    ```

3. Use Nano or a plain-text editor you already have. Nano displays its shortcuts along the bottom. `Ctrl+O` saves the file, Enter confirms the filename and `Ctrl+X` closes the editor.

## Check your workspace

The compiler should report GCC 14 or later. CMake and Ninja each print a version. The last command prints the full path to your `bits2banking-c` folder. Your username and version numbers will differ from the example below.

```text
PowerShell                        Bash
Get-Location  ──→  C:\Users\…     pwd  ──→  /home/…
                     └─ bits2banking-c      └─ bits2banking-c
```

If Windows cannot find `gcc`, check `Get-Command gcc` after adding the UCRT64 folder. If Ubuntu cannot find `gcc-14`, check that the package installation finished and that you are using the Ubuntu release shown above. Keep the tools in the same environment as the program you build.

## Recap

The editor saves the source, the shell accepts your commands and GCC compiles C. Keep your work in the practice folder so you can find it again.

[Next · How a C program fits together](02-understand-c-building-blocks.md) · [Course contents](../index.md)
