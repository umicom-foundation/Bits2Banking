<!--
Umicom Bits2Banking
File: content/start/visitor-tests-c/04-check-untouched.md

PURPOSE:
Explain step 4 of Test a mean with known answers using check_mean.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why compare the size of the difference?

**Test a mean with known answers** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 4 of 8

A small tolerance allows for rounding. The absolute value treats differences on either side the same way.

~~~c
    double x = 0;
    int three = mean(a, 3, &x) && fabs(x - 178.0 / 3) < 1e-9;
    int one = mean(a, 1, &x) && x == 72;
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/check_mean/step-4.svg)

**Would a large negative error pass a test for a small difference?**

It could if we compared the signed difference with a positive limit. Taking its absolute value measures the distance in either direction. A wrong expected total should fail that comparison.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `int three = mean(a, 3, &x) && fabs(x - 178.0 / 3) < 1e-9;` in `check_mean.c`.
3. Change 178.0 to 177.0 in the check only.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The first flag falls to zero because the expected value is now too low.

[Original output for comparison](../../assets/illustrations/c-workshop/check_mean/output.svg) · [Video script 776](../../videos/scripts/meet-umicom/776-check-untouched.md)

[Previous](03-check-draft.md) · [Next · What does a single input tell us?](05-check-limits.md)

<!-- The original description is retained with the earlier lesson below.

Protect a previous draft when a different request needs review.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What happens to an earlier draft?

Dana has a draft ready. You offer the same space in memory to the function while you check a change for Sam. The function promises to replace that space only when it has a new draft ready. How can you check that promise?

## 1. Put something recognisable in the output

1. Write `R-0780`, Dana and 2 on a card. That is the draft we want to keep.
2. Take Sam's note when the order reads 3. Someone changes it to 4 before you ask for 5.
3. Predict two things. What should the function say about Sam? What should be left on Dana's card?

![Sam needs a review. Dana’s existing draft must survive the refusal.](../../assets/illustrations/visitor-tests/check-untouched-start.png)

## 2. Save `check-untouched.c`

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

    const struct Register earlier = {
        .entries = {{"R-0780", {"Dana", 2}}}, .used = 1
    };
    struct Register draft = earlier;
    list.entries[2].order.copies = 4;
    enum NoteResult actual = propose_note(&note, &list, &draft);
    if (actual != NOTE_CHANGED) {
        printf("FAIL: got %s\n", note_message(actual));
        return EXIT_FAILURE;
    }
    puts("PASS: Sam needs a review");
    if (!same_register(&earlier, &draft)) {
        puts("FAIL: earlier draft changed");
        return EXIT_FAILURE;
    }
    puts("PASS: Dana still has 2");
    return EXIT_SUCCESS;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra check-untouched.c quantity_note.c reference.c register_copy.c -o check-untouched.exe
$LASTEXITCODE
```

If the status is zero, enter `.\check-untouched.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra check-untouched.c quantity_note.c reference.c register_copy.c -o check-untouched && ./check-untouched
```

Stop after the first line of output and put a finger on Dana's card. Which line checks what was left there?

![Sam needs review and the old draft still contains Dana’s two badges.](../../assets/illustrations/visitor-tests/check-untouched-result.png)

## 4. Read the result

We started with a known draft so that accidentally clearing the output would show up. The test compares the fields a user could read. It makes no claim about unused bytes.

In an application, only use a draft for the new request when the function returns `NOTE_READY`. Dana's draft does not belong to Sam.

## 5. Try one change

Immediately before `if (!same_register` insert `draft.used = 0;` in your test copy. Recompile. The first line should still say PASS. Explain why the second check now fails, then undo your experiment.

## Can one row still be the wrong row?

![The old draft holds Dana with reference R-0780 and two badges. A new review must leave all three fields alone.](../../assets/illustrations/visitor-tests/draft-token.png)

The earlier draft contains one request. Imagine it still contains one request afterwards, but Dana now appears to need five badges.

1. In a separate practice copy, leave `draft.used` alone. Do the following experiment instead of the earlier change to the row count.
2. Immediately before the comparison with `earlier`, insert `draft.entries[0].order.copies = 5;`.
3. Save, rebuild and read both results. Sam’s change still needs a review. The second check should catch the damage to Dana’s order.

If both checks pass, make sure you changed `draft` after the call and left the expected draft alone.

[Previous](03-check-draft.md) · [Next](05-check-limits.md) · [Course contents](index.md) · [Office conversation 776](../../videos/scripts/meet-umicom/776-check-untouched.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Change 178.0 to 177.0 in the check only.
-->
