<!--
Umicom Bits2Banking
File: content/start/visitor-index-c/06-file-positions.md

PURPOSE:
Explain step 6 of Halve a sorted search interval using search_interval.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How do we finish on a match?

**Halve a sorted search interval** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 6 of 8

Equality returns immediately from main.

~~~c
        else if (a[mid] > key) hi = mid;
        else { printf("Found %zu\n", mid); return 0; }
    }
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/search_interval/step-6.svg)

**Where is the equality test?**

The first condition rules out a smaller value. The second rules out a larger one. For these integers, equality is the only possibility left when neither condition holds.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `else { printf("Found %zu\n", mid); return 0; }` in `search_interval.c`.
3. Trace the third comparison.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

Index 4 contains 50.

[Original output for comparison](../../assets/illustrations/c-workshop/search_interval/output.svg) · [Video script 642](../../videos/scripts/meet-umicom/642-file-positions.md)

[Previous](05-all-equal.md) · [Next · What if the key is between two values?](07-check-directory.md)

<!-- The original description is retained with the earlier lesson below.

Create a separate search index without rearranging the visitor records that own the ticket numbers.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Put names in order and keep the original tickets

Your visitor list is in arrival order. Someone asks for a directory in name order. You can have both without changing any of the original requests.

## 1. Prepare four position cards

1. Number four slips 0, 1, 2 and 3. These are positions in the original array.
2. Below each number write the corresponding name from the left of the picture.
3. Arrange the slips in name order. Read the numbers. You should have 3, 2, 0, 1.
4. To print a ticket, add one to the number on the slip. Keep the original entries where they are.

![The original positions zero to three appear in name order as three, two, zero and one.](../../assets/illustrations/visitor-index/file-positions-start.png)

## 2. Save `file-positions.c`

Keep `name_index.c` and `name_index.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "name_index.h"

int main(void)
{
    const struct Desk desk = {
        .rows = {{"Islam Ali", 2}, {"Sara", 3}, {"Alina Noor", 1},
                 {"Ali Hassan", 4}},
        .used = 4
    };
    struct NameIndex order = {0};
    index_names(&desk, &order);
    for (size_t i = 0; i < order.count; ++i) {
        size_t row = order.positions[i];
        printf("Ticket %zu: %s\n", row + 1, desk.rows[row].name);
    }
    printf("First arrival: %s\n", desk.rows[0].name);
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra file-positions.c name_index.c -o file-positions.exe
$LASTEXITCODE
```

If the status is zero, enter `.\file-positions.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra file-positions.c name_index.c -o file-positions && ./file-positions
```

Before compiling, save [the two index files](00-practice.md#make-an-index-of-positions). Compare the printed ticket numbers with the numbers on your slips plus one. Read the final line to confirm the first arrival.

![Tickets four, three, one and two appear in name order. The first arrival remains Islam Ali.](../../assets/illustrations/visitor-index/file-positions-result.png)

## 4. Read the result

Inside `index_names` the outer loop visits each original position once. The inner loop makes room for that position among those already sorted. This is the same idea as [ordering a filtered view](../visitor-results-c/06-order-results.md).

When comparing `Ali Hassan` with `Alina Noor`, the first three characters agree. On our practice systems a space sorts before the lowercase n. That's why ticket 4 comes first.

## 5. Try one change

Replace `"Alina Noor"` with `"Sara"` in this sample. Compare the ticket numbers of the two Saras. The first arrival of the pair should stay first because the loop stops when it finds an equal name.

[Previous](05-all-equal.md) · [Next](07-check-directory.md) · [Course contents](index.md) · [Office conversation 642](../../videos/scripts/meet-umicom/642-file-positions.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Trace the third comparison.
-->
