---
title: Set up Go on your computer
---

<!--
Umicom Bits2Banking
File: content/lessons/02-programming/learning-go/foundations/01-set-up-go.md

PURPOSE:
Prepare a Go compiler, terminal and editor before the first Go exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Set up Go on your computer

Read [Introduction to Go](../../../../start/language-introductions/go.md). If saving and opening files is new to you, begin with [Introduction to Computers](../../../00-getting-started/index.md).

The exercises use features from Go 1.22 or earlier. Use Go 1.22 or a later compiler. You need a terminal, an editor and a separate practice folder.

## Windows with PowerShell

1. Open **Windows PowerShell** from Start. Check Windows Package Manager, then install PowerShell 7 and Go if they are missing.

    ~~~powershell
    winget --version
    winget install --id Microsoft.PowerShell --exact --source winget
    winget install --id GoLang.Go --exact --source winget
    ~~~

2. Close the terminal and open **PowerShell 7** from Start. Check Go, create a practice folder and open Notepad.

    ~~~powershell
    go version
    $practice = Join-Path $HOME 'bits2banking-go'
    New-Item -ItemType Directory -Path $practice -Force
    Set-Location $practice
    Get-Location
    notepad
    ~~~

    The version should show `go1.22` or later. The path should end in `bits2banking-go`. If Go is missing, reopen the terminal and run `Get-Command go`. On a managed computer, ask your administrator to provide the tools.

![Start search results for PowerShell on Windows](../../../../assets/screenshots/windows-search-powershell-choices-update38.jpeg)

*Choose PowerShell 7 after installing it.*

## Ubuntu 24.04 with Bash

1. Open **Terminal**. Check Bash, then install Go and Nano.

    ~~~bash
    bash --version
    sudo apt update
    sudo apt install golang-go nano
    ~~~

    Ubuntu hides the characters when you type your password. If the packages are unavailable on a managed computer, ask your administrator.

2. Check the tools and enter a new practice folder in your home directory.

    ~~~bash
    go version
    nano --version
    mkdir -p "$HOME/bits2banking-go"
    cd "$HOME/bits2banking-go"
    pwd
    ~~~

    The Go version should be 1.22 or later. Return to this practice folder when you open another terminal. The exercises use packages supplied by Go.

[Previous · Introduction to Go](../../../../start/language-introductions/go.md) · [Next · How a Go command works](02-how-go-commands-work.md)
