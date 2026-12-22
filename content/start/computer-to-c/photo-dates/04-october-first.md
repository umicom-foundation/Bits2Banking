<!--
Umicom Bits2Banking
File: content/start/computer-to-c/photo-dates/04-october-first.md

PURPOSE:
See when the order of the characters agrees with calendar order.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Compare dates written as text

In a folder sorted by name, `2024-10-01` can appear before `2024-4-03`. Read the dates as a computer comparing one character at a time would read them.

## 1. Cover the matching part

Hide `2024-` on both lines. The first uncovered digits are 1 and 4. Now put the zero back in front of April. What does 1 have to compete with now?

![Without the zero, text order puts October first.](../../../assets/illustrations/office-video/date-october-first-desk.png)

## 2. Save `october-first.c`

Open the [practice folder](00-files.md). Only the standard library is needed.

```c
#include <stdio.h>
#include <string.h>

static void show_first(const char *a, const char *b)
{
    int order = strcmp(a, b);
    if (order < 0) puts(a);
    else if (order > 0) puts(b);
    else puts("Same text");
}

int main(void)
{
    show_first("2024-10-01", "2024-4-03");
    show_first("2024-10-01", "2024-04-03");
    show_first("2024-04-03", "2024-04-03");
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra october-first.c -o october-first.exe
.\october-first.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra october-first.c -o october-first
./october-first
```

## 4. Check the result

Compare your terminal with this example.

```text
2024-10-01
2024-04-03
Same text
```

`strcmp` compares characters until it finds a difference or reaches the end. Use the sign of its answer. A negative value means the first string comes earlier in text order. Valid four-digit years, two-digit months and two-digit days put the most important difference first.

![The first month digit is at position 5.](../../../assets/illustrations/office-video/date-october-first-result.png)

## 5. Try one change

Try `"2023-12-31"` against `"2024-01-01"`. Which digit decides? Now try `"2024-02-31"`. You can compare that string, but could you have taken a picture on that day?

[Previous](03-date-width.md) · [Next](05-last-day.md) · [Course contents](index.md) · [Office conversation 404](../../../videos/scripts/meet-umicom/404-october-first.md)
