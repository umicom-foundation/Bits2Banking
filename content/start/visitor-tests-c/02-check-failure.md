<!--
Umicom Bits2Banking
File: content/start/visitor-tests-c/02-check-failure.md

PURPOSE:
Explain step 2 of Test a mean with known answers using check_mean.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What does an empty input mean?

**Test a mean with known answers** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 2 of 8

Dividing by zero is invalid here. The function refuses the request before reading the array.

~~~c
{
    if (n == 0) return 0;
    double sum = 0;
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/check_mean/step-2.svg)

**Does an empty input have a mean of zero?**

There are no values to average. The function reports failure before division. That leaves the output untouched, which is different from successfully computing a numerical zero.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `if (n == 0) return 0;` in `check_mean.c`.
3. Follow the branch when n equals zero. Identify the first statement skipped.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The function returns zero without assigning a new value through out.

[Original output for comparison](../../assets/illustrations/c-workshop/check_mean/output.svg) · [Video script 774](../../videos/scripts/meet-umicom/774-check-failure.md)

[Previous](01-check-ready.md) · [Next · Where does the expected result come from?](03-check-draft.md)

<!-- The original description is retained with the earlier lesson below.

Distinguish a wrong prediction from a wrong result and inspect the exit status.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Read a failing check

Someone has just updated Sam's order. It already says five. A note requesting five arrives again. Would you prepare a second draft?

## 1. Leave yesterday's prediction in place

1. Take a copy of the order while it still reads three.
2. Set the current quantity to five. Keep the requested total at five.
3. Look at `expected`. We have deliberately left it at `NOTE_READY` so that you can see how this check reports a disagreement.
4. Predict the message on the line beginning `Actual`.

![Yesterday the list said three. Today the file and request both say five.](../../assets/illustrations/visitor-tests/check-failure-start.png)

## 2. Save `check-failure.c`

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
    struct QuantityNote note = {list.entries[2], 5};
    struct Register draft = {0};
    list.entries[2].order.copies = 5;

    /* Run with the earlier prediction first so the disagreement is visible. */
    enum NoteResult expected = NOTE_READY;
    enum NoteResult actual = propose_note(&note, &list, &draft);
    printf("Expected: %s\n", note_message(expected));
    printf("Actual:   %s\n", note_message(actual));
    if (expected != actual) {
        puts("FAIL: repeated request");
        return EXIT_FAILURE;
    }
    puts("PASS: repeated request");
    return EXIT_SUCCESS;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra check-failure.c quantity_note.c reference.c -o check-failure.exe
$LASTEXITCODE
```

If the status is zero, enter `.\check-failure.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra check-failure.c quantity_note.c reference.c -o check-failure && ./check-failure
```

**This run should report a failure.** Immediately after the program finishes, type `$LASTEXITCODE` in PowerShell or `echo $?` in Bash. A nonzero result here belongs to the example you just ran. The earlier zero belonged to GCC.

![The function reports that five is already set. PowerShell shows an example failure status of one.](../../assets/illustrations/visitor-tests/check-failure-result.png)

## 4. Read the result

The program compiled. The disagreement happened when it ran. Read the two quantities in the right column again. The current total is already five. Our old prediction was wrong.

A failing check tells you where to investigate. Work out the intended answer before changing the test or the function.

## 5. Try one change

In your practice copy change just the prediction to `NOTE_ALREADY_SET`. Save the file, compile, run and read the status again. Expect `PASS: repeated request` and zero. If the screen still shows the old prediction, check the file name and the compiler's messages.

## Make a timeline of the failure

![The note records three becoming five, but the live register already says five.](../../assets/illustrations/visitor-tests/repeat-evidence.png)

Copy the two assignment lines that create `note` and change `list` onto separate pieces of paper. Keep them in program order.

- After the first line, write three under **original** and five under **requested**.
- After the second, write five under **current**. The first line took a copy. Changing the list afterwards does not go back and change that copy.

Now try setting the current total to four in another practice copy. Four agrees with neither number on the note. The answer should change to `NOTE_CHANGED`. If the screen still says the request was already made, check which executable you started.

[Previous](01-check-ready.md) · [Next](03-check-draft.md) · [Course contents](index.md) · [Office conversation 774](../../videos/scripts/meet-umicom/774-check-failure.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Follow the branch when n equals zero. Identify the first statement skipped.
-->
