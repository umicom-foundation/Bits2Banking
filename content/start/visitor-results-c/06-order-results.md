<!--
Umicom Bits2Banking
File: content/start/visitor-results-c/06-order-results.md

PURPOSE:
Explain step 6 of Use an index to read a search result using text_positions.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why does one pointer print several characters?

**Use an index to read a search result** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 6 of 8

The %s conversion starts at the supplied address and continues until the string terminator. To print one character use %c and read the value at the address.

~~~c
    printf("First index: %td\n", found - text);
    printf("From here: %s\n", found);
    const char *last = strrchr(text, 'o');
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/text_positions/step-6.svg)

**What changes when I add a star in front of found?**

The star reads one character at the address. Pair that character with the character conversion. For the string conversion, pass the address so printing can continue to the end of the string.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `printf("From here: %s\n", found);` in `text_positions.c`.
3. Replace the second printf conversion with %c and its argument with \*found. Run it again.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The line now contains just the letter o after its label. Restore %s and found together.

[Original output for comparison](../../assets/illustrations/c-workshop/text_positions/output.svg) · [Video script 618](../../videos/scripts/meet-umicom/618-order-results.md)

[Previous](05-same-spelling.md) · [Next · How do I locate the final occurrence?](07-check-rows.md)

<!-- The original description is retained with the earlier lesson below.

Use insertion sort on a list of positions and preserve the original order of equal names.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Put the results in order without moving the requests

Islam wants the results in alphabetical order. Sara is looking at the tickets in the order the requests arrived. Can both have the list the way they want it?

## 1. Sort three slips of paper

1. Write tickets 1, 3 and 4 on separate slips. Put the names from the picture beside the numbers.
2. Leave the first slip in place. Insert Alina Noor just before Islam Ali.
3. Now look at Ali Hassan. Move both previous slips one place to the right and put Ali Hassan at the front.
4. Check your original list. The requests themselves should be exactly where they started.

This method is called **insertion sort**. We'll compare the spellings with `strcmp`. Use the same capitals and spaces shown in this exercise.

![The order 1, 3, 4 becomes 3, 1, 4 and then 4, 3, 1.](../../assets/illustrations/visitor-results/order-results-start.png)

## 2. Save `order-results.c`

Keep `results.c` and `results.h` plus `match.c` and `match.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <string.h>
#include "results.h"

static void sort_names(const struct Desk *desk, struct Results *view)
{
    for (size_t i = 1; i < view->count; ++i) {
        size_t saved = view->index[i];
        size_t gap = i;
        while (gap > 0) {
            size_t previous = view->index[gap - 1];
            if (strcmp(desk->rows[previous].name,
                       desk->rows[saved].name) <= 0) {
                break;
            }
            view->index[gap] = previous;
            --gap;
        }
        view->index[gap] = saved;
    }
}

int main(void)
{
    const struct Desk desk = {
        .rows = {{"Islam Ali", 2}, {"Sara", 3}, {"Alina Noor", 1},
                 {"Ali Hassan", 4}},
        .used = 4
    };
    struct Results view = {0};
    collect(&desk, "ali", &view);
    sort_names(&desk, &view);
    for (size_t i = 0; i < view.count; ++i) {
        size_t original = view.index[i];
        printf("Ticket %zu: %s\n", original + 1, desk.rows[original].name);
    }
    printf("First request: %s\n", desk.rows[0].name);
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra order-results.c results.c match.c -o order-results.exe
$LASTEXITCODE
```

If the status is zero, enter `.\order-results.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra order-results.c results.c match.c -o order-results && ./order-results
```

Compare the three tickets with your slips. Then read the final line. It should still show the first request that arrived.

![The results begin with Ali Hassan on ticket 4. The original first request remains Islam Ali.](../../assets/illustrations/visitor-results/order-results-result.png)

## 4. Read the result

The variable `saved` holds the position we're inserting. We move larger entries to the right until we find the gap. The comparison stops when the name on the left is equal. That keeps equal names in their earlier order, a property called **stability**.

`strcmp` compares bytes. In these examples the space in `Ali Hassan` comes before the `n` in `Alina Noor`. This simple ordering doesn't implement local dictionary rules for every language.

## 5. Try one change

Change `Ali Hassan` to `Alina Noor`. The two identical names should appear on tickets 3 and 4 in that order. Try a search with no matches. The sorting loop should have no work to do.

## Follow the second Alina through the loop

Use the version with two entries for Alina Noor. Write each matching name and its original ticket on a separate piece of paper. Keep the original file as it is.

![Two tickets for Alina keep their relative order. Islam moves after both in the sorted results.](../../assets/illustrations/visitor-results/tie-stays-put.png)

1. Place ticket 1 on the desk.
2. Bring in ticket 3. Alina comes before Islam, so slide ticket 1 to the right and place ticket 3 in the gap.
3. Bring in ticket 4. Again slide ticket 1 to the right.
4. Compare the two remaining names. They agree. Stop sliding and put ticket 4 just after ticket 3.

Find `<= 0` in the loop. The equality part is what lets us stop at the earlier Alina. If you later switch to the C library function `qsort`, don't rely on the same order for equal names. Compare the original ticket numbers as a second step if that order matters.

[Previous](05-same-spelling.md) · [Next](07-check-rows.md) · [Course contents](index.md) · [Office conversation 618](../../videos/scripts/meet-umicom/618-order-results.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Replace the second printf conversion with %c and its argument with \*found. Run it again.
-->
