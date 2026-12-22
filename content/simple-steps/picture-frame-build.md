<!--
Umicom Bits2Banking
File: content/simple-steps/picture-frame-build.md

PURPOSE:
Rebuild the integer example from the last known source and identify a stale intermediate file.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Build variable.c in four steps

Save [variable.c](../labs/native/c-workshop/variable.c) in a fresh practice folder. The source sets `score` to 72. [Read the program](../start/computer-to-c/13f-name-the-margin.md) before typing the commands. Open your terminal in that folder.

## Check the tools

In PowerShell, use `Get-Command gcc`. In Bash, use `command -v gcc`. If GCC cannot be found, [check the installation and the terminal’s search path](../lessons/learning-c/foundations/01-set-up-the-c-tools.md). If Ubuntu has only `gcc-14`, use that command in place of `gcc` on each line. Keep the same tools throughout the exercise.

Run each line separately and stop if a command fails. The first four commands build the program. The last two run it and display the exit status.

### PowerShell on Windows

~~~powershell
gcc -std=c17 -E variable.c -o variable.i
gcc -std=c17 -O0 -S variable.i -o variable.s
gcc -c variable.s -o variable.o
gcc variable.o -o show.exe
.\show.exe
$LASTEXITCODE
~~~

### Bash on Linux

~~~bash
gcc -std=c17 -E variable.c -o variable.i
gcc -std=c17 -O0 -S variable.i -o variable.s
gcc -c variable.s -o variable.o
gcc variable.o -o show
./show
echo $?
~~~

## What should I see?

The program prints the first number. The shell reports the second.

~~~text
72
0
~~~

![PowerShell showing the score followed by the exit status](../assets/illustrations/c-workshop/build/run.svg)

## Where should I start again?

| What happened | What to check |
| --- | --- |
| The compiler cannot find the C file. | Look for `variable.c` in the current folder. Check the spelling and extension in your editor. |
| The source says 73 but the prepared file says 72. | Save the C file and [repeat preprocessing](../start/computer-to-c/14a-open-the-preprocessed-file.md), then repeat every subsequent step. |
| The prepared file is correct but the Assembly listing is missing. | Start with [the command ending in variable.s](../start/computer-to-c/14b-find-main-in-assembly.md). |
| The listing is current but the object is missing. | [Assemble the listing](../start/computer-to-c/14c-read-an-object.md), then link again. |
| The object is current but the output is stale. | [Link the object](../start/computer-to-c/14d-link-and-launch.md). Run `show` from the current folder. |

To inspect an object, check for the optional GNU tools with `Get-Command objdump, nm` in PowerShell or `command -v objdump nm` in Bash. The disassembler displays instructions. The symbol reader lists names such as `main`.

[Return to the course](../start/computer-to-c/index.md) · [Identify the files in the next exercises](../wiki/picture-frame-files.md)

<!-- The original description is retained with the earlier lesson below.

Find the right build command and recover a missing intermediate file.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
