<!--
Umicom Bits2Banking
File: content/start/visitor-book-c/05-book-load.md

PURPOSE:
Explain step 5 of Read back an array of scores using save_array.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# When is the local variable safe to use?

**Read back an array of scores** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 5 of 8

The conversion writes value only on success. Logical OR stops after a failed conversion, before the comparison.

~~~c
    for (size_t i = 0; i < n; ++i) {
        int value;
        if (fscanf(in, "%2d", &value) != 1 || value != a[i]) {
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/save_array/step-5.svg)

**What stops us comparing a value that was never assigned?**

The conversion result is checked first. When the expected assignment didn’t happen, the left side of the condition is true. C skips the comparison with the uninitialised variable.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. Use a fresh folder each time you run this program. Keep the earlier file for comparison.
2. Find `int value;` in `save_array.c`.
3. In the original program change the write loop bound to i + 1 \< n and run in a new folder.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

Two values print. The missing third field triggers Mismatch.

[Original output for comparison](../../assets/illustrations/c-workshop/save_array/output.svg) · [Video script 857](../../videos/scripts/meet-umicom/857-book-load.md)

[Previous](04-book-step.md) · [Next · Can the same values appear in reverse order?](06-book-check.md)

<!-- The original description is retained with the earlier lesson below.

Wait for a complete read and a successful close before replacing the current book.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# When is it safe to replace the book on screen?

You’ve got a practice order for Jo on screen. You want to open the morning list in its place. If there’s a problem with the file, you’ll want Jo’s entry back.

## 1. Keep the first book until the last check

1. Draw two boxes. Label the first `desk`. Write number 90 in it. Leave the second box empty.
2. Follow `book_read`. It fills a draft, checks `END` and then looks for any extra byte.
3. Follow `book_load`. It waits until the close succeeds before assigning the candidate to `desk`.
4. Predict the result of looking up 90 after opening a complete book. This operation replaces the list.

![Jo stays available while a separate candidate holds the two receipts being checked.](../../assets/illustrations/visitor-book/book-load-start.png)

## 2. Save `book-load.c`

Keep `book_file.c` and `book_file.h` plus `job_receipt.c` and `job_receipt.h` plus `slip_field.c` and `slip_field.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "book_file.h"

int main(void)
{
    struct Book desk = {0};
    if (submit_ticket(&desk, 90, "Jo", 1) != ADDED) {
        return 1;
    }
    printf("Before: %u\n", desk.entries[0].number);
    enum BookResult status = book_load("morning.txt", &desk);
    if (status != BOOK_OK) {
        puts(book_message(status));
        printf("Kept order 90: %d\n", lookup_ticket(&desk, 90) != NULL);
        return 1;
    }
    printf("After: %zu receipts\n", desk.used);
    printf("Order 90 present: %d\n", lookup_ticket(&desk, 90) != NULL);
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra book-load.c book_file.c job_receipt.c slip_field.c -o book-load.exe
$LASTEXITCODE
```

If the status is zero, enter `.\book-load.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra book-load.c book_file.c job_receipt.c slip_field.c -o book-load && ./book-load
```

After a successful open the display should contain two receipts. Jo disappears because we deliberately opened a different book. In this example Jo is an invented entry you can recreate. Save real work before replacing it.

![The desk now has two receipts. Number 90 is absent.](../../assets/illustrations/visitor-book/book-load-result.png)

## 4. Read the result

The draft lets us change our mind if the last line is missing. In the successful case, the single assignment copies the entries and the count. The names are arrays inside each entry, so the new book keeps its own text.

## 5. Try one change

In a copy of the program use a filename you know is absent. Rebuild and run it. Look for `Kept order 90: 1`. The program signals failure because opening the requested file was unsuccessful.

[Previous](04-book-step.md) · [Next](06-book-check.md) · [Course contents](index.md) · [Office conversation 857](../../videos/scripts/meet-umicom/857-book-load.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. In the original program change the write loop bound to i + 1 \< n and run in a new folder.
-->
