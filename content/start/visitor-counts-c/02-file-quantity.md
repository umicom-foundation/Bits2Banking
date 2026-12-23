<!--
Umicom Bits2Banking
File: content/start/visitor-counts-c/02-file-quantity.md

PURPOSE:
Explain step 2 of Count occurrences in an array using score_counts.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why reserve a hundred and one counters?

**Count occurrences in an array** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 2 of 8

Both zero and one hundred need a slot.

~~~c
    const int scores[] = {72, 73, 33, 72};
    unsigned frequency[101] = {0};
    for (size_t i = 0; i < sizeof scores / sizeof scores[0]; ++i) {
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/score_counts/step-2.svg)

**Why isn’t an array of a hundred elements enough?**

With a hundred elements the largest legal index is ninety-nine. We want the score itself to select a counter, including a score of a hundred. Leave space for zero as well.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `unsigned frequency[101] = {0};` in `score_counts.c`.
3. Mark the first and last index.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The valid positions run from 0 to 100.

[Original output for comparison](../../assets/illustrations/c-workshop/score_counts/output.svg) · [Video script 670](../../videos/scripts/meet-umicom/670-file-quantity.md)

[Previous](01-count-copies.md) · [Next · Which counters begin at zero?](03-quantity-groups.md)

<!-- The original description is retained with the earlier lesson below.

Read the occupied rows of a desk and print a running copy count.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Follow each quantity in the saved list

The first program knew the quantities before you ran it. Now the next request can arrive in a text file.

## 1. Find the row that changes the total most

1. Open [the practice file](00-practice.md) in your editor. The first pair of lines is the name Islam Ali followed by `2`.
2. Read down the quantities. Circle the largest one.
3. Write down the total just before you reach Ali Hassan. Add his quantity. Keep both answers to compare with the screen.

![The first two lines give Islam Ali and two copies. That pair goes into row zero. The visible ticket number is one.](../../assets/illustrations/visitor-counts/file-quantity-start.png)

## 2. Save `file-quantity.c`

Keep `desk.c` and `desk.h` plus `request.c` and `request.h` plus `answer.c` and `answer.h` plus `copies.c` and `copies.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "desk.h"

int main(void)
{
    struct Desk desk = {0};
    if (!load_desk("pages.txt", &desk)) {
        return 1;
    }
    int total = 0;
    for (size_t i = 0; i < desk.used; ++i) {
        total += desk.rows[i].copies;
        printf("%zu  %-12s  +%d  %2d\n", i + 1, desk.rows[i].name,
               desk.rows[i].copies, total);
    }
    printf("%zu requests, %d badges\n", desk.used, total);
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra file-quantity.c desk.c request.c answer.c copies.c -o file-quantity.exe
$LASTEXITCODE
```

If the status is zero, enter `.\file-quantity.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra file-quantity.c desk.c request.c answer.c copies.c -o file-quantity && ./file-quantity
```

The columns show the ticket, visitor, quantity and running total. If the file cannot be opened, use the commands in [Check the data](00-practice.md#check-the-data) in this same terminal.

![Ali Hassan adds four to the previous six. The last row brings the total to sixteen.](../../assets/illustrations/visitor-counts/file-quantity-result.png)

## 4. Read the result

`desk.used` is seven. The desk has room for ten requests, but the last three spaces have no visitors. The loop ends after Amir.

`%-12s` leaves room for a name and lines it up on the left. `%2d` gives the running total at least two places. Those widths help you compare lines. They have no effect on the calculation.

## 5. Try one change

In your practice copy, change Sara's quantity on line 4 from `3` to `2`. Save the text file and run the same program again. The first line stays the same. From ticket 2 onward each total is one smaller. Restore `3` and save.

[Previous](01-count-copies.md) · [Next](03-quantity-groups.md) · [Course contents](index.md) · [Office conversation 670](../../videos/scripts/meet-umicom/670-file-quantity.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Mark the first and last index.
-->
