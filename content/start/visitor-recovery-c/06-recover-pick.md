<!--
Umicom Bits2Banking
File: content/start/visitor-recovery-c/06-recover-pick.md

PURPOSE:
Match three input conversions to three float addresses and check the number of successful assignments.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How does scanf know where to put the numbers?

In the last lesson, `printf` displayed a question. It’s the next line that waits for your answer.

```c
if (scanf("%f %f %f", &a, &b, &c) != 3) {
    return 1;
}
```

## 1. Match the three pairs

1. Point to the first `%f` and then `&a`. The first conversion reads a floating-point number and stores it in `a`.
2. Match the second `%f` to `&b` and the third to `&c`.
3. Read the ampersand as “the address of”. To store the number, `scanf` needs to know where the variable is in memory.

![The first conversion writes to a, the second to b and the third to c.](../../assets/illustrations/c-average/average-scanf-before.png)

*Read the conversions and the addresses in the same order.*

A space in this format tells `scanf` to skip white space. You can type the three numbers on one line separated by spaces. Pressing Enter after the second number can leave the program waiting for the third. You can type it on the next line.

## 2. Why do we check for three?

`scanf` reports how many values it assigned, or returns `EOF` if input fails before the first conversion. The operator `!=` means “is different from”. If the result differs from three, the program leaves `main` with status 1. It won’t try to add a value it never received.

![Three assignments allow the calculation. An incomplete result stops it.](../../assets/illustrations/c-average/average-scanf-after.png)

*If the program is still waiting for a number, scanf has yet to return.*

This is a short exercise with ordinary numbers that fit in a `float`. Checking the count alone cannot detect every invalid number or extra text after the third value.

## Check your understanding

What does the 3 after `!=` stand for? It’s the number of assignments we need. Later we divide by `3.0` because we’re averaging three numbers. The two lines use three for different purposes.

**Does a third conversion that fails leave the value zero in `c`?**

This declaration gives `c` no initial value. If only the first two conversions succeed, use the return count to leave the program before reading `c`. Entering a valid zero would count as a third assignment.

[Previous](05-recover-count.md) · [Contents](index.md) · [Next](07-recover-copy.md) · [Video script 882](../../videos/scripts/meet-umicom/882-recover-pick.md)

<!-- The original description is retained with the earlier lesson below.

Compare several candidates and report every complete match without silently choosing the first readable file.


-->
<!-- The worked program replaces a fictional exercise. The previous edition remains in source for comparison.
# Which copy agrees with all three slips?

“Use the first file that opens.” If we’d followed that advice with the early book, we would have lost Adam’s order.

## 1. Look for complete agreement

1. Give the program all three filenames. Each one is inspected separately.
2. If a file can’t be loaded, show the reason. Continue to the next name.
3. For each readable file count the differences against the three signed slips.
4. Count every matching candidate. The program writes no file.

![The interrupted file cannot load, the earlier file lacks 38 and the checked copy agrees.](../../assets/illustrations/visitor-recovery/recover-pick-start.png)

## 2. Save `recover-pick.c`

Keep `paper_book.c` and `paper_book.h` plus `book_file.c` and `book_file.h` plus `job_receipt.c` and `job_receipt.h` plus `slip_field.c` and `slip_field.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "paper_book.h"

int main(int argc, char *argv[])
{
    if (argc < 2) {
        puts("Supply at least one candidate");
        return 1;
    }
    int matches = 0;
    for (int i = 1; i < argc; ++i) {
        struct Book next = {0};
        puts(argv[i]);
        enum BookResult status = book_load(argv[i], &next);
        if (status != BOOK_OK) {
            puts(book_message(status));
            continue;
        }
        int count = paper_differences(&next);
        if (count < 0) {
            puts("Check the paper reference");
            return 1;
        }
        if (count == 0) {
            puts("Agrees with the slips");
            ++matches;
        }
    }
    printf("Matching arguments: %d\n", matches);
    return matches != 1;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra recover-pick.c paper_book.c book_file.c job_receipt.c slip_field.c -o recover-pick.exe
$LASTEXITCODE
```

If the status is zero, enter `.\recover-pick.exe interrupted.txt early.txt checked.txt`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra recover-pick.c paper_book.c book_file.c job_receipt.c slip_field.c -o recover-pick && ./recover-pick interrupted.txt early.txt checked.txt
```

Follow the filenames in the order you entered them. Check that the missing number belongs to the early file. The result should identify one match.

![The program finds one matching argument, checked.txt.](../../assets/illustrations/visitor-recovery/recover-pick-result.png)

## 4. Read the result

This example reports success only for a single matching argument. Giving the same name twice would count two matching arguments. The program makes no claim that those arguments represent different physical files.

## 5. Try one change

Repeat with only `early.txt` and `interrupted.txt`. What can you do if neither matches? Keep both files and ask for the original records. Being the least damaged is a poor reason to approve a copy.

[Previous](05-recover-count.md) · [Next](07-recover-copy.md) · [Course contents](index.md) · [Office conversation 882](../../videos/scripts/meet-umicom/882-recover-pick.md)

-->
