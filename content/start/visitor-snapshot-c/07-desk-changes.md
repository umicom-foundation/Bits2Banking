<!--
Umicom Bits2Banking
File: content/start/visitor-snapshot-c/07-desk-changes.md

PURPOSE:
Read a named file and detect a read or close error separately from ordinary end of file.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How can the same program open a different file?

Command-line arguments in C · Lesson 7 of 8

A filename is another string the shell can pass to your program. With `fopen(argv[1], "r")`, the same executable can read different files. The mode `"r"` asks to read an existing file.

Use the [practice files](00-practice.md#save-the-two-files) from the start of this chapter. If your terminal is in another folder, return to the folder containing `scores.txt` first.

## 1. Save open_scores.c

Use the [practice folder](00-practice.md). Copy the complete listing into a new plain text file and save it as `open_scores.c`.

```c
#include <stdio.h>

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

    int ch;
    while ((ch = fgetc(input)) != EOF) {
        if (putchar(ch) == EOF) {
            fclose(input);
            return 1;
        }
    }
    int failed = ferror(input);
    int closed = fclose(input);
    if (failed || closed != 0 || fflush(stdout) == EOF) {
        fputs("File or output error.\n", stderr);
        return 1;
    }
    return 0;
}
```

[Open open_scores.c](../../labs/native/arguments/open_scores.c)

## 2. Compile and run

Choose your terminal. Enter the first line and wait for the prompt. If the compiler reports an error, correct it before running the second line.

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra -Wpedantic .\open_scores.c -o .\open_scores.exe
.\open_scores.exe scores.txt
```

**Bash**

```bash
gcc -std=c17 -Wall -Wextra -Wpedantic open_scores.c -o open_scores
./open_scores scores.txt
```

**Expected output**

```text
72
73
33
```

![PowerShell shows .\open_scores.exe scores.txt and the output 72, 73, 33.](../../assets/illustrations/c-arguments/open-scores-first.png)

*The example file contains one score per line.*

## 3. Follow the program

1. The program checks the argument count and then tries to open the named file. `NULL` means the open failed.
2. `fgetc` returns the next byte as an `int` or the special value `EOF`. Keep the result as an `int` until you have made the comparison.
3. `putchar` writes one character. The line endings in the file separate the scores on screen.
4. Both end of file and a read error can stop this loop. Check `ferror` while the stream is still open, then close it. The program also checks the final output flush.

## 4. Change the input

Try a name you have not used for a file. Keep the quotation marks.

**PowerShell**

```powershell
.\open_scores.exe "three scores.txt"
```

**Bash**

```bash
./open_scores "three scores.txt"
```

```text
Cannot open the file.
```

![PowerShell shows .\open_scores.exe "three scores.txt" and the output Cannot open the file.](../../assets/illustrations/c-arguments/open-scores-second.png)

*The quoted name is one argument. No file by that name exists in this exercise.*

This time the program received one filename and got as far as `fopen`. Failure can mean a missing file, an incorrect folder or a lack of read permission. Check `Get-Location` and `Get-ChildItem -Name` in PowerShell, or `pwd` and `ls` in Bash. If the named file exists, your result will reflect its contents.

**What if the file really exists but is in another folder?**

The given name is relative to the program’s working folder. Read `Get-Location` in PowerShell or `pwd` in Bash and compare it with the folder containing the file. Check access if the location agrees.

[Previous](06-desk-extend.md) · [Contents](index.md) · [Video script 875](../../videos/scripts/meet-umicom/875-desk-changes.md) · [Next · How do I check a complete file before printing the mean?](08-desk-query.md)

<!-- The original description is retained with the earlier lesson below.

Match receipts across two books by number and distinguish additions, removals and changed details.


-->
<!-- This lesson now uses the same text from the first keystroke through the byte display. The previous edition remains in source for comparison.
# Can I find a change if the rows move?

You know how to compare two books row by row. Suppose a colleague puts the same slips in another order. Would that count as changing the visitors’ requests?

## 1. Let the order number do the matching

1. For each earlier receipt look up the same number in the later book.
2. If the number is absent, mark it removed. If present, compare the details.
3. Now look in the opposite direction. Find any number in the later book that was absent from the earlier one.
4. Count the new, removed and changed orders separately. A moved order with the same details should contribute to none of those counts.

![The forward search finds no missing orders. The reverse search finds the addition of 83.](../../assets/illustrations/visitor-snapshot/desk-changes-start.png)

## 2. Save `desk-changes.c`

Keep `desk_files.c` and `desk_files.h` plus `book_file.c` and `book_file.h` plus `job_receipt.c` and `job_receipt.h` plus `slip_field.c` and `slip_field.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "desk_files.h"

int main(int argc, char *argv[])
{
    if (argc != 3) {
        puts("Usage: desk-changes BEFORE AFTER");
        return 1;
    }
    struct Book before = {0}, after = {0};
    if (!desk_open(argv[1], &before) || !desk_open(argv[2], &after)) {
        return 1;
    }
    unsigned added = 0, removed = 0, changed = 0;
    for (size_t i = 0; i < before.used; ++i) {
        const struct Ticket *row = &before.entries[i];
        const struct Ticket *now = lookup_ticket(&after, row->number);
        if (!now) {
            printf("Removed %u\n", row->number);
            ++removed;
        } else if (!desk_same(row, now)) {
            printf("Changed %u\n", row->number);
            ++changed;
        }
    }
    for (size_t i = 0; i < after.used; ++i) {
        unsigned number = after.entries[i].number;
        if (!lookup_ticket(&before, number)) {
            printf("Added %u\n", number);
            ++added;
        }
    }
    printf("Added %u, removed %u, changed %u\n", added, removed, changed);
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra desk-changes.c desk_files.c book_file.c job_receipt.c slip_field.c -o desk-changes.exe
$LASTEXITCODE
```

If the status is zero, enter `.\desk-changes.exe opening.txt later.txt`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra desk-changes.c desk_files.c book_file.c job_receipt.c slip_field.c -o desk-changes && ./desk-changes opening.txt later.txt
```

Your first report should identify 83 as the only addition. The result describes the change from the first filename to the second.

![Order 83 was added and no existing order was removed or edited.](../../assets/illustrations/visitor-snapshot/desk-changes-result.png)

## 4. Read the result

One walk through the earlier list could detect missing and changed receipts. It could never discover number 83 because that number is absent from the earlier list. That is why the second loop matters.

## 5. Try one change

Reverse the two filenames and run again. Predict the new label for 83. Now give the same filename twice. There should be no reported change. Neither comparison writes a file.

[Previous](06-desk-extend.md) · [Next](08-desk-query.md) · [Course contents](index.md) · [Office conversation 875](../../videos/scripts/meet-umicom/875-desk-changes.md)

-->
