<!--
Umicom Bits2Banking
File: content/start/computer-to-c/records/03-end-pointer.md

PURPOSE:
Locate the first unconverted character and distinguish no digits from zero.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Find where a number ends

The text `72x` starts with two digits. A conversion can produce the value 72 and leave the letter unread. To validate a whole field, we need to see both results.

## 1. Locate the stopping point

The function `strtol` reads a long integer. Its three arguments are the text, the address of a pointer that will receive the stopping position, and the number base. Base 10 means decimal.

![Track the first unread character. A successful conversion can leave text behind.](../../../assets/illustrations/c-workshop/score-series/record-03-trace.svg)

## 2. Read the pointer after the call

If `end == text`, the conversion found no number. A returned value of zero alone cannot tell you that. The text `"0"` also returns zero, and this time the pointer advances.

Save [the complete end-of-number.c example](../../../labs/native/score-series/end-of-number.c) in the [practice folder](index.md), or type the following program and save it as `end-of-number.c`.

```c
#include <errno.h>
#include <stdio.h>
#include <stdlib.h>

static void inspect(const char *text)
{
    char *end;
    errno = 0;
    long value = strtol(text, &end, 10);
    if (end == text)
        puts("No number");
    else if (errno == ERANGE)
        puts("Outside long range");
    else
        printf("Value: %ld  Remaining: [%s]\n", value, end);
}

int main(void)
{
    inspect("72x");
    inspect("72");
    inspect("0");
    inspect("x");
    return 0;
}
```

Clear `errno` before the call. If the number is too large or too small for `long`, the function sets it to `ERANGE`. Once a conversion succeeds, printing the text starting at `end` reveals any remaining characters.

## 3. Build and check the result

Choose one terminal in the folder containing `end-of-number.c`. If the compiler reports an error, correct it before running the program.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra end-of-number.c -o end-of-number.exe
.\end-of-number.exe
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra end-of-number.c -o end-of-number
./end-of-number
```

![Distinguish zero from no number. An empty pair of brackets means no characters remain.](../../../assets/illustrations/c-workshop/score-series/record-03-result.svg)

Compare the two lines showing 72. The empty brackets indicate that the pointer reached the terminating zero. Try `"72 "`. A blank inside the brackets means a trailing space remains. The function can also accept a leading sign or spaces. A stricter format needs its own checks.

[Previous](02-separator.md) · [Episode 123](../../../videos/scripts/meet-umicom/123-stop-at-x.md) · [Next](04-id.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Read the stopping position left by a decimal conversion.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Find where a number ends

Type `12x` on paper. If you were asked for the number at the start, you could answer twelve. If you were asked whether the entire entry was a number, what would you say?

![The start pointer is on 1. The end pointer is on x after the two digits.](../../../assets/illustrations/office-video/convert-stop.png)

## Follow two pointers

1. `text` points at the first character.
2. `strtol` reads an integer of type `long`. The last argument, `10`, asks for decimal.
3. `&end` gives the function a place to store the position where conversion stopped. Reading the string there reveals anything left over.

Save this as `number.c`.

```c
#include <errno.h>
#include <stdio.h>
#include <stdlib.h>

static void examine(const char *text)
{
    char *end;
    errno = 0;
    long value = strtol(text, &end, 10);
    if (end == text) {
        puts("No number");
    } else if (errno == ERANGE) {
        puts("Outside long range");
    } else {
        printf("Number %ld, left [%s]\n", value, end);
    }
}

int main(void)
{
    examine("12x");
    examine("12");
    examine("gate");
    return 0;
}
```

`errno` can still contain an earlier error. Clear it before the call. `ERANGE` warns that the number was outside the range of `long`. A separate check, `end == text`, tells us the conversion never got started.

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

![Only 12 is consumed completely. Conversion of gate never starts.](../../../assets/illustrations/office-video/convert-none.png)

Expect `Number 12, left [x]` followed by `Number 12, left []` and `No number`. Empty brackets mean the pointer reached the string terminator.

## Try a whole line

Replace the first input with `"12: South gate"` and run again. The remainder should be `[: South gate]`. For a field on its own we want the end of the string. For a complete record we want the separator at that position.

[Previous](02-separator.md) · [Next · Can 007 and 7 mean the same picture?](04-id.md) · [Course contents](index.md)

[Read the office conversation for episode 123](../../../videos/scripts/meet-umicom/123-stop-at-x.md) · [Compare the ID rule in five languages](25-compare-digits.md)

-->
