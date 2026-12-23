<!--
Umicom Bits2Banking
File: content/start/visitor-snapshot-c/08-desk-query.md

PURPOSE:
Validate one score per line and check the whole file before calculating an average.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How do I check a complete file before printing the mean?

Command-line arguments in C · Lesson 8 of 8

A correct result depends on the whole file. For this exercise we require exactly three lines, each containing one decimal score from 0 to 100. The last score can end at the end of the file. Use the two files from [the setup page](00-practice.md#save-the-two-files).

Read `main` first. It opens the file, calls `next_score` three times and asks for one extra character. The helpers above it keep the line reading and the number conversion separate.

## 1. Save mean_file.c

Use the [practice folder](00-practice.md). Copy the complete listing into a new plain text file and save it as `mean_file.c`.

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

/* One short decimal score per line. Reject long records and embedded
   zero bytes before passing the line to a string conversion. */
static int next_score(FILE *input, int *out)
{
    char line[32];
    size_t used = 0;
    int ch;
    while ((ch = fgetc(input)) != EOF && ch != '\n') {
        if (ch == 0 || used == sizeof line - 1) {
            return 0;
        }
        line[used++] = (char)ch;
    }
    if (ferror(input)) {
        return 0;
    }
    if (ch == '\n' && used && line[used - 1] == '\r') {
        --used;
    }
    line[used] = '\0';
    return read_score(line, out);
}

int main(int argc, char *argv[])
{
    if (argc != 2) {
        fputs("Supply one filename.\n", stderr);
        return 1;
    }
    FILE *input = fopen(argv[1], "r");
    if (input == NULL) {
        fputs("Cannot open the file.\n", stderr);
        return 1;
    }

    int total = 0;
    for (int i = 1; i <= 3; ++i) {
        int value;
        if (!next_score(input, &value)) {
            fprintf(stderr, "Check line %d or the input stream.\n", i);
            fclose(input);
            return 1;
        }
        total += value;
    }
    int extra = fgetc(input);
    int failed = ferror(input);
    int closed = fclose(input);
    if (extra != EOF || failed || closed != 0) {
        fputs("Check the end of the file.\n", stderr);
        return 1;
    }
    printf("Mean: %.2f\n", total / 3.0);
    return 0;
}
```

[Open mean_file.c](../../labs/native/arguments/mean_file.c)

## 2. Compile and run

Choose your terminal. Enter the first line and wait for the prompt. If the compiler reports an error, correct it before running the second line.

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra -Wpedantic .\mean_file.c -o .\mean_file.exe
.\mean_file.exe scores.txt
```

**Bash**

```bash
gcc -std=c17 -Wall -Wextra -Wpedantic mean_file.c -o mean_file
./mean_file scores.txt
```

**Expected output**

```text
Mean: 59.33
```

![PowerShell shows .\mean_file.exe scores.txt and the output Mean: 59.33.](../../assets/illustrations/c-arguments/mean-file-first.png)

*The program reads all three scores and checks for extra input.*

## 3. Follow the program

1. Each call to `next_score` starts with an empty buffer. It reserves one byte for `'\0'`. That leaves space for 31 bytes before the newline, including any carriage return that the stream supplies.
2. A zero byte in the file would make the conversion see only part of the line. The reader rejects it. A carriage return immediately before a newline is removed.
3. `read_score` checks the decimal text and range. Leading white space and a sign are allowed. Blank lines and trailing spaces fail.
4. After three accepted scores, `fgetc` must find no further data. An extra blank line is still data. A read or close error also stops the calculation.

## 4. Change the input

Pass the shorter file without recompiling. Look at the line number in the message.

**PowerShell**

```powershell
.\mean_file.exe short.txt
```

**Bash**

```bash
./mean_file short.txt
```

```text
Check line 3 or the input stream.
```

![PowerShell shows .\mean_file.exe short.txt and the output Check line 3 or the input stream.](../../assets/illustrations/c-arguments/mean-file-second.png)

*The shorter file has no third line, so the program reports the problem.*

A missing third line gives no third score. In a separate copy, type `0` on line three. You should now get `48.33` because 145 divided by three is about 48.33. Add a fourth line to the copy and check that the program withholds the result. If the first line fails unexpectedly, check for a byte order mark and save as plain UTF-8 without a signature.

**Does a newline have to follow the third score in this program?**

Here `next_score` accepts a final number that ends at a clean end of file. A missing number is different. Compare this with the [fixed two-digit format](../visitor-restore-c/06-restore-lines.md), which checks the newline explicitly.

[Previous](07-desk-changes.md) · [Contents](index.md) · [Video script 876](../../videos/scripts/meet-umicom/876-desk-query.md) · [Compare the interactive version](../visitor-recovery-c/index.md)

<!-- The original description is retained with the earlier lesson below.

Choose a command, validate its arguments and reuse the reader to list, total or find orders.


-->
<!-- This lesson now uses the same text from the first keystroke through the byte display. The previous edition remains in source for comparison.
# Can one program answer three questions?

You’re about to show a colleague how to use the desk. Would you prefer three program names or one program with three short commands?

## 1. Choose the question before opening the file

1. Read `argv[1]` as an action. This program understands `list`, `total` and `find`.
2. For all three actions the filename goes in `argv[2]`. Only `find` needs another argument.
3. Check how `argc` protects each access to the argument array. With too few items, print the help message before opening anything.
4. Follow the `find` path first. We’ll use the number of Lee Park’s order.

![List shows all rows, total summarises quantities and find also needs an order number.](../../assets/illustrations/visitor-snapshot/desk-query-start.png)

## 2. Save `desk-query.c`

Keep `desk_files.c` and `desk_files.h` plus `book_file.c` and `book_file.h` plus `job_receipt.c` and `job_receipt.h` plus `slip_field.c` and `slip_field.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <string.h>
#include "desk_files.h"

int main(int argc, char *argv[])
{
    int list = argc == 3 && strcmp(argv[1], "list") == 0;
    int total = argc == 3 && strcmp(argv[1], "total") == 0;
    int find = argc == 4 && strcmp(argv[1], "find") == 0;
    if (!list && !total && !find) {
        puts("desk-query list FILE");
        puts("desk-query total FILE");
        puts("desk-query find FILE NUMBER");
        return 1;
    }
    struct Book desk = {0};
    if (!desk_open(argv[2], &desk)) {
        return 1;
    }
    if (find) {
        return desk_find(&desk, argv[3]) ? 0 : 1;
    }
    if (list) {
        desk_list(&desk);
    } else {
        desk_totals(&desk);
    }
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra desk-query.c desk_files.c book_file.c job_receipt.c slip_field.c -o desk-query.exe
$LASTEXITCODE
```

If the status is zero, enter `.\desk-query.exe find later.txt 83`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra desk-query.c desk_files.c book_file.c job_receipt.c slip_field.c -o desk-query && ./desk-query find later.txt 83
```

Now use the same executable with `total later.txt` and then `list opening.txt` in place of `find later.txt 83`. Read back the quantity for order 83 and the number of free positions in the later book.

![The find command for later.txt returns order 83 for Lee Park with two badges.](../../assets/illustrations/visitor-snapshot/desk-query-result.png)

## 4. Read the result

The small program chooses a question. The functions that read the book, check a reference and total the quantities are shared. If you change the way a name is displayed, you know exactly which function supplies that line.

## 5. Try one change

Run `find later.txt` without a number. The help message should show all three forms. Try `find opening.txt 83` as well. This time the question is complete and the book is readable. Explain why the answer is different.

[Previous](07-desk-changes.md) · [Course contents](index.md) · [Office conversation 876](../../videos/scripts/meet-umicom/876-desk-query.md)

## Check a file after writing it

[Save and reopen a set of scores](../visitor-revision-c/07-revise-reopen.md). Check the number of values and their order separately.


-->
<!-- The two C chapters now use one calculation from input to file handling. Previous links are retained for comparison.
## What if the later file won’t open?

Try the question `find later.txt 83` on paper with the last quantity covered. The program can no longer read the entire file. Is that enough to say order 83 was never placed?

Keep the file you were given. Look for an earlier readable copy and any original order slips. The next exercise supplies a separate practice set so you can investigate a missing entry without changing your work.

[The latest copy won’t open. What can we keep?](../visitor-recovery-c/01-recover-set.md).

-->
