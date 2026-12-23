<!--
Umicom Bits2Banking
File: content/start/visitor-revision-c/03-revise-agree.md

PURPOSE:
Trace the loop condition, running total and count through three iterations.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How does a while loop keep track of the total?

In the first program we saved the inputs in three variables. If we only want the mean, we can add each number as it arrives and reuse the same variable.

## 1. Start before the first number

Write `count = 0` and `total = 0.0`. The count records how many numbers we’ve added. A `while` loop checks its condition **before** it runs the statements inside the braces.

![Zero is less than three, so the first input is requested.](../../assets/illustrations/c-average/scores-repeat-before.png)

*The condition is checked even before the first pass.*

## 2. Read one number on each pass

[Open repeat.c](../../labs/native/average/repeat.c) or type the complete program below.

```c
#include <stdio.h>

int main(void)
{
    int count = 0;
    double total = 0.0;

    while (count < 3) {
        double value;
        printf("Number %d: ", count + 1);
        if (scanf("%lf", &value) != 1) {
            puts("A number was expected.");
            return 1;
        }
        total += value;
        count += 1;
    }
    printf("Mean = %.2f\n", total / count);
    return 0;
}
```

Here `value` is a `double`. In `scanf` use `%lf` with a pointer to a `double` and `%f` with a pointer to a `float`. The two pointer types are different.

`total += value` adds the number to the running total. The next statement adds one to the count. If the input fails, the function returns before either change.

## 3. Follow the three passes

[Build repeat.c](00-practice.md). Enter `72`, `73` and `33`, pressing Enter after each. After the second pass you should be able to predict the third prompt and the total so far.

![Each successful input increases the count by one. The totals are 72, 145 and 178.](../../assets/illustrations/c-average/scores-repeat-after.png)

*After the second input, the count is 2 and the total is 145.0.*

When `count` reaches 3, the expression `3 < 3` is false. The program leaves the loop and prints `Mean = 59.33`. The variable `total` is a `double`, so the division keeps the fractional part.

## Check your understanding

Why does the first prompt say 1 when `count` is zero? `count + 1` gives the number we are about to read. The expression doesn’t change `count`.

**How can I check the second pass before I reach the division?**

After `72` and `73`, write `145` beside a count of `2`. The next prompt displays 3. That tells you which number to enter next, even though only two have been added.

[Previous](02-revise-draft.md) · [Contents](index.md) · [Next](04-revise-limits.md) · [Video script 887](../../videos/scripts/meet-umicom/887-revise-agree.md)

<!-- The original description is retained with the earlier lesson below.

Compare an expected name and old quantity with a saved order before previewing a correction.


-->
<!-- The worked program replaces a fictional exercise. The previous edition remains in source for comparison.
# Does the slip still agree with the book?

A colleague hands you a note that says order 38 was for three badges. The visitor’s receipt says two. Which quantity should you replace?

## 1. Compare before you change anything

1. Find order 38 in `original.txt`. Write down all three fields.
2. Read the initializer for `note`. It has the right number and the right name. Spot the field that differs.
3. Save the extra helper files in the practice folder. Read `change_preview` and follow the call to `desk_same`. It compares all three fields.
4. Predict what `draft.used` will be if the note disagrees with the file.

![The note says three and the saved order says two.](../../assets/illustrations/visitor-revision/revise-agree-start.png)

## 2. Save `revise-agree.c`

Keep the [supporting files](00-practice.md) in this folder. You’ll compile `saved_order_edit.c`, `desk_files.c`, `book_file.c`, `job_receipt.c`, `slip_field.c` with this program. Save this listing in its own plain text file.

```c
#include "saved_order_edit.h"

int main(void)
{
    struct Book current = {0}, draft = {0};
    if (book_load("original.txt", &current) != BOOK_OK) {
        puts("Cannot read the original");
        return 1;
    }
    struct Ticket note = {38, "Adam", 3};
    enum ChangeResult result = change_preview(&current, &note, 4, &draft);
    if (result == CHANGE_STALE) {
        puts("Read the order again");
    } else if (result == CHANGE_READY) {
        puts("Ready to review");
    } else {
        puts("Check the number and quantity");
        return 1;
    }
    printf("Draft entries: %zu\n", draft.used);
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra revise-agree.c saved_order_edit.c desk_files.c book_file.c job_receipt.c slip_field.c -o revise-agree.exe
$LASTEXITCODE
```

If the status is zero, enter `.\revise-agree.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra revise-agree.c saved_order_edit.c desk_files.c book_file.c job_receipt.c slip_field.c -o revise-agree && ./revise-agree
```

The first message asks you to check the order. The empty draft should still have zero entries. Check the paper copy before you edit the note.

![Read the order again. Draft entries: 0.](../../assets/illustrations/visitor-revision/revise-agree-result.png)

## 4. Read the result

`CHANGE_STALE` means that the details you expected no longer agree with the book. A typing error could also cause this. The program can point out the difference. It cannot tell you which source to trust.

## 5. Try one change

Use the confirmed note `{38, "Adam", 2}`. Compile and run again. You should see `Ready to review` and three draft entries. Try `{38, "Ben", 2}` as a second check. That must also be refused.

[Previous](02-revise-draft.md) · [Next](04-revise-limits.md) · [Course contents](index.md) · [Office conversation 887](../../videos/scripts/meet-umicom/887-revise-agree.md)

-->
