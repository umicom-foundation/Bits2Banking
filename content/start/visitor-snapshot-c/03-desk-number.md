<!--
Umicom Bits2Banking
File: content/start/visitor-snapshot-c/03-desk-number.md

PURPOSE:
Read the individual characters of one argument up to the string terminator.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why is 72 a string here?

Command-line arguments in C · Lesson 3 of 8

The argument `72` arrives as text. It consists of the characters `'7'` and `'2'` followed by a special byte that marks the end. In C we write that byte as `'\0'`.

Use `argv[1]` to choose the first argument after the program name. Give it the shorter name `text`. Now `text[0]` selects the first character inside that argument.

## 1. Save characters.c

Use the [practice folder](00-practice.md). Copy the complete listing into a new plain text file and save it as `characters.c`.

```c
#include <stdio.h>

int main(int argc, char *argv[])
{
    if (argc != 2) {
        fputs("Supply one argument.\n", stderr);
        return 1;
    }
    const char *text = argv[1];
    size_t i = 0;
    while (text[i] != '\0') {
        printf("[%zu] %c\n", i, text[i]);
        ++i;
    }
    printf("Length in bytes: %zu\n", i);
    return 0;
}
```

[Open characters.c](../../labs/native/arguments/characters.c)

## 2. Compile and run

Choose your terminal. Enter the first line and wait for the prompt. If the compiler reports an error, correct it before running the second line.

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra -Wpedantic .\characters.c -o .\characters.exe
.\characters.exe 72
```

**Bash**

```bash
gcc -std=c17 -Wall -Wextra -Wpedantic characters.c -o characters
./characters 72
```

**Expected output**

```text
[0] 7
[1] 2
Length in bytes: 2
```

![PowerShell shows .\characters.exe 72 and the output [0] 7, [1] 2, Length in bytes: 2.](../../assets/illustrations/c-arguments/characters-first.png)

*The characters at positions 0 and 1 are the digits 7 and 2.*

## 3. Follow the program

1. Start at `i = 0`. The first character is the digit `7`. The loop prints its position and value.
2. At position one the character is `2`.
3. At position two the loop sees `'\0'`. It stops before printing that byte. The value of `i` is the length in bytes, excluding the terminator.

The type `size_t` is the unsigned type C uses for sizes. `%zu` prints it. `%c` prints one character.

## 4. Change the input

Place an ordinary digit zero before the seven. Will the loop stop there?

**PowerShell**

```powershell
.\characters.exe 072
```

**Bash**

```bash
./characters 072
```

```text
[0] 0
[1] 7
[2] 2
Length in bytes: 3
```

![PowerShell shows .\characters.exe 072 and the output [0] 0, [1] 7, [2] 2, Length in bytes: 3.](../../assets/illustrations/c-arguments/characters-second.png)

*A leading zero occupies a position in the string.*

The digit `'0'` is a printable character. It differs from `'\0'`. If the second run reports a length of zero, compare those two character constants in the loop. We used decimal digits so each visible character occupies one byte here.

**Where does the loop find the end after I type `072`?**

Draw four positions. The first three hold `'0'`, `'7'` and `'2'`. The last holds `'\0'`. The comparison succeeds on the printable zero and fails at the fourth position.

[Previous](02-desk-show.md) · [Contents](index.md) · [Video script 871](../../videos/scripts/meet-umicom/871-desk-number.md) · [Next · Did the conversion use the whole argument?](04-desk-summary.md)

<!-- The original description is retained with the earlier lesson below.

Validate a second command-line argument before looking up an order by number.


-->
<!-- This lesson now uses the same text from the first keystroke through the byte display. The previous edition remains in source for comparison.
# Which of Sam’s orders did he mean?

Sam rings to check whether the desk has the request for three badges. A search that stops at the first Sam Lee would give the wrong answer.

## 1. Ask for a reference

1. Count the items after the program name. The quoted filename is one argument. The order number is another.
2. `argv[2]` is text. The helper `desk_find` calls `slip_number` before using it as a number.
3. If the spelling is valid, look through the book for that number. Keep a missing number separate from an unreadable one.

![The second argument converts to 72. The lookup skips order 51 and finds Sam Lee’s order for three.](../../assets/illustrations/visitor-snapshot/desk-number-start.png)

## 2. Save `desk-number.c`

Keep `desk_files.c` and `desk_files.h` plus `book_file.c` and `book_file.h` plus `job_receipt.c` and `job_receipt.h` plus `slip_field.c` and `slip_field.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "desk_files.h"

int main(int argc, char *argv[])
{
    if (argc != 3) {
        puts("Usage: desk-number FILE NUMBER");
        return 1;
    }
    struct Book desk = {0};
    if (!desk_open(argv[1], &desk)) {
        return 1;
    }
    return desk_find(&desk, argv[2]) ? 0 : 1;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra desk-number.c desk_files.c book_file.c job_receipt.c slip_field.c -o desk-number.exe
$LASTEXITCODE
```

If the status is zero, enter `.\desk-number.exe "Day one.txt" 72`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra desk-number.c desk_files.c book_file.c job_receipt.c slip_field.c -o desk-number && ./desk-number "Day one.txt" 72
```

Compare the answer with the second row you saw in the previous exercise. Repeat the run command with `51` instead of `72`. There is no need to recompile.

![Only order 72 appears with three badges.](../../assets/illustrations/visitor-snapshot/desk-number-result.png)

## 4. Read the result

A lookup can succeed for both numbers. The name alone had two answers. Order 72 narrows the question to one entry and gives a quantity of three.

## 5. Try one change

Try `73`, then `72B`. The first is a number that is absent from the morning list. The second fails the number check. Read the two messages aloud. Which one would make you check your typing?

[Previous](02-desk-show.md) · [Next](04-desk-summary.md) · [Course contents](index.md) · [Office conversation 871](../../videos/scripts/meet-umicom/871-desk-number.md)

-->
