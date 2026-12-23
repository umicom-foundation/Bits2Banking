<!--
Umicom Bits2Banking
File: content/start/computer-to-c/camera-clock/04-clock-writing.md

PURPOSE:
Distinguish a valid 24-hour reading from malformed or out-of-range text.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check the shape and range of a time

**Is a colon in the right place enough to make a valid time?**

## 1. Inspect each position

Write `09:60` above the indexes zero through four. Check the length and the position of the colon. Now underline the two digits after it. What's the largest minute we can have before the hour changes?

![Check the two limits. Minute     00 through 59](../../../assets/illustrations/c-workshop/score-series/minute-dial-04-trace.svg)

## 2. Read `check-dial.c`

Save [check-dial.c](../../../labs/native/score-series/check-dial.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include <stdio.h>
#include <string.h>

static int reading_ok(const char *s)
{
    if (strlen(s) != 5 || s[2] != ':')
        return 0;
    if (strspn(s, "0123456789") != 2 || strspn(s + 3, "0123456789") != 2)
        return 0;
    int h = 10 * (s[0] - '0') + (s[1] - '0');
    int m = 10 * (s[3] - '0') + (s[4] - '0');
    return h < 24 && m < 60;
}

int main(void)
{
    const char *tests[] = {"09:05", "9:05", "09:5x", "24:00", "09:60", "23:59"};
    for (size_t i = 0; i < sizeof tests / sizeof tests[0]; ++i)
        printf("%s -> %d\n", tests[i], reading_ok(tests[i]));
    return 0;
}
```

The first check protects the later positions. Next, `strspn` counts consecutive decimal digits from the start of each field. Once we have two digits in each, we convert them and require an hour below 24 and a minute below 60.

## 3. Build and check the result

Choose one terminal in the folder containing `check-dial.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra check-dial.c -o check-dial.exe
.\check-dial.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra check-dial.c -o check-dial
./check-dial
echo $?
```

**Expected result**

![Read all six decisions. 09:60 -\> 0](../../../assets/illustrations/c-workshop/score-series/minute-dial-04-result.svg)

Only the first and last readings pass. The middle four fail for different reasons. Check the width, the digits and the two limits.

**Try it yourself.** Replace the invalid minute with 59. Try a letter in the hour field as well. If the letter gets through, check the two digit counts before looking at the arithmetic.

[Practice guide](../../../simple-steps/check-a-night.md) · [File and compiler reference](../../../wiki/camera-clock.md)

[Previous](03-clock-face.md) · [Episode 436](../../../videos/scripts/meet-umicom/436-clock-writing.md) · [Next](05-clock-desk.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Tell a typing mistake from an hour or minute outside its range.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
