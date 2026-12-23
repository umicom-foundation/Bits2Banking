<!--
Umicom Bits2Banking
File: content/start/visitor-recovery-c/04-recover-paper.md

PURPOSE:
Read a declaration and follow the first assignment to each of the five floating-point variables.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why are there five variables for three numbers?

Read this line from `average.c`.

```c
float a, b, c, d, average;
```

You’re going to enter three numbers. Take a moment to find out why the program needs five names.

## 1. Read the declaration from left to right

`float` is a keyword. It specifies a floating-point type, which can represent numbers with a fractional part. Each name that follows is a **variable**, a place in which the program can store a value of that type. Commas separate the names. The semicolon ends the declaration.

![The highlighted declaration gives a, b, c, d and average the type float.](../../assets/illustrations/c-average/average-variables-before.png)

*The keyword float applies to every name up to the semicolon.*

## 2. Find where each variable receives a value

| Name | What it holds | Where it first receives a value |
| --- | --- | --- |
| `a` | First number | First successful conversion in `scanf` |
| `b` | Second number | Second successful conversion |
| `c` | Third number | Third successful conversion |
| `d` | Sum | `d = a + b + c;` |
| `average` | Arithmetic mean | `average = d / 3.0;` |

These local variables haven’t been given starting values. Don’t use them in a calculation until the program has stored the necessary numbers.

![The input function stores a, b and c. The program calculates d and average.](../../assets/illustrations/c-average/average-variables-after.png)

*The program calculates two values after reading the three inputs.*

## 3. Follow a value

Find `d` on the left of the equals sign. That’s where the program saves the sum. On the very next line, `d` is on the right. This time the program reads the saved sum.

## Check your understanding

Which variable would you examine if the three inputs looked right but the total seemed wrong? Check `d` just after the addition. At that point `average` hasn’t received its value yet.

**What can I safely read after three successful input conversions?**

At that moment `a`, `b` and `c` hold the inputs. Wait for the addition before reading `d` and for the division before reading `average`. Work down the file in that order.

[Previous](03-recover-where.md) · [Contents](index.md) · [Next](05-recover-count.md) · [Video script 880](../../videos/scripts/meet-umicom/880-recover-paper.md)

<!-- The original description is retained with the earlier lesson below.

Identify a missing receipt by comparing an earlier book with independently entered order numbers.


-->
<!-- The worked program replaces a fictional exercise. The previous edition remains in source for comparison.
# Which order is missing from the older copy?

The earlier file opens without a complaint. That’s encouraging, but there are three slips on the desk and only two entries in the file.

## 1. Use the slips as your starting point

1. Lay the slips out by number. Check `paper_orders` in `paper_book.c` against them before continuing.
2. Load `early.txt` into a different book. Keep the two lists separate.
3. For each number on paper, ask `lookup_ticket` for the matching entry.
4. Leave space beside any slip you couldn’t find. Don’t fill in the missing order during the comparison.

![Amal and Ben appear in both lists. Adam is absent from the earlier book.](../../assets/illustrations/visitor-recovery/recover-paper-start.png)

## 2. Save `recover-paper.c`

Keep `paper_book.c` and `paper_book.h` plus `book_file.c` and `book_file.h` plus `job_receipt.c` and `job_receipt.h` plus `slip_field.c` and `slip_field.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "paper_book.h"

int main(int argc, char *argv[])
{
    struct Book paper = {0}, saved = {0};
    if (argc != 2 || !paper_orders(&paper) ||
        book_load(argv[1], &saved) != BOOK_OK) {
        puts("Choose a readable book");
        return 1;
    }
    for (size_t i = 0; i < paper.used; ++i) {
        unsigned id = paper.entries[i].number;
        const struct Ticket *found = lookup_ticket(&saved, id);
        printf("%u: %s\n", id, found ? "present" : "absent");
    }
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra recover-paper.c paper_book.c book_file.c job_receipt.c slip_field.c -o recover-paper.exe
$LASTEXITCODE
```

If the status is zero, enter `.\recover-paper.exe early.txt`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra recover-paper.c paper_book.c book_file.c job_receipt.c slip_field.c -o recover-paper && ./recover-paper early.txt
```

Compare your empty space with the line marked absent. This report looks only at order numbers. A missing order is an observation here, so completing the inventory returns zero.

![The early file contains 17 and 23 but lacks 38.](../../assets/illustrations/visitor-recovery/recover-paper-result.png)

## 4. Read the result

You can find missing orders by starting from the paper list. Starting with only the saved entries would never ask about Adam. We still have to compare the names and quantities for the orders that were present.

## 5. Try one change

Repeat with `checked.txt`. Three results should say present. Is that enough to accept the file if one quantity is wrong? Keep that question for the next exercise.

[Previous](03-recover-where.md) · [Next](05-recover-count.md) · [Course contents](index.md) · [Office conversation 880](../../videos/scripts/meet-umicom/880-recover-paper.md)

-->
