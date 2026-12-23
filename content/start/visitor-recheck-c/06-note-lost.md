<!--
Umicom Bits2Banking
File: content/start/visitor-recheck-c/06-note-lost.md

PURPOSE:
Explain step 6 of Pass values and addresses to a function using swap_values.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why is tmp an integer here?

**Pass values and addresses to a function** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 6 of 8

The star follows the pointer to its integer. That value is copied before the write.

~~~c
{
    int tmp = *a;
    *a = *b;
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/swap_values/step-6.svg)

**Why isn’t the temporary variable a pointer as well?**

We need to preserve the old number before writing a different number at the same address. The star reads the integer at that address. That integer is what we save.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `int tmp = *a;` in `swap_values.c`.
3. Read the line once using the arrows and replace \*a with the name it designates.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The line saves the old value of x, which is 1.

[Original output for comparison](../../assets/illustrations/c-workshop/swap_values/output.svg) · [Video script 746](../../videos/scripts/meet-umicom/746-note-lost.md)

[Previous](05-note-spelling.md) · [Next · Which box changes first?](07-note-outcomes.md)

<!-- The original description is retained with the earlier lesson below.

Distinguish a missing original from an ambiguous list while leaving the destination alone.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What if a request is missing or listed twice?

It is tempting to open the other Sam Lee order if you cannot find the number on the slip. That would give you a real order belonging to a different request.

## 1. Cover the last request

Look at the [three original slips](00-practice.md#read-the-slips). Cover the last one. How many times can you see `R-0137`? Now uncover it and put a copy of that slip over the first one. Count again.

![On the left R-0137 is absent. On the right it occurs twice.](../../assets/illustrations/visitor-recheck/note-lost-start.png)

## 2. Save `note-lost.c`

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
    list.used = 2;
    puts(note_message(propose_note(&note, &list, &draft)));

    list.used = 3;
    list.entries[0] = list.entries[2];
    puts(note_message(propose_note(&note, &list, &draft)));
    printf("Draft entries: %zu\n", draft.used);
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra note-lost.c quantity_note.c reference.c -o note-lost.exe
$LASTEXITCODE
```

If the status is zero, enter `.\note-lost.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra note-lost.c quantity_note.c reference.c -o note-lost && ./note-lost
```

The program runs both experiments. Compare the first two replies before looking at the draft size.

![The reference is missing in the first case. The second list needs checking. The draft stays empty.](../../assets/illustrations/visitor-recheck/note-lost-result.png)

## 4. Read the result

The first assignment changes how many entries count as part of the list. The third slot still exists in the array. Restoring `used` to 3 brings that entry back into view.

The second experiment duplicates the last entry. The whole-list check stops the proposal before a row is chosen. We avoid picking whichever copy appeared first.

## 5. Try one change

Replace `list.entries[0] = list.entries[2];` with `list.entries[0] = list.entries[1];` in a practice copy. Now Dana's number repeats. The answer should still say `Check the list.` Our desk requires the whole list to pass before preparing any edit.

[Previous](05-note-spelling.md) · [Next](07-note-outcomes.md) · [Course contents](index.md) · [Office conversation 746](../../videos/scripts/meet-umicom/746-note-lost.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Read the line once using the arrows and replace \*a with the name it designates.
-->
