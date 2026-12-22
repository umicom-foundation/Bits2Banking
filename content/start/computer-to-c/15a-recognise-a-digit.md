<!--
Umicom Bits2Banking
File: content/start/computer-to-c/15a-recognise-a-digit.md

PURPOSE:
Guide the reader through the worked example for lesson 15a and show how to check the result.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->


# Turn a digit into a number

The digit you recognise on the screen has a character code. The number you want to use in arithmetic is a different value. On an ASCII-compatible system the character `'7'` has code 55.

## 1. Try one digit

Run the program and type just 7. Compare the output from `%c` with the output from `%d`. Both calls receive the same value of `ch`.

### digit.c

[Save digit.c](../../labs/native/score-series/digit.c)

```c
#include <stdio.h>

int main(void)
{
    int ch = getchar();
    if (ch == EOF) {
        puts(ferror(stdin) ? "Input error" : "No input");
        return 1;
    }
    if (ch < '0' || ch > '9') {
        puts("Expected a digit");
        return 1;
    }
    printf("Character: %c\n", ch);
    printf("Code: %d\n", ch);
    printf("Value: %d\n", ch - '0');
    return 0;
}
```

## 2. Compare the code with the value

The digit characters are consecutive in C’s basic execution character set. Subtracting the code for `'0'` from the code for `'7'` gives 7. Writing `'0'` keeps the calculation independent of the particular code for zero.

![Three ways to read a digit. The code values shown here use ASCII.](../../assets/illustrations/c-workshop/score-series/15a-trace.svg)

Check the range before subtracting. A letter also has a code. Subtraction alone would give a number even though the input was never a digit.

## 3. Build and check the result

Run one command at a time in the folder containing the source. Stop if a build fails.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra digit.c -o digit.exe
.\digit.exe
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra digit.c -o digit
./digit
```

![Inspect the same input. The format controls whether printf shows a character or an integer.](../../assets/illustrations/c-workshop/score-series/15a-result.svg)

On an ASCII-compatible machine expect character 7, code 55 and value 7. Repeat with 0. Its code is 48 and its value is 0. Try a letter and expect `Expected a digit`. This step checks only the first character.

[Follow the digits of 100 in five languages](15f-compare-place-value.md) · [Source file guide](../../wiki/picture-frame-files.md)

[Previous](15-read-one-character.md) · [Episode 70](../../videos/scripts/meet-umicom/70-digit-or-number.md) · [Next](15b-read-a-line.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Check a digit before converting its character code into a value.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Turn a digit into a number

Look at the key marked 9. In a C program, `'9'` and `9` mean different things. The single quotes ask for the character’s code. Leave them off and you have the number nine.

## 1. Count from the character zero

![ASCII digits begin at 48. The distance from 48 to 57 gives nine.](../../assets/illustrations/office-video/input-codes.png)

In ASCII, `'0'` has code 48 and `'9'` has code 57. The difference is nine. C keeps the ten ordinary decimal digit codes in order with no gaps. Subtracting `'0'` works without putting 48 into your calculation.

## 2. Decide whether subtraction makes sense

The condition `key < '0' || key > '9'` asks whether the code lies below or above the digit range. Either is a reason to stop. A space, a letter and the minus sign all fall outside the range on these machines.

Save this as `digit.c` beside [first.c](15-read-one-character.md).

```c
#include <stdio.h>

int main(void)
{
    puts("Type one digit and press Enter");
    int key = getchar();
    if (key == EOF) {
        if (ferror(stdin)) {
            puts("Read error");
            return 1;
        }
        puts("No input");
        return 0;
    }
    if (key < '0' || key > '9') {
        puts("Expected a digit");
        return 1;
    }
    printf("Code %d   Value %d\n", key, key - '0');
    return 0;
}
```

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra digit.c -o digit.exe
.\digit.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra digit.c -o digit
./digit
```

![The first key 9 gives value 9 while x produces Expected a digit.](../../assets/illustrations/office-video/input-digit.png)

## 3. Read the two numbers

Enter `9` and press Enter. The two `%d` fields print the original code and the difference as decimal integers. Expect `Code 57   Value 9` on these terminals. Run the program again with `0`. The first number should be 48 and the second zero.

Try `x` on a fresh run. You should see `Expected a digit`. Now try `9x`. The program reports the 9 because we still read just one character. To decide whether a whole line makes sense, we’ll have to look beyond that first digit.

[Previous](15-read-one-character.md) · [Next · How does the program know I’ve finished typing?](15b-read-a-line.md) · [Course contents](index.md)

[Read the office conversation for episode 70](../../videos/scripts/meet-umicom/70-digit-or-number.md) · [Compare the decimal calculation in five languages](15f-compare-place-value.md)

-->
