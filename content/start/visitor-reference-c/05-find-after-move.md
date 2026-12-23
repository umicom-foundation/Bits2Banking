<!--
Umicom Bits2Banking
File: content/start/visitor-reference-c/05-find-after-move.md

PURPOSE:
Explain step 5 of Keep the original index when sorting using rank_scores.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How can the comparison read a row?

**Keep the original index when sorting** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 5 of 8

The library passes addresses. The typed pointers let us read fields through them without modifying either row.

~~~c
{
    const struct entry *a = x, *b = y;
    if (a->score < b->score) return -1;
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/rank_scores/step-5.svg)

**How do we know what kind of pointer to use here?**

Go back to the array passed to the sort. Each argument points to one element of that array. Our local pointer type lets us read the members of that element without changing them.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `const struct entry *a = x, *b = y;` in `rank_scores.c`.
3. Read a-\>score aloud as the score in the row pointed to by a. Compare 33 with 72.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The first comparison returns a negative result.

[Original output for comparison](../../assets/illustrations/c-workshop/rank_scores/output.svg) · [Video script 721](../../videos/scripts/meet-umicom/721-find-after-move.md)

[Previous](04-ref-lookup.md) · [Next · What does a positive result mean?](06-repeated-ref.md)

<!-- The original description is retained with the earlier lesson below.

Compare the old and new positions of the same complete order.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Look up the same reference after a move

You remember seeing three badges at the bottom of the list. The next time you look, that order is first. Can you still find it without reading all the names yourself?

## 1. Predict what will move

1. Keep the original three entries on paper.
2. On another sheet move the last entry to the top and the first one to the bottom.
3. Find `R-0137` on both sheets. Mark the two positions, counting from zero.

![R-0137 moves from row two to row zero. Dana stays in the middle.](../../assets/illustrations/visitor-reference/find-after-move-start.png)

## 2. Save `find-after-move.c`

Keep `reference.c` and `reference.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "reference.h"

int main(void)
{
    const struct Register list = {
        .entries = {{"R-0042", {"Sam Lee", 1}},
                    {"R-0780", {"Dana", 2}},
                    {"R-0137", {"Sam Lee", 3}}},
        .used = 3
    };
    struct Register next = list;
    next.entries[0] = list.entries[2];
    next.entries[2] = list.entries[0];
    const char *wanted = "R-0137";
    size_t before, after;
    if (locate_entry(&list, wanted, &before) != UNIQUE_ENTRY ||
        locate_entry(&next, wanted, &after) != UNIQUE_ENTRY) {
        return 1;
    }
    printf("Before: row %zu, copies %d\n", before, list.entries[before].order.copies);
    printf("After:  row %zu, copies %d\n", after, next.entries[after].order.copies);
    printf("Old position now holds %s\n", next.entries[before].reference);
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra find-after-move.c reference.c -o find-after-move.exe
$LASTEXITCODE
```

If the status is zero, enter `.\find-after-move.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra find-after-move.c reference.c -o find-after-move && ./find-after-move
```

Read the two quantities. Then look at the reference on the last line. That's the request we would have opened by keeping only the old position.

![Three copies are found at rows two and zero. The old position now contains R-0042.](../../assets/illustrations/visitor-reference/find-after-move-result.png)

## 4. Read the result

`next` begins as a copy of `list`. Both assignments read from the unchanged original. The first assignment cannot destroy the entry needed for the second.

The two calls use the same reference but different arrays. The program finds the correct order each time.

## 5. Try one change

Look up `R-0780` instead. Both positions should be one because Dana stayed in the middle. Try the first reference as well. Why might a program that reused the old row appear correct if you only tried Dana?

[Previous](04-ref-lookup.md) · [Next](06-repeated-ref.md) · [Course contents](index.md) · [Office conversation 721](../../videos/scripts/meet-umicom/721-find-after-move.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Read a-\>score aloud as the score in the row pointed to by a. Compare 33 with 72.
-->
