<!--
Umicom Bits2Banking
File: content/simple-steps/picture-frame-build.md

PURPOSE:
Find the right build command and recover a missing intermediate file.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Rebuild the picture report from a saved file

Start with [margin.c](../start/computer-to-c/13f-name-the-margin.md). Use `int width = 901;` and save it in a new practice folder. The [C setup guide](../lessons/learning-c/foundations/01-set-up-the-c-tools.md) covers the editor and GCC. These commands assume x86-64. On a different target leave out `-masm=intel` and use the Assembly instructions for your processor.

## 1. Check the tools in the terminal you’ll use

**PowerShell 7**

```powershell
$env:Path = 'C:\msys64\ucrt64\bin;' + $env:Path
Get-Command gcc, nm, objdump
gcc -dumpmachine
Get-Item .\margin.c
```

**Ubuntu Bash**

```bash
command -v gcc-14 nm objdump
gcc-14 -dumpmachine
ls -l margin.c
```

If `nm` or `objdump` is missing, install the matching GNU binary utilities. In **MSYS2 UCRT64** use `pacman -S --needed mingw-w64-ucrt-x86_64-binutils` and return to PowerShell. In **Ubuntu** use `sudo apt install binutils`. Check again. A machine name starting with `x86_64` matches the listings in the course.

## 2. Make one file at each stop

Read a line, run it, and check the result before moving on. Keep all five files on the same machine. The output name follows `-o`. Choose an empty folder so none of these names replaces work you want to keep.

**PowerShell 7**

```powershell
gcc -std=c17 -E margin.c -o margin.i
gcc -std=c17 -O0 -S -masm=intel margin.i -o margin.s
gcc -c margin.s -o margin.o
gcc margin.o -o layout.exe
.\layout.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -E margin.c -o margin.i
gcc-14 -std=c17 -O0 -S -masm=intel margin.i -o margin.s
gcc-14 -c margin.s -o margin.o
gcc-14 margin.o -o layout
./layout
```

| After | Look for | If it’s missing |
| --- | --- | --- |
| [Preprocessing](../start/computer-to-c/14a-open-the-preprocessed-file.md) | `int width = 901;` in `margin.i` | Check the saved C file and the first diagnostic. |
| [Translation](../start/computer-to-c/14b-find-main-in-assembly.md) | `main:` in `margin.s` | Check the target and the capital S in the command. |
| [Assembly](../start/computer-to-c/14c-read-an-object.md) | `<main>:` in `objdump -d margin.o` | Use the same toolchain throughout. |
| [Linking](../start/computer-to-c/14d-link-and-launch.md) | A new executable | Check that the input is `margin.o` and the output has a different name. |

## 3. Compare a single command

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra margin.c -o direct.exe
.\direct.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra margin.c -o direct
./direct
```

Both programs should print `Left 189   Right 190`. A difference after editing often means an earlier intermediate file was reused. Start again at the first command that reads the changed file. A change to `margin.c` requires all four stages.

[Identify the other project files](../wiki/picture-frame-files.md) · [Use one rule in two C files](../start/computer-to-c/14f-share-a-declaration.md)
