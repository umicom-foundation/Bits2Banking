<!--
Umicom Bits2Banking
File: content/start/visitor-revision-c/02-revise-draft.md

PURPOSE:
Use the return value of scanf to select a path through an if statement.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How do we know whether the input is complete?

You’ve seen the program end without printing a result. Let’s find out how far it got. We’ll store the value returned by `scanf` in a separate integer called `count`.

## 1. Decide when the calculation is possible

The expression `count == 3` compares two values. In contrast, the single `=` in the declaration gives `count` its initial value. Look at the direction the program takes when the comparison is false.

![The program compares the assignment count with three before using any input.](../../assets/illustrations/c-average/scores-condition-before.png)

*Read the decision before following a branch. Only one branch uses a, b and c.*

## 2. Report the reason for stopping

[Open condition.c](../../labs/native/average/condition.c) or type the complete program below.

```c
#include <stdio.h>

int main(void)
{
    float a, b, c;
    printf("Enter three numbers: ");
    int count = scanf("%f %f %f", &a, &b, &c);

    if (count == 3) {
        printf("Mean = %.2f\n", (a + b + c) / 3.0);
    } else if (count == EOF) {
        puts("Input ended or failed before the first number.");
        return 1;
    } else {
        printf("Numbers read = %d\n", count);
        return 1;
    }
    return 0;
}
```

Only the first branch uses all three variables. `else if` checks a second condition when the first is false. `EOF` is a constant from `stdio.h`. Here it signals an input failure before any number was assigned. The last `else` handles a matching failure or a partial read.

## 3. Try both paths

1. [Build condition.c](00-practice.md). Run it and type `72 73 33`. Check the mean.
2. Run it again. Type `72 73 c`. The last character is the letter `c` from the declaration.
3. Read the number of successful assignments. There is no value you can safely use for the third number.

![The first run prints 59.33. The second reports two numbers read.](../../assets/illustrations/c-average/scores-condition-after.png)

*The second run ends before the calculation because the third conversion failed.*

## Check your understanding

If you press Enter after `73`, why might the prompt stay on the screen? A newline is white space. The conversion can wait for more input. A letter that cannot start a number produces a different result.

Use small, ordinary decimal inputs. These examples check how many assignments succeeded. They do not check for out-of-range values or trailing text after three numbers.

**What would one more press of Enter do after the first two numbers?**

The next conversion can keep waiting through whitespace. In the second run it sees the letter `c` instead. That prevents the third assignment and gives the program a count of two.

[Previous](01-revise-orders.md) · [Contents](index.md) · [Next](03-revise-agree.md) · [Video script 886](../../videos/scripts/meet-umicom/886-revise-draft.md)

<!-- The original description is retained with the earlier lesson below.

Copy a book in memory and show the original quantity alongside a proposed one.


-->
<!-- The worked program replaces a fictional exercise. The previous edition remains in source for comparison.
# Can we show a change without saving it?

Adam would like to see the revised quantity before you save anything. You can show him a second copy of the book in memory.

## 1. Make a prediction

1. Draw two columns headed `original` and `draft`. Write the three orders under each heading.
2. In the draft, cross out the last 2 and write 4 above it. What do you expect to see in the other column?
3. Read the line `struct Book draft = original;`. It creates a separate variable and gives it the original book’s contents.
4. Follow the loop. It visits only the filled entries. Which number must match before it can change a quantity?

![Only order 38 differs in the two columns.](../../assets/illustrations/visitor-revision/revise-draft-start.png)

## 2. Save `revise-draft.c`

Keep the [supporting files](00-practice.md) in this folder. You’ll compile `book_file.c`, `job_receipt.c`, `slip_field.c` with this program. Save this listing in its own plain text file.

```c
#include "book_file.h"

int main(void)
{
    struct Book original = {0};
    if (book_load("original.txt", &original) != BOOK_OK) {
        puts("Open the practice book from lesson 1");
        return 1;
    }
    struct Book draft = original;
    for (size_t i = 0; i < draft.used; ++i) {
        if (draft.entries[i].number == 38) {
            draft.entries[i].copies = 4;
        }
    }
    const struct Ticket *before = lookup_ticket(&original, 38);
    const struct Ticket *after = lookup_ticket(&draft, 38);
    if (!before || !after) {
        puts("Order 38 is missing");
        return 1;
    }
    printf("Saved: %d\nDraft: %d\n", before->copies, after->copies);
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra revise-draft.c book_file.c job_receipt.c slip_field.c -o revise-draft.exe
$LASTEXITCODE
```

If the status is zero, enter `.\revise-draft.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra revise-draft.c book_file.c job_receipt.c slip_field.c -o revise-draft && ./revise-draft
```

After you see the two numbers, run the program again. Why does the first line still show 2? Look for a call to `book_save` in the program.

![Saved: 2. Draft: 4.](../../assets/illustrations/visitor-revision/revise-draft-result.png)

## 4. Read the result

The book contains an array of tickets. Each ticket holds its own characters in an array. Copying this structure gives us separate storage for all of them. A pointer field would copy an address. Both books could then refer to the same data. The pointers `before` and `after` in this example simply let us read a row from each separate book.

## 5. Try one change

Change only the 4 to a 3. Compile again and predict the two lines. Restore 4 afterwards. This first draft assumes the supplied book and a sensible quantity. Next we’ll check those assumptions.

[Previous](01-revise-orders.md) · [Next](03-revise-agree.md) · [Course contents](index.md) · [Office conversation 886](../../videos/scripts/meet-umicom/886-revise-draft.md)

-->
