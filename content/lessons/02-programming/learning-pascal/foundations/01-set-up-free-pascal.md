<!--
Umicom Bits2Banking
File: content/lessons/02-programming/learning-pascal/foundations/01-set-up-free-pascal.md

PURPOSE:
Install Free Pascal 3.2.2 and a text editor for the local Pascal lessons.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Set up Free Pascal on your computer

These lessons use Free Pascal 3.2.2 on Ubuntu 24.04. On Windows, use PowerShell to start Ubuntu through the Windows Subsystem for Linux, or WSL. If you already use Ubuntu 24.04, go to [Install Free Pascal in Bash](#install-free-pascal-in-bash).

Start with the [introduction to Pascal](../../../../start/language-introductions/pascal.md). If this is your first time in a terminal, see [Open PowerShell or a Linux terminal](../../../08-system-administration/03-open-powershell-or-linux-terminal.md).

## Open Ubuntu from PowerShell

1. Open Start and search for **PowerShell**. If you already have the **PowerShell** app, open it. If you only have **Windows PowerShell**, open it and run `winget --version`. A version number means you can install PowerShell 7.

    ![Windows Start search showing PowerShell choices](../../../../assets/screenshots/windows-search-powershell-choices-update38.jpeg)

    ~~~powershell
    winget install --id Microsoft.PowerShell --exact --source winget
    ~~~

    Close that terminal and open **PowerShell** from Start. Use `$PSVersionTable.PSVersion` to check that the major version is 7. If Windows cannot find `winget`, check for **App Installer** in the Microsoft Store app or ask the computer administrator to make Windows Package Manager available.

2. Check whether Ubuntu 24.04 is already installed.

    ~~~powershell
    wsl --list --verbose
    ~~~

    If `Ubuntu-24.04` appears with version 2, go to step 4. If the list shows version 1, back up any files in that Ubuntu installation before converting it with `wsl --set-version Ubuntu-24.04 2`.

3. If Ubuntu 24.04 is missing, open PowerShell with **Run as administrator** and list the distributions you can install.

    ~~~powershell
    wsl --list --online
    ~~~

    When you see `Ubuntu-24.04`, install it.

    ~~~powershell
    wsl --install Ubuntu-24.04
    ~~~

    Restart Windows if asked. Ubuntu may ask you to create a Linux username and password the first time it opens. It keeps password characters hidden while you type. If Windows reports that WSL 2 is unavailable, ask the administrator to check whether virtualisation is enabled.

4. From a normal PowerShell window, open your Ubuntu home folder.

    ~~~powershell
    wsl --distribution Ubuntu-24.04 --cd ~
    ~~~

    You are now in an Ubuntu terminal. Use Bash for the rest of this lesson and for building the practice programs.

## Install Free Pascal in Bash

1. Update Ubuntu's package list. Install the Free Pascal compiler and Nano, a plain-text editor.

    ~~~bash
    sudo apt update
    sudo apt install fp-compiler nano
    ~~~

    If Ubuntu cannot locate the compiler package, check the network connection and whether the Ubuntu Universe repository is enabled. Run `apt-cache policy fp-compiler` to see whether Ubuntu has found a package you can install.

2. Confirm that the compiler and editor respond.

    ~~~bash
    fpc -iV
    nano --version
    ~~~

    The compiler should print `3.2.2`. Nano prints its version and other details. If Bash says `fpc` is missing, check whether the previous install finished.

3. Create a separate folder where you can save practice files.

    ~~~bash
    mkdir -p "$HOME/bits2banking-pascal"
    cd "$HOME/bits2banking-pascal"
    pwd
    ~~~

    Check that the last part of the path is `bits2banking-pascal`. Use the same `cd` command to return to this folder in a new terminal.

[Previous · Introduction to Pascal](../../../../start/language-introductions/pascal.md) · [Next · How Pascal programs are organised](02-how-pascal-programs-are-organised.md)
