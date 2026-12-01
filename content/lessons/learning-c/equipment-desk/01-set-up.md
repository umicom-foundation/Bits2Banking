---
hide:
  - footer
---

<!--
Umicom Bits2Banking
File: content/lessons/learning-c/equipment-desk/01-set-up.md

PURPOSE:
Set up an editor and a C compiler as part of a single equipment loan example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Set up an editor and a C compiler

C basics · Lesson 1 of 5

C is a language for giving a computer instructions. You write those instructions as text in an **editor**. A **compiler** translates the text into a program you can run. For this course you need an editor, a compiler and one folder for your work.

## Windows on an x64 PC

1. Use the [MSYS2 installer](https://www.msys2.org/) and follow its installation steps. Open **MSYS2 UCRT64** from Start. This terminal uses Bash. Enter the following commands there, one at a time.
2. Type `pacman -Syu` and press Enter. If the update asks you to close the window, reopen **MSYS2 UCRT64** and repeat the command. Then type `pacman -S --needed mingw-w64-ucrt-x86_64-gcc` to install the C compiler.
3. Type `gcc --version`. The first line names the compiler and its version. Keep this terminal for the course. You can use **Notepad** to edit your files.

## Ubuntu

1. Open **Terminal**. Enter `sudo apt update`, then `sudo apt install build-essential`. When prompted for your password, type it and press Enter. The terminal normally hides the characters.
2. Type `gcc --version`. You should see a version number. Use Ubuntu’s **Text Editor** for the files in this course.

## Make your course folder

In the terminal you prepared above, enter these commands separately:

```sh
mkdir -p ~/equipment-course
cd ~/equipment-course
pwd
```

The first command creates a folder in your home directory. The second enters it. The third prints its location. On Windows, type `explorer.exe .` in UCRT64 to open this folder in File Explorer. On Ubuntu, type `xdg-open .` to open it in Files. Keep this folder open. You will save one C file here in lesson 3.

If `gcc` is missing on Windows, check that the terminal title says **UCRT64**. On Ubuntu, check whether the package installation finished successfully.

[Course contents](index.md) · [Next · Give a quantity a name](02-values.md)
