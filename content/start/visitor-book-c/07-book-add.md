<!--
Umicom Bits2Banking
File: content/start/visitor-book-c/07-book-add.md

PURPOSE:
Explain step 7 of Read back an array of scores using save_array.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How do we detect surplus text?

**Read back an array of scores** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 7 of 8

The space skips trailing white space. The character conversion then looks for any additional nonspace byte.

~~~c
    char extra;
    if (fscanf(in, " %c", &extra) != EOF || ferror(in)) ok = 0;
    if (fclose(in) != 0) ok = 0;
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/save_array/step-7.svg)

**Why is there a space before the character conversion?**

The space consumes any remaining whitespace. The character conversion then looks for one more non-whitespace byte. Finding even the first digit of an extra number is enough to reject the file.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. Use a fresh folder each time you run this program. Keep the earlier file for comparison.
2. Find `if (fscanf(in, " %c", &extra) != EOF || ferror(in)) ok = 0;` in `save_array.c`.
3. Restore the expression. Insert fputs("33", out) after the write loop before closing, for this experiment.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The expected values print. The additional digits trigger Mismatch.

[Original output for comparison](../../assets/illustrations/c-workshop/save_array/output.svg) · [Video script 859](../../videos/scripts/meet-umicom/859-book-add.md)

[Previous](06-book-check.md) · [Next · Does reaching the end prove success?](08-book-two.md)

<!-- The original description is retained with the earlier lesson below.

Extend a reopened book and save the result under a different name.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How can I keep the morning copy?

A visitor arrives after lunch. The morning file is correct. We want an afternoon copy that includes the new receipt as well.

## 1. Keep two filenames in view

1. Make sure `morning.txt` is present and `afternoon.txt` is unused. Choose a new practice folder if necessary and bring a copy of `morning.txt` with you.
2. Open the morning book and check that it has two entries.
3. Add order 43 for Nura. Check the return value before asking to save.
4. Read the name passed to `book_save` aloud. It must be the new name.

![The program reads morning.txt, adds a third entry in memory and writes afternoon.txt.](../../assets/illustrations/visitor-book/book-add-start.png)

## 2. Save `book-add.c`

Keep `book_file.c` and `book_file.h` plus `job_receipt.c` and `job_receipt.h` plus `slip_field.c` and `slip_field.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "book_file.h"

int main(void)
{
    struct Book next = {0};
    if (book_load("morning.txt", &next) != BOOK_OK || next.used != 2) {
        puts("Check morning.txt");
        return 1;
    }
    if (submit_ticket(&next, 43, "Nura", 1) != ADDED) {
        puts("Order 43 could not be added");
        return 1;
    }
    enum BookResult result = book_save("afternoon.txt", &next);
    if (result != BOOK_OK) {
        puts(book_message(result));
        return 1;
    }
    printf("Saved %zu receipts in afternoon.txt\n", next.used);
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra book-add.c book_file.c job_receipt.c slip_field.c -o book-add.exe
$LASTEXITCODE
```

If the status is zero, enter `.\book-add.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra book-add.c book_file.c job_receipt.c slip_field.c -o book-add && ./book-add
```

After a successful run, use `Get-Content .\afternoon.txt` in PowerShell or `cat afternoon.txt` in Bash. Find the third number, name and quantity. The last line should still be END.

![Three receipts were saved under the afternoon filename.](../../assets/illustrations/visitor-book/book-add-result.png)

## 4. Read the result

The added receipt belongs before the end marker. Appending it after END would leave the original count at two and extra bytes at the bottom. Writing a separate complete book keeps the first copy available for comparison.

## 5. Try one change

Try a second save to the same afternoon name. Explain why the refusal is useful. If you want another run, use a fresh folder and copy only the original morning file into it.

[Previous](06-book-check.md) · [Next](08-book-two.md) · [Course contents](index.md) · [Office conversation 859](../../videos/scripts/meet-umicom/859-book-add.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Restore the expression. Insert fputs("33", out) after the write loop before closing, for this experiment.
-->
