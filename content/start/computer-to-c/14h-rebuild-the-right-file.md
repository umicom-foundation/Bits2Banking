<!--
Umicom Bits2Banking
File: content/start/computer-to-c/14h-rebuild-the-right-file.md

PURPOSE:
Identify the object that must change after an edit.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Find out which rule reached the executable

A colleague wants a second check for a publishing limit of 900 pixels. The display frame is still 1280 pixels wide. Can we try that stricter check without disturbing the original report?

Start with `report.o` and `frame.o` from [the link exercise](14g-find-the-missing-object.md). The report asks about 901. Keep those files in place.

## 1. Save a second rule

Use **Save As** on `frame.c` to create `narrow.c`. If that file already exists, choose a fresh name and use it in the commands below. Put the following in your new copy.

```c
#include "frame.h"

int fits_frame(int width)
{
    return width >= 1 && width <= 900;
}
```

![The second source changes the upper bound from 1280 to 900.](../../assets/illustrations/office-video/frame-revisions.png)

## 2. Link the original objects again

**PowerShell 7**

```powershell
gcc report.o frame.o -o original.exe
.\original.exe
```

**Ubuntu Bash**

```bash
gcc-14 report.o frame.o -o original
./original
```

You should still see `Left 189   Right 190`. The command names two objects. It never asks GCC to read `narrow.c`. Saving the file had no effect on those objects.

## 3. Change one input to the link

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra -c narrow.c -o narrow.o
gcc report.o narrow.o -o limited.exe
.\limited.exe
$LASTEXITCODE
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra -c narrow.c -o narrow.o
gcc-14 report.o narrow.o -o limited
./limited
echo $?
```

![One caller linked with two rule objects gives two different outcomes at width 901.](../../assets/illustrations/office-video/frame-relink.png)

Expect `Check the picture width` and status 1. This is the report making a decision. The build itself succeeded if the link finished with zero.

## Which file needs rebuilding?

A change to the body of `narrow.c` needs a fresh `narrow.o` and a new link. A change to the shared declaration in `frame.h` can affect both caller and definition. Recompile every C file that includes the changed header before linking again.

For the remaining lessons, return to the 1280 rule in `frame.c`. [Use the file guide](../../wiki/picture-frame-files.md) to check what belongs in each program.

[Previous](14g-find-the-missing-object.md) · [Next · Which picture would catch a one-pixel mistake?](14i-check-the-edges.md) · [Course contents](index.md)

[Read the office conversation for episode 64](../../videos/scripts/meet-umicom/64-yesterdays-rule.md) · [Compare the width check in five languages](14m-compare-width-checks.md)
