---
title: Set up Java on your computer
---

<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/learning-java/foundations/01-set-up-java.md

PURPOSE:
Prepare Java 21 and a local practice folder on Windows and Ubuntu.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Set up Java on your computer

Read [Introduction to Java](../../../../start/language-introductions/java.md) first. If opening and saving files is new to you, begin with [Introduction to Computers](../../../00-getting-started/index.md).

The **Java Development Kit**, or **JDK**, includes the compiler and the tools that run compiled Java programs. You will also use a text editor and a terminal. PowerShell and Bash are **shells**. They read the commands you type in a terminal.

## Windows with PowerShell

1. Open **Windows PowerShell** from Start and run `winget --version`. If you see a version number, install PowerShell 7 and the Temurin JDK. Run each line separately.

    ~~~powershell
    winget install --id Microsoft.PowerShell --exact --source winget
    winget install --id EclipseAdoptium.Temurin.21.JDK --exact --source winget
    ~~~

2. Open **PowerShell 7** from Start and check Java. The commands should both report version 21.

    ~~~powershell
    $PSVersionTable.PSVersion
    java -version
    javac -version
    ~~~

    If either Java command is missing, close and reopen PowerShell. If the commands report different versions, run `Get-Command java, javac` and check the paths. On a managed computer, ask the administrator for help if `winget` is unavailable or the installer needs permission.

3. Make your practice folder and open Notepad.

    ~~~powershell
    $practice = Join-Path $HOME 'bits2banking-java'
    New-Item -ItemType Directory -Path $practice -Force
    Set-Location $practice
    Get-Location
    notepad
    ~~~

![Windows Start search showing PowerShell choices](../../../../assets/screenshots/windows-search-powershell-choices-update38.jpeg)

*Choose the PowerShell 7 entry after installation. The name in Start can vary a little by computer.*

## Ubuntu 24.04 with Bash

1. Open **Terminal**. Check Bash, then install the JDK and the Nano editor.

    ~~~bash
    bash --version
    sudo apt update
    sudo apt install openjdk-21-jdk nano
    ~~~

    Ubuntu may ask for your password. The terminal shows no characters while you type it. If you cannot install packages, ask the administrator to provide the JDK.

2. Check both tools and open your practice folder. The two Java commands should report version 21.

    ~~~bash
    java -version
    javac -version
    mkdir -p "$HOME/bits2banking-java"
    cd "$HOME/bits2banking-java"
    pwd
    ~~~

    If the versions disagree, use `command -v java` and `command -v javac` to see which tools the terminal is selecting.

## Before you continue

Find the name of your editor, your Java version and the full path of your practice folder. You will compile your first Java file in that folder.

[Previous · Introduction to Java](../../../../start/language-introductions/java.md) · [Next · How a Java program works](02-how-java-programs-work.md)
