<!--
Umicom Bits2Banking
File: content/start/visitor-recheck-c/07-note-outcomes.md

PURPOSE:
Explain step 7 of Pass values and addresses to a function using swap_values.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Which box changes first?

**Pass values and addresses to a function** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 7 of 8

The right side reads y. The left side writes x. The last line writes the saved value into y.

~~~c
    int tmp = *a;
    *a = *b;
    *b = tmp;
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/swap_values/step-7.svg)

**Which side of the assignment do I read first when tracing it?**

Work out the value we need from the right. Then locate the destination on the left. At this pause the two caller variables hold the same number. Check what’s still in the temporary.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `*a = *b;` in `swap_values.c`.
3. Pause after the first write and record x, y and tmp.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

For one step both integers contain 2. The temporary still holds 1.

[Original output for comparison](../../assets/illustrations/c-workshop/swap_values/output.svg) · [Video script 747](../../videos/scripts/meet-umicom/747-note-outcomes.md)

[Previous](06-note-lost.md) · [Next · Can we undo the exchange?](08-note-draft.md)

<!-- The original description is retained with the earlier lesson below.

Repeat the same proposal against three current quantities and use the decision before reading a draft.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Try three replies to the same proposal

A visitor wants five badges. Sometimes the order still says three. Sometimes a colleague has entered four or has already changed it to five. How should the desk reply each time?

## 1. Predict all three replies

Write down the current quantities 3, 4 and 5 in a column. Beside each one write “prepare”, “check” or “already done”. Use the same original slip for every line.

![Current 3 permits a draft. Current 4 needs a check. Current 5 needs no edit.](../../assets/illustrations/visitor-recheck/note-outcomes-start.png)

## 2. Save `note-outcomes.c`

Keep `quantity_note.c` and `quantity_note.h` plus `reference.c` and `reference.h` in the [same folder](00-practice.md). You also need `desk.h`. Save this listing in its own plain text file.

```c
#include <stdio.h>
#include "quantity_note.h"

int main(void)
{
    struct Register list = {
        .entries = {{"R-0042", {"Sam Lee", 1}},
                    {"R-0780", {"Dana", 2}},
                    {"R-0137", {"Sam Lee", 3}}},
        .used = 3
    };
    const struct QuantityNote note = {list.entries[2], 5};
    for (int count = 3; count <= 5; ++count) {
        struct Register draft = {0};
        list.entries[2].order.copies = count;
        enum NoteResult result = propose_note(&note, &list, &draft);
        printf("Now %d: %s\n", count, note_message(result));
        if (result == NOTE_READY) {
            printf("Proposed: %d\n", draft.entries[2].order.copies);
        }
    }
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra note-outcomes.c quantity_note.c reference.c -o note-outcomes.exe
$LASTEXITCODE
```

If the status is zero, enter `.\note-outcomes.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra note-outcomes.c quantity_note.c reference.c -o note-outcomes && ./note-outcomes
```

Count how many lines begin with `Proposed`. You should see just one.

![The trial with 3 proposes 5. The trial with 4 needs review. The trial with 5 is already complete.](../../assets/illustrations/visitor-recheck/note-outcomes-result.png)

## 4. Read the result

The loop changes the current count. It doesn't make a new note each time. The old value remains 3, so we can detect a change to 4.

Each trip through the loop starts with an empty draft. In this example we deliberately keep the original position fixed. Next we'll see why it helps to start the draft from the latest list.

## 5. Try one change

Change the requested total in the note to 4. Predict what happens at 4 and at 5. At 4 the request is already satisfied. At 5 the desk should ask for a review. Reducing the order without checking would lose somebody else's change.

[Previous](06-note-lost.md) · [Next](08-note-draft.md) · [Course contents](index.md) · [Office conversation 747](../../videos/scripts/meet-umicom/747-note-outcomes.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Pause after the first write and record x, y and tmp.
-->
