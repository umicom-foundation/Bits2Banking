<!--
Umicom Bits2Banking
File: content/start/visitor-pages-c/05-restart-page.md

PURPOSE:
Explain step 5 of Print part of an array using array_slice.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How many elements remain?

**Print part of an array** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 5 of 8

Subtracting a valid starting index from the count gives the available length.

~~~c
    if (start >= n || width == 0) return;
    size_t count = n - start;
    if (count > width) count = width;
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/array_slice/step-5.svg)

**Why do we subtract before deciding how much to print?**

The start has already been checked. Subtract it from the length to find the available positions. Comparing that result with the width avoids adding two potentially large unsigned numbers.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `size_t count = n - start;` in `array_slice.c`.
3. Use start 5 and width 3.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

Only indices 5 and 6 remain.

[Original output for comparison](../../assets/illustrations/c-workshop/array_slice/output.svg) · [Video script 657](../../videos/scripts/meet-umicom/657-restart-page.md)

[Previous](04-previous-position.md) · [Next · Which limit wins?](06-page-ticket.md)

<!-- The original description is retained with the earlier lesson below.

Reset the starting position when a different question produces a new result group.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Return to the first page after an edit

You’re looking at Amir on page three. You add an l to your search. Only three of the five names remain. Where should the next page start?

## 1. Keep the numbers together

1. Save [the two paging files](00-practice.md#save-the-pager). The structure in the header holds a total, a page width and a starting position.
2. Start with five results and a width of two. Move forward twice.
3. The second question has three results. The old position, 4, would point beyond them.
4. Call `begin_pages` again. Check the first and last numbers in the new page heading.

![Five results for A have a third page. Three for Al have only two pages.](../../assets/illustrations/visitor-pages/restart-page-start.png)

## 2. Save `restart-page.c`

Keep `pager.c` and `pager.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>
#include "pager.h"

static void report(const struct Pager *pages)
{
    if (!page_rows(pages)) {
        puts("No matches.");
        return;
    }
    printf("Page %zu of %zu, start %zu\n", page_number(pages),
           page_total(pages), pages->start);
}

int main(void)
{
    struct Pager pages;
    begin_pages(&pages, 5, 2);
    next_page(&pages);
    next_page(&pages);
    report(&pages);
    begin_pages(&pages, 3, 2);
    report(&pages);
    begin_pages(&pages, 0, 2);
    report(&pages);
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra restart-page.c pager.c -o restart-page.exe
$LASTEXITCODE
```

If the status is zero, enter `.\restart-page.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra restart-page.c pager.c -o restart-page && ./restart-page
```

The program supplies the counts so we can study the page changes alone. The three reports stand for searches for `A`, `Al` and `Ax`.

![The first answer is page three of three. A new search resets the start to zero. An empty set reports no matches.](../../assets/illustrations/visitor-pages/restart-page-result.png)

## 4. Read the result

The position starts at zero while the first page is numbered one. We divide the starting position by the width and add one when there are rows to display.

A new question might have the same number of matches as the previous one and still refer to different people. Reset the position for the new question, even when the totals agree.

## 5. Try one change

Change the second total from 3 to 5. Expect the second line to say `Page 1 of 3, start 0`. Keep the first two calls to `next_page` where they are.

[Previous](04-previous-position.md) · [Next](06-page-ticket.md) · [Course contents](index.md) · [Office conversation 657](../../videos/scripts/meet-umicom/657-restart-page.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Use start 5 and width 3.
-->
