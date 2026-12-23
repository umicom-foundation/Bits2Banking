<!--
Umicom Bits2Banking
File: content/start/visitor-book-c/03-book-heading.md

PURPOSE:
Explain step 3 of Read back an array of scores using save_array.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why write a newline for every value?

**Read back an array of scores** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 3 of 8

A separator keeps neighbouring numbers distinct and makes the text easy to inspect.

~~~c
    for (size_t i = 0; i < n; ++i) {
        if (fprintf(out, "%d\n", a[i]) < 0) { ok = 0; break; }
    }
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/save_array/step-3.svg)

**Will a space between the numbers also pass this check?**

Each integer conversion skips leading whitespace. A space can separate the numbers just as a newline can here. The original format uses newlines to make the file easier to read.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. Use a fresh folder each time you run this program. Keep the earlier file for comparison.
2. Find `if (fprintf(out, "%d\n", a[i]) < 0) { ok = 0; break; }` in `save_array.c`.
3. Restore the array. Use a space instead of the newline in a fresh run.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The file has one row. The conversion still accepts all the fields.

[Original output for comparison](../../assets/illustrations/c-workshop/save_array/output.svg) · [Video script 855](../../videos/scripts/meet-umicom/855-book-heading.md)

[Previous](02-book-save.md) · [Next · Does a failed write skip the close?](04-book-step.md)

<!-- The original description is retained with the earlier lesson below.

Check a layout identifier and bound the declared number of receipts.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can I trust the number on the second line?

The desk has three positions. Imagine opening a book whose second line promises twenty receipts. Would you start filling the first three?

## 1. Check the heading first

1. Open `morning.txt` for reading.
2. Find `book_header` in the supporting file. It compares the first line with `BOOK 1`. The space before the 1 matters.
3. It reads a decimal count and compares it with `RECEIPT_LIMIT`. A zero count is allowed.
4. Notice that the program stops after the heading. The receipts themselves have yet to be checked.

![The first line names the format. The count fits. The first receipt remains unread.](../../assets/illustrations/visitor-book/book-heading-start.png)

## 2. Save `book-heading.c`

Keep `book_file.c` and `book_file.h` plus `job_receipt.c` and `job_receipt.h` plus `slip_field.c` and `slip_field.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "book_file.h"

int main(void)
{
    FILE *in = fopen("morning.txt", "rb");
    if (!in) {
        puts("Run book-save first");
        return 1;
    }
    unsigned count = 0;
    enum BookResult result = book_header(in, &count);
    if (fclose(in) != 0) {
        return 1;
    }
    if (result != BOOK_OK) {
        puts(book_message(result));
        return 1;
    }
    printf("Declared: %u\nCapacity: %d\n", count, RECEIPT_LIMIT);
    puts("Receipts still to check");
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra book-heading.c book_file.c job_receipt.c slip_field.c -o book-heading.exe
$LASTEXITCODE
```

If the status is zero, enter `.\book-heading.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra book-heading.c book_file.c job_receipt.c slip_field.c -o book-heading && ./book-heading
```

Check the number beside “Declared”. It tells you how many complete receipts the next reader should look for.

![The file declares two receipts. The book can hold three.](../../assets/illustrations/visitor-book/book-heading-result.png)

## 4. Read the result

A heading is a promise. Reading `2` still leaves us with two names, two numbers, two quantities and the final marker to verify. Closing the stream here is fine because this small program has finished its own task.

## 5. Try one change

On paper try the headings `BOOK 2` followed by `2`, and `BOOK 1` followed by `4`. The first should stop at the layout. The second stops at the count. Which two messages in `book_message` explain the difference?

[Previous](02-book-save.md) · [Next](04-book-step.md) · [Course contents](index.md) · [Office conversation 855](../../videos/scripts/meet-umicom/855-book-heading.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Restore the array. Use a space instead of the newline in a fresh run.
-->
