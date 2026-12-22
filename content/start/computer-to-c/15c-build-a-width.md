<!--
Umicom Bits2Banking
File: content/start/computer-to-c/15c-build-a-width.md

PURPOSE:
Guide the reader through the worked example for lesson 15c and show how to check the result.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->


# Build a number one digit at a time

When the next digit arrives, the previous digits move one decimal place to the left. Multiplication by ten makes that change. Addition puts the new digit in the units place.

## 1. Start at zero

Save `number.c` beside `score.c` and `score.h` from the shared function lesson. Start with `value` and `digits` both zero. Type 100 and press Enter.

Keep these files beside the new program or save them again using the links below.

[score.h](../../labs/native/score-series/score.h) · [score.c](../../labs/native/score-series/score.c)

### number.c

[Save number.c](../../labs/native/score-series/number.c)

```c
#include <stdio.h>
#include "score.h"

int main(void)
{
    int value = 0;
    int digits = 0;
    int ch;
    while ((ch = getchar()) != EOF && ch != '\n') {
        if (ch < '0' || ch > '9' || digits == 3) {
            puts("Expected one to three digits");
            return 1;
        }
        value = value * 10 + (ch - '0');
        ++digits;
        printf("So far: %d\n", value);
    }
    if (ferror(stdin)) {
        fputs("Input error\n", stderr);
        return 1;
    }
    if (digits == 0 || !valid_score(value)) {
        puts("Expected a score from 0 to 100");
        return 1;
    }
    printf("Score: %d\n", value);
    return 0;
}
```

## 2. Move left one decimal place

After reading 1 the value is 1. The first zero changes it to 10. The next zero changes it to 100. The line `value = value * 10 + (ch - '0');` performs each step.

![Append one digit. Read the old value before writing the new one.](../../assets/illustrations/c-workshop/score-series/15c-trace.svg)

The program rejects a fourth digit before doing another multiplication. Three digits cannot produce more than 999, safely inside the range of an `int`. The separate function checks whether the completed number is an accepted score.

## 3. Build and check the result

Run one command at a time in the folder containing the source. Stop if a build fails.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra number.c score.c -o number.exe
.\number.exe
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra number.c score.c -o number
./number
```

![Follow the stored value. The program checks the range only when the number is complete.](../../assets/illustrations/c-workshop/score-series/15c-result.svg)

Try 101. The arithmetic succeeds and the range check rejects it. A blank line also fails because no digit was read. A single 0 is a valid score. Leading zeros are allowed within the three-character limit.

[Follow the digits of 100 in five languages](15f-compare-place-value.md) · [Source file guide](../../wiki/picture-frame-files.md)

[Previous](15b-read-a-line.md) · [Episode 72](../../videos/scripts/meet-umicom/72-place-value.md) · [Next](15d-reject-the-whole-line.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Accumulate decimal digits and prevent a fifth digit from entering the calculation.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
