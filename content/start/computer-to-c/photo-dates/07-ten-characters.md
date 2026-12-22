<!--
Umicom Bits2Banking
File: content/start/computer-to-c/photo-dates/07-ten-characters.md

PURPOSE:
Confirm the length and the position of every digit and dash before reading the values.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check the outline of a date

The letter O looks much like the digit 0 on an old label. Check the writing before converting the figures into numbers. For our practice file, a date always has ten characters.

## 1. Number the boxes from zero

Write `2024-04-03`. The dashes occupy positions 4 and 7. Every other position must contain a digit. Test the length first so a short line cannot send you looking beyond its end.

![There are ten visible characters in the date.](../../../assets/illustrations/office-video/date-ten-characters-desk.png)

## 2. Save `ten-characters.c`

Open the [practice folder](00-files.md). Only the standard library is needed.

```c
#include <stdio.h>
#include <string.h>

static int shaped(const char *s)
{
    if (strlen(s) != 10) return 0;
    for (size_t i = 0; i < 10; ++i) {
        if (i == 4 || i == 7) {
            if (s[i] != '-') return 0;
        } else if (s[i] < '0' || s[i] > '9') {
            return 0;
        }
    }
    return 1;
}

int main(void)
{
    const char *text[] = {"2024-04-03", "2024-4-03", "2024-O4-03",
                          "2024/04/03", "2024-04-31"};
    for (size_t i = 0; i < sizeof text / sizeof text[0]; ++i)
        printf("%s  %s\n", text[i], shaped(text[i]) ? "Fits" : "Check");
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra ten-characters.c -o ten-characters.exe
.\ten-characters.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra ten-characters.c -o ten-characters
./ten-characters
```

## 4. Check the result

Compare your terminal with this example.

```text
2024-04-03  Fits
2024-4-03  Check
2024-O4-03  Check
2024/04/03  Check
2024-04-31  Fits
```

The single quotes in `'0'` mean the character zero. A digit outside the two dash positions must lie between the characters zero and nine. The final line has the right shape. The April calendar will rule it out later.

![A calendar check still has to catch 31 April.](../../../assets/illustrations/office-video/date-ten-characters-result.png)

## 5. Try one change

Try a date followed by a space inside the quotes. Explain why the length check catches it. Next put a dash in position 5 instead of 4. Keep ten characters in total.

[Previous](06-leap-day.md) · [Next](08-read-the-digits.md) · [Course contents](index.md) · [Office conversation 407](../../../videos/scripts/meet-umicom/407-ten-characters.md)
