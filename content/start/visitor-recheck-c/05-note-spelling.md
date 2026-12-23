<!--
Umicom Bits2Banking
File: content/start/visitor-recheck-c/05-note-spelling.md

PURPOSE:
Explain step 5 of Pass values and addresses to a function using swap_values.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What does the ampersand pass?

**Pass values and addresses to a function** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 5 of 8

The address operator produces a pointer. Each parameter receives a copy of an address.

~~~c
    printf("After copies: %d %d\n", x, y);
    swap(&x, &y);
    printf("After pointers: %d %d\n", x, y);
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/swap_values/step-5.svg)

**Does C stop passing by value when we use pointers?**

C still passes values. This time the values are addresses. The function can use each copied address to reach an integer that belongs to main.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `swap(&x, &y);` in `swap_values.c`.
3. Draw arrows from a to x and from b to y in a fresh diagram.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

Both arrows point to variables that are still alive in main.

[Original output for comparison](../../assets/illustrations/c-workshop/swap_values/output.svg) · [Video script 745](../../videos/scripts/meet-umicom/745-note-spelling.md)

[Previous](04-note-position.md) · [Next · Why is tmp an integer here?](06-note-lost.md)

<!-- The original description is retained with the earlier lesson below.

Demonstrate why the current spelling must be checked before announcing that an order is complete.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What if the name changed as well?

You asked for five badges for Sam Lee. The desk already shows five against the right reference. Before you say the order is ready, read the surname.

## 1. Check what will actually be printed

Copy `Sam Lee` on a piece of paper. Beside it write `Sam Li`. The names might sound alike, but the cards would look different.

For the next four examples save [the quantity note files](00-practice.md#keep-the-original-with-the-proposed-quantity). The helper returns a short description of what the desk should do next.

![Both cards carry R-0137. The name changes from Sam Lee to Sam Li.](../../assets/illustrations/visitor-recheck/note-spelling-start.png)

## 2. Save `note-spelling.c`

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
    list.entries[2].order = (struct Request){"Sam Li", 5};

    enum NoteResult result = propose_note(&note, &list, &draft);
    printf("On my note: %s\n", note.original.order.name);
    printf("On screen: %s\n", list.entries[2].order.name);
    puts(note_message(result));
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra note-spelling.c quantity_note.c reference.c -o note-spelling.exe
$LASTEXITCODE
```

If the status is zero, enter `.\note-spelling.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra note-spelling.c quantity_note.c reference.c -o note-spelling && ./note-spelling
```

Look at the last two letters of each surname. Which spelling did you expect to see on the badges?

![The old name is Sam Lee. The latest name is Sam Li. The desk says Check the name.](../../assets/illustrations/visitor-recheck/note-spelling-result.png)

## 4. Read the result

`note` contains the original entry and the requested 5. The assignment below it changes only the live order. The reference stays the same.

Inside `propose_note`, `strcmp` checks the name before either quantity check. The program can point out a spelling difference. Someone who knows the intended spelling must decide what to print.

## 5. Try one change

In the replacement order, change `Sam Li` back to `Sam Lee`. Keep the 5. Recompile. Now the reply should be `Already at the requested quantity.` The order still needs no new draft.

[Previous](04-note-position.md) · [Next](06-note-lost.md) · [Course contents](index.md) · [Office conversation 745](../../videos/scripts/meet-umicom/745-note-spelling.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Draw arrows from a to x and from b to y in a fresh diagram.
-->
