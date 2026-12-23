<!--
Umicom Bits2Banking
File: content/start/visitor-compare-c/05-only-before.md

PURPOSE:
Explain step 5 of Compare arrays element by element using compare_arrays.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why print both values?

**Compare arrays element by element** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 5 of 8

A single index locates the difference. Printing both operands shows exactly what disagreed.

~~~c
    if (i < m && i < n)
        printf("Index %zu: %d and %d\n", i, a[i], b[i]);
    else if (m != n)
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/compare_arrays/step-5.svg)

**If I exchange the arguments, will the first differing position change?**

Line up the two rows in either order. The first unequal pair is in the same column. The two values appear in the order of the argument pairs.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `printf("Index %zu: %d and %d\n", i, a[i], b[i]);` in `compare_arrays.c`.
3. Restore the call and swap the two argument pairs.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

Index 1 stays the same. The values print as 33 and 73.

[Original output for comparison](../../assets/illustrations/c-workshop/compare_arrays/output.svg) · [Video script 737](../../videos/scripts/meet-umicom/737-only-before.md)

[Previous](04-moved-slip-details.md) · [Next · What if one array is shorter?](06-only-after.md)

<!-- The original description is retained with the earlier lesson below.

Search the later file once for each earlier reference and report absent entries without guessing their cause.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Which requests appear only in the first file?

Dana is due to collect two badges. Her name has disappeared from the second list. Before we say her request is missing, we need to look for her reference.

## 1. Start on the left

Draw one line from each reference in `register.txt` to its matching reference in `later.txt`. Crossed lines are fine. Which reference on the left has no line coming out of it?

![R-0042 and R-0137 have partners in the later file. R-0780 has none.](../../assets/illustrations/visitor-compare/only-before-start.png)

## 2. Save `only-before.c`

Keep `register_pair.c` and `register_pair.h` plus `register_file.c` and `register_file.h` plus `reference.c` and `reference.h` plus `request.c` and `request.h` plus `copies.c` and `copies.h` plus `answer.c` and `answer.h` in the [same folder](00-practice.md). You also need `desk.h`. Save this listing in its own plain text file.

```c
#include "register_pair.h"

int main(void)
{
    struct Pair pair;
    if (!open_pair("register.txt", "later.txt", &pair)) {
        return 1;
    }
    size_t missing = 0;
    for (size_t i = 0; i < pair.before.used; ++i) {
        const struct Entry *e = &pair.before.entries[i];
        size_t row;
        enum Lookup found = locate_entry(&pair.after, e->reference, &row);
        if (found == NO_ENTRY) {
            printf("Only before: %s  %s\n", e->reference, e->order.name);
            ++missing;
        } else if (found != UNIQUE_ENTRY) {
            puts("Check the later list.");
            return 1;
        }
    }
    printf("Only before: %zu\n", missing);
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra only-before.c register_pair.c register_file.c reference.c request.c copies.c answer.c -o only-before.exe
$LASTEXITCODE
```

If the status is zero, enter `.\only-before.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra only-before.c register_pair.c register_file.c reference.c request.c copies.c answer.c -o only-before && ./only-before
```

Before reading the total, check which name appears next to `R-0780`.

![Dana appears on the original list only. The count is one.](../../assets/illustrations/visitor-compare/only-before-result.png)

## 4. Read the result

The loop visits each earlier entry. The lookup searches the entire later list for that reference. It can still find the reference after a spelling change.

`NO_ENTRY` means we looked and found no match. Any other unexpected result stops the report. Otherwise an error in the data might look like a missing visitor.

## 5. Try one change

In `later.txt` temporarily replace the middle reference `R-0801` with `R-0780`. Keep the name Nura. Run again. The missing count drops to zero because this exercise checks references only. The wrong name would need a separate check. Put `R-0801` back.

[Previous](04-moved-slip-details.md) · [Next](06-only-after.md) · [Course contents](index.md) · [Office conversation 737](../../videos/scripts/meet-umicom/737-only-before.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Restore the call and swap the two argument pairs.
-->
