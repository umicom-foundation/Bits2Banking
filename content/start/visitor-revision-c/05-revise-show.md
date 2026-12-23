<!--
Umicom Bits2Banking
File: content/start/visitor-revision-c/05-revise-show.md

PURPOSE:
Trace the initialisation, comparison and update in a for statement.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# When does a for loop move to the next element?

In `scores.c` we used a separate statement for each element. What changes from one statement to the next? Only the index. A `for` loop lets us write the statement once.

## 1. Find the number of elements

`sizeof scores` gives the size of the whole array in bytes. `sizeof scores[0]` gives the size of one element. Dividing the first size by the second gives 3. This works here because `scores` is an actual array in this function.

The type of a `sizeof` result is `size_t`. Use `%zu` to display a value of this type.

![The for loop starts at zero, checks the bound, processes an element and advances.](../../assets/illustrations/c-average/scores-iterate-before.png)

*The loop stops as soon as the comparison is false.*

## 2. Read the loop header

1. `size_t i = 0` runs once, before the first check.
2. `i < count` is checked before each pass. If it’s false, the loop ends.
3. The statements between braces use `scores[i]` and print the index, the score and the running total.
4. `++i` adds one to `i`. Control goes back to the check in step 2.

[Open iterate.c](../../labs/native/average/iterate.c) or type the complete program below.

```c
#include <stdio.h>

int main(void)
{
    int scores[] = {72, 73, 33};
    size_t count = sizeof scores / sizeof scores[0];
    double total = 0.0;

    for (size_t i = 0; i < count; ++i) {
        total += scores[i];
        printf("%zu  %d  %.0f\n", i, scores[i], total);
    }
    printf("Mean = %.2f\n", total / count);
    return 0;
}
```

## 3. Read the trace

[Compile and run iterate.c](00-practice.md). The first column is the index. In the last row of the trace you should see 2, 33 and 178.

![The last valid index is two. The final total is 178 and the displayed mean is 59.33.](../../assets/illustrations/c-average/scores-iterate-after.png)

*Each row shows the total after the current score has been added.*

## Check your understanding

Why is there no row beginning with 3? After processing index 2, the update changes `i` to 3. This time `i < count` is false. Changing the comparison to `<=` would let the loop read beyond the array.

**Does the loop reach an index of three?**

Yes. The update takes the index from 2 to 3. The next comparison fails before the body can use `scores[3]`. Draw that last comparison as a separate step with no output row.

[Previous](04-revise-limits.md) · [Contents](index.md) · [Next](06-revise-save.md) · [Video script 889](../../videos/scripts/meet-umicom/889-revise-show.md)

<!-- The original description is retained with the earlier lesson below.

Print each old and proposed quantity and check the number of differences before saving.


-->
<!-- The worked program replaces a fictional exercise. The previous edition remains in source for comparison.
# What exactly will the visitor approve?

You’ve prepared a change from two badges to four. Sara asks, “How do we know the other order for Adam still says two?” Let’s put the two sets of figures on one screen.

## 1. Match the rows

1. Read the number from the first row in the original book. Use it to find the corresponding row in the draft.
2. Repeat that lookup for the other two rows. Draw an arrow only where the quantities differ.
3. Count your arrows. Which number appears on the line with an arrow?

![Order 38 changes from two to four while the other quantities stay the same.](../../assets/illustrations/visitor-revision/revise-show-start.png)

## 2. Save `revise-show.c`

Keep the [supporting files](00-practice.md) in this folder. You’ll compile `saved_order_edit.c`, `desk_files.c`, `book_file.c`, `job_receipt.c`, `slip_field.c` with this program. Save this listing in its own plain text file.

```c
#include "saved_order_edit.h"

int main(void)
{
    struct Book saved = {0}, draft = {0};
    struct Ticket note = {38, "Adam", 2};
    if (book_load("original.txt", &saved) != BOOK_OK ||
        change_preview(&saved, &note, 4, &draft) != CHANGE_READY) {
        puts("Check the original and the request");
        return 1;
    }
    unsigned changes = 0;
    puts("Order  Old  New");
    for (size_t i = 0; i < saved.used; ++i) {
        const struct Ticket *old = &saved.entries[i];
        const struct Ticket *next = lookup_ticket(&draft, old->number);
        if (!next) {
            puts("A row is missing");
            return 1;
        }
        printf("%5u%5d%5d\n", old->number, old->copies, next->copies);
        if (old->copies != next->copies) {
            ++changes;
        }
    }
    printf("Changed: %u\n", changes);
    return changes != 1;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra revise-show.c saved_order_edit.c desk_files.c book_file.c job_receipt.c slip_field.c -o revise-show.exe
$LASTEXITCODE
```

If the status is zero, enter `.\revise-show.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra revise-show.c saved_order_edit.c desk_files.c book_file.c job_receipt.c slip_field.c -o revise-show && ./revise-show
```

Find 17 and 38 on the screen. Read the old and new quantities aloud with their numbers. Confirm with Adam that order 38 should now show a total of four badges.

![Order  Old  New.    17    2    2.    23    1    1.    38    2    4. Changed: 1.](../../assets/illustrations/visitor-revision/revise-show-result.png)

## 4. Read the result

The 5 in `%5d` asks for a minimum of five positions. The spaces make the old and new quantities line up. The last line counts changed orders. It does not count extra badges. Nothing has been saved yet.

## 5. Try one change

Imagine that the customer says, “Wait, I meant the earlier visit.” Change 38 to 17 in the note, rebuild and compare the rows. The arrow should move. For the remaining exercises use the confirmed order 38.

[Previous](04-revise-limits.md) · [Next](06-revise-save.md) · [Course contents](index.md) · [Office conversation 889](../../videos/scripts/meet-umicom/889-revise-show.md)

-->
