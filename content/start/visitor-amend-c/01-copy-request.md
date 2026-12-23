<!--
Umicom Bits2Banking
File: content/start/visitor-amend-c/01-copy-request.md

PURPOSE:
Explain step 1 of Change a copy without changing the array using copy_array.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can a structure contain an array?

**Change a copy without changing the array** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 1 of 8

The structure gives the three integers a single type and a single name. The array inside it still has three individual positions.

~~~c

struct Scores {
    int value[3];
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/copy_array/step-1.svg)

**Is the array stored separately from the structure?**

Here the three integers are members of an array inside the object. Draw them inside the outline of the structure. That detail matters when we copy the object.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `struct Scores {` in `copy_array.c`.
3. Draw a box marked original. Inside it, label the three cells value[0], value[1] and value[2]. Fill in the scores.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The dot selects the array member. The brackets select one integer in that array.

[Original output for comparison](../../assets/illustrations/c-workshop/copy_array/output.svg) · [Video script 701](../../videos/scripts/meet-umicom/701-copy-request.md)

[Set up the program](00-practice.md) · [Next · Why use two pairs of braces?](02-target-copies.md)

<!-- The original description is retained with the earlier lesson below.

Copy a desk with embedded request records before changing a quantity.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Make a draft you can set aside

You'd like to try the caller’s change without marking the original slip. On paper you'd take a copy. In this example you can do the same with a C structure.

## 1. Predict four numbers

1. Read the original quantities for tickets 2 and 5. They are one and three.
2. On a separate sheet copy those two numbers. Change just the three to four.
3. Put your two sheets side by side. Look along each line. Only one line should be different.

![The original has one and three copies. A draft has one and four copies. Only ticket five changes.](../../assets/illustrations/visitor-amend/copy-request-start.png)

## 2. Save `copy-request.c`

Use the [practice folder](00-practice.md). You also need `desk.h`. Save this listing in its own plain text file.

```c
#include "desk.h"

int main(void)
{
    const struct Desk desk = {
        .rows = {{"Nura", 2}, {"Sam Lee", 1}, {"Sami Lee", 2},
                 {"Dana", 2}, {"Sam Lee", 3}, {"Sam Li", 4}},
        .used = 6
    };
    struct Desk draft = desk;
    draft.rows[4].copies = 4;
    puts("Ticket   Before   Draft");
    printf("2        %d        %d\n", desk.rows[1].copies, draft.rows[1].copies);
    printf("5        %d        %d\n", desk.rows[4].copies, draft.rows[4].copies);
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra copy-request.c -o copy-request.exe
$LASTEXITCODE
```

If the status is zero, enter `.\copy-request.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra copy-request.c -o copy-request && ./copy-request
```

Read each line from left to right. The first number is the printed ticket. The next two numbers are quantities.

![Ticket two remains at one copy. Ticket five has three on the original and four on the draft.](../../assets/illustrations/visitor-amend/copy-request-result.png)

## 4. Read the result

`struct Desk draft = desk;` copies the structure, including the rows stored inside it. Each row has its own array of characters for the name. The draft therefore has its own copy of those characters too.

If a structure held a pointer to a separate list, copying the pointer would still leave both structures referring to that same list. Check the declaration before relying on a copy.

## 5. Try one change

Change `draft.rows[4].copies` to `5` and recompile. Does the original still show three? Look for the number immediately under Before on the last line.

[Previous](00-practice.md) · [Next](02-target-copies.md) · [Course contents](index.md) · [Office conversation 701](../../videos/scripts/meet-umicom/701-copy-request.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Draw a box marked original. Inside it, label the three cells value[0], value[1] and value[2]. Fill in the scores.
-->
