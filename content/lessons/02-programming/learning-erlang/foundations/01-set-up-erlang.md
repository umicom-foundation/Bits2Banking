---
title: Set up Erlang on your computer
---

<!--
Umicom Bits2Banking
File: content/lessons/02-programming/learning-erlang/foundations/01-set-up-erlang.md

PURPOSE:
Prepare Erlang/OTP 25 and an editor in Ubuntu.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Set up Erlang on your computer

Read [Introduction to Erlang](../../../../start/language-introductions/erlang.md). If you are learning how to open and save files, begin with [Introduction to Computers](../../../00-getting-started/index.md).

The exercises use Erlang/OTP 25 on Ubuntu 24.04. On Windows, use PowerShell to open Ubuntu through Windows Subsystem for Linux, or **WSL**. On an Ubuntu computer, use Bash in your existing terminal.

## Windows with PowerShell

1. Open **Windows PowerShell** from Start. Check for Windows Package Manager, then install PowerShell 7.

    ~~~powershell
    winget --version
    winget install --id Microsoft.PowerShell --exact --source winget
    ~~~

2. Open **PowerShell 7** as administrator. Run `wsl --list --verbose`. If **Ubuntu-24.04** is already installed, skip to the next step. Otherwise, run the following two commands and restart Windows if asked.

    ~~~powershell
    wsl --list --online
    wsl --install Ubuntu-24.04
    ~~~

    If a managed computer blocks installation, ask the administrator to provide Ubuntu 24.04 with WSL.

3. Open PowerShell again and start Ubuntu. If prompted, create a Linux username and password. Continue in the Bash prompt that opens.

    ~~~powershell
    wsl --distribution Ubuntu-24.04 --cd ~
    ~~~

![Start search results for PowerShell on Windows](../../../../assets/screenshots/windows-search-powershell-choices-update38.jpeg)

*Choose the entry for PowerShell 7 after installing it. The name in Start can vary by computer.*

## Ubuntu 24.04 with Bash

1. Open **Terminal**, or use the Bash prompt that WSL opened. Run these commands one line at a time.

    ~~~bash
    bash --version
    sudo apt update
    sudo apt install erlang-base nano
    ~~~

    Ubuntu hides password characters as you type. The Erlang package provides `erl` for running code and `erlc` for compiling a source file.

2. Check that the compiler is available and that Erlang reports OTP 25. Make a folder for the course and enter it.

    ~~~bash
    command -v erlc
    erl -noshell -eval 'io:format("OTP ~s~n", [erlang:system_info(otp_release)]), halt().'
    mkdir -p "$HOME/bits2banking-erlang"
    cd "$HOME/bits2banking-erlang"
    pwd
    ~~~

    Expect a compiler path followed by a line that says `OTP 25`. The last command should show your practice folder.

3. Start the Erlang shell with `erl`. It shows a numbered prompt. Enter `q().`, including the period, to quit and return to Bash. Keep the two prompts separate: use Bash to run the compiler and the Erlang shell to enter Erlang expressions.

[Previous · Introduction to Erlang](../../../../start/language-introductions/erlang.md) · [Next · How an Erlang program works](02-how-erlang-programs-work.md)
