<!--
Umicom Bits2Banking
File: content/start/computer-to-c/photo-dates/02-photo-fields.md

PURPOSE:
Pass one complete calendar date to a display function.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Keep the three fields in one structure

**Can I pass a complete date to a function?**

## 1. Group the related fields

Read the declaration of `struct date` from left to right. It lists the year, month and day in that order. Write the values for 4 July 2024 underneath those names. Make a separate row for 27 February 2026.

![Place each value under its member. second       2026      2      27](../../../assets/illustrations/c-workshop/score-series/calendar-02-trace.svg)

## 2. Read `calendar-value.c`

Save [calendar-value.c](../../../labs/native/score-series/calendar-value.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include <stdio.h>

struct date { int year, month, day; };

static void show(struct date d)
{
    printf("%d/%d/%d\n", d.month, d.day, d.year);
}

int main(void)
{
    struct date first = {2024, 7, 4};
    struct date second = {2026, 2, 27};
    show(first);
    show(second);
    return 0;
}
```

The type describes one date. The variables `first` and `second` hold separate values of that type. Each call to `show` receives a copy of one value. Inside the function the dot lets us select a member.

## 3. Build and check the result

Choose one terminal in the folder containing `calendar-value.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra calendar-value.c -o calendar-value.exe
.\calendar-value.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra calendar-value.c -o calendar-value
./calendar-value
echo $?
```

**Expected result**

![Read month before day. 7/4/2024](../../../assets/illustrations/c-workshop/score-series/calendar-02-result.svg)

Both lines use month/day/year. The second reads 27 February 2026.

**Try it yourself.** Change the print arguments to `d.day`, `d.month`, `d.year`. The first output becomes `4/7/2024`. Check the initial values again. Which part of the program changed the order on the screen?

[Practice guide](../../../simple-steps/print-a-visit.md) · [File and compiler reference](../../../wiki/photo-dates.md)

[Previous](01-envelope-date.md) · [Episode 402](../../../videos/scripts/meet-umicom/402-photo-fields.md) · [Next](03-date-width.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Use a structure to describe one dated picture.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Keep a photo number with its date

The second print has the same caption as the first. The photographer confirms it was taken on 4 March. How can we keep the right day with each picture when the prints move around?

## 1. Give each value a place

Make two cards. Label the first `photo 8` and the second `photo 55`. Under each number write a year, a month and a day. Look at `struct Print` below. Each member, or named part of the structure, has a place on your card.

![Both photos have the caption East entry.](../../../assets/illustrations/office-video/date-photo-fields-desk.png)

## 2. Save `photo-fields.c`

Open the [practice folder](00-files.md). Only the standard library is needed.

```c
#include <stdio.h>

struct Print {
    int photo;
    int year;
    int month;
    int day;
};

static void show(struct Print card)
{
    printf("Photo %d  Day %d  Month %d  Year %d\n",
           card.photo, card.day, card.month, card.year);
}

int main(void)
{
    struct Print outside = {8, 2024, 4, 3};
    struct Print earlier = {55, 2024, 3, 4};
    show(outside);
    show(earlier);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra photo-fields.c -o photo-fields.exe
.\photo-fields.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra photo-fields.c -o photo-fields
./photo-fields
```

## 4. Check the result

Compare your terminal with this example.

```text
Photo 8  Day 3  Month 4  Year 2024
Photo 55  Day 4  Month 3  Year 2024
```

`outside.month` means the month on the card called outside. The values between braces follow the order of the members in the structure. `show` receives a copy of a whole card. It can print the day first without changing the order in which the members were declared.

![The name after the dot selects one member.](../../../assets/illustrations/office-video/date-photo-fields-result.png)

## 5. Try one change

Swap the two calls to `show`. Photo 55 should come out first and still say day 4, month 3. Now try changing only `earlier.day` to 6 before the two calls. Which line changes?

[Previous](01-envelope-date.md) · [Next](03-date-width.md) · [Course contents](index.md) · [Office conversation 402](../../../videos/scripts/meet-umicom/402-photo-fields.md)

-->
