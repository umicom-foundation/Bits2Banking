---
title: Set up GnuCOBOL on your computer
---

<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/learning-cobol/foundations/01-set-up-gnucobol.md

PURPOSE:
Prepare the GnuCOBOL compiler and an editor in Ubuntu.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Set up GnuCOBOL on your computer

Read [Introduction to COBOL](../../../../start/language-introductions/cobol.md). If you are learning how to open and save files, begin with [Introduction to Computers](../../../00-getting-started/index.md).

The examples run with GnuCOBOL 3.1.2 in Ubuntu 24.04. GnuCOBOL translates COBOL into C and uses a C compiler to finish building the executable. On Windows, use PowerShell to open Ubuntu through Windows Subsystem for Linux, or **WSL**. On an Ubuntu computer, go straight to the Bash instructions.

## Windows with PowerShell

1. Open **Windows PowerShell** from Start. Check for Windows Package Manager, then install PowerShell 7.

    ~~~powershell
    winget --version
    winget install --id Microsoft.PowerShell --exact --source winget
    ~~~

2. Open **PowerShell 7** as administrator. Run `wsl --list --verbose` to see what is installed. If **Ubuntu-24.04** appears, skip the installation. Otherwise, run the following commands and restart Windows if prompted.

    ~~~powershell
    wsl --list --online
    wsl --install Ubuntu-24.04
    ~~~

    If a managed computer blocks installation, ask the administrator to provide Ubuntu 24.04 with WSL.

3. Open PowerShell again, then open Ubuntu. Follow the prompt to create a Linux username and password if this is your first start. Continue in the Bash window that opens.

    ~~~powershell
    wsl --distribution Ubuntu-24.04 --cd ~
    ~~~

![Start search results for PowerShell on Windows](../../../../assets/screenshots/windows-search-powershell-choices-update38.jpeg)

*Choose the PowerShell 7 entry after installation. The name may vary by computer.*

## Ubuntu 24.04 with Bash

1. Open **Terminal**, or use the Bash prompt that WSL just opened. Run each line separately.

    ~~~bash
    bash --version
    sudo apt update
    sudo apt install gnucobol3 nano
    ~~~

    Ubuntu may ask for your password. It hides the characters as you type. If the package is unavailable, check that you are on Ubuntu 24.04 and that the Ubuntu **Universe** repository is available. Ask your administrator on a managed computer.

2. Check the compiler and editor and create a practice folder.

    ~~~bash
    cobc --version
    nano --version
    mkdir -p "$HOME/bits2banking-cobol"
    cd "$HOME/bits2banking-cobol"
    pwd
    ~~~

    Look for GnuCOBOL 3.1.2 in the compiler output. The path from the last command should end in `bits2banking-cobol`. Keep your programs and sample data here.

[Previous · Introduction to COBOL](../../../../start/language-introductions/cobol.md) · [Next · How a COBOL program works](02-how-cobol-programs-work.md)
