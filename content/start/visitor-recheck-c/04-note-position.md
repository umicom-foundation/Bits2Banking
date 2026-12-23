<!--
Umicom Bits2Banking
File: content/start/visitor-recheck-c/04-note-position.md

PURPOSE:
Explain step 4 of Pass values and addresses to a function using swap_values.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Where did the exchange go?

**Pass values and addresses to a function** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 4 of 8

The function ends and its local variables cease to exist. Neither assignment targeted x or y.

~~~c
    by_value(x, y);
    printf("After copies: %d %d\n", x, y);
    swap(&x, &y);
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/swap_values/step-4.svg)

**Did the first print give the wrong answer?**

Read the variable names in the two calls. The first prints the local parameters after their exchange. The second prints the caller’s variables, which that exchange never touched.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `printf("After copies: %d %d\n", x, y);` in `swap_values.c`.
3. Read the second line and identify which two variables printf reads.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The caller still prints 1 and 2.

[Original output for comparison](../../assets/illustrations/c-workshop/swap_values/output.svg) · [Video script 744](../../videos/scripts/meet-umicom/744-note-position.md)

[Previous](03-note-value.md) · [Next · What does the ampersand pass?](05-note-spelling.md)

<!-- The original description is retained with the earlier lesson below.

Find the position again using the saved reference and demonstrate why a saved row can be misleading.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Find the slip after someone moves it

You remember finding the order at the bottom of the list. When you return, the person at the desk has moved it to the top. Both the first and last names still read Sam Lee.

## 1. Try to catch the mistake

Write down the three [practice requests](00-practice.md#read-the-slips). Swap the first and last lines as whole requests. Read the name at the bottom again. Would the name alone warn you that you're looking at the wrong quantity?

![The two Sam Lee entries exchange places. R-0137 moves from row two to row zero.](../../assets/illustrations/visitor-recheck/note-position-start.png)

## 2. Save `note-position.c`

Keep `reference.c` and `reference.h` in the [same folder](00-practice.md). You also need `desk.h`. Save this listing in its own plain text file.

```c
#include <stdio.h>
#include "reference.h"

int main(void)
{
    struct Register list = {
        .entries = {{"R-0042", {"Sam Lee", 1}},
                    {"R-0780", {"Dana", 2}},
                    {"R-0137", {"Sam Lee", 3}}},
        .used = 3
    };
    struct Entry original = list.entries[2];
    list.entries[2] = list.entries[0];
    list.entries[0] = original;

    printf("Old row now holds %s\n", list.entries[2].reference);
    size_t row;
    if (locate_entry(&list, original.reference, &row) != UNIQUE_ENTRY) {
        puts("Check the slip.");
        return 1;
    }
    printf("Found %s at row %zu\n", original.reference, row);
    printf("Copies: %d\n", list.entries[row].order.copies);
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra note-position.c reference.c -o note-position.exe
$LASTEXITCODE
```

If the status is zero, enter `.\note-position.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra note-position.c reference.c -o note-position && ./note-position
```

The program counts rows from zero. The top request is now at row 0. Check the quantity on your paper copy.

![The old row now contains R-0042. The program finds R-0137 at row zero with three copies.](../../assets/illustrations/visitor-recheck/note-position-result.png)

## 4. Read the result

`original` keeps the bottom entry while we move the first entry down. Putting `original` into the first position completes the swap. We keep the original note as well.

Notice where `row` is first used to read the list. We wait until the search has returned `UNIQUE_ENTRY`. A missing or repeated reference is a reason to stop.

## 5. Try one change

In a practice copy, leave out `list.entries[0] = original;`. Predict what happens before you compile it. Both positions now contain the other Sam Lee request. The search for `R-0137` should fail. Restore the swap.

[Previous](03-note-value.md) · [Next](05-note-spelling.md) · [Course contents](index.md) · [Office conversation 744](../../videos/scripts/meet-umicom/744-note-position.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Read the second line and identify which two variables printf reads.
-->
