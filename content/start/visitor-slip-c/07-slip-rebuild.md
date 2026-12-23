<!--
Umicom Bits2Banking
File: content/start/visitor-slip-c/07-slip-rebuild.md

PURPOSE:
Explain step 7 of Save one value and reopen the file using save_score.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What does a successful conversion tell us?

**Save one value and reopen the file** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 7 of 8

One assignment proves an integer was read. It does not prove its value was the expected one.

~~~c
    int error = ferror(in);
    if (fclose(in) != 0 || error || read_count != 1) return 1;
    printf("Read back: %d\n", score);
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/save_score/step-7.svg)

**Does one successful assignment prove I got the right score?**

It proves an integer was assigned. The value might still be different from the one we expected. Follow the final comparison after the stream has been checked and closed.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. Use a fresh folder each time you run this program. Keep the earlier file for comparison.
2. Find `if (fclose(in) != 0 || error || read_count != 1) return 1;` in `save_score.c`.
3. Write 73 in a fresh run. Keep the final comparison unchanged.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

Reading succeeds. The display shows 73 but the process returns 1.

[Original output for comparison](../../assets/illustrations/c-workshop/save_score/output.svg) · [Video script 851](../../videos/scripts/meet-umicom/851-slip-rebuild.md)

[Previous](06-slip-digits.md) · [Next · Why check the saved value again?](08-slip-ask.md)

<!-- The original description is retained with the earlier lesson below.

Restore a validated receipt through the same admission rules used for a new job.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How do I put the saved order back in the book?

We can now read three strings. The desk needs a number it can look up, a name it can display and a quantity it can check.

## 1. Follow the checks in order

1. Add `job_receipt.c` and `job_receipt.h` from the setup page. These are the desk functions from the preceding chapter.
2. Start with an empty book. Read three complete fields and check for the end.
3. Convert the two number fields. The quantity must be between one and five before it becomes an `int`.
4. Ask `submit_ticket` to add the entry. Here it updates only an in-memory book. Nothing is sent to a device.

![Read the three lines, convert two numbers and admit one valid receipt.](../../assets/illustrations/visitor-slip/slip-rebuild-start.png)

## 2. Save `slip-rebuild.c`

Keep `job_receipt.c` and `job_receipt.h` plus `slip_field.c` and `slip_field.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "job_receipt.h"
#include "slip_field.h"

int main(void)
{
    FILE *in = fopen("desk41.txt", "rb");
    if (!in) {
        puts("Cannot open desk41.txt");
        return 1;
    }
    char id[32], name[32], qty[8], extra[2];
    unsigned number, copies;
    struct Book book = {0};
    int read_all = slip_field(in, id, sizeof id) == FIELD_OK &&
                   slip_field(in, name, sizeof name) == FIELD_OK &&
                   slip_field(in, qty, sizeof qty) == FIELD_OK &&
                   slip_field(in, extra, sizeof extra) == FIELD_END;
    if (fclose(in) != 0 || !read_all ||
        !slip_number(id, &number) || !slip_number(qty, &copies) ||
        copies < 1 || copies > 5 ||
        submit_ticket(&book, number, name, (int)copies) != ADDED) {
        puts("Receipt rejected");
        return 1;
    }
    const struct Ticket *row = lookup_ticket(&book, number);
    if (!row) {
        return 1;
    }
    printf("Restored %u: %s x %d\n", row->number, row->name, row->copies);
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra slip-rebuild.c job_receipt.c slip_field.c -o slip-rebuild.exe
$LASTEXITCODE
```

If the status is zero, enter `.\slip-rebuild.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra slip-rebuild.c job_receipt.c slip_field.c -o slip-rebuild && ./slip-rebuild
```

Run in the folder containing `desk41.txt`. A line with the order number, name and quantity should appear. A missing file and a rejected receipt produce different messages.

![The lookup finds ticket 41 for Dana with two copies.](../../assets/illustrations/visitor-slip/slip-rebuild-result.png)

## 4. Read the result

The check for a complete file finishes before we add anything. The `||` operators stop at the first problem. This keeps the program from using a number that failed to convert. The book checks the name and order number too.

## 5. Try one change

Trace a quantity of `0` on paper. Conversion succeeds, but the desk still refuses the quantity. Now trace a number of `0` and a quantity of `2`. Which check refuses the order this time? Inspect `submit_ticket`.

[Previous](06-slip-digits.md) · [Next](08-slip-ask.md) · [Course contents](index.md) · [Office conversation 851](../../videos/scripts/meet-umicom/851-slip-rebuild.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Write 73 in a fresh run. Keep the final comparison unchanged.
-->
