<!--
Umicom Bits2Banking
File: content/lessons/02-programming/learning-haskell/foundations/01-set-up-haskell.md

PURPOSE:
Install and check the local Haskell compiler, interactive prompt and editor.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Set up Haskell on your computer

You will use **GHC** to build a program and **GHCi** to try a small part of it. Use the Windows steps to open Ubuntu through PowerShell. If your computer already runs Ubuntu 24.04, start at [Install the tools in Bash](#install-the-tools-in-bash).

Read the [introduction to Haskell](../../../../start/language-introductions/haskell.md) first. If the terminal is new to you, see [Learning in Simple Steps](../../../../simple-steps/index.md).

## Open Ubuntu from PowerShell

1. Open Start and search for **PowerShell**. Open the installed **PowerShell** app. If you only find **Windows PowerShell**, open it and check whether Windows Package Manager is available.

    ![Windows Start search showing PowerShell choices](../../../../assets/screenshots/windows-search-powershell-choices-update38.jpeg)

    ~~~powershell
    winget --version
    ~~~

    A version number means the package manager is ready. Install PowerShell 7 with this command.

    ~~~powershell
    winget install --id Microsoft.PowerShell --exact --source winget
    ~~~

    Close that window. Open **PowerShell** from Start and run `$PSVersionTable.PSVersion`. Check that `Major` shows `7`. If Windows cannot find `winget`, check for **App Installer** in the Microsoft Store app. On a managed computer, ask the administrator to make it available.

2. In PowerShell, check which distributions are available on this computer.

    ~~~powershell
    wsl --list --verbose
    ~~~

    If you see `Ubuntu-24.04` with version `2`, go to step 4.

3. If Ubuntu 24.04 is missing, open PowerShell using **Run as administrator** and run the commands below. WSL, the Windows Subsystem for Linux, lets you open a Linux terminal in Windows.

    ~~~powershell
    wsl --list --online
    wsl --install Ubuntu-24.04
    ~~~

    Check that the online list contains `Ubuntu-24.04` before installing. Restart if requested. On the first Ubuntu launch, create a Linux username and password when prompted. The terminal keeps password characters hidden while you type. If Ubuntu is already installed but the list shows version `1`, back up any files in it before converting it with `wsl --set-version Ubuntu-24.04 2`. If Windows reports that WSL 2 is unavailable, ask your administrator to check whether virtualisation is enabled.

4. Open a normal PowerShell window and enter Ubuntu. All commands after this step run at the Bash prompt in Ubuntu.

    ~~~powershell
    wsl --distribution Ubuntu-24.04 --cd ~
    ~~~

## Install the tools in Bash

1. Update Ubuntu's package list and install the compiler and editor.

    ~~~bash
    sudo apt update
    sudo apt install ghc nano
    ~~~

    If Ubuntu cannot locate `ghc`, check that the machine can reach its package repositories and that Ubuntu's Universe repository is enabled. Try `apt-cache policy ghc` again after updating the package list.

2. Check the tools.

    ~~~bash
    ghc --version
    command -v ghci
    nano --version
    ~~~

    The first and third commands should print version information. The middle command should print the location of `ghci`, usually `/usr/bin/ghci`. If GHC cannot be found, complete the installation before moving on.

3. Create a practice folder and enter it.

    ~~~bash
    mkdir -p "$HOME/bits2banking-haskell"
    cd "$HOME/bits2banking-haskell"
    pwd
    ~~~

    Check that the path ends in `/bits2banking-haskell`. Next time you open Ubuntu, use the same `cd` command to return here.

## Before you move on

You should have a Bash prompt, a practice folder and working commands for GHC, GHCi and Nano.

[Previous · Introduction to Haskell](../../../../start/language-introductions/haskell.md) · [Next · How Haskell programs are put together](02-how-haskell-programs-are-put-together.md)
