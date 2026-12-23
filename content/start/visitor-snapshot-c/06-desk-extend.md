<!--
Umicom Bits2Banking
File: content/start/visitor-snapshot-c/06-desk-extend.md

PURPOSE:
Validate all three arguments before calculating their mean.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How do I average three command-line values?

Command-line arguments in C · Lesson 6 of 8

The arithmetic mean is the total divided by the number of values. This version reads the three numbers when the program starts. It keeps the conversion function from the previous lesson.

Write the three scores on paper. Keep a second column for the running total. Work it out before looking at the output.

## 1. Save mean_args.c

Use the [practice folder](00-practice.md). Copy the complete listing into a new plain text file and save it as `mean_args.c`.

```c
#include <errno.h>
#include <stdio.h>
#include <stdlib.h>

/* Publish the result only when the complete argument is in range. */
static int read_score(const char *text, int *out)
{
    char *end;
    errno = 0;
    long n = strtol(text, &end, 10);
    if (end == text || *end != '\0' || errno == ERANGE) {
        return 0;
    }
    if (n < 0 || n > 100) {
        return 0;
    }
    *out = (int)n;
    return 1;
}

int main(int argc, char *argv[])
{
    if (argc != 4) {
        fputs("Supply three scores.\n", stderr);
        return 1;
    }

    int total = 0;
    for (int i = 1; i < argc; ++i) {
        int value;
        if (!read_score(argv[i], &value)) {
            fprintf(stderr, "Check score %d.\n", i);
            return 1;
        }
        total += value;
    }
    printf("Total: %d\nMean: %.2f\n", total, total / 3.0);
    return 0;
}
```

[Open mean_args.c](../../labs/native/arguments/mean_args.c)

## 2. Compile and run

Choose your terminal. Enter the first line and wait for the prompt. If the compiler reports an error, correct it before running the second line.

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra -Wpedantic .\mean_args.c -o .\mean_args.exe
.\mean_args.exe 72 73 33
```

**Bash**

```bash
gcc -std=c17 -Wall -Wextra -Wpedantic mean_args.c -o mean_args
./mean_args 72 73 33
```

**Expected output**

```text
Total: 178
Mean: 59.33
```

![PowerShell shows .\mean_args.exe 72 73 33 and the output Total: 178, Mean: 59.33.](../../assets/illustrations/c-arguments/mean-args-first.png)

*The three scores add to 178. The mean is rounded to two decimal places.*

## 3. Follow the program

| Position | Argument | Total after the addition |
| --- | --- | --- |
| 1 | 72 | 72 |
| 2 | 73 | 145 |
| 3 | 33 | 178 |

The largest possible total is 300. Dividing by `3.0` gives a floating-point result. `%.2f` displays it rounded to two decimal places. Dividing the integer total by the integer `3` would discard the fraction before printing.

## 4. Change the input

Put a letter at the end of the second score. Will the program use the partial total?

**PowerShell**

```powershell
.\mean_args.exe 72 73x 33
```

**Bash**

```bash
./mean_args 72 73x 33
```

```text
Check score 2.
```

![PowerShell shows .\mean_args.exe 72 73x 33 and the output Check score 2.](../../assets/illustrations/c-arguments/mean-args-second.png)

*The second score ends with a letter. No average is printed.*

The second conversion read the digits but left the letter `x` behind. The input check rejected that argument, so `return 1` ends the program before it prints a mean. Try two valid scores on their own. The argument count now stops the program before it even starts the loop.

**Does `Check score 2.` refer to the index of the last digit?**

The loop starts at `argv[1]`. It reports the argument number, so inspect the complete second score, `73x`. Reading the digits alone would hide the trailing letter.

[Previous](05-desk-backup.md) · [Contents](index.md) · [Video script 874](../../videos/scripts/meet-umicom/874-desk-extend.md) · [Next · How can the same program open a different file?](07-desk-changes.md)

<!-- The original description is retained with the earlier lesson below.

Pass a number, a multiword name and a quantity to a checked save operation.


-->
<!-- This lesson now uses the same text from the first keystroke through the byte display. The previous edition remains in source for comparison.
# Can I add a visitor without changing the first file?

Lee Park asks for two badges. There’s one space left. We’ll use it and keep the original file available for comparison.

## 1. Read the command in pairs

1. The first two arguments are filenames. Open `opening.txt` and choose `later.txt` for the new book.
2. The next item is order number 83. Put quotes around `"Lee Park"` so the two words arrive together.
3. The last item is the quantity. Count six items including the program name.
4. In `desk_add_copy`, find the line that makes a candidate from the original book. The changes happen in that copy.

![The first two arguments are paths. The remaining three describe order 83 for Lee Park with two copies.](../../assets/illustrations/visitor-snapshot/desk-extend-start.png)

## 2. Save `desk-extend.c`

Keep `desk_files.c` and `desk_files.h` plus `book_file.c` and `book_file.h` plus `job_receipt.c` and `job_receipt.h` plus `slip_field.c` and `slip_field.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "desk_files.h"

int main(int argc, char *argv[])
{
    if (argc != 6) {
        puts("Usage: desk-extend SOURCE NEW NUMBER NAME COPIES");
        return 1;
    }
    struct Book original = {0};
    if (!desk_open(argv[1], &original)) {
        return 1;
    }
    int saved = desk_add_copy(&original, argv[2], argv[3], argv[4], argv[5]);
    return saved ? 0 : 1;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra desk-extend.c desk_files.c book_file.c job_receipt.c slip_field.c -o desk-extend.exe
$LASTEXITCODE
```

If the status is zero, enter `.\desk-extend.exe opening.txt later.txt 83 "Lee Park" 2`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra desk-extend.c desk_files.c book_file.c job_receipt.c slip_field.c -o desk-extend && ./desk-extend opening.txt later.txt 83 "Lee Park" 2
```

Open `later.txt` with the listing program. Run `desk-summary` on the same file. Compare the three numbers with your prediction. The result should be three orders, six badges and zero free rows.

![The new file later.txt contains three verified orders.](../../assets/illustrations/visitor-snapshot/desk-extend-result.png)

## 4. Read the result

The function refuses an invalid request before saving. An existing order with matching details gives a different reply from an existing number with changed details. A successful addition is checked by reopening the result.

## 5. Try one change

Run the same example with `later.txt` as the input and an unused output name. Try 83 again with the same details. Which should you hear first, “Already present” or “The book is full”? Explain why no new file is needed.

[Previous](05-desk-backup.md) · [Next](07-desk-changes.md) · [Course contents](index.md) · [Office conversation 874](../../videos/scripts/meet-umicom/874-desk-extend.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
The second conversion failed,
-->
