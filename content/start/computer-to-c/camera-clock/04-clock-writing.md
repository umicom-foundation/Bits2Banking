<!--
Umicom Bits2Banking
File: content/start/computer-to-c/camera-clock/04-clock-writing.md

PURPOSE:
Tell a typing mistake from an hour or minute outside its range.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check the writing before you read a time

An assistant typed `09:75` on a label. The colon is in the right place and all four figures are digits. There is still a problem.

## 1. Mark the five positions

Number the characters from 0 to 4. The colon goes at 2. Make sure the string has exactly five characters before looking at any one of them. Once you have checked the digits, multiply the tens digit by ten and add the units.

![Three labels show a missing zero, a letter O and an impossible minute.](../../../assets/illustrations/office-video/clock-clock-writing-desk.png)

## 2. Save `clock-writing.c`

Open the [practice folder](00-files.md). Only the standard library is needed.

```c
#include <stdio.h>
#include <string.h>

static void inspect(const char *s)
{
    if (strlen(s) != 5 || s[2] != ':') {
        puts("Use HH:MM");
        return;
    }
    for (int i = 0; i < 5; ++i) {
        if (i != 2 && (s[i] < '0' || s[i] > '9')) {
            puts("Use digits");
            return;
        }
    }
    int hour = 10 * (s[0] - '0') + (s[1] - '0');
    int minute = 10 * (s[3] - '0') + (s[4] - '0');
    if (hour > 23) puts("Check hour");
    else if (minute > 59) puts("Check minute");
    else puts("Ready");
}

int main(void)
{
    inspect("9:58");
    inspect("O9:58");
    inspect("24:00");
    inspect("09:75");
    inspect("09:58");
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra clock-writing.c -o clock-writing.exe
.\clock-writing.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra clock-writing.c -o clock-writing
./clock-writing
```

## 4. Check the result

Compare your terminal with this example.

```text
Use HH:MM
Use digits
Check hour
Check minute
Ready
```

The first `||` checks the length first. If that check finds a problem, C skips the expression on its right. That keeps even an empty string away from the subscript `s[2]`. Subtracting the character `'0'` turns a digit into its value.

![24 fails the hour check. 75 fails the minute check. 09:58 fits both limits.](../../../assets/illustrations/office-video/clock-clock-writing-result.png)

## 5. Try one change

Add calls with `"23:59"`, `"23:60"` and `""`. Expect Ready, Check minute and Use HH:MM. Which check would catch a full stop in place of the colon?

[Previous](03-clock-face.md) · [Next](05-clock-desk.md) · [Course contents](index.md) · [Office conversation 436](../../../videos/scripts/meet-umicom/436-clock-writing.md)
