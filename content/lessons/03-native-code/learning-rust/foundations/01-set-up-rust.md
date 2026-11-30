<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/learning-rust/foundations/01-set-up-rust.md

PURPOSE:
Install and check the local tools used by the Rust 2024 lessons.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Set up Rust on your computer

You will need a terminal, a text editor and a Rust compiler. The compiler checks a source file and turns it into a program your computer can run. Today you will set up those tools and make an empty practice folder.

These instructions use Ubuntu 24.04 on a computer running Linux, or Ubuntu 24.04 through Windows Subsystem for Linux (WSL). The same Bash commands work in both. The [existing native Windows exercise](../set-up-your-workspace.md) uses a different toolchain.

## Open Ubuntu from PowerShell

1. Open Start and search for **PowerShell**. If you only see Windows PowerShell 5.1, follow [Install PowerShell 7](../../../../simple-steps/powershell-setup.md).

    ![Windows Start search showing the PowerShell choices](../../../../assets/screenshots/windows-search-powershell-choices-update38.jpeg)

2. In PowerShell, check your installed distributions.

    ~~~powershell
    wsl --list --verbose
    ~~~

    If the list shows `Ubuntu-24.04` with version 2, continue to step 4. If it shows version 1, back up that Ubuntu installation before running `wsl --set-version Ubuntu-24.04 2`.

3. If Ubuntu 24.04 is missing, open PowerShell as administrator. Confirm that the distribution is available, then install it.

    ~~~powershell
    wsl --list --online
    wsl --install Ubuntu-24.04
    ~~~

    If Windows asks you to restart, do so before returning to PowerShell. At Ubuntu’s first start, create a Linux username and password. The terminal can accept the password without displaying dots or letters.

4. Return to a regular PowerShell window and open Ubuntu.

    ~~~powershell
    wsl --distribution Ubuntu-24.04 --cd ~
    ~~~

    The prompt now belongs to Ubuntu. Use it for the Bash commands below.

## Install the compiler in Bash

1. Open a terminal in native Ubuntu 24.04 or continue in the WSL terminal you just opened. Install the compiler and linker tools from Ubuntu’s package repository.

    ~~~bash
    sudo apt update
    sudo apt install rustc-1.85 build-essential nano
    ~~~

    `rustc-1.85` selects the Ubuntu package used here. `build-essential` includes the tools needed to link a native executable. Nano is the text editor used in the lessons.

2. Check the tools.

    ~~~bash
    rustc-1.85 --version
    cc --version
    nano --version
    ~~~

    The first line should begin with `rustc 1.85`. That compiler supports Rust 2024. If the package cannot be located, run `apt-cache policy rustc-1.85` and check that Ubuntu 24.04 has its Universe and updates repositories enabled.

3. Create a practice folder in your Linux home directory.

    ~~~bash
    mkdir -p ~/bits2banking/rust-handoff
    cd ~/bits2banking/rust-handoff
    pwd
    ~~~

    Expect a path ending in `bits2banking/rust-handoff`. If it differs, repeat the `cd` line. Keep this folder for the later exercises.

[Course contents](../index.md) · [Next · How a Rust program runs](02-how-a-rust-program-runs.md)
