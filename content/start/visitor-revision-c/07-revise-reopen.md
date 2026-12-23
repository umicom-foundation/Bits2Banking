<!--
Umicom Bits2Banking
File: content/start/visitor-revision-c/07-revise-reopen.md

PURPOSE:
Create a new text file, check each write and check the result of closing the stream.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How do we write one score per line?

A terminal shows the numbers while the program runs. A text file lets another program read them later. We’ll keep the same three scores and write each one on its own line.

## 1. Prepare an empty folder

Use a new folder for this exercise. Check its contents with `Get-ChildItem` or `ls -a`. The program creates `scores.txt` in the current working folder. If you already have a file of that name, leave it alone and use a different folder.

![The second score is written to the second line of scores.txt.](../../assets/illustrations/c-average/scores-save-before.png)

*Only the decimal digits and the line endings are written.*

## 2. Follow the file operations

[Open save.c](../../labs/native/average/save.c) or type the complete program below.

```c
#include <stdio.h>

int main(void)
{
    int scores[] = {72, 73, 33};
    size_t count = sizeof scores / sizeof scores[0];
    FILE *out = fopen("scores.txt", "wx");
    if (out == NULL) {
        fputs("Cannot create scores.txt\n", stderr);
        return 1;
    }

    for (size_t i = 0; i < count; ++i) {
        if (fprintf(out, "%d\n", scores[i]) < 0) {
            fputs("Write failed\n", stderr);
            fclose(out);
            return 1;
        }
    }
    if (fclose(out) != 0) {
        fputs("Close failed\n", stderr);
        return 1;
    }
    puts("Saved scores.txt");
    return 0;
}
```

- `FILE *out` holds a pointer to a stream, the library’s connection to the file.
- `"wx"` requests a new file for writing with exclusive creation. Use a C11 or later library with support for this mode. If opening fails, `fopen` returns `NULL`. A file that already exists is one possible reason.
- `fprintf` takes the destination stream first. Each `\n` ends a line. A negative return value signals an output error.
- `fclose` can report a problem while the library sends buffered output to the file. The program checks it before reporting success.

## 3. Check what was written

[Build save.c](00-practice.md). Run it once. Then display the file using `Get-Content .\scores.txt` in PowerShell or `cat scores.txt` in Bash.

![PowerShell lists the saved values 72, 73 and 33, one per line.](../../assets/illustrations/c-average/scores-save-after.png)

*Read the saved file from the same directory in which you ran the program.*

## Check your understanding

Why keep the existing file when a second run fails? The program is meant to create a fresh file. Verify the filename and working folder. After a write or close failure, treat any partial file as incomplete and start in a fresh folder.

**Should `Saved scores.txt` appear on a fourth line in the file?**

No. `fprintf` uses the file stream to write the scores. The success message goes to standard output through `puts` after the close succeeds. Check those two destinations separately.

[Previous](06-revise-save.md) · [Contents](index.md) · [Next](08-revise-repeat.md) · [Video script 891](../../videos/scripts/meet-umicom/891-revise-reopen.md)

<!-- The original description is retained with the earlier lesson below.

Reopen the original and revised books independently and account for every entry.


-->
<!-- The worked program replaces a fictional exercise. The previous edition remains in source for comparison.
# Will the change survive a restart?

Close the terminal. Open a new one and return to your practice folder. Without yesterday’s draft in memory, what can you still check?

## 1. Rebuild the expected answer

1. In PowerShell type `Set-Location "$HOME\ChangeOrders"`. In Bash type `cd "$HOME/ChangeOrders"`. Adjust the folder name if yours differs.
2. Read Adam’s slip and the agreed change. Use `original.txt` to rebuild the book you expected to save.
3. Load `revised.txt` into a different variable. Compare its size first, then check every order by number.

![The expected book and reopened book agree on all three orders.](../../assets/illustrations/visitor-revision/revise-reopen-start.png)

## 2. Save `revise-reopen.c`

Keep the [supporting files](00-practice.md) in this folder. You’ll compile `saved_order_edit.c`, `desk_files.c`, `book_file.c`, `job_receipt.c`, `slip_field.c` with this program. Save this listing in its own plain text file.

```c
#include "saved_order_edit.h"

int main(void)
{
    struct Book original = {0}, expected = {0}, found = {0};
    struct Ticket note = {38, "Adam", 2};
    if (book_load("original.txt", &original) != BOOK_OK ||
        change_preview(&original, &note, 4, &expected) != CHANGE_READY) {
        puts("Review the starting book");
        return 1;
    }
    if (book_load("revised.txt", &found) != BOOK_OK) {
        puts("Cannot read the revision");
        return 1;
    }
    if (!change_matches(&expected, &found)) {
        puts("The books disagree");
        return 1;
    }
    const struct Ticket *first = lookup_ticket(&found, 17);
    const struct Ticket *second = lookup_ticket(&found, 38);
    if (!first || !second) {
        puts("Check the practice order numbers");
        return 1;
    }
    printf("17: %d\n38: %d\n", first->copies, second->copies);
    printf("Checked %zu entries\n", found.used);
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra revise-reopen.c saved_order_edit.c desk_files.c book_file.c job_receipt.c slip_field.c -o revise-reopen.exe
$LASTEXITCODE
```

If the status is zero, enter `.\revise-reopen.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra revise-reopen.c saved_order_edit.c desk_files.c book_file.c job_receipt.c slip_field.c -o revise-reopen && ./revise-reopen
```

If GCC is unavailable in this new terminal, restore the session path from the [setup guide](../first-workspace/02-find-gcc.md). If the revision cannot be read, check the folder and confirm that you ran the second command with `save`.

![17: 2. 38: 4. Checked 3 entries.](../../assets/illustrations/visitor-revision/revise-reopen-result.png)

## 4. Read the result

`change_matches` compares each number, name and quantity. These files have already passed the loader’s check for duplicate numbers. Equal counts and one correct match per order account for all rows, even if they are written in a different order. This checks agreement with the starting book and the requested change. Keep the original paperwork too.

## 5. Try one change

In the second call to `book_load`, temporarily use `original.txt`. Both reads will succeed. Predict which message you’ll get when the expected quantity is four. Restore the filename and rebuild.

[Previous](06-revise-save.md) · [Next](08-revise-repeat.md) · [Course contents](index.md) · [Office conversation 891](../../videos/scripts/meet-umicom/891-revise-reopen.md)

-->
