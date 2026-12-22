<!--
Umicom Bits2Banking
File: content/start/computer-to-c/14h-rebuild-the-right-file.md

PURPOSE:
Guide the reader through the worked example for lesson 14h and show how to check the result.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->


# Rebuild the object that changed

The caller still passes 100. A change from `<=` to `<` will exclude exactly that endpoint. We’ll use a separate copy to find out which version the linker sees.

## 1. Make a separate copy

Keep the original `score.c`. Copy it in your editor to `strict.c`. Change only `score <= 100` to `score < 100` in the copy. Save it beside `score.h`.

Keep these files beside the new program or save them again using the links below.

[report.c](../../labs/native/score-series/report.c) · [score.h](../../labs/native/score-series/score.h) · [score.c](../../labs/native/score-series/score.c)

## 2. Choose which object to link

Build the original objects first. Read the next two link commands carefully. Both use `report.o`. Only the object providing `valid_score` changes.

![Which rule includes 100? The two files differ by one character.](../../assets/illustrations/c-workshop/score-series/14h-trace.svg)

Linking `score.o` repeats the inclusive rule even when the editor displays `strict.c`. To try the edited rule, compile the copy and link `strict.o` in place of `score.o`.

## 3. Build and check the result

Run one command at a time in the folder containing the source. Stop if a build fails.

In PowerShell or Bash, make three separate objects.

```text
gcc -std=c17 -Wall -Wextra -c report.c -o report.o
gcc -std=c17 -Wall -Wextra -c score.c -o score.o
gcc -std=c17 -Wall -Wextra -c strict.c -o strict.o
```

**PowerShell on Windows**

```powershell
gcc report.o score.o -o inclusive.exe
.\inclusive.exe
gcc report.o strict.o -o strict.exe
.\strict.exe
```

**Bash on Linux**

```bash
gcc report.o score.o -o inclusive
./inclusive
gcc report.o strict.o -o strict
./strict
```

![One caller and two executables. Read the second input on each link command.](../../assets/illustrations/c-workshop/score-series/14h-result.svg)

The original prints `Valid: 1`. The separate experiment prints `Valid: 0`. If both agree, confirm that `report.c` passes 100. Linking both implementations at once would define the same function twice. Use the original for the next lesson.

[Compare a range check in five languages](14m-compare-width-checks.md) · [Source file guide](../../wiki/picture-frame-files.md)

[Previous](14g-find-the-missing-object.md) · [Episode 64](../../videos/scripts/meet-umicom/64-yesterdays-rule.md) · [Next](14i-check-the-edges.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Identify the object that must change after an edit.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
