<!--
Umicom Bits2Banking
File: content/start/computer-to-c/15c-build-a-width.md

PURPOSE:
Accumulate decimal digits and prevent a fifth digit from entering the calculation.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Build 901 one digit at a time

When you write 9 on paper and put a zero to its right, you have ninety. Put a 1 beside that and you have nine hundred and one. How can the computer do the same thing while it reads?

## 1. Make room for the next digit

![The running total moves from 9 to 90 to 901, including the middle zero.](../../assets/illustrations/office-video/input-shift.png)

Multiplying the value you already have by ten moves each digit one place to the left. Then add the new digit. For the middle zero, `9 * 10 + 0` produces 90. Leaving out that step would turn 901 into 91.

In `value = value * 10 + (key - '0');` the right side uses the **old** value. The assignment stores the result back in `value`. The parentheses turn [the character code](15a-recognise-a-digit.md) into a digit first.

## 2. Set a limit before calculating

A picture width of 1280 takes four digits. This exercise accepts at most four digits, so the largest total is 9999. It fits even in a C `int` with a maximum of 32767. `digits` counts the characters, including any leading zero. The fifth must be rejected **before** another multiplication.

Save `number.c`. This program handles one attempt and then ends.

```c
#include <stdio.h>

int main(void)
{
    int value = 0;
    int digits = 0;
    puts("Type one to four digits and press Enter");
    int key = getchar();
    while (key != '\n' && key != EOF) {
        /* Refuse a fifth digit before the next multiplication. */
        if (key < '0' || key > '9' || digits == 4) {
            puts("Check the digits");
            return 1;
        }
        value = value * 10 + (key - '0');
        digits += 1;
        printf("So far %d\n", value);
        key = getchar();
    }
    if (ferror(stdin)) {
        puts("Read error");
        return 1;
    }
    if (digits == 0) {
        puts("No digits");
        return 1;
    }
    printf("Number %d\n", value);
    return 0;
}
```

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra number.c -o number.exe
.\number.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra number.c -o number
./number
```

![1280 reaches Number 1280. Typing 12801 stops at the fifth digit.](../../assets/illustrations/office-video/input-limit.png)

## 3. Check the result after each digit

Type `901`. The three `So far` lines should show 9, 90 and 901. Run again with `12801`. Expect a warning after `So far 1280`. Try `0000`. Zero is a possible number, although it’s too small for a picture. A blank line has no digits at all.

This program can stop at the first problem because it immediately exits. What would happen to the last character of `9x1` if we asked for another attempt in the same run?

[Previous](15b-read-a-line.md) · [Next · Why does my next attempt start with the last digit?](15d-reject-the-whole-line.md) · [Course contents](index.md)

[Read the office conversation for episode 72](../../videos/scripts/meet-umicom/72-place-value.md) · [Compare the decimal calculation in five languages](15f-compare-place-value.md)
