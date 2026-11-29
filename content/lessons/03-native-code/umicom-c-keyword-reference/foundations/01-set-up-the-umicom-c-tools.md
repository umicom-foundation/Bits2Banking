<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/umicom-c-keyword-reference/foundations/01-set-up-the-umicom-c-tools.md

PURPOSE:
Help beginners prepare a current Umicom C compiler and a separate practice folder.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Set up the Umicom C tools

Use a plain-text editor to save source and a terminal to run the commands. The Umicom C tool is built from C source, so you first need an existing C compiler. CMake prepares the build and Ninja runs its steps.

1. Follow [Set up the C tools](../../../learning-c/foundations/01-set-up-the-c-tools.md) for your operating system. It covers installing PowerShell 7 and UCRT64 GCC on x64 Windows or GCC 14 and the build tools in Ubuntu 24.04. Check the compiler version before continuing.
2. Open a terminal in your local `umicom-c` checkout. The commands below use example paths. Change the first path to the folder that contains `CMakeLists.txt` and `CMakePresets.json` in your checkout.
3. Build the command for your own computer. Run one line at a time and stop if a line reports an error.

![Windows Start search showing PowerShell choices](../../../../assets/screenshots/windows-search-powershell-choices-update38.jpeg)

## PowerShell on Windows

```powershell
Set-Location 'C:\umicom\umicom-c'
$env:Path = 'C:\msys64\ucrt64\bin;' + $env:Path
cmake --preset windows-ucrt64-debug
cmake --build --preset windows-ucrt64-debug --target umicom-c
$uc = Join-Path (Get-Location).Path 'build\windows-ucrt64-debug\bin\umicom-c.exe'
& $uc --version
& $uc --help
```

Make a folder for your exercises after the version and help appear. The variable `$uc` still points to the compiler when you change folders. Keep using this terminal for the next lessons.

```powershell
$practice = Join-Path $HOME 'bits2banking-umicom-c'
New-Item -ItemType Directory -Force -Path $practice
Set-Location $practice
Get-Location
```

## Bash on Ubuntu 24.04

```bash
cd "$HOME/umicom/umicom-c"
cmake --preset native-debug -DCMAKE_C_COMPILER=gcc-14
cmake --build --preset native-debug --target umicom-c
uc="$PWD/build/native-debug/bin/umicom-c"
"$uc" --version
"$uc" --help
mkdir -p "$HOME/bits2banking-umicom-c"
cd "$HOME/bits2banking-umicom-c"
pwd
```

## Check the commands

Look for `run-starter`, `emit-starter-c`, `compile-input`, and `exec-input` in the help output. If those commands are missing, check that you built the checkout you meant to use and that it contains the current starter profile. If CMake reports a different compiler in an existing build folder, use a fresh build folder with that preset and point `uc` at the resulting executable. If you start another terminal, set the compiler path again before running an example.

Your computer now has a compiler in the checkout and a separate place for practice files.

[Next · Read an Umicom C program before writing one](02-understand-the-umicom-c-profiles.md) · [Course contents](../index.md)
