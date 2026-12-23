<!--
Umicom Bits2Banking
File: content/start/visitor-amend-c/03-equal-total.md

PURPOSE:
Explain step 3 of Change a copy without changing the array using copy_array.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Does assignment copy the scores?

**Change a copy without changing the array** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 3 of 8

C permits assignment between structures of the same type. This one contains its scores directly, so the new structure gets all three integer values.

~~~c
    const struct Scores original = {{72, 73, 33}};
    struct Scores copy = original;
    int *first = &copy.value[0];
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/copy_array/step-3.svg)

**Would the same thing happen with a pointer member?**

A pointer member would copy an address. This declaration puts the actual array inside the structure, so initialising the second structure copies the integer values into its own storage.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `struct Scores copy = original;` in `copy_array.c`.
3. Draw a second box after the assignment. Write the values in both boxes before you follow the next line.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

Both start with 72, 73 and 33. A member containing a pointer would copy the pointer value instead.

[Original output for comparison](../../assets/illustrations/c-workshop/copy_array/output.svg) · [Video script 703](../../videos/scripts/meet-umicom/703-equal-total.md)

[Previous](02-target-copies.md) · [Next · What does the pointer refer to?](04-propose-count.md)

<!-- The original description is retained with the earlier lesson below.

Compare two different drafts whose badge totals are identical.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can an incorrect order give the correct total?

The printer needs fifteen badges. You count fifteen on your screen. Would you be happy to print them?

## 1. Try two ways to get fifteen

1. Add the original numbers 2, 1, 2, 2, 3 and 4. You should get fourteen.
2. On a first copy, add one badge to ticket 5.
3. On a separate copy of the original, add one badge to ticket 2 instead.
4. Predict the total on each copy.

![The first proposal adds to ticket five. The second adds to ticket two. Both give fifteen badges.](../../assets/illustrations/visitor-amend/equal-total-start.png)

## 2. Save `equal-total.c`

Keep `tally.c` and `tally.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "tally.h"

int main(void)
{
    const struct Desk desk = {
        .rows = {{"Nura", 2}, {"Sam Lee", 1}, {"Sami Lee", 2},
                 {"Dana", 2}, {"Sam Lee", 3}, {"Sam Li", 4}},
        .used = 6
    };
    struct Desk requested = desk;
    struct Desk mistaken = desk;
    ++requested.rows[4].copies;
    ++mistaken.rows[1].copies;

    struct Tally first, second;
    if (!tally_requests(&requested, &first) ||
        !tally_requests(&mistaken, &second)) {
        return 1;
    }
    printf("Requested: %zu badges\n", first.copies);
    printf("Mistaken:  %zu badges\n", second.copies);
    printf("Ticket 5:  %d versus %d\n",
           requested.rows[4].copies, mistaken.rows[4].copies);
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra equal-total.c tally.c -o equal-total.exe
$LASTEXITCODE
```

If the status is zero, enter `.\equal-total.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra equal-total.c tally.c -o equal-total && ./equal-total
```

Cover the last line of the output. Can you tell from the two totals which list the caller wanted? Now uncover it.

![The totals are both fifteen but ticket five has four on the first list and three on the other.](../../assets/illustrations/visitor-amend/equal-total-result.png)

## 4. Read the result

Both drafts started from the same original. Both added exactly one. A sum forgets which visitor received that extra badge. The last line compares the actual target and exposes the difference.

## 5. Try one change

Change the last line of arguments to compare `requested.rows[1].copies` with `mistaken.rows[1].copies` and change the label to `Ticket 2`. Expect one versus two.

[Previous](02-target-copies.md) · [Next](04-propose-count.md) · [Course contents](index.md) · [Office conversation 703](../../videos/scripts/meet-umicom/703-equal-total.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Draw a second box after the assignment. Write the values in both boxes before you follow the next line.
-->
