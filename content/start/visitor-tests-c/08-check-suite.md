<!--
Umicom Bits2Banking
File: content/start/visitor-tests-c/08-check-suite.md

PURPOSE:
Explain step 8 of Test a mean with known answers using check_mean.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why return zero when the checks print ones?

**Test a mean with known answers** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 8 of 8

Each true condition has value one. The process uses zero to indicate successful completion.

~~~c
    printf("Three %d, one %d, empty %d\n", three, one, empty);
    return three && one && empty ? 0 : 1;
}
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/check_mean/step-8.svg)

**Why don’t we return the combined truth value directly?**

Inside the program, one means a check succeeded. The final expression translates three successful checks into the exit status used for a successful run. Any failed check takes the other path.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `return three && one && empty ? 0 : 1;` in `check_mean.c`.
3. Restore the checks. Compare the printed results with the exit status immediately after running.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

All three flags are 1 and the process returns 0.

[Original output for comparison](../../assets/illustrations/c-workshop/check_mean/output.svg) · [Video script 780](../../videos/scripts/meet-umicom/780-check-suite.md)

[Previous](07-check-key.md) · [Return to the chapter](index.md)

<!-- The original description is retained with the earlier lesson below.

Group seven independent examples and let one failure affect the final status.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Run all seven checks together

Before you hand the program to someone else, you want to check the whole set of decisions again. A **test suite** is a group of checks you can run together. Start with the one case that should make a draft.

## 1. Follow the slip when it moves

1. Sam's slip was last in our first example. Move `R-0137` to the top of the current list. Leave the other Sam at one.
2. On paper write the expected draft with five at the top and one at the bottom.
3. For each of the next six cases change one detail in a separate copy. In each case the earlier draft should stay as it was.
4. Predict the number of failures if only the fourth decision is wrong. The answer is one, even if the last three checks pass.

![R-0137 has moved to the first row. The expected draft puts five there and leaves R-0042 at one.](../../assets/illustrations/visitor-tests/check-suite-start.png)

## 2. Save `check-suite.c`

Keep `note_check.c` and `note_check.h` plus `quantity_note.c` and `quantity_note.h` plus `reference.c` and `reference.h` plus `register_copy.c` and `register_copy.h` in the [same folder](00-practice.md). You also need `desk.h`. Save this listing in its own plain text file.

```c
#include <stdio.h>
#include <stdlib.h>
#include "note_check.h"

int main(void)
{
    const struct QuantityNote note = {{"R-0137", {"Sam Lee", 3}}, 5};
    const struct Register list = {
        .entries = {{"R-0137", {"Sam Lee", 3}},
                    {"R-0042", {"Sam Lee", 1}}}, .used = 2
    };
    const struct Register draft = {
        .entries = {{"R-0137", {"Sam Lee", 5}},
                    {"R-0042", {"Sam Lee", 1}}}, .used = 2
    };
    int failures = check_note("moved slip", &note, &list, NOTE_READY, &draft);

    struct Register current = list;
    current.entries[0].order.copies = 5;
    failures += check_note("repeat", &note, &current, NOTE_ALREADY_SET, NULL);

    current = list;
    current.entries[0].order.copies = 4;
    failures += check_note("other total", &note, &current, NOTE_CHANGED, NULL);

    current = list;
    current.entries[0].order = (struct Request){"Sam Li", 3};
    failures += check_note("spelling", &note, &current, NOTE_RENAMED, NULL);

    current = list;
    current.entries[0] = list.entries[1];
    current.used = 1;
    failures += check_note("missing", &note, &current, NOTE_MISSING, NULL);

    current = list;
    current.entries[1] = list.entries[0];
    failures += check_note("repeated key", &note, &current, NOTE_BAD_LIST, NULL);

    struct QuantityNote invalid = note;
    invalid.requested = 6;
    failures += check_note("over limit", &invalid, &list, NOTE_BAD_INPUT, NULL);

    printf("Failures: %d\n", failures);
    return failures ? EXIT_FAILURE : EXIT_SUCCESS;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra check-suite.c note_check.c quantity_note.c reference.c register_copy.c -o check-suite.exe
$LASTEXITCODE
```

If the status is zero, enter `.\check-suite.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra check-suite.c note_check.c quantity_note.c reference.c register_copy.c -o check-suite && ./check-suite
```

Read one label at a time and find the corresponding call. After the last line, check `$LASTEXITCODE` in PowerShell or `echo $?` in Bash.

![All seven labels are followed by a total of zero failures.](../../assets/illustrations/visitor-tests/check-suite-result.png)

## 4. Read the result

`current = list` restores our starting point. Without it, a change made for the spelling check could affect a later case. The last call uses a separate note and the original list.

These checks cover all seven named answers in `quantity_note.h`. They do not check the GTK buttons, a file on disk or every possible combination of inputs.

## 5. Try one change

Change `NOTE_RENAMED` in the fourth prediction to `NOTE_CHANGED`. Save, rebuild and find `FAIL: spelling`. Check that the last three cases still run and `Failures: 1` remains at the end. Restore the prediction. Now add an eighth call for zero by changing `invalid.requested` to 0 after the seventh check and using a new label.

## Change the running order on paper

![An independent check starts with both original rows even if the previous check used a single row.](../../assets/illustrations/visitor-tests/fresh-start.png)

1. Find the test called `missing`. When it runs, how many entries does `current.used` count? Just one.
2. Look at the first assignment before `repeated key`. It brings back the two original rows. Without it, writing into the second position would not make that position part of a one-row register.
3. In a copy swap the complete blocks for `missing` and `repeated key`. Move the starting assignment, the changes and the call together in each case.

The message order should change. The number of failures should stay the same. [Follow a reported failure from the first clue](../visitor-repair-c/index.md).

[Previous](07-check-key.md) · [Course contents](index.md) · [Office conversation 780](../../videos/scripts/meet-umicom/780-check-suite.md)

## What have we left out?

The seven checks start with orders that are already in memory. Imagine that the number of badges was missing when someone saved Sam's request. Which of these seven checks would read that file?

Look at the first lines of `main`. You can see the orders already filled in. None of the seven checks opens a file. To find out whether the reader notices an incomplete entry, we'll have to give it a file with a missing quantity.

Write two names on paper. Put `register.txt` beside **complete** and `short.txt` beside **missing the last quantity**. We'll learn how to supply a name when the program starts.

[Send the names to main](../visitor-command-c/01-desk-words.md).

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Restore the checks. Compare the printed results with the exit status immediately after running.
-->
