---
title: Set up Fortran on your computer
---

<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/learning-fortran/foundations/01-set-up-fortran.md

PURPOSE:
Prepare GNU Fortran and a source editor on Windows and Ubuntu.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Set up Fortran on your computer

Read [Introduction to Fortran](../../../../start/language-introductions/fortran.md). If you are new to folders and files, begin with [Introduction to Computers](../../../00-getting-started/index.md).

You will use an editor to save a source file and GNU Fortran to compile it. The exercises select Fortran 2018. Choose the route for your computer.

## Windows with PowerShell

Use these steps on a 64-bit Intel or AMD Windows computer.

1. Open **Windows PowerShell** from Start. Check for Windows Package Manager, then install PowerShell 7 and MSYS2 if you do not have them. Keep the MSYS2 install location at `C:\msys64` for the commands below.

    ~~~powershell
    winget --version
    winget install --id Microsoft.PowerShell --exact --source winget
    winget install --id MSYS2.MSYS2 --exact --source winget
    ~~~

2. Open **MSYS2 UCRT64** from Start. Update the installation, then install its Fortran compiler. If it asks you to close the window, reopen **MSYS2 UCRT64** and repeat the update before installing the compiler.

    ~~~bash
    pacman -Syu
    pacman -S --needed mingw-w64-ucrt-x86_64-gcc-fortran
    ~~~

3. Open **PowerShell 7**. Put the UCRT64 tools on the search path for this session. Create a practice folder and open the editor.

    ~~~powershell
    $env:Path = 'C:\msys64\ucrt64\bin;' + $env:Path
    Get-Command gfortran
    gfortran --version
    $practice = Join-Path $HOME 'bits2banking-fortran'
    New-Item -ItemType Directory -Path $practice -Force
    Set-Location $practice
    Get-Location
    notepad
    ~~~

    The compiler path should be under `C:\msys64\ucrt64\bin`. If you installed MSYS2 elsewhere, use its actual location. Repeat the search path command when opening a new PowerShell window.

![Start search results for PowerShell on Windows](../../../../assets/screenshots/windows-search-powershell-choices-update38.jpeg)

*Choose the PowerShell 7 entry for the compiler commands.*

## Ubuntu 24.04 with Bash

1. Open **Terminal** and enter these commands one at a time.

    ~~~bash
    bash --version
    sudo apt update
    sudo apt install gfortran-13 nano
    ~~~

    Ubuntu may ask for your password and will hide the characters while you type. Ask your administrator to provide the tools if your computer is managed.

2. Check the compiler and make a practice folder. The compiler should report version 13. The final command shows the folder you are in.

    ~~~bash
    gfortran-13 --version
    nano --version
    mkdir -p "$HOME/bits2banking-fortran"
    cd "$HOME/bits2banking-fortran"
    pwd
    ~~~

[Previous · Introduction to Fortran](../../../../start/language-introductions/fortran.md) · [Next · How a Fortran program works](02-how-fortran-programs-work.md)
