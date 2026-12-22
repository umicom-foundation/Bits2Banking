<!--
Umicom Bits2Banking
File: content/start/visitor-debug-c/00-practice.md

PURPOSE:
Give the source, compiler commands and expected display for trace_sum.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Prepare trace_sum.c

If you have never compiled a C file, [save and run a first program](../first-workspace/04-save-hello.md).

## Prepare a folder

1. Open PowerShell or Bash. Choose an empty practice folder where you can create files. Use `Get-Location` or `pwd` to see where you are.
2. Enter `gcc --version`. If the command is missing, [compare the two PowerShell screens and locate GCC](../first-workspace/02-find-gcc.md).
3. [Save trace_sum.c](../../labs/native/c-workshop/trace_sum.c) in this folder, or type the complete program below in a plain text editor. Check that the name ends in `.c`. Keep the original open for comparison.

## Complete program

```c
#include <stdio.h>

static int total(const int values[], size_t length)
{
    int sum = 0;
    for (size_t i = 0; i < length; ++i) {
        sum += values[i];
    }
    return sum;
}

int main(void)
{
    int scores[] = {72, 73, 33};
    printf("Total: %d\n", total(scores, 3));
    return 0;
}
```

## Compile and run

Use one terminal. Enter one line at a time. Stop if a command reports an error. The final command displays the exit status. The original program should return zero.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra -Wpedantic -g -O0 trace_sum.c -o trace_sum.exe
.\trace_sum.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra -Wpedantic -g -O0 trace_sum.c -o trace_sum
./trace_sum
echo $?
```

## Start a debugging session

Install GDB with your compiler toolchain. In the same folder enter `gdb .\trace_sum.exe` in PowerShell or `gdb ./trace_sum` in Bash. At the `(gdb)` prompt type `break total` and then `run`. Use `next` for one source step, `print sum` to inspect the local total and `continue` to resume. After the run, use `quit`. Source stepping may vary by compiler. If you see no source lines, check that the executable was rebuilt with `-g -O0`.

## Expected output

```text
Total: 178
```

![Expected PowerShell output for trace_sum.c](../../assets/illustrations/c-workshop/trace_sum/output.svg)

## If the result differs

If the terminal reports that the source file is missing, list the files with `Get-ChildItem` or `ls`. Check the spelling and look for a hidden `.txt` extension. Save any edits and compile again before running. A failed compilation can leave a previous executable in the folder.

[Begin with the first question](01-queue-count.md) · [Chapter contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Prepare the exercise files and explain the supporting C files.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Set up the practice files

A debugger controls a program while it runs. The examples below only calculate numbers in memory. You can follow the screen illustrations before installing anything.

## Prepare a practice folder

Use a plain text editor such as Visual Studio Code. You can follow this chapter with GCC alone. If this is your first C program, [try a greeting](../first-workspace/04-save-hello.md) first.

In Windows open PowerShell. Run the following commands one at a time. If the folder exists already, use another unused name or check your existing work before saving anything.

```powershell
Set-Location $HOME
New-Item -ItemType Directory -Name DebugDesk
Set-Location .\DebugDesk
Get-Location
gcc --version
```

If PowerShell says the command is missing, [compare the two screenshots and check the compiler location](../first-workspace/02-find-gcc.md). A new PowerShell window may need the compiler path again.

In Ubuntu use Bash.

```bash
cd "$HOME"
mkdir DebugDesk && cd DebugDesk
pwd
gcc --version
```

The mock-ups use a short sample prompt. Type the command after the prompt, leaving out the prompt itself.

## Check that GDB is available

Type `gdb --version` in the same terminal. Look for a line that starts with **GNU gdb**. If it appears, go straight to **Open the first example** below.

### Windows with MSYS2 UCRT64

1. Check that you have the [UCRT64 tools and compiler](../first-workspace/02-find-gcc.md). Open **MSYS2 UCRT64** from Start.
2. At the MSYS2 prompt, type `pacman -Syu`. If asked to close the terminal, reopen UCRT64 and repeat the update until it finishes.
3. In UCRT64 type `pacman -S --needed mingw-w64-ucrt-x86_64-gdb`. Review the package list before accepting the installation.
4. Return to your PowerShell window. For a standard installation use the commands below. If you installed MSYS2 elsewhere, use its actual folder.

```powershell
$env:Path = 'C:\msys64\ucrt64\bin;' + $env:Path
Get-Command gcc,gdb -CommandType Application
gdb --version
```

Check that both programs come from the same UCRT64 bin folder. The path change lasts for this window. If either command is still missing, check the folder before trying to compile.

### Ubuntu

In Bash, on a machine where you can install packages, enter `sudo apt update`. After a successful update, use `sudo apt install gdb`. Read the proposed changes, then check `gdb --version` again.

## Open the first example

1. In your text editor choose **File → New Text File**. Save the first complete listing as `queue-count.c` in DebugDesk. Check for an extra `.txt` extension if GCC cannot find it.
2. Compile as shown in the lesson. The option `-g` adds information that relates the program to your source. In `-O0` the first character after the dash is a capital O and the last is a zero. This turns off most optimisation so that the steps are easier to follow.
3. Run the program normally first. The first example deliberately reports six where we expect five. A compiler error means you need to stop earlier and check the build command.
4. Open the program in GDB as shown in each lesson. Type one command at a time after the `(gdb)` prompt. Leave out the prompt. The pictures show selected lines. Your paths, line numbers and messages may differ.
5. When you have finished, type `quit`. If the example is paused, GDB may ask whether to end it. Only confirm for your practice program. Quit before rebuilding so the executable is free to change.

## If you lose your place

| Symptom | What to do |
| --- | --- |
| No debugging symbols found | Quit and recompile the saved C file with `-g -O0`. Open the new executable. |
| No symbol in current context | Stop inside the function that owns the variable. Check spelling and letter case. |
| Program is not being run | Use `run` to begin again. Use `continue` only after a pause. |
| The prompt still says PS | Open GDB first. Commands such as `break` belong at its own prompt. |

[Start with the extra badge](01-queue-count.md) · [Chapter contents](index.md)

-->
