<!--
Umicom Bits2Banking
File: content/start/computer-to-c/13e-check-or-build.md

PURPOSE:
Compare a syntax check with a build using two named executables.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why does the old heading still appear?

You changed the heading and saved the file. GCC returned zero. When you run the program, the original words are still there. Let's keep both versions so we can tell exactly what happened.

Start with [the original working program](13c-save-build-run.md). Run it once and check that it prints `Picture layout`. Keep that executable.

## 1. Change the source

Open `caption.c`. Replace only the words between the quotes. Save this version.

```c
#include <stdio.h>

int main(void)
{
    puts("Grid layout");
    return 0;
}
```

Check what was saved on disk, then check the syntax. Finally run the earlier executable. Stop if the syntax check reports an error.

**PowerShell**

```powershell
Select-String "puts" caption.c
gcc -std=c17 -Wall -Wextra -fsyntax-only caption.c
$LASTEXITCODE
.\caption.exe
```

**Bash**

```bash
grep 'puts' caption.c
gcc-14 -std=c17 -Wall -Wextra -fsyntax-only caption.c
printf '%s\n' "$?"
./caption
```

![The saved file says Grid layout. The syntax check succeeds and the earlier executable still prints Picture layout.](../../assets/illustrations/office-video/heading-check.png)

Read the first and last results. The source contains `Grid layout`. The old program prints `Picture layout`. The check only examined the source. It had no reason to replace the executable.

## 2. Build under a new name

Use the name `grid` for the second program. If you already have a file by that name, choose a fresh output name and run that file instead.

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra caption.c -o grid.exe
.\caption.exe
.\grid.exe
```

**Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra caption.c -o grid
./caption
./grid
```

![Running caption.exe prints Picture layout. Running the new grid.exe prints Grid layout.](../../assets/illustrations/office-video/heading-pair.png)

The first program should still print `Picture layout`. The second should print `Grid layout`. The same source file, saved at two different times, produced the two programs.

## When a change seems to disappear

Check the current folder. Read the saved line in the terminal. Check the build messages and the name after `-o`. Finally compare that name with the program you started. Those four checks separate an unsaved edit, a failed build and a successful build followed by a run of the wrong file.

[Previous](13d-first-compiler-message.md) · [Next · Can I change the width in just one place?](13f-name-the-margin.md) · [Course contents](index.md)

[Read the office conversation for episode 55](../../videos/scripts/meet-umicom/55-old-heading.md) · [Compare the width calculation in five languages](riscv64/compare-width-readers.md)
