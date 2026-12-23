<!--
Umicom Bits2Banking
File: content/start/visitor-slip-c/08-slip-ask.md

PURPOSE:
Explain step 8 of Save one value and reopen the file using save_score.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why check the saved value again?

**Save one value and reopen the file** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 8 of 8

The last condition compares the value read back with the intended value. It is a separate check from the file operations.

~~~c
    printf("Read back: %d\n", score);
    return score == 72 ? 0 : 1;
}
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/save_score/step-8.svg)

**Could I get a failure status even after seeing a number on screen?**

The print statement comes before the equality check. You can see the value that was read even when the comparison will fail. Read both the printed number and the exit status.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. Use a fresh folder each time you run this program. Keep the earlier file for comparison.
2. Find `return score == 72 ? 0 : 1;` in `save_score.c`.
3. Restore 72 and use a new directory. Check the exit status before another command.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The program prints 72 and returns zero for its own original file.

[Original output for comparison](../../assets/illustrations/c-workshop/save_score/output.svg) · [Video script 852](../../videos/scripts/meet-umicom/852-slip-ask.md)

[Previous](07-slip-rebuild.md) · [Return to the chapter](index.md)

<!-- The original description is retained with the earlier lesson below.

Read the original saved request and compare a repeat with a changed quantity.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What if Dana asks again tomorrow?

Dana calls twice. First she wants to know whether you kept her order for two badges. Later she asks whether she can have three under the same number.

## 1. Compare both calls with the file

1. Keep the receipt created at the start of the chapter. It should still show 41, Dana and 2.
2. Find `restore_one` in the program. It contains the checks you practised in the previous exercise.
3. Draw a table with two columns headed “request” and “rows afterwards”. Fill in your predictions before you run the program.
4. Follow the arguments to each call. The number and name stay the same. Only the quantity changes.

![The first call matches two copies. The second asks for three and conflicts.](../../assets/illustrations/visitor-slip/slip-ask-start.png)

## 2. Save `slip-ask.c`

Keep `job_receipt.c` and `job_receipt.h` plus `slip_field.c` and `slip_field.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "job_receipt.h"
#include "slip_field.h"

static int restore_one(struct Book *book)
{
    FILE *in = fopen("desk41.txt", "rb");
    if (!in) {
        return 0;
    }
    char id[32], name[32], qty[8], extra[2];
    unsigned number, copies;
    int complete = slip_field(in, id, sizeof id) == FIELD_OK &&
                    slip_field(in, name, sizeof name) == FIELD_OK &&
                    slip_field(in, qty, sizeof qty) == FIELD_OK &&
                    slip_field(in, extra, sizeof extra) == FIELD_END;
    if (fclose(in) != 0 || !complete ||
        !slip_number(id, &number) || !slip_number(qty, &copies) ||
        copies < 1 || copies > 5) {
        return 0;
    }
    return submit_ticket(book, number, name, (int)copies) == ADDED;
}

int main(void)
{
    struct Book book = {0};
    if (!restore_one(&book) || !lookup_ticket(&book, 41)) {
        puts("Check the original desk41.txt");
        return 1;
    }
    enum Decision first = submit_ticket(&book, 41, "Dana", 2);
    enum Decision next = submit_ticket(&book, 41, "Dana", 3);
    const struct Ticket *original = lookup_ticket(&book, 41);
    if (!original) {
        return 1;
    }
    printf("Two again recognised: %d\n", first == KNOWN);
    printf("Three conflicts: %d\n", next == CONFLICT);
    printf("Rows: %zu, kept: %d\n", book.used, original->copies);
    return first != KNOWN || next != CONFLICT ||
           book.used != 1 || original->copies != 2;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra slip-ask.c job_receipt.c slip_field.c -o slip-ask.exe
$LASTEXITCODE
```

If the status is zero, enter `.\slip-ask.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra slip-ask.c job_receipt.c slip_field.c -o slip-ask && ./slip-ask
```

Read the final line as well as the first two. Both calls should leave the original two badges under number 41. Inspect `desk41.txt` once more in the terminal.

![Both decisions match the prediction. The book has one row with two copies.](../../assets/illustrations/visitor-slip/slip-ask-result.png)

## 4. Read the result

The first reply tells us there was already an identical entry. The second tells us that a detail differs. The program opens the file only for reading. If you need to change a quantity, that requires a separate editing decision.

## 5. Try one change

On paper add a second receipt with number 42. The fourth call to `slip_field` would now find more text. Our one-receipt reader should stop. How could a file tell us exactly how many receipts to expect?

[Previous](07-slip-rebuild.md) · [Course contents](index.md) · [Office conversation 852](../../videos/scripts/meet-umicom/852-slip-ask.md)

## How many lines would two orders take?

Write Dana’s three fields and then three more for Sam Lee. Cover the last three. Can you tell from the visible lines whether the list is complete?

Now write the number 2 above them. Even if the bottom of the paper is missing, you have a reason to look for another order.

[How will the reader know how many orders to expect?](../visitor-book-c/01-book-plan.md).

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Restore 72 and use a new directory. Check the exit status before another command.
-->
