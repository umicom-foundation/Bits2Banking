---
title: Set up Python on your computer
---

<!--
Umicom Bits2Banking
File: content/lessons/02-programming/learning-python/foundations/01-set-up-python.md

PURPOSE:
Prepare a local Python workspace on Windows and Ubuntu.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Set up Python on your computer

Read [Introduction to Python](../../../../start/language-introductions/python.md) first. If you are new to files and folders, start with [Introduction to Computers](../../../00-getting-started/index.md).

A **terminal** is the window where you type commands. A **shell** reads those commands. PowerShell and Bash are shells. The **Python interpreter** runs the Python files you save in an editor.

Choose the instructions for your computer. The first exercise uses the tools included with Python.

## Windows with PowerShell

1. Open **Windows PowerShell** from Start. Enter `winget --version`. If you see a version number, run these two commands separately. They install PowerShell 7 and the Python install manager using Windows Package Manager.

    ~~~powershell
    winget install --id Microsoft.PowerShell --exact --source winget
    winget install --id Python.PythonInstallManager --exact --source winget
    ~~~

2. Open **PowerShell 7** from Start. Install Python 3.14, then check both versions.

    ~~~powershell
    $PSVersionTable.PSVersion
    py install 3.14
    py -3.14 --version
    ~~~

    The first result should begin with **7**. The last should begin with **Python 3.14**. If `py` is missing after installation, close and reopen the terminal. If it still fails, use the [PowerShell setup guide](../../../../simple-steps/powershell-setup.md) to check your environment or ask your administrator to install the packages.

3. Make a folder for the course, then open Notepad. Keep this terminal open for the practice lesson.

    ~~~powershell
    $practice = Join-Path $HOME 'bits2banking-python'
    New-Item -ItemType Directory -Path $practice -Force
    Set-Location $practice
    Get-Location
    notepad
    ~~~

![Windows Start search showing the available PowerShell entries](../../../../assets/screenshots/windows-search-powershell-choices-update38.jpeg)

*The Start menu entries can vary by computer. After installing PowerShell 7, use its own entry for the version check.*

## Ubuntu 24.04 with Bash

1. Open **Terminal**. Check that Bash responds, then install Python and the Nano text editor. Run each line separately.

    ~~~bash
    bash --version
    sudo apt update
    sudo apt install python3 nano
    ~~~

    Ubuntu may ask for your password. It shows no characters while you type it. If you cannot install packages on this computer, ask its administrator to provide them.

2. Check the tools and make a practice folder in your home directory.

    ~~~bash
    python3 --version
    nano --version
    mkdir -p "$HOME/bits2banking-python"
    cd "$HOME/bits2banking-python"
    pwd
    ~~~

    On Ubuntu 24.04, the system Python version starts with **3.12**. The final command shows the current folder. It should end in `bits2banking-python`. Keep the terminal open for the practice lesson.

## Before you continue

Find the name of your shell, your Python version and the path to your practice folder. Keep those three details handy when a command fails or you move to a new terminal.

[Previous · Introduction to Python](../../../../start/language-introductions/python.md) · [Next · How a Python program works](02-how-python-programs-work.md)
