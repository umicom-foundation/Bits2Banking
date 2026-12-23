<!--
Umicom Bits2Banking
File: content/start/visitor-tests-c/07-check-key.md

PURPOSE:
Explain step 7 of Test a mean with known answers using check_mean.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can I see every failure in one run?

**Test a mean with known answers** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 7 of 8

Each check is evaluated before the print call. An earlier failure cannot prevent the next check from running.

~~~c
    int empty = !mean(a, 0, &x) && x == 72;
    printf("Three %d, one %d, empty %d\n", three, one, empty);
    return three && one && empty ? 0 : 1;
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/check_mean/step-7.svg)

**Will a failure in the first check stop the other checks?**

The three results are calculated in separate statements. Each gets its own chance to run. Read all three printed values before looking at the combined status.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `printf("Three %d, one %d, empty %d\n", three, one, empty);` in `check_mean.c`.
3. Change the first expected numerator and the single-value expectation. Leave the final expectation alone.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The flags become 0, 0 and 1. The checks still execute in order.

[Original output for comparison](../../assets/illustrations/c-workshop/check_mean/output.svg) · [Video script 779](../../videos/scripts/meet-umicom/779-check-key.md)

[Previous](06-check-spelling-first.md) · [Next · Why return zero when the checks print ones?](08-check-suite.md)

<!-- The original description is retained with the earlier lesson below.

Compare an absent reference with a repeated one while allowing duplicate names.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# When should a reference be refused?

The visitor at the desk reads out `R-0137`. In one list you cannot find the number. In another you find it twice. Both situations prevent a change. What would you tell the person looking after the list?

## 1. Look at the references alone

1. Cover the names. Read the left list. Neither number is `R-0137`.
2. On the right there are two rows with that reference.
3. Uncover the names. Two people may have the same name. The printed reference must identify one slip.
4. Choose `NOTE_MISSING` for the left and `NOTE_BAD_LIST` for the right.

![The left list contains no matching reference. The right list contains two.](../../assets/illustrations/visitor-tests/check-key-start.png)

## 2. Save `check-key.c`

Keep `note_check.c` and `note_check.h` plus `quantity_note.c` and `quantity_note.h` plus `reference.c` and `reference.h` plus `register_copy.c` and `register_copy.h` in the [same folder](00-practice.md). You also need `desk.h`. Save this listing in its own plain text file.

```c
#include <stdio.h>
#include <stdlib.h>
#include "note_check.h"

int main(void)
{
    const struct QuantityNote note = {{"R-0137", {"Sam Lee", 3}}, 5};
    const struct Register missing = {
        .entries = {{"R-0042", {"Sam Lee", 1}},
                    {"R-0780", {"Dana", 2}}}, .used = 2
    };
    const struct Register repeated = {
        .entries = {{"R-0137", {"Sam Lee", 3}},
                    {"R-0137", {"Dana", 2}}}, .used = 2
    };
    int failures = check_note("no matching slip", &note, &missing,
                              NOTE_MISSING, NULL);
    failures += check_note("two identical references", &note, &repeated,
                           NOTE_BAD_LIST, NULL);
    return failures ? EXIT_FAILURE : EXIT_SUCCESS;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra check-key.c note_check.c quantity_note.c reference.c register_copy.c -o check-key.exe
$LASTEXITCODE
```

If the status is zero, enter `.\check-key.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra check-key.c note_check.c quantity_note.c reference.c register_copy.c -o check-key && ./check-key
```

Read the first argument of each call. These labels help you find the case that needs attention if you change one of the lists.

![Both checks pass. The first list lacks the reference and the second repeats it.](../../assets/illustrations/visitor-tests/check-key-result.png)

## 4. Read the result

The first list is valid. You can ask the visitor to read the number again. The second list breaks a rule about the whole register. Picking whichever row looks familiar could change the wrong order.

`check_note` compares the input fields directly because the second list is intentionally invalid. `same_register` would reject it even if no field had changed.

## 5. Try one change

In `repeated` change Dana's reference to `R-0780`. Leave the prediction alone for one run. The report should now say `Actual: Draft ready.` Explain why Sam's order can be found, then restore the repeated number.

## Count before you choose a row

![R-0137 occurs zero times on the first list and twice on the second.](../../assets/illustrations/visitor-tests/reference-tally.png)

Read the number on the note, `R-0137`. Mark every exact match in each column. The name Sam Lee appears on both lists. The count you need is zero on the left and two on the right.

Now imagine changing Dana’s reference on the right to `R-0780`. That leaves one matching request. Its name is Sam Lee and it still says three. With five requested, the new result should be `NOTE_READY`. A program that simply chose the first matching row would have hidden the original duplicate.

[Previous](06-check-spelling-first.md) · [Next](08-check-suite.md) · [Course contents](index.md) · [Office conversation 779](../../videos/scripts/meet-umicom/779-check-key.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Change the first expected numerator and the single-value expectation. Leave the final expectation alone.
-->
