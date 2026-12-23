<!--
Umicom Bits2Banking
File: content/start/visitor-reference-c/08-ask-reference.md

PURPOSE:
Explain step 8 of Keep the original index when sorting using rank_scores.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can I recover the original sequence?

**Keep the original index when sorting** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 8 of 8

The loop visits the sorted rows. The saved index still identifies a position in the original sequence.

~~~c
    for (size_t i = 0; i < count; ++i)
        printf("%d came from %d\n", rows[i].score, rows[i].index);
    return 0;
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/rank_scores/step-8.svg)

**Can I put each value back without sorting a second time?**

Use the saved index as the destination in a separate array. Each original position occurs once in this example. Check all three destinations before reading back the sequence.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `printf("%d came from %d\n", rows[i].score, rows[i].index);` in `rank_scores.c`.
3. Place each printed score in an empty three-cell array using the printed index. Use the original data.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

Positions 0, 1 and 2 recover 72, 73 and 33.

[Original output for comparison](../../assets/illustrations/c-workshop/rank_scores/output.svg) · [Video script 724](../../videos/scripts/meet-umicom/724-ask-reference.md)

[Previous](07-check-register.md) · [Return to the chapter](index.md)

<!-- The original description is retained with the earlier lesson below.

Check a complete keyboard answer and distinguish an absent entry from a malformed one.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Ask for the reference on the slip

Now let the caller read the reference. We'll distinguish “I couldn't read the number” from “I read it, but it doesn't appear in this list.”

## 1. Plan three calls

1. Type `R-0137` exactly as printed. Expect Sam Lee and three.
2. Try `R-137` without the zero. Expect a reminder about the format.
3. Finally try `R-9999`. It has the right shape. Does it belong to one of these orders?

![First check the list, then read one line and check the reference. Show the order only after a unique match.](../../assets/illustrations/visitor-reference/ask-reference-start.png)

## 2. Save `ask-reference.c`

Keep `reference.c` and `reference.h` plus `answer.c` and `answer.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "reference.h"
#include "answer.h"

int main(void)
{
    const struct Register list = {
        .entries = {{"R-0042", {"Sam Lee", 1}},
                    {"R-0780", {"Dana", 2}},
                    {"R-0137", {"Sam Lee", 3}}},
        .used = 3
    };
    if (!distinct_references(&list)) {
        puts("Check the register.");
        return 1;
    }
    for (;;) {
        char text[REFERENCE_SIZE];
        puts("Reference? Enter to finish.");
        enum Answer status = read_answer(stdin, text, sizeof text);
        if (status == END_OF_INPUT || (status == COMPLETE && !text[0])) {
            return 0;
        }
        if (status == IO_FAILURE) {
            fputs("Input failed.\n", stderr);
            return 1;
        }
        if (status != COMPLETE) {
            puts("Enter one complete reference.");
            continue;
        }
        size_t row;
        enum Lookup result = locate_entry(&list, text, &row);
        if (result == BAD_REFERENCE) {
            puts("Use R- and four digits.");
        } else if (result == NO_ENTRY) {
            puts("No request with that reference.");
        } else if (result == UNIQUE_ENTRY) {
            const struct Entry *e = &list.entries[row];
            printf("%s: %s, copies %d\n", text, e->order.name, e->order.copies);
        } else {
            puts("Check the register.");
            return 1;
        }
    }
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra ask-reference.c reference.c answer.c -o ask-reference.exe
$LASTEXITCODE
```

If the status is zero, enter `.\ask-reference.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra ask-reference.c reference.c answer.c -o ask-reference && ./ask-reference
```

Try each call in the same run. Press Enter on a blank line when you finish. The drawing shows the start of the conversation.

![R-0137 opens the three-copy request. R-137 produces a format reminder and a new prompt.](../../assets/illustrations/visitor-reference/ask-reference-result.png)

## 4. Read the result

The array holds six visible characters plus the end marker. The full-line reader refuses an extra character. This prevents a long answer that begins with a real reference from opening that request by accident.

A well-formed reference can still be absent. The program gives you another chance without showing an order from a previous call.

## 5. Try one change

Enter `R-0137X`, then `R-0042`. Expect the first line to be refused and the second to find one copy. Check that the extra X wasn't taken as the next answer.

[Previous](07-check-register.md) · [Course contents](index.md) · [Office conversation 724](../../videos/scripts/meet-umicom/724-ask-reference.md)

## Where would you type a new quantity?

Imagine Dana asks for four copies. Find `R-0780` in the program and look at the 2 beside Dana. You could change that 2 and compile the program again. Now imagine doing the same for every person who changes a request during the day.

Take a blank page. Write the reference on the first line, Dana on the second and 4 on the third. You now have a request you can change without editing the program.

[Read a request from a text file](../visitor-register-c/01-read-slip.md).

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Place each printed score in an empty three-cell array using the printed index. Use the original data.
-->
