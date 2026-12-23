<!--
Umicom Bits2Banking
File: content/start/visitor-counts-c/03-quantity-groups.md

PURPOSE:
Explain step 3 of Count occurrences in an array using score_counts.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Which counters begin at zero?

**Count occurrences in an array** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 3 of 8

The first is explicitly zero. The remaining members are implicitly zero-initialised.

~~~c
    const int scores[] = {72, 73, 33, 72};
    unsigned frequency[101] = {0};
    for (size_t i = 0; i < sizeof scores / sizeof scores[0]; ++i) {
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/score_counts/step-3.svg)

**There’s only one zero between the braces. What fills the rest?**

The first element gets the explicit initialiser. C supplies zero for the remaining integers in this initialised array. That rule matters when we add the first mark to a counter.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `unsigned frequency[101] = {0};` in `score_counts.c`.
3. Predict the contents before the first loop.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

All counts start at zero.

[Original output for comparison](../../assets/illustrations/c-workshop/score_counts/output.svg) · [Video script 671](../../videos/scripts/meet-umicom/671-quantity-groups.md)

[Previous](02-file-quantity.md) · [Next · How does an input become an index?](04-request-bars.md)

<!-- The original description is retained with the earlier lesson below.

Use a checked quantity as the position of a frequency counter.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Count how many people asked for each quantity

Two people have asked for one badge each. Can you find their names before the program tells you how many requests belong in that group?

## 1. Give each quantity its own counter

1. Draw boxes labelled 1, 2, 3, 4 and 5. Start each at zero.
2. For Islam's two badges, put one mark in box 2. Sara's request adds one mark to box 3.
3. When you reach Aisha, find box 2 again. It now contains two marks.

To use the quantity directly as an array position, leave position zero spare. Five usable positions need an array of six elements.

![Before Aisha, positions one through four each have one mark. Afterwards only position two changes, from one to two.](../../assets/illustrations/visitor-counts/quantity-groups-start.png)

## 2. Save `quantity-groups.c`

Keep `desk.c` and `desk.h` plus `request.c` and `request.h` plus `answer.c` and `answer.h` plus `copies.c` and `copies.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "desk.h"

int main(void)
{
    struct Desk desk = {0};
    if (!load_desk("pages.txt", &desk)) {
        return 1;
    }
    size_t frequency[6] = {0};
    for (size_t i = 0; i < desk.used; ++i) {
        int q = desk.rows[i].copies;
        if (q < 1 || q > 5) {
            puts("Quantity outside the table.");
            return 1;
        }
        ++frequency[q];
    }
    puts("Quantity  Requests");
    for (int q = 1; q <= 5; ++q) {
        printf("%8d  %8zu\n", q, frequency[q]);
    }
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra quantity-groups.c desk.c request.c answer.c copies.c -o quantity-groups.exe
$LASTEXITCODE
```

If the status is zero, enter `.\quantity-groups.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra quantity-groups.c desk.c request.c answer.c copies.c -o quantity-groups && ./quantity-groups
```

Read across each line. The first number tells you which box to look at. The second tells you how many slips went into that box.

![Quantities one, two and three occur twice each. Four occurs once. Five has no requests.](../../assets/illustrations/visitor-counts/quantity-groups-result.png)

## 4. Read the result

`++frequency[q]` adds one to the counter at position `q`. A frequency counts occurrences. Alina Noor and Alison each asked for one badge, so the frequency at position 1 is two.

The check comes before the array access. Even though the file reader checks quantities, a value outside 1 to 5 would be unsuitable for this table.

## 5. Try one change

Find the two people who asked for three. They are Sara and Amir. Change Amir's quantity to `5` and save. Expect the third counter to fall to one and the fifth to rise to one. Restore `3`.

[Previous](02-file-quantity.md) · [Next](04-request-bars.md) · [Course contents](index.md) · [Office conversation 671](../../videos/scripts/meet-umicom/671-quantity-groups.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Predict the contents before the first loop.
-->
