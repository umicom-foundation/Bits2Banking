<!--
Umicom Bits2Banking
File: content/start/visitor-book-c/08-book-two.md

PURPOSE:
Explain step 8 of Read back an array of scores using save_array.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Does reaching the end prove success?

**Read back an array of scores** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 8 of 8

The last conversion should have no more input. An I/O error can also prevent a conversion, so the stream error flag matters.

~~~c
    char extra;
    if (fscanf(in, " %c", &extra) != EOF || ferror(in)) ok = 0;
    if (fclose(in) != 0) ok = 0;
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/save_array/step-8.svg)

**If that last conversion reports the end marker, what else could have happened?**

An input error can also prevent the conversion. Check the stream’s error indicator separately. Only a clean end and the earlier successful comparisons support the final message.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. Use a fresh folder each time you run this program. Keep the earlier file for comparison.
2. Find `if (fscanf(in, " %c", &extra) != EOF || ferror(in)) ok = 0;` in `save_array.c`.
3. Restore the original code and follow both conditions after the final row.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The read reports EOF with no error. A successful close leaves Verified.

[Original output for comparison](../../assets/illustrations/c-workshop/save_array/output.svg) · [Video script 860](../../videos/scripts/meet-umicom/860-book-two.md)

[Previous](07-book-add.md) · [Return to the chapter](index.md)

<!-- The original description is retained with the earlier lesson below.

Reopen two files and verify the shared rows, the new entry and both counts.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can we prove that only one order was added?

I’m handing over to the evening shift. I’ve said, “All I did was add Nura.” You’ve got both files. How would you check my statement?

## 1. Compare what changed

1. Open each file into a different book. If the second read reused the first book, you’d lose the comparison.
2. Check for two entries in the first and three in the second.
3. Walk along the morning entries. Each one should have the same number, name and quantity in the afternoon book.
4. Look for 43 in the first book too. A new order must have been absent from that one.

![The two morning orders have the same positions and quantities. Only the afternoon book contains Nura.](../../assets/illustrations/visitor-book/book-two-start.png)

## 2. Save `book-two.c`

Keep `book_file.c` and `book_file.h` plus `job_receipt.c` and `job_receipt.h` plus `slip_field.c` and `slip_field.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <string.h>
#include "book_file.h"

int main(void)
{
    struct Book am = {0}, pm = {0};
    if (book_load("morning.txt", &am) != BOOK_OK ||
        book_load("afternoon.txt", &pm) != BOOK_OK ||
        am.used != 2 || pm.used != 3) {
        puts("Check both books and their counts");
        return 1;
    }
    int same = 1;
    for (size_t i = 0; i < am.used; ++i) {
        const struct Ticket *a = &am.entries[i], *b = &pm.entries[i];
        if (a->number != b->number || a->copies != b->copies ||
            strcmp(a->name, b->name) != 0) {
            same = 0;
        }
    }
    const struct Ticket *last = &pm.entries[2];
    int added = !lookup_ticket(&am, 43) && last->number == 43 &&
                last->copies == 1 && strcmp(last->name, "Nura") == 0;
    printf("Original entries unchanged: %d\n", same);
    printf("New entry is 43 for Nura x 1: %d\n", added);
    return !same || !added;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra book-two.c book_file.c job_receipt.c slip_field.c -o book-two.exe
$LASTEXITCODE
```

If the status is zero, enter `.\book-two.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra book-two.c book_file.c job_receipt.c slip_field.c -o book-two && ./book-two
```

This program needs both files from this chapter. If either is missing, check the current folder and complete the two saving exercises there first.

![The program confirms that both original entries agree and that only the later book contains Nura’s order 43.](../../assets/illustrations/visitor-book/book-two-result.png)

## 4. Read the result

The loop compares the part shared by both books. The final check covers the extra order. We also know that 43 could not occur twice in a valid afternoon file because the loader rejects repeated numbers.

## 5. Try one change

Change the expected spelling from Nura to Nora. Which of the two answers will change? Restore the spelling, then explain why comparing only the file sizes would tell you less.

[Previous](07-book-add.md) · [Course contents](index.md) · [Office conversation 860](../../videos/scripts/meet-umicom/860-book-two.md)

## What if you received half a file?

Place a piece of paper just below Sam Lee’s name on the morning list. The header still promises two receipts. You can read one complete entry, but what do you know about the quantity on the second?

We’ll make separate test files so you can keep your two working copies. Before opening each file, you’ll have one order on screen. Check what happens to that order when the file is refused.

[Is an empty file an empty receipt book?](../visitor-restore-c/01-restore-empty.md).

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Restore the original code and follow both conditions after the final row.
-->
