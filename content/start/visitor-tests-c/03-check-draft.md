<!--
Umicom Bits2Banking
File: content/start/visitor-tests-c/03-check-draft.md

PURPOSE:
Explain step 3 of Test a mean with known answers using check_mean.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Where does the expected result come from?

**Test a mean with known answers** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 3 of 8

An independent calculation gives us something to compare with the function’s output.

~~~c
    double sum = 0;
    for (size_t i = 0; i < n; ++i) sum += a[i];
    *out = sum / n;
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/check_mean/step-3.svg)

**Why work it out by hand if the program already calculates it?**

We need a result obtained independently. Write down the three terms, their total and the divisor. Compare your calculation with the expression used in the test.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `for (size_t i = 0; i < n; ++i) sum += a[i];` in `check_mean.c`.
3. Add the three integers by hand and divide their sum by three.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The exact result is 178 divided by 3. It lies between 59 and 60.

[Original output for comparison](../../assets/illustrations/c-workshop/check_mean/output.svg) · [Video script 775](../../videos/scripts/meet-umicom/775-check-draft.md)

[Previous](02-check-failure.md) · [Next · Why compare the size of the difference?](04-check-untouched.md)

<!-- The original description is retained with the earlier lesson below.

Check the changed row and the rows that should stay the same.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Did the right Sam get five badges?

Two visitors have the same name. The program can display the correct message and still give the first Sam the extra badges. To find out, check what the draft contains.

## 1. Make your own answer sheet

1. Copy the three slips in order onto paper.
2. Find `R-0137`. Cross out its 3 and write 5.
3. Leave `R-0042` at 1. Leave Dana at 2.
4. Keep this sheet separate. It is your expected draft.

![The first Sam stays at one badge and the last Sam goes from three to five.](../../assets/illustrations/visitor-tests/check-draft-start.png)

## 2. Save `check-draft.c`

Keep `quantity_note.c` and `quantity_note.h` plus `reference.c` and `reference.h` plus `register_copy.c` and `register_copy.h` in the [same folder](00-practice.md). You also need `desk.h`. Save this listing in its own plain text file.

```c
#include <stdio.h>
#include <stdlib.h>
#include "quantity_note.h"
#include "register_copy.h"

int main(void)
{
    struct Register list = {
        .entries = {{"R-0042", {"Sam Lee", 1}},
                    {"R-0780", {"Dana", 2}},
                    {"R-0137", {"Sam Lee", 3}}},
        .used = 3
    };
    struct QuantityNote note = {list.entries[2], 5};
    struct Register draft = {0};
    const struct Register before = list;
    const struct Register expected = {
        .entries = {{"R-0042", {"Sam Lee", 1}},
                    {"R-0780", {"Dana", 2}},
                    {"R-0137", {"Sam Lee", 5}}},
        .used = 3
    };
    if (propose_note(&note, &list, &draft) != NOTE_READY) {
        puts("FAIL: no draft");
        return EXIT_FAILURE;
    }
    if (!same_register(&expected, &draft)) {
        puts("FAIL: check the draft");
        return EXIT_FAILURE;
    }
    if (!same_register(&before, &list)) {
        puts("FAIL: original changed");
        return EXIT_FAILURE;
    }
    puts("PASS: all three slips match");
    puts("PASS: original unchanged");
    return EXIT_SUCCESS;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra check-draft.c quantity_note.c reference.c register_copy.c -o check-draft.exe
$LASTEXITCODE
```

If the status is zero, enter `.\check-draft.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra check-draft.c quantity_note.c reference.c register_copy.c -o check-draft && ./check-draft
```

Save `register_copy.c` and `register_copy.h` from the setup page before compiling. This example uses the comparison function in those files without opening an output file.

![Both the expected draft and the untouched original agree with their respective checks.](../../assets/illustrations/visitor-tests/check-draft-result.png)

## 4. Read the result

The expected list is written out in full. If we used `propose_note` to prepare both lists, the same mistake could appear on both sides.

`same_register` compares the number of entries, their order, each reference, the spelling of each name and the number of badges. It expects two valid, nonempty lists.

## 5. Try one change

In `expected` only, make the first Sam's quantity 5 as well. If you see `FAIL: check the draft`, the check noticed a difference in a row you never meant to edit. Restore 1 and rebuild.

## Would adding the badges catch this mistake?

![Two possible drafts add to eight. Only the second puts five against R-0137.](../../assets/illustrations/visitor-tests/same-badge-sum.png)

Add the three numbers on the left. Then add the three on the right. You get eight twice. Now cover the names and put your finger on `R-0137`. Which draft would you hand to the visitor?

Try this in a copy of the test. In `expected` only, exchange the quantities beside the two Sam Lee entries. Keep the references and Dana’s order where they are. Rebuild. Your comparison should fail even though both totals are still eight. Restore the expected rows from the original slips before continuing.

[Previous](02-check-failure.md) · [Next](04-check-untouched.md) · [Course contents](index.md) · [Office conversation 775](../../videos/scripts/meet-umicom/775-check-draft.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Add the three integers by hand and divide their sum by three.
-->
