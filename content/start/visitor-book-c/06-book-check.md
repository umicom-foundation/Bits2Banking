<!--
Umicom Bits2Banking
File: content/start/visitor-book-c/06-book-check.md

PURPOSE:
Explain step 6 of Read back an array of scores using save_array.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can the same values appear in reverse order?

**Read back an array of scores** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 6 of 8

The reader compares each value with the one expected at its own position. Reversing the sequence breaks that agreement.

~~~c
        int value;
        if (fscanf(in, "%2d", &value) != 1 || value != a[i]) {
            ok = 0;
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/save_array/step-6.svg)

**Would the reader accept the same three numbers written backwards?**

Start with the first value the reversed writer produces. Compare it with the first element the reader expects. An order mismatch can end the loop before it reads the other two numbers.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. Use a fresh folder each time you run this program. Keep the earlier file for comparison.
2. Find `if (fscanf(in, "%2d", &value) != 1 || value != a[i]) {` in `save_array.c`.
3. Restore the loop bound and change only the written expression to a[n - 1 - i].
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The first value is 33 instead of 72. No verified row prints.

[Original output for comparison](../../assets/illustrations/c-workshop/save_array/output.svg) · [Video script 858](../../videos/scripts/meet-umicom/858-book-check.md)

[Previous](05-book-load.md) · [Next · How do we detect surplus text?](07-book-add.md)

<!-- The original description is retained with the earlier lesson below.

Compare the restored entries with independent expectations for each position.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Are these the two receipts we meant to save?

The screen says “two receipts”. Dana’s supposed to have two badges and Sam Lee three. Suppose I’ve swapped their quantities. The total would still be five.

## 1. Make your own answer sheet

1. Put the paper slips beside you. Write 41, Dana, 2 on one row and 42, Sam Lee, 3 on the next.
2. Find the two calls to `agrees` below. Check them against the paper, without looking at the writer.
3. Compare the number and quantity with `==`. For the name, `strcmp` gives zero when both strings agree.
4. Match the count first. Only inspect the two positions if both exist.

![Both groups add up to five. Only the first has two for Dana and three for Sam Lee.](../../assets/illustrations/visitor-book/book-check-start.png)

## 2. Save `book-check.c`

Keep `book_file.c` and `book_file.h` plus `job_receipt.c` and `job_receipt.h` plus `slip_field.c` and `slip_field.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <string.h>
#include "book_file.h"

static int agrees(const struct Ticket *row, unsigned id,
                  const char *name, int copies)
{
    return row->number == id && row->copies == copies &&
           strcmp(row->name, name) == 0;
}

int main(void)
{
    struct Book desk = {0};
    if (book_load("morning.txt", &desk) != BOOK_OK || desk.used != 2) {
        puts("Expected the two morning receipts");
        return 1;
    }
    int dana = agrees(&desk.entries[0], 41, "Dana", 2);
    int sam = agrees(&desk.entries[1], 42, "Sam Lee", 3);
    printf("First receipt: %s\n", dana ? "matches" : "different");
    printf("Second receipt: %s\n", sam ? "matches" : "different");
    return !dana || !sam;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra book-check.c book_file.c job_receipt.c slip_field.c -o book-check.exe
$LASTEXITCODE
```

If the status is zero, enter `.\book-check.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra book-check.c book_file.c job_receipt.c slip_field.c -o book-check && ./book-check
```

Read each result separately. If one fails, compare that paper row with the saved name, number and quantity.

![Both restored receipts match the independent paper expectations.](../../assets/illustrations/visitor-book/book-check-result.png)

## 4. Read the result

This check asks about a particular file. The general reader would accept other names and quantities if they obeyed the format. A file can be perfectly readable and still contain the wrong order.

## 5. Try one change

In a copy of the check swap only the two expected quantities. Both comparisons should now fail although the expected total is still five. Restore the expectations from the paper slips.

[Previous](05-book-load.md) · [Next](07-book-add.md) · [Course contents](index.md) · [Office conversation 858](../../videos/scripts/meet-umicom/858-book-check.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Restore the loop bound and change only the written expression to a[n - 1 - i].
-->
