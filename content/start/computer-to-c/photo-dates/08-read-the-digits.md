<!--
Umicom Bits2Banking
File: content/start/computer-to-c/photo-dates/08-read-the-digits.md

PURPOSE:
Build a number from a fixed group of checked digits.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read a small decimal field

On the envelope, 31 is made of two printed characters. To compare that day with the length of April we need one integer. The position of the 3 tells us how much it contributes.

## 1. Read the digits aloud

Start with zero. Read 3 and keep the value 3. To make room for 1, multiply the value you kept by ten. Add 1 to the result. Repeat this on paper with 04 and then 2024.

![Multiply the value already read by ten before adding the next digit.](../../../assets/illustrations/office-video/date-read-the-digits-desk.png)

## 2. Save `read-the-digits.c`

Open the [practice folder](00-files.md). Only the standard library is needed.

```c
#include <stdio.h>
#include <stddef.h>

/* The caller supplies one to four digits that have already been checked. */
static int decimal(const char *p, size_t count)
{
    int value = 0;
    for (size_t i = 0; i < count; ++i)
        value = value * 10 + (p[i] - '0');
    return value;
}

int main(void)
{
    const char text[] = "2024-04-31";
    printf("Year %d\n", decimal(text, 4));
    printf("Month %d\n", decimal(text + 5, 2));
    printf("Day %d\n", decimal(text + 8, 2));
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra read-the-digits.c -o read-the-digits.exe
.\read-the-digits.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra read-the-digits.c -o read-the-digits
./read-the-digits
```

## 4. Check the result

Compare your terminal with this example.

```text
Year 2024
Month 4
Day 31
```

`text + 5` points at the first month digit. Subtracting the character `'0'` from a checked digit gives its value. `count` stops the loop before it reaches the next dash. These short fields fit in an `int`. Use this helper only after checking the text.

![Stop before the second dash.](../../../assets/illustrations/office-video/date-read-the-digits-result.png)

## 5. Try one change

Try `"2024-12-09"`. Write the two values held while reading the day. Now try `"0007-01-02"`. The year prints as 7. How would you display all four places again?

[Previous](07-ten-characters.md) · [Next](09-keep-the-good-date.md) · [Course contents](index.md) · [Office conversation 408](../../../videos/scripts/meet-umicom/408-read-the-digits.md)
