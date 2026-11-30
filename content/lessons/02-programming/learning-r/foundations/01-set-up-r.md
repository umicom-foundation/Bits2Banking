<!--
Umicom Bits2Banking
File: content/lessons/02-programming/learning-r/foundations/01-set-up-r.md

PURPOSE:
Prepare R 4.3.3 and a plain-text editor in Ubuntu or WSL.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Set up R on your computer

The lessons use the R 4.3.3 package from Ubuntu 24.04. On Windows, open Ubuntu through the Windows Subsystem for Linux, or WSL. The exercises need the standard R packages that come with this installation.

Read the [introduction to R](../../../../start/language-introductions/r.md), then follow your setup route.

## Open Ubuntu from PowerShell

1. Open Start and search for **PowerShell**. If you only have Windows PowerShell 5.1, use [Install PowerShell 7](../../../../simple-steps/powershell-setup.md) and then open PowerShell again.

    ![Windows Start search showing PowerShell choices](../../../../assets/screenshots/windows-search-powershell-choices-update38.jpeg)

2. Check whether Ubuntu 24.04 is installed.

    ~~~powershell
    wsl --list --verbose
    ~~~

    If `Ubuntu-24.04` appears with version 2, go to step 4. If it appears with version 1, back up any existing Ubuntu files before converting it with `wsl --set-version Ubuntu-24.04 2`.

3. If Ubuntu 24.04 is missing, open PowerShell with **Run as administrator**. Confirm that Ubuntu 24.04 is available, then install it.

    ~~~powershell
    wsl --list --online
    wsl --install Ubuntu-24.04
    ~~~

    Restart if asked. On first launch, Ubuntu may ask you to create a Linux username and password. The password remains hidden as you type. Ask the person who manages the computer for help if Windows reports that virtualisation or WSL is unavailable.

4. Open a normal PowerShell window and enter Ubuntu.

    ~~~powershell
    wsl --distribution Ubuntu-24.04 --cd ~
    ~~~

    The remaining setup commands run in Bash inside Ubuntu.

## Install R from Bash

1. Open a terminal on Ubuntu 24.04, or use the Bash prompt in the Ubuntu window you opened from PowerShell.

    ~~~bash
    sudo apt update
    sudo apt install r-base-core nano
    ~~~

    If the package cannot be found, check the network connection and whether the Ubuntu Universe repository is enabled. Use `apt-cache policy r-base-core` to see the package version Ubuntu can find.

2. Check the installed programs.

    ~~~bash
    R --version
    Rscript --version
    nano --version
    ~~~

    The first two commands should identify R 4.3.3. The third identifies the text editor. `R` opens an interactive session. `Rscript` runs commands already saved in an R file.

3. Make a separate folder for the exercises.

    ~~~bash
    mkdir -p "$HOME/bits2banking-r"
    cd "$HOME/bits2banking-r"
    pwd
    ~~~

    Check that the last part of the path is `bits2banking-r`. Return here with the same `cd` command when you open a new terminal.

[Previous · Introduction to R](../../../../start/language-introductions/r.md) · [Next · How R works with a table](02-how-r-works-with-a-table.md)
