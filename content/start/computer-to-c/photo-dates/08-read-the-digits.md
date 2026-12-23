<!--
Umicom Bits2Banking
File: content/start/computer-to-c/photo-dates/08-read-the-digits.md

PURPOSE:
Convert a pair of decimal digits only after checking both characters.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Convert two digits to a number

**How do the characters zero and seven become 7?**

## 1. Separate tens and units

Use the month `07` first. Write zero under tens and seven under units. Then try the day `27`. Multiply the first digit by ten before adding the second. Why does that step matter?

![Convert two positions. 27      2 x 10 + 7     27](../../../assets/illustrations/c-workshop/score-series/calendar-08-trace.svg)

## 2. Read `calendar-digits.c`

Save [calendar-digits.c](../../../labs/native/score-series/calendar-digits.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include <stdio.h>

static int pair(const char *s)
{
    if (s[0] < '0' || s[0] > '9' || s[1] < '0' || s[1] > '9')
        return -1;
    return 10 * (s[0] - '0') + (s[1] - '0');
}

int main(void)
{
    const char text[] = "2024-07-04";
    printf("Month %d\n", pair(text + 5));
    printf("Day %d\n", pair(text + 8));
    printf("Bad pair %d\n", pair("0x"));
    return 0;
}
```

Subtracting the character `'0'` from a decimal digit gives its value. The function checks both characters before doing that subtraction. A return value of minus one tells the caller that the pair contained an invalid character.

## 3. Build and check the result

Choose one terminal in the folder containing `calendar-digits.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra calendar-digits.c -o calendar-digits.exe
.\calendar-digits.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra calendar-digits.c -o calendar-digits
./calendar-digits
echo $?
```

**Expected result**

![Read two fields and an invalid pair. Bad pair -1](../../../assets/illustrations/c-workshop/score-series/calendar-08-result.svg)

The leading zeros are gone from the two numbers. The final value of −1 signals a bad pair.

**Try it yourself.** Pass `"27"` to the function in the last print call and change the label to Day. You should get twenty-seven. Then try `"2x"`. Check that the invalid pair gives minus one instead of a partial result.

[Practice guide](../../../simple-steps/print-a-visit.md) · [File and compiler reference](../../../wiki/photo-dates.md)

[Previous](07-ten-characters.md) · [Episode 408](../../../videos/scripts/meet-umicom/408-read-the-digits.md) · [Next](09-keep-the-good-date.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Build a number from a fixed group of checked digits.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
