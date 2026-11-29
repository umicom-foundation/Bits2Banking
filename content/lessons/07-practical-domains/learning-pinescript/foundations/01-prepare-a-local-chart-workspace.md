<!--
Umicom Bits2Banking
File: content/lessons/07-practical-domains/learning-pinescript/foundations/01-prepare-a-local-chart-workspace.md

PURPOSE:
Set up a local folder and show where Pine Script actually runs.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Prepare a local chart workspace

You can follow the first exercises in a text editor with the sample data on these pages. A browser account is only needed if you choose to run Pine scripts in TradingView. The editor on your computer can save and display a script file. TradingView compiles and executes Pine Script on its own systems.

Begin with the [introduction to Pine Script](../../../../start/language-introductions/pine-script.md). Choose the steps for your computer.

## PowerShell on Windows

1. Open Start and search for **PowerShell**. If you only have **Windows PowerShell**, open it and enter `winget --version`. A version number means Windows Package Manager is available.

    ![Windows Start search showing the PowerShell choices](../../../../assets/screenshots/windows-search-powershell-choices-update38.jpeg)

    ~~~powershell
    winget install --id Microsoft.PowerShell --exact --source winget
    ~~~

    Open **PowerShell** from Start. Check that `$PSVersionTable.PSVersion` reports major version 7. If Windows cannot find `winget`, check for **App Installer** in the Microsoft Store app, or ask the person who manages the computer.

2. Create and open a practice folder. If the folder already exists, skip the first command.

    ~~~powershell
    New-Item -ItemType Directory -Path "$HOME/bits2banking-chart"
    Set-Location "$HOME/bits2banking-chart"
    Get-Location
    ~~~

3. Run `notepad chart-notes.txt`. Save the file in the practice folder. Use `Get-Content chart-notes.txt` when you want to read it without opening the editor.

## Bash on Ubuntu

1. If you use Ubuntu 24.04 and need an editor, install Nano from Ubuntu's repositories.

    ~~~bash
    sudo apt update
    sudo apt install nano
    ~~~

    Check that `nano --version` prints a version.

2. Create the practice folder and check where you are.

    ~~~bash
    mkdir -p "$HOME/bits2banking-chart"
    cd "$HOME/bits2banking-chart"
    pwd
    ~~~

3. Run `nano chart-notes.txt`. Use **Ctrl+O**, **Enter**, then **Ctrl+X** to save the file and return to Bash. Read it with `cat chart-notes.txt`.

## Check your folder

In either shell, the printed path should end in `bits2banking-chart`. Write a line in the notes file, save it and use the shell command to read it back. You will use this file to record expected results from small, invented charts.

[Previous · Introduction to Pine Script](../../../../start/language-introductions/pine-script.md) · [Next · How Pine Script reads a chart](02-how-pine-reads-a-chart.md)
