<!--
Umicom Bits2Banking
File: content/start/visitor-restore-c/01-restore-empty.md

PURPOSE:
Explain step 1 of Validate complete lines before storing scores using check_lines.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What should remain after a failed read?

**Validate complete lines before storing scores** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 1 of 8

The receiving array starts with three zeroes. A failed load must leave all three unchanged.

~~~c
    if (!in) return 1;
    int a[3] = {0};
    int ok = fputs("72\n73\n33\n", in) >= 0 &&
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/check_lines/step-1.svg)

**Why begin with three zeros if the next step reads three scores?**

Those zeros make the original state visible. Check whether a failed read leaves all three untouched. A partially changed result would tell us that a write reached the destination too soon.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `int a[3] = {0};` in `check_lines.c`.
3. Omit the last score and its newline from the input string.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

Rejected appears with three zeroes even though the first two lines were complete.

[Original output for comparison](../../assets/illustrations/c-workshop/check_lines/output.svg) · [Video script 861](../../videos/scripts/meet-umicom/861-restore-empty.md)

[Set up the program](00-practice.md) · [Next · Where are the first two values held?](02-restore-heading.md)

<!-- The original description is retained with the earlier lesson below.

Distinguish a valid saved book with zero orders from a file of zero bytes.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Is an empty file an empty receipt book?

Jo is waiting at the desk. A colleague hands you a file and says, “We had no orders this morning.” Could you tell the difference between an empty shift and an interrupted save?

## 1. Make two predictions

1. Write `BOOK 1`, `0` and `END` on three lines. Beside it draw a blank page.
2. In the program `quiet` holds those three lines. `blank` contains no file data.
3. Before each check, the helper puts Jo in the book. Decide whether she should still be there after each read.
4. Save the eight supporting files from the setup page. Start in a new practice folder.

![A valid book states a count of zero. The other file is entirely blank.](../../assets/illustrations/visitor-restore/restore-empty-start.png)

## 2. Save `restore-empty.c`

Keep `book_case.c` and `book_case.h` plus `book_file.c` and `book_file.h` plus `job_receipt.c` and `job_receipt.h` plus `slip_field.c` and `slip_field.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "book_case.h"

int main(void)
{
    const char quiet[] = "BOOK 1\n0\nEND\n";
    const char blank[] = "";
    int failures = check_book_case("Quiet shift", "quiet.txt", quiet,
                                   sizeof quiet - 1, BOOK_OK, 0);
    failures += check_book_case("Blank file", "empty-page.txt", blank,
                                sizeof blank - 1, BOOK_HEADER, 1);
    return failures != 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra restore-empty.c book_case.c book_file.c job_receipt.c slip_field.c -o restore-empty.exe
$LASTEXITCODE
```

If the status is zero, enter `.\restore-empty.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra restore-empty.c book_case.c book_file.c job_receipt.c slip_field.c -o restore-empty && ./restore-empty
```

Compare each message with the line underneath it. “Kept Jo” is one for yes and zero for no. Each check starts again with Jo.

![The complete empty book clears the list. The blank file leaves Jo in place.](../../assets/illustrations/visitor-restore/restore-empty-result.png)

## 4. Read the result

The first file explicitly says there are no orders. We can replace the practice list with an empty one. The second offers no evidence about the list. Keeping Jo gives the user a chance to find the right file.

## 5. Try one change

Find `sizeof blank - 1`. The C string has a terminating zero that must stay out of the empty file. In PowerShell inspect `(Get-Item .\empty-page.txt).Length`. In Bash try `wc -c < empty-page.txt`. Expect zero.

[Previous](00-practice.md) · [Next](02-restore-heading.md) · [Course contents](index.md) · [Office conversation 861](../../videos/scripts/meet-umicom/861-restore-empty.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Omit the last score and its newline from the input string.
-->
