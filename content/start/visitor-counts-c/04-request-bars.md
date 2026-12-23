<!--
Umicom Bits2Banking
File: content/start/visitor-counts-c/04-request-bars.md

PURPOSE:
Explain step 4 of Count occurrences in an array using score_counts.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How does an input become an index?

**Count occurrences in an array** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 4 of 8

The loop counter selects a score. The score selects the counter to update.

~~~c
    for (size_t i = 0; i < sizeof scores / sizeof scores[0]; ++i) {
        int value = scores[i];
        if (value < 0 || value > 100) return 1;
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/score_counts/step-4.svg)

**Is the position I’m reading the position I’m counting at?**

First use the loop index to pick an input. Now look at the value you just picked. After the range check, that value selects a different array, the counters.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `int value = scores[i];` in `score_counts.c`.
3. Trace the final input position.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

Index 3 contains 72. Counter 72 is selected.

[Original output for comparison](../../assets/illustrations/c-workshop/score_counts/output.svg) · [Video script 672](../../videos/scripts/meet-umicom/672-request-bars.md)

[Previous](03-quantity-groups.md) · [Next · Why check both limits?](05-rebuild-total.md)

<!-- The original description is retained with the earlier lesson below.

Print one mark for each request in a frequency table.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Draw a chart in the terminal

If someone asks which quantities were popular, you can often see the answer faster in a chart. We'll use one character as a mark.

## 1. Choose what each mark means

1. Save [the two counting files](00-practice.md#save-the-common-counting-code) if you haven't already.
2. On paper write `4` at the left of a line. Only Ali Hassan asked for four badges. Draw one mark.
3. On the next line write `5`. Leave space beside it. Nobody asked for five.

A row of marks makes a horizontal bar. Its length is the number of requests.

![Two requests for three produce two marks. One request for four produces one mark. Five has no marks.](../../assets/illustrations/visitor-counts/request-bars-start.png)

## 2. Save `request-bars.c`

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
    puts("Copies  Requests (# = one request)");
    for (int q = 1; q <= MOST_COPIES; ++q) {
        printf("%6d  ", q);
        for (size_t j = 0; j < report.frequency[q]; ++j) {
            putchar('#');
        }
        printf(" (%zu)\n", report.frequency[q]);
    }
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra request-bars.c tally.c desk.c request.c answer.c copies.c -o request-bars.exe
$LASTEXITCODE
```

If the status is zero, enter `.\request-bars.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra request-bars.c tally.c desk.c request.c answer.c copies.c -o request-bars && ./request-bars
```

Read the number in brackets at the end of each line. It should agree with the number of `#` marks beside it.

![The first three lines each have two marks. Four has one mark and five has zero.](../../assets/illustrations/visitor-counts/request-bars-result.png)

## 4. Read the result

The outer loop picks a quantity. The inner loop starts at zero each time and prints one mark per request. On the last line the condition `0 < 0` is false immediately. We still print the count.

Open `tally.c`. It saves the same five counters you made in the previous exercise, along with two totals. Other programs can now use them without counting again.

## 5. Try one change

Change `putchar('#')` to `putchar('*')`. Change the key on the heading line as well. Compile again. If each bar has one extra star, check for `<=` where the inner loop should have `<`.

[Previous](03-quantity-groups.md) · [Next](05-rebuild-total.md) · [Course contents](index.md) · [Office conversation 672](../../videos/scripts/meet-umicom/672-request-bars.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Trace the final input position.
-->
