<!--
Umicom Bits2Banking
File: content/start/visitor-verify-c/04-proof-totals.md

PURPOSE:
Explain step 4 of Check a sorted result using verify_order.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why count each value?

**Check a sorted result** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 4 of 8

A membership test asks whether a number occurs at least once. Frequency also tells us how often.

~~~c

static size_t frequency(const int a[], size_t n, int value)
{
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/verify_order/step-4.svg)

**Why can’t I just check whether each number is present?**

Presence answers yes even if a number appears too often. Count its occurrences in both arrays. Compare those counts to detect a missing or duplicated copy.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `static size_t frequency(const int a[], size_t n, int value)` in `verify_order.c`.
3. Using the duplicate output, count the ones on each side.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

There is one in the input and two in the output.

[Original output for comparison](../../assets/illustrations/c-workshop/verify_order/output.svg) · [Video script 792](../../videos/scripts/meet-umicom/792-proof-totals.md)

[Previous](03-proof-spelling.md) · [Next · Could an extra value go unnoticed?](05-proof-extra.md)

<!-- The original description is retained with the earlier lesson below.

Compare each predicted quantity with the matching record even when the totals agree.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can the total be right when two orders are wrong?

The printer has six badges to make. At first that sounds right. Now imagine handing three to the visitor who ordered one.

## 1. Exchange two quantities on paper

1. Write down the morning quantities in order, 1, 2 and 3. Add them.
2. Exchange the first and last numbers. Add 3, 2 and 1. The total is still six.
3. In the editor save a separate copy of `register.txt` as `swapped.txt`. Change only line 3 to 3 and line 9 to 1.
4. Predict the two references that will disagree. The middle order is untouched.

![R-0042 has three instead of one and R-0137 has one instead of three. Each column totals six.](../../assets/illustrations/visitor-verify/proof-totals-start.png)

## 2. Save `proof-totals.c`

Keep `register_file.c` and `register_file.h` plus `reference.c` and `reference.h` plus `request.c` and `request.h` plus `copies.c` and `copies.h` plus `answer.c` and `answer.h` in the [same folder](00-practice.md). You also need `desk.h`. Save this listing in its own plain text file.

```c
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "register_file.h"

int main(int argc, char *argv[])
{
    if (argc != 2) {
        fputs("Usage: proof-totals FILE\n", stderr);
        return EXIT_FAILURE;
    }
    struct Register list;
    struct Report r = load_register(argv[1], &list);
    if (r.status != REGISTER_OK) {
        fprintf(stderr, "%s: %s\n", argv[1], register_message(r.status));
        return EXIT_FAILURE;
    }
    const struct {
        const char *key;
        int copies;
    } slips[] = {{"R-0042", 1}, {"R-0780", 2}, {"R-0137", 3}};
    int total = 0;
    for (size_t i = 0; i < list.used; ++i) {
        total += list.entries[i].order.copies;
    }
    printf("Total: %d\n", total);
    int problems = 0;
    for (size_t i = 0; i < sizeof slips / sizeof slips[0]; ++i) {
        size_t row;
        if (locate_entry(&list, slips[i].key, &row) != UNIQUE_ENTRY) {
            printf("Missing %s\n", slips[i].key);
            ++problems;
            continue;
        }
        int actual = list.entries[row].order.copies;
        if (actual != slips[i].copies) {
            printf("%s: expected %d, found %d\n",
                   slips[i].key, slips[i].copies, actual);
            ++problems;
        }
    }
    printf("Problems on expected slips: %d\n", problems);
    return problems ? EXIT_FAILURE : EXIT_SUCCESS;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra proof-totals.c register_file.c reference.c request.c copies.c answer.c -o proof-totals.exe
$LASTEXITCODE
```

If the status is zero, enter `.\proof-totals.exe register.txt`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra proof-totals.c register_file.c reference.c request.c copies.c answer.c -o proof-totals && ./proof-totals register.txt
```

First run the program with `register.txt`. Then substitute `swapped.txt`. Pause on the first line of each report before reading the rest.

![Each file totals six. Only swapped.txt has two individual quantity differences.](../../assets/illustrations/visitor-verify/proof-totals-result.png)

## 4. Read the result

The first loop counts every badge in the file. The second loop follows the paper slips. A missing slip has no row to inspect, so `continue` takes us straight to the next expected reference.

An unexpected fourth order would increase the total without causing a mismatch on any of the three expected slips. The next exercise deals with that gap.

## 5. Try one change

Use `moved.txt` from exercise 2. Did changing the order change the total or the number of problems? Both should stay the same because we looked up each reference.

[Previous](03-proof-spelling.md) · [Next](05-proof-extra.md) · [Course contents](index.md) · [Office conversation 792](../../videos/scripts/meet-umicom/792-proof-totals.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Using the duplicate output, count the ones on each side.
-->
