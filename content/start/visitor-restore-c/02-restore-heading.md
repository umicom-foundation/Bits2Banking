<!--
Umicom Bits2Banking
File: content/start/visitor-restore-c/02-restore-heading.md

PURPOSE:
Explain step 2 of Validate complete lines before storing scores using check_lines.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Where are the first two values held?

**Validate complete lines before storing scores** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 2 of 8

The function stores unconfirmed values in a local array. That array is separate from the caller’s storage.

~~~c
{
    int next[3];
    for (size_t i = 0; i < 3; ++i) {
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/check_lines/step-2.svg)

**Why can’t I see the first two valid scores in the final output?**

They were written to a temporary array inside the function. The copy into the caller’s array starts only after the whole input passes. Follow the early return on the missing line.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `int next[3];` in `check_lines.c`.
3. Trace a short file through the loop. Mark the first two cells of next.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

They hold 72 and 73. The function returns before copying them out.

[Original output for comparison](../../assets/illustrations/c-workshop/check_lines/output.svg) · [Video script 862](../../videos/scripts/meet-umicom/862-restore-heading.md)

[Previous](01-restore-empty.md) · [Next · Why reserve four bytes for two digits?](03-restore-cut.md)

<!-- The original description is retained with the earlier lesson below.

Separate a layout version problem from a count that exceeds the capacity of the book.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Which line should I check first?

Two files arrive. Both are short and both are refused. It would be frustrating to see the same message for each one.

## 1. Read as far as the first problem

1. Cover everything except the first line of `later`. Which version does our reader know?
2. Do the same for `crowded`. The version is familiar. Uncover the count.
3. Compare it with the three places available. You already have enough information to stop.
4. Find `BOOK_HEADER` and `BOOK_COUNT` in the program. These are our two predictions.

![The left file fails on the version. The right file asks for four receipts in a three-entry book.](../../assets/illustrations/visitor-restore/restore-heading-start.png)

## 2. Save `restore-heading.c`

Keep `book_case.c` and `book_case.h` plus `book_file.c` and `book_file.h` plus `job_receipt.c` and `job_receipt.h` plus `slip_field.c` and `slip_field.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "book_case.h"

int main(void)
{
    const char later[] = "BOOK 2\n0\nEND\n";
    const char crowded[] = "BOOK 1\n4\nEND\n";
    int first = check_book_case("Version", "later.txt", later,
                                sizeof later - 1, BOOK_HEADER, 1);
    int second = check_book_case("Room", "crowded.txt", crowded,
                                 sizeof crowded - 1, BOOK_COUNT, 1);
    return first || second;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra restore-heading.c book_case.c book_file.c job_receipt.c slip_field.c -o restore-heading.exe
$LASTEXITCODE
```

If the status is zero, enter `.\restore-heading.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra restore-heading.c book_case.c book_file.c job_receipt.c slip_field.c -o restore-heading && ./restore-heading
```

Neither sample contains a complete set of orders. Look at which question the reader was answering when it stopped.

![Two different messages explain the refusals. Both attempts leave one entry for Jo.](../../assets/illustrations/visitor-restore/restore-heading-result.png)

## 4. Read the result

A different version could mean the fields are in a different order. A count of four asks for more room than we have. Changing the 4 to a 3 on a real file could hide an order. Keep the original and request a copy you can read.

## 5. Try one change

On paper put `BOOK 2` and `4` in the same file. Which message should come first? Follow `book_header` until its first return. It should report the heading before looking at the count.

[Previous](01-restore-empty.md) · [Next](03-restore-cut.md) · [Course contents](index.md) · [Office conversation 862](../../videos/scripts/meet-umicom/862-restore-heading.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Trace a short file through the loop. Mark the first two cells of next.
-->
