<!--
Umicom Bits2Banking
File: content/start/visitor-reference-c/02-printed-ref.md

PURPOSE:
Explain step 2 of Keep the original index when sorting using rank_scores.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why is the first index zero?

**Keep the original index when sorting** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 2 of 8

An index counts the steps from the start. Reordering the rows changes their positions but leaves each saved index intact.

~~~c
{
    struct entry rows[] = {{72, 0}, {73, 1}, {33, 2}};
    size_t count = sizeof rows / sizeof rows[0];
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/rank_scores/step-2.svg)

**Will a row that moves to the end get a new index field?**

Follow the braces around that row. Both integers move together. The loop’s position changes as it prints the sorted array, while the saved index inside each row stays the same.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `struct entry rows[] = {{72, 0}, {73, 1}, {33, 2}};` in `rank_scores.c`.
3. Read the initialisers from left to right. Locate index 1 after sorting.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

It travels with 73 to the last row.

[Original output for comparison](../../assets/illustrations/c-workshop/rank_scores/output.svg) · [Video script 718](../../videos/scripts/meet-umicom/718-printed-ref.md)

[Previous](01-moving-slip.md) · [Next · How many objects does qsort see?](03-reference-shape.md)

<!-- The original description is retained with the earlier lesson below.

Store and move a reference together with its visitor and quantity.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Keep the reference with the request

There are two slips that say Sam Lee. Write `R-0042` on one and `R-0137` on the other. Read the characters exactly as written. They are labels, so you won't need to add them together.

## 1. Swap the two slips

1. Put `R-0042` on top. That request is for one badge.
2. Put `R-0137` underneath. That request is for three badges.
3. Swap the whole slips. Which quantity moved to the top?

![R-0137 and its three copies move to the first place. R-0042 and its one copy move together as well.](../../assets/illustrations/visitor-reference/printed-ref-start.png)

## 2. Save `printed-ref.c`

Use the [practice folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>

struct Slip {
    char reference[7];
    char name[32];
    int copies;
};

int main(void)
{
    struct Slip slips[] = {{"R-0042", "Sam Lee", 1},
                           {"R-0137", "Sam Lee", 3}};
    struct Slip hold = slips[0];
    slips[0] = slips[1];
    slips[1] = hold;
    for (size_t i = 0; i < 2; ++i) {
        printf("%zu  %s  %s  %d\n", i + 1, slips[i].reference,
               slips[i].name, slips[i].copies);
    }
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra printed-ref.c -o printed-ref.exe
$LASTEXITCODE
```

If the status is zero, enter `.\printed-ref.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra printed-ref.c -o printed-ref && ./printed-ref
```

Cover the first column and read the rest of each line. Both references should still be attached to their original quantities.

![R-0137 is first with three copies. R-0042 is second with one. Both names still say Sam Lee.](../../assets/illustrations/visitor-reference/printed-ref-result.png)

## 4. Read the result

`hold` temporarily keeps the first slip. This gives us somewhere to put it while we fill its old position with the second slip. The three assignments copy the full structure each time.

Each reference has six visible characters. The seventh byte holds the end marker for the C string.

## 5. Try one change

Change both quantities to three. After the swap, can you still point to the earlier one-badge request by its reference? It was `R-0042`. Neither its current place nor its new quantity tells you that.

[Previous](01-moving-slip.md) · [Next](03-reference-shape.md) · [Course contents](index.md) · [Office conversation 718](../../videos/scripts/meet-umicom/718-printed-ref.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Read the initialisers from left to right. Locate index 1 after sorting.
-->
