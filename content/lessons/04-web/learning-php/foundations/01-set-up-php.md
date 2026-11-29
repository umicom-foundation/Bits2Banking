---
title: Set up PHP on your computer
---

<!--
Umicom Bits2Banking
File: content/lessons/04-web/learning-php/foundations/01-set-up-php.md

PURPOSE:
Prepare a PHP 8.3 practice folder with PowerShell and Bash.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Set up PHP on your computer

Read [Introduction to PHP](../../../../start/language-introductions/php.md) first. If you are new to saving and opening files, start with [Introduction to Computers](../../../00-getting-started/index.md).

A **terminal** displays the commands you type and the programs' replies. A **shell** reads those commands. The first exercise runs PHP in Bash on Ubuntu 24.04. On Windows, you can install that environment from PowerShell using Windows Subsystem for Linux, or **WSL**.

## Windows with PowerShell

1. Open **Windows PowerShell** from Start. Run `winget --version`. If it prints a version, install PowerShell 7.

    ~~~powershell
    winget install --id Microsoft.PowerShell --exact --source winget
    ~~~

2. Open **PowerShell 7** as administrator. Run `wsl --list --verbose` to see installed distributions. If **Ubuntu-24.04** is already installed, go straight to the next step.

    ~~~powershell
    $PSVersionTable.PSVersion
    wsl --list --online
    wsl --install Ubuntu-24.04
    ~~~

    Enter the install command when the list shows **Ubuntu-24.04**. Restart Windows if prompted. Open a normal PowerShell 7 window for the remaining steps. If the device is managed and WSL installation is blocked, ask your administrator to provide the Ubuntu environment.

3. Start Ubuntu. If it asks for a Linux username and password, choose them and complete the prompts. You are now at the Bash prompt. Continue with the Ubuntu instructions below.

    ~~~powershell
    wsl --distribution Ubuntu-24.04 --cd ~
    ~~~

![Windows Start search showing the PowerShell entries](../../../../assets/screenshots/windows-search-powershell-choices-update38.jpeg)

*Use the PowerShell 7 entry after installation. The name in Start can vary by computer.*

## Ubuntu 24.04 with Bash

1. On a computer running Ubuntu, open **Terminal**. If you just started Ubuntu from PowerShell, use the Bash prompt already open. Enter these commands one at a time.

    ~~~bash
    bash --version
    sudo apt update
    sudo apt install php8.3-cli php8.3-mbstring nano
    ~~~

    Ubuntu may ask for your password. The terminal hides it while you type. The PHP command-line package runs the exercises. The `mbstring` extension handles character counts in the later task form. Nano is a plain-text editor.

2. Check your tools, then make a folder for the course.

    ~~~bash
    php --version
    php -m
    nano --version
    mkdir -p "$HOME/bits2banking-php"
    cd "$HOME/bits2banking-php"
    pwd
    ~~~

    Look for **PHP 8.3** on the first line of the version output. The `php -m` list should contain **mbstring**. The last command should show a path ending in `bits2banking-php`. When you come back to the course, open Ubuntu and return to that same folder.

[Previous · Introduction to PHP](../../../../start/language-introductions/php.md) · [Next · How a PHP program works](02-how-php-programs-work.md)
