<!--
Umicom Bits2Banking
File: content/start/computer-to-c/lookup/31-consecutive-pages.md

PURPOSE:
Identify a gap before shortening an ordered list of page numbers.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Turn consecutive pages into a range

The printer suggests replacing `2, 4, 5` with `2-5`. Follow the proposed instruction in the guide. It includes an extra photograph on page 3.

## 1. Trace the gap with a finger

Write down 2, 4 and 5. Start with 2. The page that comes after 2 is 3, but the next entry says 4. End the first group. Start another at 4 and include 5. In this index we shorten a run of two or more consecutive pages.

![The page between 2 and 4 belongs to East entry.](../../../assets/illustrations/office-video/print-consecutive-pages-desk.png)

## 2. Save `consecutive-pages.c`

Use the [practice folder and support files](00-files.md). Only the standard library is needed here.

```c
#include <stdio.h>

static void show(const size_t *pages, size_t count)
{
    for (size_t start = 0; start < count; ) {
        size_t last = start;
        while (last + 1 < count && pages[last + 1] > pages[last] &&
               pages[last + 1] - pages[last] == 1)
            ++last;
        if (start) printf(", ");
        printf("%zu", pages[start]);
        if (last != start) printf("-%zu", pages[last]);
        start = last + 1;
    }
    putchar('\n');
}

int main(void)
{
    const size_t lift[] = {2, 4, 5};
    const size_t other[] = {1, 2, 3, 7, 9, 10};
    show(lift, sizeof lift / sizeof lift[0]);
    show(other, sizeof other / sizeof other[0]);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra consecutive-pages.c -o consecutive-pages.exe
.\consecutive-pages.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra consecutive-pages.c -o consecutive-pages
./consecutive-pages
```

## 4. Check the result

Compare your terminal with this example.

```text
2, 4-5
1-3, 7, 9-10
```

Give `show` distinct pages in increasing order. The first check asks whether there is another element. Only then does the function look at that element. `last` is the position of the final page in this run. Printing the end only when it differs from the start avoids a range such as `2-2`. The next run begins one place later.

![Page 7 remains by itself between two groups.](../../../assets/illustrations/office-video/print-consecutive-pages-result.png)

## 5. Try one change

Use `{3, 4, 5, 8}` for the second list. Expect `3-5, 8`. Now try `{8}`. The result should be a single 8 with no comma or hyphen.

[Previous](30-print-the-gaps.md) · [Next](32-save-an-index.md) · [Course contents](index.md) · [Office conversation 270](../../../videos/scripts/meet-umicom/270-consecutive-pages.md)
