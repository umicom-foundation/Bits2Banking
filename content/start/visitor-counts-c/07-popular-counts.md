<!--
Umicom Bits2Banking
File: content/start/visitor-counts-c/07-popular-counts.md

PURPOSE:
Explain step 7 of Count occurrences in an array using score_counts.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why is the output in ascending order?

**Count occurrences in an array** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 7 of 8

The second loop walks through counter indices in numerical order.

~~~c
    }
    for (int value = 0; value <= 100; ++value)
        if (frequency[value] != 0)
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/score_counts/step-7.svg)

**Did the program sort the input when I wasn’t looking?**

Follow the variable in the printing loop. It visits possible scores in increasing order and looks up the count at each position. The original input stays in its original order.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `for (int value = 0; value <= 100; ++value)` in `score_counts.c`.
3. Exchange the first and last distinct input values.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The printed order stays 33, 72, 73.

[Original output for comparison](../../assets/illustrations/c-workshop/score_counts/output.svg) · [Video script 675](../../videos/scripts/meet-umicom/675-popular-counts.md)

[Previous](06-mean-badges.md) · [Next · Why are most counters invisible?](08-correct-quantity.md)

<!-- The original description is retained with the earlier lesson below.

Use two passes to print all quantities with the highest frequency.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Find every quantity tied for first place

Ali Hassan placed the largest order. Did he also choose the most popular quantity? Use the chart to answer both questions.

## 1. Find the longest bar

1. Read the five counts in order. Keep the highest number of marks you see.
2. Go back to the beginning. Write down every quantity with that many marks.
3. Compare your list with Ali Hassan's four badges.

![The highest number of marks is two. Quantities one, two and three all have two marks.](../../assets/illustrations/visitor-counts/popular-counts-start.png)

## 2. Save `popular-counts.c`

Keep `tally.c` and `tally.h` plus `desk.c` and `desk.h` plus `request.c` and `request.h` plus `answer.c` and `answer.h` plus `copies.c` and `copies.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "tally.h"

int main(void)
{
    struct Desk desk = {0};
    if (!load_desk("pages.txt", &desk)) {
        return 1;
    }
    struct Tally report;
    if (!tally_requests(&desk, &report)) {
        puts("Check the quantities.");
        return 1;
    }
    size_t highest = 0;
    for (int q = 1; q <= MOST_COPIES; ++q) {
        if (report.frequency[q] > highest) {
            highest = report.frequency[q];
        }
    }
    if (highest == 0) {
        puts("No quantities to compare.");
        return 0;
    }
    printf("Highest frequency: %zu\n", highest);
    puts("Quantities at that frequency:");
    for (int q = 1; q <= MOST_COPIES; ++q) {
        if (report.frequency[q] == highest) {
            printf("%d\n", q);
        }
    }
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra popular-counts.c tally.c desk.c request.c answer.c copies.c -o popular-counts.exe
$LASTEXITCODE
```

If the status is zero, enter `.\popular-counts.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra popular-counts.c tally.c desk.c request.c answer.c copies.c -o popular-counts && ./popular-counts
```

Look for the three labels under the heading. The number two appears once as a count and once as a quantity.

![Two is the highest frequency. The program lists one, two and three on separate lines.](../../assets/illustrations/visitor-counts/popular-counts-result.png)

## 4. Read the result

The first loop can change its mind as it works through the chart. The second loop knows the final answer and can print all the matches. A single variable that only remembered the first winning quantity would miss two others here.

With no requests, all five counters would equal zero. The guard keeps a blank report from looking like a five-way tie.

## 5. Try one change

Change Alison's one to two. Two badges should now be the only winning quantity, with three requests. If you see three as a winner, check which value you print inside the second loop. Restore the original one.

[Previous](06-mean-badges.md) · [Next](08-correct-quantity.md) · [Course contents](index.md) · [Office conversation 675](../../videos/scripts/meet-umicom/675-popular-counts.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Exchange the first and last distinct input values.
-->
