<!--
Umicom Bits2Banking
File: content/start/visitor-snapshot-c/04-desk-summary.md

PURPOSE:
Inspect where a decimal conversion ended before using its result.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Did the conversion use the whole argument?

Command-line arguments in C · Lesson 4 of 8

To do arithmetic, first convert the text into a number. The library function `strtol` reads a string and returns an integer of type `long`. It also tells you where the conversion stopped.

The third argument, `10`, selects decimal. This matters when an input begins with zero. The expression `&end` supplies the address of a pointer. The function can then set that pointer to the first character it did not use.

## 1. Save decimal.c

Use the [practice folder](00-practice.md). Copy the complete listing into a new plain text file and save it as `decimal.c`.

```c
#include <errno.h>
#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[])
{
    if (argc != 2) {
        fputs("Supply one integer.\n", stderr);
        return 1;
    }

    char *end;
    errno = 0;
    long value = strtol(argv[1], &end, 10);
    if (end == argv[1]) {
        fputs("No digits found.\n", stderr);
        return 1;
    }
    if (errno == ERANGE) {
        fputs("Outside the range of long.\n", stderr);
        return 1;
    }
    if (*end != '\0') {
        fprintf(stderr, "Unread text: %s\n", end);
        return 1;
    }
    printf("Value: %ld\n", value);
    return 0;
}
```

[Open decimal.c](../../labs/native/arguments/decimal.c)

## 2. Compile and run

Choose your terminal. Enter the first line and wait for the prompt. If the compiler reports an error, correct it before running the second line.

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra -Wpedantic .\decimal.c -o .\decimal.exe
.\decimal.exe 072
```

**Bash**

```bash
gcc -std=c17 -Wall -Wextra -Wpedantic decimal.c -o decimal
./decimal 072
```

**Expected output**

```text
Value: 72
```

![PowerShell shows .\decimal.exe 072 and the output Value: 72.](../../assets/illustrations/c-arguments/decimal-first.png)

*A leading zero does not change the base when we specify 10.*

## 3. Follow the program

1. Clear `errno` so a previous error cannot be mistaken for a new one.
2. Compare `end` with the beginning of the string. If they match, no number was converted.
3. Check `ERANGE`. The result must fit in a `long`.
4. Read `*end`. Only the string terminator should remain. A returned number alone cannot tell you whether the entire argument was valid.

This conversion allows leading white space and an optional sign. The last check rejects trailing spaces as well as letters.

## 4. Change the input

Put a letter after the digits. Predict which message you will see.

**PowerShell**

```powershell
.\decimal.exe 72x
```

**Bash**

```bash
./decimal 72x
```

```text
Unread text: x
```

![PowerShell shows .\decimal.exe 72x and the output Unread text: x.](../../assets/illustrations/c-arguments/decimal-second.png)

*The conversion stops at the letter x. The program reports the unread text.*

The number part was readable. The pointer stopped at `x`. Try `x` on its own and compare the two messages. If a valid zero fails, check whether you tested the returned number instead of the end position.

**How can I distinguish `72x` from `x`?**

With `72x`, the end pointer has moved past two digits. It points at `x`. With `x` alone, it hasn’t moved at all. The program tests for no digits first. It checks for leftover text after the range check.

[Previous](03-desk-number.md) · [Contents](index.md) · [Video script 872](../../videos/scripts/meet-umicom/872-desk-summary.md) · [Next · Can a valid integer be an invalid score?](05-desk-backup.md)

<!-- The original description is retained with the earlier lesson below.

Report the number of receipts, the total quantity and the number of free positions separately.


-->
<!-- This lesson now uses the same text from the first keystroke through the byte display. The previous edition remains in source for comparison.
# How much room is left?

“Can I put one more in?” Do you mean a badge, or a new order? The answer depends on what you’re counting.

## 1. Make three calculations

1. Count the rows in use. Sam Lee has two orders.
2. Add the quantities on the rows. One and three give four badges.
3. Subtract the occupied rows from the capacity. Three places minus two leaves one.
4. Read `desk_totals`. Trace `badges` as it changes from zero to one and then four.

![Two orders account for four badges and leave one place for another order.](../../assets/illustrations/visitor-snapshot/desk-summary-start.png)

## 2. Save `desk-summary.c`

Keep `desk_files.c` and `desk_files.h` plus `book_file.c` and `book_file.h` plus `job_receipt.c` and `job_receipt.h` plus `slip_field.c` and `slip_field.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "desk_files.h"

int main(int argc, char *argv[])
{
    if (argc != 2) {
        puts("Usage: desk-summary FILE");
        return 1;
    }
    struct Book desk = {0};
    if (!desk_open(argv[1], &desk)) {
        return 1;
    }
    desk_totals(&desk);
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra desk-summary.c desk_files.c book_file.c job_receipt.c slip_field.c -o desk-summary.exe
$LASTEXITCODE
```

If the status is zero, enter `.\desk-summary.exe "Day one.txt"`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra desk-summary.c desk_files.c book_file.c job_receipt.c slip_field.c -o desk-summary && ./desk-summary "Day one.txt"
```

Compare each line with one of your calculations. The four badges already requested fit in two rows.

![Two orders, four badges and one free row.](../../assets/illustrations/visitor-snapshot/desk-summary-result.png)

## 4. Read the result

The limit of five applies to each order. The book has room for three orders. There is no reason to subtract the number of badges from the number of positions.

## 5. Try one change

Predict the three lines if a new visitor asks for two badges. Keep your answer for the next exercises. Could a person still look up Sam’s order when there are no free rows?

[Previous](03-desk-number.md) · [Next](05-desk-backup.md) · [Course contents](index.md) · [Office conversation 872](../../videos/scripts/meet-umicom/872-desk-summary.md)

-->
