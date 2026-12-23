<!--
Umicom Bits2Banking
File: content/start/visitor-tests-c/01-check-ready.md

PURPOSE:
Explain step 1 of Test a mean with known answers using check_mean.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How can one function return a status and a value?

**Test a mean with known answers** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 1 of 8

The return value tells us whether an average exists. The pointer gives the function a place to store it.

~~~c

static int mean(const int a[], size_t n, double *out)
{
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/check_mean/step-1.svg)

**Which answer should the caller read first?**

Check the integer status first. On success, the function has written the mean through the pointer. On failure, a number left in that location may belong to a previous call.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `static int mean(const int a[], size_t n, double *out)` in `check_mean.c`.
3. Find both outputs and mark their types.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The status is an int. The average is a double.

[Original output for comparison](../../assets/illustrations/c-workshop/check_mean/output.svg) · [Video script 773](../../videos/scripts/meet-umicom/773-check-ready.md)

[Set up the program](00-practice.md) · [Next · What does an empty input mean?](02-check-failure.md)

<!-- The original description is retained with the earlier lesson below.

Compare one decision with an answer worked out on paper.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What does a unit test check?

You have just changed the program at the desk. Do you have to open a window, search for Sam and press Review each time you want to check one rule?

A **unit test** gives one small part of a program a particular job and checks the answer. Here the part is a C function called `propose_note`. It decides whether we can prepare a draft.

## 1. Predict the answer

1. Read the slip with reference `R-0137`. Sam asked for three badges.
2. Write the new total, five, beside it. Nothing else has changed.
3. Circle your answer before you read the program. Would you make a draft or ask Sam to check the slip again?
4. We would make the draft. The name for that answer in `quantity_note.h` is `NOTE_READY`.

![The note and current list both show three copies. Five is a new request.](../../assets/illustrations/visitor-tests/check-ready-start.png)

## 2. Save `check-ready.c`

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
    enum NoteResult expected = NOTE_READY;
    enum NoteResult actual = propose_note(&note, &list, &draft);

    printf("Expected: %s\n", note_message(expected));
    printf("Actual:   %s\n", note_message(actual));
    if (actual != expected) {
        puts("FAIL: unchanged slip");
        return EXIT_FAILURE;
    }
    puts("PASS: unchanged slip");
    return EXIT_SUCCESS;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra check-ready.c quantity_note.c reference.c -o check-ready.exe
$LASTEXITCODE
```

If the status is zero, enter `.\check-ready.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra check-ready.c quantity_note.c reference.c -o check-ready && ./check-ready
```

Read the first two lines before you look at the verdict. The program asks no questions and creates no files.

![Expected and actual both read Draft ready. The unchanged slip check passes.](../../assets/illustrations/visitor-tests/check-ready-result.png)

## 4. Read the result

`expected` holds your prediction. `actual` holds what the function returned. The comparison uses the two values. `note_message` gives each value a readable explanation.

The test checks the decision only. A program could say “Draft ready” and still put five badges on the wrong slip. We will check the draft separately.

## 5. Try one change

Change the 5 in `note` to 3. Keep your original prediction for one run. You should see a failure because the request is already satisfied. Write down what you observed, then put the 5 back and rebuild.

## Read the word ready carefully

![The slip says three. The new request is five. The register still says three.](../../assets/illustrations/visitor-tests/ready-on-paper.png)

1. Cover the last box. Find the line in the listing that builds `note`. The third entry is at position 2 because counting begins at zero.
2. On paper write **3 at the time of the request** and **5 requested**. Read the register in the last box. It still agrees with the original slip.
3. Put a tick beside the decision you can defend. A draft can be prepared. Can you also tick “five badges saved to disk”?

No. This check compares a return value. It never opens a file. To find out whether the right person appears in the draft, you need to inspect the draft itself.

[Previous](00-practice.md) · [Next](02-check-failure.md) · [Course contents](index.md) · [Office conversation 773](../../videos/scripts/meet-umicom/773-check-ready.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Find both outputs and mark their types.
-->
