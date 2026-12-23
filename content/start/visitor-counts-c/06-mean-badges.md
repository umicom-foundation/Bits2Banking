<!--
Umicom Bits2Banking
File: content/start/visitor-counts-c/06-mean-badges.md

PURPOSE:
Explain step 6 of Count occurrences in an array using score_counts.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What happens on the second occurrence?

**Count occurrences in an array** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 6 of 8

The increment adds one to the existing count.

~~~c
        if (value < 0 || value > 100) return 1;
        ++frequency[value];
    }
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/score_counts/step-6.svg)

**Will the second occurrence overwrite the first count?**

An increment uses the count already there. On the first visit it changes zero to one. The second visit starts with that one and adds another mark.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `++frequency[value];` in `score_counts.c`.
3. Track both occurrences of 72.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The counter changes from zero to one and then two.

[Original output for comparison](../../assets/illustrations/c-workshop/score_counts/output.svg) · [Video script 674](../../videos/scripts/meet-umicom/674-mean-badges.md)

[Previous](05-rebuild-total.md) · [Next · Why is the output in ascending order?](07-popular-counts.md)

<!-- The original description is retained with the earlier lesson below.

Convert one operand before division and handle an empty report.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Calculate the average without losing the fraction

Sammy has sixteen badges for seven requests. Two badges per request would account for fourteen. What happens to the remaining two when C divides the numbers?

## 1. Make a prediction

1. Write `16 / 7` and leave room for two answers.
2. Write the number of complete groups of seven you can make. You have two.
3. On the next line, keep the fraction. Two plus two sevenths is about 2.29.

The arithmetic mean is the total divided by the number of requests.

![Integer division produces two before the result is converted. Converting sixteen first produces a fractional quotient.](../../assets/illustrations/visitor-counts/mean-badges-start.png)

## 2. Save `mean-badges.c`

Keep `tally.c` and `tally.h` plus `desk.c` and `desk.h` plus `request.c` and `request.h` plus `answer.c` and `answer.h` plus `copies.c` and `copies.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "tally.h"

static void show_mean(const struct Tally *report)
{
    if (report->requests == 0) {
        puts("No requests yet.");
        return;
    }
    double late = (double)(report->copies / report->requests);
    double mean = (double)report->copies / report->requests;
    printf("After integer division: %.2f\n", late);
    printf("Mean badges per request: %.2f\n", mean);
}

int main(void)
{
    const struct Tally empty = {0};
    show_mean(&empty);
    struct Desk desk = {0};
    if (!load_desk("pages.txt", &desk)) {
        return 1;
    }
    struct Tally report;
    if (!tally_requests(&desk, &report)) {
        puts("Check the quantities.");
        return 1;
    }
    show_mean(&report);
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra mean-badges.c tally.c desk.c request.c answer.c copies.c -o mean-badges.exe
$LASTEXITCODE
```

If the status is zero, enter `.\mean-badges.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra mean-badges.c tally.c desk.c request.c answer.c copies.c -o mean-badges && ./mean-badges
```

The first call deliberately uses a blank report. Leave the file as it was. The second call uses all seven requests.

![The empty report prints a message. The two calculations on the full report display 2.00 and 2.29.](../../assets/illustrations/visitor-counts/mean-badges-result.png)

## 4. Read the result

`(double)` asks for a floating point value. In `late`, the parentheses force both whole numbers to be divided first. Changing the result to `double` afterwards cannot bring the fraction back. In `mean`, the conversion applies to the numerator, so the division keeps a fractional part.

`%.2f` prints two decimal places. Nobody needs to order a fraction of a badge. This number describes the group.

## 5. Try one change

Change Amir's three to one in the practice file. Fourteen divided by seven is exactly two. Run again. Both lines should end in `2.00`. Restore the three. An example with a remainder is a better way to spot this mistake.

[Previous](05-rebuild-total.md) · [Next](07-popular-counts.md) · [Course contents](index.md) · [Office conversation 674](../../videos/scripts/meet-umicom/674-mean-badges.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Track both occurrences of 72.
-->
