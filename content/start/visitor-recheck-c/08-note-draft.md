<!--
Umicom Bits2Banking
File: content/start/visitor-recheck-c/08-note-draft.md

PURPOSE:
Explain step 8 of Pass values and addresses to a function using swap_values.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can we undo the exchange?

**Pass values and addresses to a function** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 8 of 8

Swapping twice with the same pair restores the starting order. Both calls operate on the caller’s objects.

~~~c
    swap(&x, &y);
    printf("After pointers: %d %d\n", x, y);
    return 0;
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/swap_values/step-8.svg)

**Does the second call need the original numbers as arguments?**

The addresses haven’t changed. The second call reads the current contents from those same locations and exchanges them again. Trace the two values after each call.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `printf("After pointers: %d %d\n", x, y);` in `swap_values.c`.
3. Insert a second call to swap with the same addresses before the last printf.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The last line changes to 1 and 2. The earlier lines stay the same.

[Original output for comparison](../../assets/illustrations/c-workshop/swap_values/output.svg) · [Video script 748](../../videos/scripts/meet-umicom/748-note-draft.md)

[Previous](07-note-outcomes.md) · [Return to the chapter](index.md)

<!-- The original description is retained with the earlier lesson below.

Prepare a draft from the current register and show that an unrelated change survives.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Keep the other changes on the list

Dana has asked for a third badge while you were working on Sam Lee's request. Sam's order still says three. Can you prepare five for Sam without losing Dana's extra badge?

## 1. Compare two possible starting points

Make two lists on paper. In the first one, Dana has two badges. In the second one she has three. Change Sam's last request to five on both lists. Which copy would you take to the printer?

![The latest list has three for Dana. The draft keeps that three and changes only R-0137.](../../assets/illustrations/visitor-recheck/note-draft-start.png)

## 2. Save `note-draft.c`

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
    struct QuantityNote note = {list.entries[2], 5};
    struct Register draft = {0};
    list.entries[1].order.copies = 3;
    enum NoteResult result = propose_note(&note, &list, &draft);
    if (result != NOTE_READY) {
        puts(note_message(result));
        return 1;
    }
    puts("Slip     Current  Draft");
    for (size_t i = 0; i < list.used; ++i) {
        printf("%s      %d       %d\n", list.entries[i].reference,
               list.entries[i].order.copies, draft.entries[i].order.copies);
    }
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra note-draft.c quantity_note.c reference.c -o note-draft.exe
$LASTEXITCODE
```

If the status is zero, enter `.\note-draft.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra note-draft.c quantity_note.c reference.c -o note-draft && ./note-draft
```

Read each line across. Only the two numbers next to `R-0137` should differ.

![Both columns show one for R-0042 and three for Dana. R-0137 changes from three to five.](../../assets/illustrations/visitor-recheck/note-draft-result.png)

## 4. Read the result

In [quantity_note.c](00-practice.md) find `*output = *current;`. This line copies the list as it stands today. The following assignment changes one quantity in the copy.

A complete copy of the morning list would have brought Dana back to two. Keeping just the original request in the note gives us enough information to check it, without replacing the other orders.

## 5. Try one change

Add `list.entries[2].order.copies = 4;` just before the call to `propose_note`. Save and compile again. The program should ask you to review the slip and stop before printing the table. Which line prevented it from using an unavailable draft?

[Previous](07-note-outcomes.md) · [Course contents](index.md) · [Office conversation 748](../../videos/scripts/meet-umicom/748-note-draft.md)

## Can I ask before making the change?

Point to the last row in the table. The screen says 3 and the draft says 5. Imagine someone saves 4 in the time it takes you to pick up the phone.

Write a question that includes the old number, the number on screen now and the total you were asked for. Read it aloud. If the person on the other end asks “which order?”, add the reference before you ask about the quantities.

[Read the original order from a file](../visitor-confirm-c/01-morning-slip.md).

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Insert a second call to swap with the same addresses before the last printf.
-->
