<!--
Umicom Bits2Banking
File: content/start/computer-to-c/16b-visit-the-list.md

PURPOSE:
Trace the order of a for loop without reading beyond an array.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Print every picture with a for loop

You already know how to [find a width by position](16-find-a-picture.md). To print a list we need to start at zero, stop before the count and move forward once after each print. A `for` loop keeps those three instructions together.

![The for loop sets the index once, checks it before each read and increases it after printing.](../../assets/illustrations/office-video/list-for.png)

## 1. Read the heading

| Part | When it happens | Meaning here |
| --- | --- | --- |
| `size_t i = 0` | Once, before the first check | Begin at position zero. |
| `i < count` | Before each visit | Continue while there is a width at this position. |
| `++i` | After each visit | Increase the index by one. |

The semicolons separate the three parts. `++i` here has the same effect as writing `i += 1;` after a print. Use just one increase.

## 2. Save visit.c

```c
#include <stdio.h>

int main(void)
{
    int widths[] = {900, 901, 1280};
    size_t count = sizeof widths / sizeof widths[0];
    for (size_t i = 0; i < count; ++i) {
        printf("Picture %zu   Width %d\n", i + 1, widths[i]);
    }
    return 0;
}
```

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra visit.c -o visit.exe
.\visit.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra visit.c -o visit
./visit
```

## 3. Follow the last visit

![The condition fails at i equal to 3, after the three valid positions have been printed.](../../assets/illustrations/office-video/list-trace.png)

Expect the following three lines.

```text
Picture 1   Width 900
Picture 2   Width 901
Picture 3   Width 1280
```

When `i` is 2, `widths[i]` selects the third width. The expression `i + 1` gives the picture number to print. It leaves `i` alone. The loop then increases `i` to 3. Three is no longer less than three, so the loop ends before another read.

Try adding 700 as a fourth entry, just as in [the count exercise](16a-count-the-entries.md). The extra line should appear without a change to the loop.

If every second picture is missing, look for another increase in the loop body. If you see the count itself being used as an index, stop and correct the condition to `i < count` before running again.

[Previous](16a-count-the-entries.md) · [Next · Which picture needs my attention first?](16c-find-the-first-problem.md) · [Course contents](index.md)

[Read the office conversation for episode 77](../../videos/scripts/meet-umicom/77-last-position.md) · [Compare the second picture in five languages](16f-compare-array-access.md)
