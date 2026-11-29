---
title: Set up C++ on your computer
---

<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/learning-cpp/foundations/01-set-up-cpp.md

PURPOSE:
Prepare a C++20 compiler, editor and practice folder on Windows or Ubuntu.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Set up C++ on your computer

Read [Introduction to C++](../../../../start/language-introductions/cpp.md) first. If folders and files are new to you, start with [Introduction to Computers](../../../00-getting-started/index.md).

A **terminal** is where you type commands and see their results. PowerShell and Bash are **shells** that read those commands. A text editor saves your C++ source. The `g++` command starts the C++ compiler and, when asked, links the result into a program.

## Windows with PowerShell

Use this route on a 64-bit Intel or AMD Windows computer.

1. Open **Windows PowerShell** from Start. Check that Windows Package Manager is available, then install PowerShell 7 and MSYS2. Keep the MSYS2 install location at `C:\msys64` for the commands below.

    ~~~powershell
    winget --version
    winget install --id Microsoft.PowerShell --exact --source winget
    winget install --id MSYS2.MSYS2 --exact --source winget
    ~~~

    If `winget --version` gives an error on a managed computer, ask the administrator to install the tools.

2. Open **MSYS2 UCRT64** from Start. This is a separate window. Update the package database and installed tools, then install the compiler. If MSYS2 asks you to close the window, reopen **MSYS2 UCRT64** and repeat the update first.

    ~~~bash
    pacman -Syu
    pacman -S --needed mingw-w64-ucrt-x86_64-gcc
    ~~~

3. Open **PowerShell 7**. Add the compiler location to this terminal's search path and check that PowerShell can find it.

    ~~~powershell
    $PSVersionTable.PSVersion
    $env:Path = 'C:\msys64\ucrt64\bin;' + $env:Path
    Get-Command g++
    g++ --version
    ~~~

    The compiler path should be under `C:\msys64\ucrt64\bin`. If you chose a different MSYS2 folder, change the path in the command. The path change applies only to this terminal. Repeat it if you reopen PowerShell.

4. Create a folder for the exercises, then open Notepad.

    ~~~powershell
    $practice = Join-Path $HOME 'bits2banking-cpp'
    New-Item -ItemType Directory -Path $practice -Force
    Set-Location $practice
    Get-Location
    notepad
    ~~~

![Windows Start search showing the PowerShell entries](../../../../assets/screenshots/windows-search-powershell-choices-update38.jpeg)

*Choose the PowerShell 7 entry after installation. The name in Start can vary by computer.*

## Ubuntu 24.04 with Bash

1. Open **Terminal**. Check that Bash responds. Update the package list, then install the GNU C++ compiler and Nano.

    ~~~bash
    bash --version
    sudo apt update
    sudo apt install g++-13 nano
    ~~~

    Ubuntu may ask for your password. Nothing appears while you type it. If you cannot install packages, ask the administrator for the tools.

2. Check the compiler and editor. Make a practice folder in your home directory and enter it.

    ~~~bash
    g++-13 --version
    nano --version
    mkdir -p "$HOME/bits2banking-cpp"
    cd "$HOME/bits2banking-cpp"
    pwd
    ~~~

    The compiler version should begin with **13**. The final path should end in `bits2banking-cpp`. Return to this folder each time you work on the course.

[Previous · Introduction to C++](../../../../start/language-introductions/cpp.md) · [Next · How a C++ program works](02-how-cpp-programs-work.md)
