<!--
Umicom Bits2Banking
File: content/start/visitor-counts-c/05-rebuild-total.md

PURPOSE:
Explain step 5 of Count occurrences in an array using score_counts.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why check both limits?

**Count occurrences in an array** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 5 of 8

A score outside the allowed interval cannot index this table.

~~~c
        int value = scores[i];
        if (value < 0 || value > 100) return 1;
        ++frequency[value];
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/score_counts/step-5.svg)

**Couldn’t we check the range after we increment?**

The increment already reads and writes an array element. If the score lies outside the allowed interval, that access would already be invalid. Check before using the score as an index.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `if (value < 0 || value > 100) return 1;` in `score_counts.c`.
3. Replace the last input with 101.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The program exits with status 1 before displaying the table.

[Original output for comparison](../../assets/illustrations/c-workshop/score_counts/output.svg) · [Video script 673](../../videos/scripts/meet-umicom/673-rebuild-total.md)

[Previous](04-request-bars.md) · [Next · What happens on the second occurrence?](06-mean-badges.md)

<!-- The original description is retained with the earlier lesson below.

Check the running count against a weighted frequency table.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Recover the badge total from the chart

The chart has seven marks. Could you tell the printer how many badges to make if the individual slips had already been filed away?

## 1. Work with one line

1. Find the line labelled 3. It has two marks.
2. Each mark stands for three badges. Write `3 + 3` or `3 × 2`. Both give six.
3. Repeat for the other four lines, including the empty one. Add your five results.

![Sara asks for three and Amir asks for three. Three times two requests also gives six.](../../assets/illustrations/visitor-counts/rebuild-total-start.png)

## 2. Save `rebuild-total.c`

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
    size_t from_groups = 0;
    for (size_t q = 1; q <= MOST_COPIES; ++q) {
        size_t group = q * report.frequency[q];
        printf("%zu x %zu = %zu\n", q, report.frequency[q], group);
        from_groups += group;
    }
    printf("Chart: %zu\nSlips: %zu\n", from_groups, report.copies);
    if (from_groups != report.copies) {
        puts("Check the chart calculation.");
        return 1;
    }
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra rebuild-total.c tally.c desk.c request.c answer.c copies.c -o rebuild-total.exe
$LASTEXITCODE
```

If the status is zero, enter `.\rebuild-total.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra rebuild-total.c tally.c desk.c request.c answer.c copies.c -o rebuild-total && ./rebuild-total
```

Pause at `3 x 2`. Compare the six beside it with the two names in the illustration. Then compare the last two lines.

![The five groups contribute two, four, six, four and zero. Both totals are sixteen.](../../assets/illustrations/visitor-counts/rebuild-total-result.png)

## 4. Read the result

Each group contributes its quantity multiplied by its frequency. That gives the group total a unit, badges. `report.copies` came from adding individual quantities.

If a slip is missing from the file, both calculations can still agree. Compare the ticket count with the original slips as a separate check.

## 5. Try one change

Predict what happens if you add just `report.frequency[q]` to `from_groups`. Change only the addition line and compile again. The chart now says seven, the slips say sixteen and the warning appears. Restore `from_groups += group;`.

[Previous](04-request-bars.md) · [Next](06-mean-badges.md) · [Course contents](index.md) · [Office conversation 673](../../videos/scripts/meet-umicom/673-rebuild-total.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Replace the last input with 101.
-->
