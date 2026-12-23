<!--
Umicom Bits2Banking
File: content/start/visitor-pages-c/07-check-pages.md

PURPOSE:
Explain step 7 of Print part of an array using array_slice.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How do we convert a local index to an array position?

**Print part of an array** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 7 of 8

The local counter starts at zero. Adding the offset places it in the original array.

~~~c
    for (size_t i = 0; i < count; ++i)
        printf("%zu %d\n", start + i, a[start + i]);
}
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/array_slice/step-7.svg)

**Where does the one in the second iteration come from?**

The loop counter starts at zero for each slice. To find the position in the original array, add that local counter to the starting index once.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `printf("%zu %d\n", start + i, a[start + i]);` in `array_slice.c`.
3. Trace the second iteration from start 3.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The local index is 1 and the array index is 4.

[Original output for comparison](../../assets/illustrations/c-workshop/array_slice/output.svg) · [Video script 659](../../videos/scripts/meet-umicom/659-check-pages.md)

[Previous](06-page-ticket.md) · [Next · How can I print every item once?](08-browse-pages.md)

<!-- The original description is retained with the earlier lesson below.

Walk the pages of a small list, verify each position in order and check both ends on the return trip.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Check for missing rows between pages

A mistake at a page boundary might show the same person twice or leave somebody out. We can check the positions without needing a real visitor list.

## 1. Plan the checks

1. Start with no names. Neither direction should move.
2. Repeat with one name, an exact pair, and an odd number of names.
3. For each page compare its first position with the total number of rows already seen.
4. After the last page, come back to the first one. Each backward move should land at the previous starting position.

![The next start should equal the number of rows already visited. A repeated row or a gap breaks the sequence.](../../assets/illustrations/visitor-pages/check-pages-start.png)

## 2. Save `check-pages.c`

Keep `pager.c` and `pager.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>
#include "pager.h"

static int check(size_t total, size_t width)
{
    struct Pager p;
    if (!begin_pages(&p, total, width) || previous_page(&p)) {
        return 0;
    }
    size_t seen = 0, number = 0;
    while (seen < total) {
        size_t rows = page_rows(&p);
        if (!rows || rows > width || rows > total - seen || p.start != seen) {
            return 0;
        }
        seen += rows;
        if (page_number(&p) != ++number) {
            return 0;
        }
        size_t here = p.start;
        if (next_page(&p) != (seen < total) || (seen == total && p.start != here)) {
            return 0;
        }
    }
    if (page_total(&p) != number || (!total && (page_rows(&p) || next_page(&p)))) {
        return 0;
    }
    while (number > 1) {
        if (!previous_page(&p) || p.start != (number - 2) * width) {
            return 0;
        }
        --number;
    }
    return !previous_page(&p) && p.start == 0;
}

int main(void)
{
    for (size_t total = 0; total <= 10; ++total) {
        for (size_t width = 1; width <= 5; ++width) {
            if (!check(total, width)) {
                printf("Check total %zu and width %zu\n", total, width);
                return 1;
            }
        }
    }
    puts("55 page arrangements agree.");
    struct Pager p;
    if (begin_pages(&p, 5, 0) || page_rows(&p) || next_page(&p)) {
        return 1;
    }
    puts("Zero width refused.");
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra check-pages.c pager.c -o check-pages.exe
$LASTEXITCODE
```

If the status is zero, enter `.\check-pages.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra check-pages.c pager.c -o check-pages && ./check-pages
```

There are eleven totals including zero. Each one is tried with five widths. The first unexpected result stops the program and prints the two values to investigate.

![Expected output reports 55 arrangements in agreement and a separate refusal for a zero page size.](../../assets/illustrations/visitor-pages/check-pages-result.png)

## 4. Read the result

The forward trip uses a count called `seen`. The return trip works out the previous position from the page number and width. A program that counted only pages could miss a repeated row.

The largest total in this exercise is ten. The arithmetic in the check uses those small values. The pager itself chooses its row count from the remaining entries.

## 5. Try one change

Take the case of seven names and width three. Write the forward starts, then the return starts. Expect 0, 3, 6 on the way out and 3, 0 on the way back. Which check would notice if the last page showed three rows?

[Previous](06-page-ticket.md) · [Next](08-browse-pages.md) · [Course contents](index.md) · [Office conversation 659](../../videos/scripts/meet-umicom/659-check-pages.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Trace the second iteration from start 3.
-->
