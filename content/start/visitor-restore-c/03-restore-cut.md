<!--
Umicom Bits2Banking
File: content/start/visitor-restore-c/03-restore-cut.md

PURPOSE:
Explain step 3 of Validate complete lines before storing scores using check_lines.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why reserve four bytes for two digits?

**Validate complete lines before storing scores** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 3 of 8

The format requires two digits and a newline. A successful fgets also appends a terminating zero.

~~~c
    for (size_t i = 0; i < 3; ++i) {
        char line[4];
        if (!fgets(line, sizeof line, in)) return 0;
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/check_lines/step-3.svg)

**Which of those four bytes actually come from the stream?**

The two digits and the newline are input. The reader adds a zero to terminate the string. Point to the third position to check whether the newline arrived.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `char line[4];` in `check_lines.c`.
3. Sketch a four-cell buffer for the first original line.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

It contains 7, 2, the newline and the terminating zero.

[Original output for comparison](../../assets/illustrations/c-workshop/check_lines/output.svg) · [Video script 863](../../videos/scripts/meet-umicom/863-restore-cut.md)

[Previous](02-restore-heading.md) · [Next · When should we inspect the buffer?](04-restore-twice.md)

<!-- The original description is retained with the earlier lesson below.

Reject an unfinished second receipt while retaining the book that was open.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What if the file stops after Sam’s name?

In the morning book, Dana’s order looks perfect. The second order has a number and a name. That’s as far as we can read. Would you keep Dana and lose Jo?

## 1. Watch the draft

1. Read the quoted lines in order. C joins neighbouring string literals. Each `\n` makes a line ending in our sample.
2. Mark the first complete receipt. Dana now has a place in the temporary book.
3. Read 42 and Sam Lee. The next call expects a quantity. There are no more bytes.
4. Before running the program, write the name you expect to see in the original book.

![The draft contains Dana when the next receipt fails. The current desk still contains Jo.](../../assets/illustrations/visitor-restore/restore-cut-start.png)

## 2. Save `restore-cut.c`

Keep `book_case.c` and `book_case.h` plus `book_file.c` and `book_file.h` plus `job_receipt.c` and `job_receipt.h` plus `slip_field.c` and `slip_field.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "book_case.h"

int main(void)
{
    const char cut[] = "BOOK 1\n2\n"
                       "41\nDana\n2\n"
                       "42\nSam Lee\n";
    return check_book_case("Second order", "cut.txt", cut,
                           sizeof cut - 1, BOOK_COPIES, 1);
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra restore-cut.c book_case.c book_file.c job_receipt.c slip_field.c -o restore-cut.exe
$LASTEXITCODE
```

If the status is zero, enter `.\restore-cut.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra restore-cut.c book_case.c book_file.c job_receipt.c slip_field.c -o restore-cut && ./restore-cut
```

Check the name as well as the row count. The first receipt and the current book each contain one entry. A count of one alone cannot tell you which one survived.

![The message asks for a quantity check. The original book still contains Jo.](../../assets/illustrations/visitor-restore/restore-cut-result.png)

## 4. Read the result

The reader had already made progress when it stopped. It discarded its draft. The desk still holds Jo. The message names the first missing field. It cannot tell us why the file stopped.

## 5. Try one change

On paper add `3` and a line feed. Which check comes next? It is the check for `END` and its line feed. Recover a complete copy before replacing anything.

[Previous](02-restore-heading.md) · [Next](04-restore-twice.md) · [Course contents](index.md) · [Office conversation 863](../../videos/scripts/meet-umicom/863-restore-cut.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Sketch a four-cell buffer for the first original line.
-->
