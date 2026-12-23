<!--
Umicom Bits2Banking
File: content/start/visitor-recovery-c/08-recover-close.md

PURPOSE:
Build the saved source with GCC and compare the program’s output with a hand calculation.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How do I compile, run and check average.c?

Keep the terminal in the folder containing [the complete program](02-recover-list.md#2-type-the-program). Save your edits first. The commands below use the saved text on disk.

## 1. Compile

Use the pair of commands for your system. The status command belongs immediately after the compiler command.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra average.c -o average.exe
$LASTEXITCODE
```

**Bash on Linux or macOS with GCC**

```bash
gcc -std=c17 -Wall -Wextra average.c -o average
echo $?
```

`average.c` names the input file. The name following `-o` is the file GCC should produce. `-std=c17` selects the language version. `-Wall` and `-Wextra` enable groups of warnings. Read any messages even if the exit status is zero.

![The compiler command names average.c and produces average.exe. The example status is zero.](../../assets/illustrations/c-average/average-compile-before.png)

*Ask PowerShell for the exit status before you run the program.*

## 2. Run the program

If the compiler returned zero, enter `.\average.exe` in PowerShell or `./average` in Bash. When you see `Enter three numbers:`, type `3.0 3.0 3.0` and press Enter. Leave a space between the numbers.

![PowerShell shows the three equal inputs and the result 3.000000.](../../assets/illustrations/c-average/average-compile-after.png)

*Only the three numbers are typed after the program displays its prompt.*

The value `3.000000` is the same number as 3. By default `printf` uses six digits after the decimal point for `%f`. The terminal shows the numbers you typed after the prompt. The program writes the result on the next line.

## 3. Check a second result

Run the program again with the three numbers you chose in the [calculation lesson](07-recover-copy.md). Compare the total on paper with `d` in the listing. Divide that total by three and compare the result with the displayed average. Allow for rounding.

## If you don’t see the answer

| What you see | What to check |
| --- | --- |
| The shell cannot find GCC | [Check the installation and the current search path](00-practice.md#check-gcc-in-powershell). |
| The compiler cannot find `average.c` | Check the current folder and the filename extension. |
| A compiler message mentions a missing semicolon | Read the marked line and the statement immediately above it. Save and compile again. |
| The program seems to be waiting | Check how many numbers you entered. Supply the third and press Enter. |
| The prompt returns without an average | Check the exit status immediately. A result of 1 in this listing means the input check failed. Run it again with three small numbers. |

## Recap

You entered a C program, saved its source, compiled it and ran the executable. You can now follow each number from the keyboard to a variable, through two calculations and back to the screen.

**Which can change without another build, the numbers or the message in the source?**

Run the same executable again to enter different numbers. To change the text in `printf`, save the source and build again. Check the compiler result before you launch it.

[Previous](07-recover-copy.md) · [Contents](index.md) · [Next](check-saved-books.md) · [Video script 884](../../videos/scripts/meet-umicom/884-recover-close.md)

<!-- The original description is retained with the earlier lesson below.

Reopen the recovered book in a fresh program and demonstrate that a repeated enquiry adds no second entry.


-->
<!-- The worked program replaces a fictional exercise. The previous edition remains in source for comparison.
# What would you show the next person on duty?

Adam comes back after the change of shift. He asks whether you have his order for two badges. It’s a good moment to see if the program can pick up where it left off.

## 1. Answer with the saved book

1. Close the earlier program. Keep the recovered file in the practice folder.
2. Start a new book in memory and reopen `recovered.txt`. Compare the entries with the signed slips.
3. Ask about order 38 again. All three positions are full. Does an enquiry need another one?
4. Check the original number of entries against the final count. Look up Adam’s quantity and read it back.

![The recovered book starts with three entries, recognises order 38 and ends with three.](../../assets/illustrations/visitor-recovery/recover-close-start.png)

## 2. Save `recover-close.c`

Keep `paper_book.c` and `paper_book.h` plus `book_file.c` and `book_file.h` plus `job_receipt.c` and `job_receipt.h` plus `slip_field.c` and `slip_field.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "paper_book.h"

int main(void)
{
    struct Book desk = {0};
    if (book_load("recovered.txt", &desk) != BOOK_OK ||
        paper_differences(&desk) != 0) {
        puts("Review the recovery before answering");
        return 1;
    }
    size_t before = desk.used;
    enum Decision answer = submit_ticket(&desk, 38, "Adam", 2);
    const struct Ticket *row = lookup_ticket(&desk, 38);
    if (!row || answer != KNOWN) {
        puts("Check order 38");
        return 1;
    }
    printf("Known: %u %s x %d\n", row->number, row->name, row->copies);
    printf("Before %zu, after %zu\n", before, desk.used);
    return desk.used != before || paper_differences(&desk) != 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra recover-close.c paper_book.c book_file.c job_receipt.c slip_field.c -o recover-close.exe
$LASTEXITCODE
```

If the status is zero, enter `.\recover-close.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra recover-close.c paper_book.c book_file.c job_receipt.c slip_field.c -o recover-close && ./recover-close
```

The book is full and the repeat is recognised. No new entry is needed. The last line should still show three receipts. You can close the program and repeat the same enquiry.

![The program recognises Adam’s order for two and keeps all three entries.](../../assets/illustrations/visitor-recovery/recover-close-result.png)

## 4. Read the result

We can now answer the question from the morning after episode 844. A new process has no access to yesterday’s local variables. It can read a checked file and reconstruct the entries. That establishes what was recorded. It tells us nothing about whether a physical printer delivered the badges.

## 5. Try one change

Explain the handover to a colleague in three sentences. Which file did you set aside? What independent information did you use to select a copy? What did you check after reopening the recovered book?

[Previous](07-recover-copy.md) · [Course contents](index.md) · [Office conversation 884](../../videos/scripts/meet-umicom/884-recover-close.md)

## How could you repeat the whole enquiry?

Write down three results before trying again. The interrupted file should stop at the missing quantity. The verified copy should contain Adam’s two badges. Asking again should leave three entries. If you have the local project, [follow the checks from the first save to the final enquiry](check-saved-books.md).

## What if Adam wants to change the order?

You can confirm the two badges on order 38. Now suppose Adam asks for four instead. What would you need to check before you save that change? Imagine another receipt carries his name as well. In the [next chapter](../visitor-revision-c/index.md) you’ll work with a separate practice file and keep the original orders.

-->
