<!--
Umicom Bits2Banking
File: content/start/visitor-revision-c/01-revise-orders.md

PURPOSE:
Compare integer division with floating-point division before assigning the result.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why does C give two answers for the same division?

Run [average.c](../visitor-recovery-c/08-recover-close.md) again. This time enter `72 73 33`, the three scores used in Harvard’s CS50 lesson on arrays. You should get a value close to 59.33. How could a change of type make the fraction disappear?

## 1. Do the division on paper

Add the first two numbers. You get 145. Add 33 and you have 178. Three goes into 178 fifty-nine times, with one left over. The exact mean is 59 and one third.

![178 is three times 59 plus one. The mean is 59 and one third.](../../assets/illustrations/c-average/scores-division-before.png)

*There is a remainder of one. What happens to it in each expression?*

## 2. Compare the expressions

[Open division.c](../../labs/native/average/division.c) or type the complete program below.

```c
#include <stdio.h>

int main(void)
{
    int sum = 72 + 73 + 33;
    double first = sum / 3;
    double second = sum / 3.0;

    printf("Sum = %d\n", sum);
    printf("First = %.2f\n", first);
    printf("Second = %.2f\n", second);
    return 0;
}
```

Both variables are declared as `double`. Before C can store an answer in either one, it must evaluate the expression to the right of `=`.

1. In `sum / 3`, both operands are integers. Integer division discards the fractional part, truncating towards zero. Converting 59 to `double` afterwards gives 59.0.
2. In `sum / 3.0`, the second operand is a `double`. C converts `sum` to `double` before the division.
3. In the last two calls to `printf`, `%.2f` asks for two places after the decimal point. It changes how the number is displayed.

## 3. Compare the output

[Compile and run division.c](00-practice.md). Read the lines from top to bottom.

![PowerShell displays 178, then 59.00 and 59.33.](../../assets/illustrations/c-average/scores-division-after.png)

*Both results are displayed with two decimal places. Only the second kept the fraction.*

## Check your understanding

Would changing `3.0` to `3` in the original `average.c` have the same effect? No. In that program `d` is already a `float`, so the calculation still uses floating-point division. Always check both operands.

**Where was the fraction lost in the first expression?**

The integer expression `178 / 3` yields 59 with remainder 1. Storing 59 in a `double` cannot bring back the remainder. Using `3.0` makes the division itself a floating-point operation.

[Previous](00-practice.md) · [Contents](index.md) · [Next](02-revise-draft.md) · [Video script 885](../../videos/scripts/meet-umicom/885-revise-orders.md)

<!-- The original description is retained with the earlier lesson below.

Create two orders with identical names and quantities for a lookup by receipt number.


-->
<!-- The worked program replaces a fictional exercise. The previous edition remains in source for comparison.
# Which of Adam’s orders should change?

“Could you change my two badges to four?” Adam asks. You find his name twice. Both lines say two.

## 1. Find the missing detail

1. Start a fresh practice book. Adam ordered badges for two different visits. Ben placed an order between the visits.
2. On paper write `17 Adam 2`, `23 Ben 1` and `38 Adam 2`. Cover the numbers. Can you tell which order Adam means?
3. Ask to see his receipt. It says `38`. Circle that number and write “change from two to four” beside it.
4. Save the original book exactly as it stands. We’ll use that file again to check the change.

![Orders 17 and 38 both name Adam and each asks for two badges.](../../assets/illustrations/visitor-revision/revise-orders-start.png)

## 2. Save `revise-orders.c`

Keep the [supporting files](00-practice.md) in this folder. You’ll compile `book_file.c`, `job_receipt.c`, `slip_field.c` with this program. Save this listing in its own plain text file.

```c
#include "book_file.h"

int main(void)
{
    struct Book orders = {0};
    if (submit_ticket(&orders, 17, "Adam", 2) != ADDED ||
        submit_ticket(&orders, 23, "Ben", 1) != ADDED ||
        submit_ticket(&orders, 38, "Adam", 2) != ADDED) {
        puts("Check the practice orders");
        return 1;
    }
    if (book_save("original.txt", &orders) != BOOK_OK) {
        puts("Could not save a new original.txt");
        return 1;
    }
    puts("Saved original.txt");
    for (size_t i = 0; i < orders.used; ++i) {
        const struct Ticket *row = &orders.entries[i];
        printf("%u  %s  %d\n", row->number, row->name, row->copies);
    }
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra revise-orders.c book_file.c job_receipt.c slip_field.c -o revise-orders.exe
$LASTEXITCODE
```

If the status is zero, enter `.\revise-orders.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra revise-orders.c book_file.c job_receipt.c slip_field.c -o revise-orders && ./revise-orders
```

Enter `Get-Content .\original.txt` in PowerShell or `cat original.txt` in Bash. Find the last three fields above `END`. They should still say 38, Adam and 2.

![Saved original.txt. 17  Adam  2. 23  Ben  1. 38  Adam  2.](../../assets/illustrations/visitor-revision/revise-orders-result.png)

## 4. Read the result

This file is the starting point for the rest of the chapter. The same visitor can ask for the same quantity twice. The number distinguishes those requests. Selecting the first row with a matching name would change order 17.

## 5. Try one change

Run the program once more. You should see `Could not save a new original.txt`. Read the file again. If that message appeared on your first attempt, check for an existing file or use a new writable practice folder.

[Previous](00-practice.md) · [Next](02-revise-draft.md) · [Course contents](index.md) · [Office conversation 885](../../videos/scripts/meet-umicom/885-revise-orders.md)

-->
