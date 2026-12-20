<!--
Umicom Bits2Banking
File: content/start/computer-to-c/15a-recognise-a-digit.md

PURPOSE:
Check a digit before converting its character code into a value.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
