<!--
Umicom Bits2Banking
File: content/start/visitor-choice-c/03-match-positions.md

PURPOSE:
Explain step 3 of Find every occurrence of a character using occurrences.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How much room do the positions need?

**Find every occurrence of a character** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 3 of 8

Each character can contribute at most one position. Here text is an array, so sizeof text counts its bytes, including the final zero. That gives the positions array one spare entry.

~~~c
    const char target = 'l';
    size_t positions[sizeof text];
    size_t count = 0;
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/occurrences/step-3.svg)

**Why is the array size one larger than the visible text?**

The text array includes a final zero byte. The positions array has room for a match at every visible character and one extra slot. The count tells us how many were actually filled.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `size_t positions[sizeof text];` in `occurrences.c`.
3. Count the visible characters. Compare that number with sizeof text by printing it with %zu.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

There are 12 visible characters and 13 bytes in the array. Only count tells us how many positions were filled.

[Original output for comparison](../../assets/illustrations/c-workshop/occurrences/output.svg) · [Video script 695](../../videos/scripts/meet-umicom/695-match-positions.md)

[Previous](02-list-every-sam.md) · [Next · Why store the position before increasing the count?](04-digit-ticket.md)

<!-- The original description is retained with the earlier lesson below.

Read an exact-name range from a sorted index without changing ticket order.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Follow a sorted result to its original ticket

You sort the names to make them easier to find. Sam Lee now appears on two adjacent lines. How can you keep the original ticket numbers?

## 1. Trace the second match

1. In alphabetical order Dana comes first and Nura second.
2. The two Sam Lee entries come next. They occupy positions 2 and 3 when you start counting at zero.
3. Read the second entry's original row. Row 4 still means ticket 5.

![The second Sam Lee occupies sorted position three. It points to array row four and ticket five.](../../assets/illustrations/visitor-choice/match-positions-start.png)

## 2. Save `match-positions.c`

Keep `name_index.c` and `name_index.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "name_index.h"

int main(void)
{
    const struct Desk desk = {
        .rows = {{"Nura", 2}, {"Sam Lee", 1}, {"Sami Lee", 2},
                 {"Dana", 2}, {"Sam Lee", 3}, {"Sam Li", 4}},
        .used = 6
    };
    struct NameIndex index = {0};
    index_names(&desk, &index);
    struct Range group = equal_names(&desk, &index, "Sam Lee");
    for (size_t pos = group.first; pos < group.end; ++pos) {
        size_t row = index.positions[pos];
        printf("Position %zu -> row %zu -> ticket %zu\n", pos, row, row + 1);
    }
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra match-positions.c name_index.c -o match-positions.exe
$LASTEXITCODE
```

If the status is zero, enter `.\match-positions.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra match-positions.c name_index.c -o match-positions && ./match-positions
```

Start at the right of each answer and work backwards. Does the ticket number point to the correct name in the original file order?

![Position 2 points to original row 1 and ticket 2. Position 3 points to original row 4 and ticket 5.](../../assets/illustrations/visitor-choice/match-positions-result.png)

## 4. Read the result

`equal_names` gives us the first matching position and the position just beyond the group. We use `pos < group.end` to stop before the next name.

A call to the C library function `bsearch` can find a matching element. When several elements compare equal, the function doesn't promise which one you'll get. Here we want to offer every matching ticket.

## 5. Try one change

Search for `"Dana"`. Expect position zero, row three and ticket four. If you see ticket one, check whether you printed `pos + 1` instead of `row + 1`.

[Previous](02-list-every-sam.md) · [Next](04-digit-ticket.md) · [Course contents](index.md) · [Office conversation 695](../../videos/scripts/meet-umicom/695-match-positions.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Count the visible characters. Compare that number with sizeof text by printing it with %zu.
-->
