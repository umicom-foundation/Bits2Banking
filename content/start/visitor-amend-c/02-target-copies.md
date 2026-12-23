<!--
Umicom Bits2Banking
File: content/start/visitor-amend-c/02-target-copies.md

PURPOSE:
Explain step 2 of Change a copy without changing the array using copy_array.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why use two pairs of braces?

**Change a copy without changing the array** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 2 of 8

The outer braces initialise the structure. The inner braces supply the three values of its array member. The word const tells the compiler we will only read this copy.

~~~c
{
    const struct Scores original = {{72, 73, 33}};
    struct Scores copy = original;
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/copy_array/step-2.svg)

**Which brace belongs to the array?**

The outside pair encloses the structure’s members. The inside pair supplies the elements of its array member. Read the last value by selecting that member and then element two.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `const struct Scores original = {{72, 73, 33}};` in `copy_array.c`.
3. Point to the last number in the initialiser. Write the full expression that will read it later.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The expression original.value[2] reads 33. The index is two because the first cell is zero.

[Original output for comparison](../../assets/illustrations/c-workshop/copy_array/output.svg) · [Video script 702](../../videos/scripts/meet-umicom/702-target-copies.md)

[Previous](01-copy-request.md) · [Next · Does assignment copy the scores?](03-equal-total.md)

<!-- The original description is retained with the earlier lesson below.

Use the row returned by the ticket check as the only target of an edit.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Change the chosen request and leave its neighbour alone

There is a problem with always writing `rows[4]`. Tomorrow the caller may bring ticket 2. Let's use the choice that came back from the search.

## 1. Find the destination

1. Read the ticket in the call to `choose_ticket`. It is the text `"5"`.
2. Name the row that should come back. Ticket five means row four.
3. Follow `row` down to the assignment. That's the only place the quantity should change.

![Choose ticket five, get row four and use it in the draft.](../../assets/illustrations/visitor-amend/target-copies-start.png)

## 2. Save `target-copies.c`

Keep `ticket_choice.c` and `ticket_choice.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <string.h>
#include "ticket_choice.h"

int main(void)
{
    const struct Desk desk = {
        .rows = {{"Nura", 2}, {"Sam Lee", 1}, {"Sami Lee", 2},
                 {"Dana", 2}, {"Sam Lee", 3}, {"Sam Li", 4}},
        .used = 6
    };
    size_t row;
    if (choose_ticket(&desk, "Sam Lee", "5", &row) != SELECTED) {
        puts("No change.");
        return 1;
    }
    struct Desk draft = desk;
    draft.rows[row].copies = 4;
    for (size_t i = 0; i < desk.used; ++i) {
        if (strcmp(desk.rows[i].name, "Sam Lee") == 0) {
            printf("Ticket %zu: %d -> %d\n", i + 1,
                   desk.rows[i].copies, draft.rows[i].copies);
        }
    }
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra target-copies.c ticket_choice.c -o target-copies.exe
$LASTEXITCODE
```

If the status is zero, enter `.\target-copies.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra target-copies.c ticket_choice.c -o target-copies && ./target-copies
```

Look for the arrow beside each ticket. The number to the right is the proposed quantity.

![Ticket two stays at one. Ticket five goes from three to four.](../../assets/illustrations/visitor-amend/target-copies-result.png)

## 4. Read the result

The assignment before the loop changes one row. The loop answers a separate question. Which requests would you like to see on screen? Here we want to see both Sam Lee requests so we can compare them.

If the assignment were inside the name comparison, both orders would become four.

## 5. Try one change

Change `"5"` to `"2"` in the function call. Keep the requested quantity at four. Predict both lines. Ticket 2 should now read `1 -> 4`. Ticket 5 should stay at three.

[Previous](01-copy-request.md) · [Next](03-equal-total.md) · [Course contents](index.md) · [Office conversation 702](../../videos/scripts/meet-umicom/702-target-copies.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Point to the last number in the initialiser. Write the full expression that will read it later.
-->
