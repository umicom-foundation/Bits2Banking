<!--
Umicom Bits2Banking
File: content/start/visitor-revision-c/13-mean-make.md

PURPOSE:
Follow the prerequisites of one program and reuse the calculation in another.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How does Make build two programs?

**Building a C program in several files** · Step 5 of 8 · [Video script 897](../../videos/scripts/meet-umicom/897-mean-make.md)

Look at the commands for the [array program](11-mean-link.md) and the [file reader](12-mean-reader.md). Both use the same calculation. We can write down which files each program needs and let **Make** decide which commands to run.

## 1. Find GNU Make

Keep `main.c`, `from_file.c`, `mean.c`, `mean.h` and `scores.txt` in `mean-project`. Close both programs before rebuilding. We’ll use shorter object names for Make. Keep the earlier `caller.o`, `calculation.o` and `reader.o` for comparison.

**Windows.** In PowerShell, enter `mingw32-make --version`. If the command is missing, follow the [UCRT64 setup](../visitor-recovery-c/00-practice.md) first. Open **MSYS2 UCRT64** from Start. In that window enter the following command and review the packages before confirming.

```bash
pacman -S --needed mingw-w64-ucrt-x86_64-make
```

Return to the PowerShell window where `gcc --version` worked. Run `Get-Command mingw32-make`. Look for `ucrt64\bin\mingw32-make.exe`. Use the full command name shown here.

**Linux.** In Bash, enter `make --version`. On Ubuntu or Debian, if Make or GCC is missing, install the build tools with `sudo apt update` followed by `sudo apt install build-essential`. Check both versions again.

## 2. Read one rule

![The rule for main.o names main.c and mean.h as prerequisites.](../../assets/illustrations/c-separate-build/mean-make-step.svg)

The name on the left of the colon is the **target**, the file we want. The files on the right are its **prerequisites**, the inputs it needs. The indented command below is the **recipe**. To make `main.o`, Make checks both the source and the header. GCC compiles `main.c`, which includes the header.

## 3. Save the rules

In your editor create a file named `Makefile` with a capital M and no extension. Each of the five command lines beginning with `$(CC)` needs **one real Tab** before the dollar sign. If your editor inserts spaces, select indentation with tabs or use the supplied file.

[Open Makefile](../../labs/native/mean-project/Makefile)

```make
CC = gcc
CFLAGS = -std=c17 -Wall -Wextra
EXE =

.PHONY: all
all: average$(EXE) read_scores$(EXE)

average$(EXE): main.o mean.o
	$(CC) main.o mean.o -o average$(EXE)

read_scores$(EXE): from_file.o mean.o
	$(CC) from_file.o mean.o -o read_scores$(EXE)

main.o: main.c mean.h
	$(CC) $(CFLAGS) -c main.c -o main.o

from_file.o: from_file.c mean.h
	$(CC) $(CFLAGS) -c from_file.c -o from_file.o

mean.o: mean.c mean.h
	$(CC) $(CFLAGS) -c mean.c -o mean.o
```

`CC` holds the compiler name. `CFLAGS` holds the compiler options. `$(CC)` inserts the value `gcc`. We leave `EXE` empty on Linux and supply `.exe` on Windows. The target `all` groups both programs. `.PHONY` tells Make that `all` is a name for work to do, even if a file called `all` exists.

## 4. Build and run

In `mean-project`, run each command separately. Stop if a command fails. Make will replace the earlier executables of the same names in this practice folder.

**PowerShell**

```powershell
mingw32-make EXE=.exe all
.\average.exe
.\read_scores.exe
```

**Bash**

```bash
make all
./average
./read_scores
```

![Make compiles mean.c once and uses mean.o in two link commands.](../../assets/illustrations/c-separate-build/mean-make-result.svg)

On the first build with these object names, find three compile commands and two link commands. Both link commands mention `mean.o`. How many times does Make compile `mean.c`? Once. The second program can reuse the object already built for the first.

If Make reports `missing separator`, look at the start of the indicated recipe line. Replace the leading spaces with a tab, save the file and try again. If Make can’t find a rule for `all`, check your folder and look for a hidden `.txt` extension.

[Previous](12-mean-reader.md) · [Calculations, loops, arrays and files in C](index.md) · [Next](14-mean-rebuild.md)
