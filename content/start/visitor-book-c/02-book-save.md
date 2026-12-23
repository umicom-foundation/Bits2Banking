<!--
Umicom Bits2Banking
File: content/start/visitor-book-c/02-book-save.md

PURPOSE:
Explain step 2 of Read back an array of scores using save_array.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Where is the number of fields stored?

**Read back an array of scores** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 2 of 8

The reader in this example knows the array length. The file itself carries only text.

~~~c
    const int a[] = {72, 73, 33};
    size_t n = sizeof a / sizeof a[0];
    FILE *out = fopen("scores.txt", "wx");
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/save_array/step-2.svg)

**Does the file begin with a count?**

Look at the expression for the length. Both sizes come from the array in memory. The write loop starts straight away with its first value. The reader already knows how many it expects.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. Use a fresh folder each time you run this program. Keep the earlier file for comparison.
2. Find `size_t n = sizeof a / sizeof a[0];` in `save_array.c`.
3. Add 72 to the end of the array and try a fresh folder.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

Four fields are written and checked. No separate length line appears.

[Original output for comparison](../../assets/illustrations/c-workshop/save_array/output.svg) · [Video script 854](../../videos/scripts/meet-umicom/854-book-save.md)

[Previous](01-book-plan.md) · [Next · Why write a newline for every value?](03-book-heading.md)

<!-- The original description is retained with the earlier lesson below.

Write a two-entry book to a new path and check the result of closing it.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can I save both orders together?

Keep your preview on screen. We’ll use the same order numbers to create a file called `morning.txt`.

## 1. Follow one save

1. Save the six supporting files from the setup page. Keep them beside today’s program.
2. Start with an empty book. Read the two calls to `submit_ticket`. Check the names and quantities against your preview.
3. Find `book_save` in `book_file.c`. It checks the entries before creating the file. The `x` in `wbx` protects an earlier save.
4. Find `book_write`. It writes one group of three lines for each entry in use. The empty third position stays in memory.

![Only the first two positions are in use. The empty third position contributes no receipt.](../../assets/illustrations/visitor-book/book-save-start.png)

## 2. Save `book-save.c`

Keep `book_file.c` and `book_file.h` plus `job_receipt.c` and `job_receipt.h` plus `slip_field.c` and `slip_field.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "book_file.h"

int main(void)
{
    struct Book morning = {0};
    if (submit_ticket(&morning, 41, "Dana", 2) != ADDED ||
        submit_ticket(&morning, 42, "Sam Lee", 3) != ADDED) {
        puts("Check the two orders");
        return 1;
    }
    enum BookResult result = book_save("morning.txt", &morning);
    if (result != BOOK_OK) {
        puts(book_message(result));
        return 1;
    }
    printf("Saved %zu receipts in morning.txt\n", morning.used);
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra book-save.c book_file.c job_receipt.c slip_field.c -o book-save.exe
$LASTEXITCODE
```

If the status is zero, enter `.\book-save.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra book-save.c book_file.c job_receipt.c slip_field.c -o book-save && ./book-save
```

After a successful save, enter `Get-Content .\morning.txt` in PowerShell or `cat morning.txt` in Bash. Compare all nine lines with the preview. Keep this file for the rest of the chapter.

![The program reports two receipts saved in morning.txt.](../../assets/illustrations/visitor-book/book-save-result.png)

## 4. Read the result

A C structure can contain space between its fields. A program running on another computer could lay out the same fields differently. Writing each value in our chosen order gives us a file we can also read by eye.

## 5. Try one change

Run the program again. If it refuses to create the file, check whether you already have the first copy. Compare its contents again. A refusal by itself cannot tell you whether the cause was an existing file or another problem opening it.

[Previous](01-book-plan.md) · [Next](03-book-heading.md) · [Course contents](index.md) · [Office conversation 854](../../videos/scripts/meet-umicom/854-book-save.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Add 72 to the end of the array and try a fresh folder.
-->
