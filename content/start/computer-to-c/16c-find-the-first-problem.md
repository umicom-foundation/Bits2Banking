<!--
Umicom Bits2Banking
File: content/start/computer-to-c/16c-find-the-first-problem.md

PURPOSE:
Find the first width that fails a check and handle the case where all fit.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Find the first picture that needs attention

Suppose the editor will replace just one picture before the next meeting. We can stop as soon as we find the first one that won’t fit.

## 1. Decide what keeps the search going

![Width 1281 is the first failure at index two. The fourth width is never inspected.](../../assets/illustrations/office-video/list-search.png)

Beginning at position zero, look at one width after another. This is a **linear search**. Before reading a width we ask two questions in order.

1. Is there still a position to read?
2. Does the picture at that position fit?

If both answers are yes, move on. C evaluates the left side of `&&` first. When that side is false, C skips the right side. This behaviour is called **short-circuit evaluation**. It matters when we get to the end of the array.

## 2. Save find.c

Use the original [frame.c and frame.h](14f-share-a-declaration.md) beside this new file.

```c
#include <stdio.h>
#include "frame.h"

int main(void)
{
    int widths[] = {900, 901, 1281, 1400};
    size_t count = sizeof widths / sizeof widths[0];
    size_t i = 0;
    while (i < count && fits_frame(widths[i])) {
        ++i;
    }
    if (i == count) {
        puts("All pictures fit");
    } else {
        printf("Check picture %zu   Width %d\n", i + 1, widths[i]);
    }
    return 0;
}
```

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra find.c frame.c -o find.exe
.\find.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra find.c frame.c -o find
./find
```

Expect `Check picture 3   Width 1281`. We’ve reached `i = 2` and stopped because the picture doesn’t fit. The later 1400 hasn’t been checked. The first problem may be one of several.

## 3. Try a list where everything fits

Replace the array declaration in your practice copy with `int widths[] = {900, 901, 1280, 700};`. Save, build and run again.

![If i reaches count, the left-hand check fails and the search can report that every picture fits.](../../assets/illustrations/office-video/list-none.png)

The fourth picture fits. Increasing `i` makes it equal to `count`. The left comparison is now false, so the expression `widths[i]` is never evaluated. The next `if` prints `All pictures fit`. Leave the two checks in that order.

One last case is worth trying. Put 1400 first. The answer should be picture 1. The loop body doesn’t need to run even once to find it.

[Previous](16b-visit-the-list.md) · [Next · How do I keep the right number on a picture?](16d-keep-a-picture-record.md) · [Course contents](index.md)

[Read the office conversation for episode 78](../../videos/scripts/meet-umicom/78-find-a-problem.md) · [Compare the second picture in five languages](16f-compare-array-access.md)
