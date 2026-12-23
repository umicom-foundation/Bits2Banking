<!--
Umicom Bits2Banking
File: content/start/visitor-recheck-c/03-note-value.md

PURPOSE:
Explain step 3 of Pass values and addresses to a function using swap_values.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why keep a temporary value?

**Pass values and addresses to a function** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 3 of 8

The assignment to a overwrites its previous value. Saving it first lets b receive it later.

~~~c
{
    int tmp = a;
    a = b;
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/swap_values/step-3.svg)

**What would happen if I just wrote one assignment after the other?**

After the first assignment the two parameters hold the same number. Save the original first value before that happens so you still have it for the second assignment.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `int tmp = a;` in `swap_values.c`.
3. Trace a = b and then b = tmp. Compare your numbers with the first line.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

Inside the function a is 2 and b is 1.

[Original output for comparison](../../assets/illustrations/c-workshop/swap_values/output.svg) · [Video script 743](../../videos/scripts/meet-umicom/743-note-value.md)

[Previous](02-note-now.md) · [Next · Where did the exchange go?](04-note-position.md)

<!-- The original description is retained with the earlier lesson below.

Demonstrate the difference between copying a structure and keeping its address.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Keep a copy of what you saw

A note that changes whenever you edit the screen wouldn't help you remember the old quantity. What should the program keep?

## 1. Make a note and a pointer

On one card write `R-0137`, Sam Lee and 3. On a second card copy all three details. Point to the first card with your finger. Now ask someone to change the 3 on the first card to 4.

Look at your copy. Then look where your finger is pointing.

![The copied entry still holds 3. The pointer leads to the current entry which now holds 4.](../../assets/illustrations/visitor-recheck/note-value-start.png)

## 2. Save `note-value.c`

Use the [practice folder](00-practice.md). You also need `reference.h`. Save this listing in its own plain text file.

```c
#include <stdio.h>
#include "reference.h"

int main(void)
{
    struct Entry current = {"R-0137", {"Sam Lee", 3}};
    struct Entry original = current;
    const struct Entry *view = &current;

    current.order.copies = 4;
    printf("Copy: %d\n", original.order.copies);
    printf("Through the pointer: %d\n", view->order.copies);
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra note-value.c -o note-value.exe
$LASTEXITCODE
```

If the status is zero, enter `.\note-value.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra note-value.c -o note-value && ./note-value
```

Read the first line as “what I saw when I made the copy”. Read the second as “what I see when I look again”.

![The saved copy prints 3 and the pointer reads 4.](../../assets/illustrations/visitor-recheck/note-value-result.png)

## 4. Read the result

The assignment to `original` copies this entire structure. Its name and reference are stored in arrays inside the structure, so the copy has its own characters.

`&current` gives the address of the live entry. `view->order.copies` follows that address. The word `const` prevents changes through `view`. Other code can still change `current`.

If a structure contains pointers to text elsewhere, assigning the structure copies those addresses. The text they point to would still be shared.

## 5. Try one change

Move the line that sets the quantity to 4 above the line that copies `current`. Save, compile and run. Both answers should now be 4. The timing of the copy matters.

[Previous](02-note-now.md) · [Next](04-note-position.md) · [Course contents](index.md) · [Office conversation 743](../../videos/scripts/meet-umicom/743-note-value.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Trace a = b and then b = tmp. Compare your numbers with the first line.
-->
