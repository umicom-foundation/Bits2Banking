<!--
Umicom Bits2Banking
File: content/start/visitor-revision-c/04-revise-limits.md

PURPOSE:
Relate the index of an array element to its position and bound.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Where does an array store the three scores?

Suppose you want to check the second score after reading the third. The running total gives you 178. It cannot tell you which number came second.

## 1. Store the values together

An **array** holds a sequence of elements of one type in consecutive storage. In `int scores[3]`, the 3 gives the number of elements. The initialiser supplies their values in order.

![Index zero stores 72, index one stores 73 and index two stores 33.](../../assets/illustrations/c-average/scores-scores-before.png)

*The declaration specifies three elements. The valid indices run from zero to two.*

## 2. Read a particular element

[Open scores.c](../../labs/native/average/scores.c) or type the complete program below.

```c
#include <stdio.h>

int main(void)
{
    int scores[3] = {72, 73, 33};

    printf("First = %d\n", scores[0]);
    printf("Second = %d\n", scores[1]);
    printf("Third = %d\n", scores[2]);
    return 0;
}
```

In an expression, the number between the square brackets is an **index**. The first element is zero steps from the start. The next is one step away. That is why the second value is `scores[1]`.

## 3. Check your prediction

1. Cover the output picture. Write down what each of the three calls will display.
2. [Build and run scores.c](00-practice.md). Compare the numbers with your prediction.
3. Find the value 33 in the declaration. Then find the expression that reads it.

![PowerShell displays the three scores in order.](../../assets/illustrations/c-average/scores-scores-after.png)

*The second line comes from scores[1].*

## Check your understanding

Would `scores[3]` read the third value? No. The largest valid index is 2. Reading a fourth element here would have undefined behaviour. You cannot rely on the compiler or the operating system to warn you.

**How can I recover the middle score without repeating the calculation?**

Read `scores[1]`. The total alone would not tell you which value was entered second. The array preserves both the values and the order in which they appear.

[Previous](03-revise-agree.md) · [Contents](index.md) · [Next](05-revise-show.md) · [Video script 888](../../videos/scripts/meet-umicom/888-revise-limits.md)

<!-- The original description is retained with the earlier lesson below.

Exercise the existing quantity rule and distinguish a refusal from an unchanged request.


-->
<!-- The worked program replaces a fictional exercise. The previous edition remains in source for comparison.
# Is the new quantity allowed?

If Adam asks for two, you already have the right quantity. What should the desk say if he asks for zero? The desk accepts one to five badges on each order.

## 1. Pick values either side of the limits

1. Write `0 1 2 5 6` on paper. Put a mark beside the smallest and largest quantities the desk accepts.
2. Underline the number Adam originally ordered. Which requests would actually change it?
3. Read the call to `submit_ticket` in `saved_order_edit.c`. It tries the proposed quantity in a temporary empty book. The desk’s usual rule decides whether it fits.

![Zero and six fail, two is unchanged and one and five produce previews.](../../assets/illustrations/visitor-revision/revise-limits-start.png)

## 2. Save `revise-limits.c`

Keep the [supporting files](00-practice.md) in this folder. You’ll compile `saved_order_edit.c`, `desk_files.c`, `book_file.c`, `job_receipt.c`, `slip_field.c` with this program. Save this listing in its own plain text file.

```c
#include "saved_order_edit.h"

int main(void)
{
    struct Book current = {0};
    struct Ticket note = {38, "Adam", 2};
    const int requests[] = {0, 1, 2, 5, 6};
    if (book_load("original.txt", &current) != BOOK_OK) {
        puts("Check original.txt");
        return 1;
    }
    for (size_t i = 0; i < sizeof requests / sizeof requests[0]; ++i) {
        struct Book draft = {0};
        int qty = requests[i];
        printf("%d  ", qty);
        switch (change_preview(&current, &note, qty, &draft)) {
        case CHANGE_RANGE: puts("outside limit"); break;
        case CHANGE_SAME:  puts("already recorded"); break;
        case CHANGE_READY: puts("preview"); break;
        default:           puts("review the slip"); return 1;
        }
    }
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra revise-limits.c saved_order_edit.c desk_files.c book_file.c job_receipt.c slip_field.c -o revise-limits.exe
$LASTEXITCODE
```

If the status is zero, enter `.\revise-limits.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra revise-limits.c saved_order_edit.c desk_files.c book_file.c job_receipt.c slip_field.c -o revise-limits && ./revise-limits
```

Read the five lines from top to bottom. Look for the two previews. If the first line says `review the slip`, compare the current file with the three entries from lesson 1.

![0  outside limit. 1  preview. 2  already recorded. 5  preview. 6  outside limit.](../../assets/illustrations/visitor-revision/revise-limits-result.png)

## 4. Read the result

The loop starts each attempt with a fresh draft. Two is allowed, but writing another file for the same quantity would make two copies look like two different decisions. Zero would mean something different, perhaps a cancellation. There is no cancellation step in this program.

## 5. Try one change

Add 4 between 2 and 5 in `requests`. Compile and run. The expression using `sizeof` counts the new entry automatically because `requests` is an array here.

[Previous](03-revise-agree.md) · [Next](05-revise-show.md) · [Course contents](index.md) · [Office conversation 888](../../videos/scripts/meet-umicom/888-revise-limits.md)

-->
