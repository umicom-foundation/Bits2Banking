<!--
Umicom Bits2Banking
File: content/start/visitor-repair-c/07-limits-named.md

PURPOSE:
Explain step 7 of Diagnose a search that skips the last element using last_item.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What is the smallest useful boundary case?

**Diagnose a search that skips the last element** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 7 of 8

A single element is both first and last. A loop skipping the last element never visits it.

~~~c
    size_t n = sizeof a / sizeof a[0];
    int first = contains(a, n, 20);
    int last = contains(a, n, 50);
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/last_item/step-7.svg)

**Would an array with just one item tell us anything new?**

The first position and the last position are now the same. A condition that skips the last comparison would skip this entire search. Test it with the key that is actually there.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `int first = contains(a, n, 20);` in `last_item.c`.
3. Pass length 1 for the first call. Compare both loop conditions for this call.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The original loop finds 20. The shortened loop never enters.

[Original output for comparison](../../assets/illustrations/c-workshop/last_item/output.svg) · [Video script 803](../../videos/scripts/meet-umicom/803-limits-named.md)

[Previous](06-limits-pairs.md) · [Next · Why negate the last flag?](08-limits-sweep.md)

<!-- The original description is retained with the earlier lesson below.

Use names and actual values to turn an unexplained failure count into an actionable report.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Which check needs attention?

You run a set of checks and get one line back. “One failure.” Which request should you try again?

## 1. Name the question

1. Write **last permitted total** against 5 and **first total above the limit** against 6.
2. Look at the prediction beside 6 in the listing. We have deliberately given it the wrong prediction this time.
3. Leave `desk_limits.c` alone. See if the report gives you enough information to tell whether the rule or the prediction needs attention.

![One report only says one failure. The other names the first total above the limit and includes the actual answer.](../../assets/illustrations/visitor-repair/limits-named-start.png)

## 2. Save `limits-named.c`

Keep `desk_limits.c` and `desk_limits.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>
#include <stdlib.h>
#include "desk_limits.h"

struct Case {
    const char *description;
    int quantity;
    int expected;
};

int main(void)
{
    /* The last prediction is deliberately wrong for this exercise. */
    const struct Case cases[] = {
        {"First permitted total", 1, 1},
        {"Last permitted total",  5, 1},
        {"First total above limit", 6, 1}
    };
    size_t failures = 0;
    for (size_t i = 0; i < sizeof cases / sizeof cases[0]; ++i) {
        const struct Case *test = &cases[i];
        int actual = accepts_total(test->quantity);
        if (actual != test->expected) {
            printf("FAIL: %s\n", test->description);
            printf("Quantity: %d\nExpected: %d\nReceived: %d\n",
                   test->quantity, test->expected, actual);
            ++failures;
        }
    }
    printf("Failures: %zu\n", failures);
    return failures ? EXIT_FAILURE : EXIT_SUCCESS;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra limits-named.c desk_limits.c -o limits-named.exe
$LASTEXITCODE
```

If the status is zero, enter `.\limits-named.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra limits-named.c desk_limits.c -o limits-named && ./limits-named
```

This example prints the details only when a comparison fails. Read the label and find the corresponding row of `cases`.

![The first total above the limit is six. The mistaken prediction is one. The function correctly returns zero.](../../assets/illustrations/visitor-repair/limits-named-result.png)

## 4. Read the result

`test` points to one row, so `test->quantity` reads that row's quantity. It is the same idea as reading `cases[i].quantity`.

Compare 6 with the written notice. Six must be refused. The function returned 0, which is correct. We made a mistake when we wrote the test.

## 5. Try one change

In a copy of this exercise change only the last prediction from 1 to 0. Compile and run again. Expect `Failures: 0`. Explain why changing the function to allow six would have been a poor repair.

[Previous](06-limits-pairs.md) · [Next](08-limits-sweep.md) · [Course contents](index.md) · [Office conversation 803](../../videos/scripts/meet-umicom/803-limits-named.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Pass length 1 for the first call. Compare both loop conditions for this call.
-->
