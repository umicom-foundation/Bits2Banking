<!--
Umicom Bits2Banking
File: content/start/visitor-amend-c/04-propose-count.md

PURPOSE:
Explain step 4 of Change a copy without changing the array using copy_array.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What does the pointer refer to?

**Change a copy without changing the array** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 4 of 8

The address operator selects the first integer in copy. The pointer gives that same integer another way to be reached. It does not allocate another score.

~~~c
    struct Scores copy = original;
    int *first = &copy.value[0];
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/copy_array/step-4.svg)

**Does first hold the score or the address?**

Start with the array member of the copy. The subscript selects one integer. The ampersand takes its address. That’s the value held in the pointer.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `int *first = &copy.value[0];` in `copy_array.c`.
3. Follow the expression after the equals sign from copy to value and then to cell zero. Mark that cell with an arrow.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

Both \*first and copy.value[0] refer to the same place. Neither refers to original.value[0].

[Original output for comparison](../../assets/illustrations/c-workshop/copy_array/output.svg) · [Video script 704](../../videos/scripts/meet-umicom/704-propose-count.md)

[Previous](03-equal-total.md) · [Next · Which score changes first?](05-audit-change.md)

<!-- The original description is retained with the earlier lesson below.

Return distinct results for an unchanged quantity, a bad row and an invalid count.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Tell a change from a repeated request

Sam asks, “Did I already order three?” If the answer is yes, you don't need a new copy just to ask for three again.

## 1. Decide how to reply

1. Save [the two order change files](00-practice.md#a-change-in-two-parts).
2. Keep ticket 5 at its original three. Try a new value of three, then six, then four.
3. Decide which requests need a correction, which can stay as they are and which would produce a draft.

![Three would leave the order unchanged, six exceeds the limit, four is a valid change.](../../assets/illustrations/visitor-amend/propose-count-start.png)

## 2. Save `propose-count.c`

Keep `order_change.c` and `order_change.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "order_change.h"

int main(void)
{
    const struct Desk desk = {
        .rows = {{"Nura", 2}, {"Sam Lee", 1}, {"Sami Lee", 2},
                 {"Dana", 2}, {"Sam Lee", 3}, {"Sam Li", 4}},
        .used = 6
    };
    const int choices[] = {3, 6, 4};
    for (size_t i = 0; i < sizeof choices / sizeof choices[0]; ++i) {
        struct Change edit = {.row = 4, .copies = choices[i]};
        struct Desk draft;
        printf("Ask for %d: ", edit.copies);
        switch (propose_copies(&desk, edit, &draft)) {
        case BAD_ROW:      puts("Check the ticket."); break;
        case BAD_QUANTITY: puts("Choose 1 to 5."); break;
        case SAME_COUNT:   puts("Already on the order."); break;
        case PROPOSED:
            printf("Draft has %d.\n", draft.rows[edit.row].copies);
            break;
        }
    }
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra propose-count.c order_change.c -o propose-count.exe
$LASTEXITCODE
```

If the status is zero, enter `.\propose-count.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra propose-count.c order_change.c -o propose-count && ./propose-count
```

Read the three replies in order. Only the last one should mention the contents of a draft.

![Three is unchanged, six is refused and four appears in a new draft.](../../assets/illustrations/visitor-amend/propose-count-result.png)

## 4. Read the result

`struct Change` holds two pieces of information. The member `row` says where the change belongs. The member `copies` says what you want the new value to be.

The draft is only filled in for `PROPOSED`. The other cases show a message and leave it unread.

## 5. Try one change

Change `.row = 4` to `.row = 6`. Six requests occupy rows zero to five. All three attempts should ask you to check the ticket before they look at the quantity. Restore row four.

[Previous](03-equal-total.md) · [Next](05-audit-change.md) · [Course contents](index.md) · [Office conversation 704](../../videos/scripts/meet-umicom/704-propose-count.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Follow the expression after the equals sign from copy to value and then to cell zero. Mark that cell with an arrow.
-->
