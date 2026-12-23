<!--
Umicom Bits2Banking
File: content/start/visitor-counts-c/01-count-copies.md

PURPOSE:
Explain step 1 of Count occurrences in an array using score_counts.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How often does one value occur?

**Count occurrences in an array** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 1 of 8

Frequency means the number of occurrences of a value.

~~~c
{
    const int scores[] = {72, 73, 33, 72};
    unsigned frequency[101] = {0};
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/score_counts/step-1.svg)

**If I see the same number twice, do I give it a second row?**

Write the number once. Each time it occurs, put a mark next to that same number. The array of counters will do the same job as those marks.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `const int scores[] = {72, 73, 33, 72};` in `score_counts.c`.
3. Tally the four input values on paper.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

There are three distinct scores.

[Original output for comparison](../../assets/illustrations/c-workshop/score_counts/output.svg) · [Video script 669](../../videos/scripts/meet-umicom/669-count-copies.md)

[Set up the program](00-practice.md) · [Next · Why reserve a hundred and one counters?](02-file-quantity.md)

<!-- The original description is retained with the earlier lesson below.

Trace a running total over three C array elements.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Count requests and copies separately

Islam needs two badges, Sara needs three and Alina needs one. You have three request slips. How many badges should you print?

## 1. Keep two counts

1. Write `2, 3, 1` on separate lines. They are the quantities on the first three slips.
2. Start a total at zero. Add the first quantity and write the result beside it.
3. Keep the answer. Add the next quantity to it. Do the same for the last slip.
4. Count the lines. Compare that number with the last result.

The program stores those three quantities together in an array. A running total is a value you update as you go.

![After one slip there are two badges. After two slips there are five. Three slips require six badges.](../../assets/illustrations/visitor-counts/count-copies-start.png)

## 2. Save `count-copies.c`

Use the [practice folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>

int main(void)
{
    const int copies[] = {2, 3, 1};
    size_t requests = sizeof copies / sizeof copies[0];
    int total = 0;
    for (size_t i = 0; i < requests; ++i) {
        total += copies[i];
        printf("Slip %zu: add %d, total %d\n", i + 1, copies[i], total);
    }
    printf("%zu requests, %d badges\n", requests, total);
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra count-copies.c -o count-copies.exe
$LASTEXITCODE
```

If the status is zero, enter `.\count-copies.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra count-copies.c -o count-copies && ./count-copies
```

Follow one slip at a time. Put your finger beside `total` on each line.

![The total rises from two to five to six. The program reports three requests and six badges.](../../assets/illustrations/visitor-counts/count-copies-result.png)

## 4. Read the result

`sizeof copies` gives the space occupied by this whole array. Divide by the space for one element to get three elements. This works here because `copies` is an array in this function.

The first element is `copies[0]`. We print `i + 1` so the first slip is labelled 1. The statement `total += copies[i]` adds the current quantity to the old total and keeps the answer.

## 5. Try one change

Add `, 4` after the final `1` inside the braces. Save, compile and run again. Look for `4 requests, 10 badges`. If the total ends at four, check whether you set `total` back to zero inside the loop.

[Previous](00-practice.md) · [Next](02-file-quantity.md) · [Course contents](index.md) · [Office conversation 669](../../videos/scripts/meet-umicom/669-count-copies.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Tally the four input values on paper.
-->
