<!--
Umicom Bits2Banking
File: content/start/visitor-tests-c/05-check-limits.md

PURPOSE:
Explain step 5 of Test a mean with known answers using check_mean.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What does a single input tell us?

**Test a mean with known answers** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 5 of 8

The average of one number equals that number. This case exposes an incorrect fixed divisor.

~~~c
    int three = mean(a, 3, &x) && fabs(x - 178.0 / 3) < 1e-9;
    int one = mean(a, 1, &x) && x == 72;
    int empty = !mean(a, 0, &x) && x == 72;
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/check_mean/step-5.svg)

**How can a wrong divisor still pass the first check?**

The first input has exactly three values. A fixed divisor of three happens to work there. A single value forces the calculation to use a different divisor.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `int one = mean(a, 1, &x) && x == 72;` in `check_mean.c`.
3. Restore the check. Replace sum / n with sum / 3 temporarily.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The three-value test passes but the single-value test fails.

[Original output for comparison](../../assets/illustrations/c-workshop/check_mean/output.svg) · [Video script 777](../../videos/scripts/meet-umicom/777-check-limits.md)

[Previous](04-check-untouched.md) · [Next · Why check x after a rejected request?](06-check-spelling-first.md)

<!-- The original description is retained with the earlier lesson below.

Use a table to check the smallest and largest accepted quantities and their neighbours.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Check both ends of a range

Sam can request from one to five badges. A program that accepts three could still refuse five. Which four quantities would tell you whether it has the ends right?

## 1. Mark the limits

1. Write the numbers 0 through 6 in a row.
2. Draw a box around 1 to 5. Underline the number just inside and just outside each end.
3. Read the pairs aloud. Zero should be refused and one accepted. Five should be accepted and six refused.
4. Keep Sam's original at three. That way neither accepted request is a repeat.

![Zero and six fall outside the permitted range. One and five fall just inside.](../../assets/illustrations/visitor-tests/check-limits-start.png)

## 2. Save `check-limits.c`

Keep `quantity_note.c` and `quantity_note.h` plus `reference.c` and `reference.h` in the [same folder](00-practice.md). You also need `desk.h`. Save this listing in its own plain text file.

```c
#include <stdio.h>
#include <stdlib.h>
#include "quantity_note.h"

int main(void)
{
    struct Register list = {
        .entries = {{"R-0042", {"Sam Lee", 1}},
                    {"R-0780", {"Dana", 2}},
                    {"R-0137", {"Sam Lee", 3}}},
        .used = 3
    };

    const struct {
        int requested;
        enum NoteResult expected;
    } cases[] = {
        {0, NOTE_BAD_INPUT}, {1, NOTE_READY},
        {5, NOTE_READY},     {6, NOTE_BAD_INPUT}
    };
    size_t failures = 0;
    for (size_t i = 0; i < sizeof cases / sizeof cases[0]; ++i) {
        struct QuantityNote note = {list.entries[2], cases[i].requested};
        struct Register draft = {0};
        enum NoteResult actual = propose_note(&note, &list, &draft);
        int ok = actual == cases[i].expected;
        printf("%d  %s  %s\n", note.requested,
               ok ? "PASS" : "FAIL", note_message(actual));
        if (!ok) {
            printf("   Expected: %s\n", note_message(cases[i].expected));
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
gcc -std=c17 -Wall -Wextra check-limits.c quantity_note.c reference.c -o check-limits.exe
$LASTEXITCODE
```

If the status is zero, enter `.\check-limits.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra check-limits.c quantity_note.c reference.c -o check-limits && ./check-limits
```

Read all four lines. A refusal earns a PASS when the rule says to refuse. Each row makes a new note and starts with its own empty draft.

![All four results agree. Zero and six are refused. One and five each produce a draft.](../../assets/illustrations/visitor-tests/check-limits-result.png)

## 4. Read the result

A **test case** pairs a situation with its expected answer. `cases` is an array of these pairs. The loop divides the size of the whole array by the size of one element to find the number of cases. This works here because the array is defined in this function.

The loop checks the rest of the table even when one answer is wrong.

## 5. Try one change

Add `{3, NOTE_ALREADY_SET},` before the row for 5. Save, rebuild and look for the fifth case. Why would `NOTE_READY` be the wrong prediction for 3?

## Check the value in the middle

![Two and four need a draft. Three is the quantity already on the slip.](../../assets/illustrations/visitor-tests/near-three.png)

There is an interesting number between the two limits. Read the entry for `R-0137`. It already says three. Requests for two and four would both change it.

If you added the case for three above, keep it once. Put `{2, NOTE_READY},` immediately before it and `{4, NOTE_READY},` after it. You should now have a row for every integer from zero through six. Count the rows in the report. Explain why one of the five permitted quantities gets a different answer.

[Previous](04-check-untouched.md) · [Next](06-check-spelling-first.md) · [Course contents](index.md) · [Office conversation 777](../../videos/scripts/meet-umicom/777-check-limits.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Restore the check. Replace sum / n with sum / 3 temporarily.
-->
