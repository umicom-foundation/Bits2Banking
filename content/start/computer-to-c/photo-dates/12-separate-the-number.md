<!--
Umicom Bits2Banking
File: content/start/computer-to-c/photo-dates/12-separate-the-number.md

PURPOSE:
Split a fixed-width date from its expected day number without changing the source.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Separate a date from its day number

**What does 186 mean after the comma?**

## 1. Read one record

Look at `2024-07-04,186`. The part before the comma is a calendar date. The number on the right is its expected position in the year, counting January the first as day one. This position is called the ordinal day.

![Find the separator. Fields     date           expected day](../../../assets/illustrations/c-workshop/score-series/calendar-12-trace.svg)

## 2. Read `split-day-row.c`

Save [split-day-row.c](../../../labs/native/score-series/split-day-row.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    const char row[] = "2024-07-04,186";
    const char *comma = strchr(row, ',');
    if (!comma || comma - row != 10 || !comma[1])
        return 1;
    printf("Date: %.10s\n", row);
    printf("Expected day: %s\n", comma + 1);
    printf("Row: %s\n", row);
    return 0;
}
```

`strchr` finds the first comma. Once we know it exists we can subtract the start of the row to measure the date field. The pointer one place after the comma gives us the start of the second field.

## 3. Build and check the result

Choose one terminal in the folder containing `split-day-row.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra split-day-row.c -o split-day-row.exe
.\split-day-row.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra split-day-row.c -o split-day-row
./split-day-row
echo $?
```

**Expected result**

![Print both parts and the original. Expected day: 186](../../../assets/illustrations/c-workshop/score-series/calendar-12-result.svg)

The second field is 186. The original row still contains the comma between the fields.

**Try it yourself.** Replace the row with `2024-02-29,60`. Check that the comma stays at the same offset although the last number is shorter. Remove the comma in a practice copy. The program should return one without printing a row.

[Practice guide](../../../simple-steps/print-a-visit.md) · [File and compiler reference](../../../wiki/photo-dates.md)

[Previous](11-which-print-first.md) · [Episode 412](../../../videos/scripts/meet-umicom/412-separate-the-number.md) · [Next](13-one-note-per-print.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Find a separator instead of guessing the width of a photo number.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Separate the photo number from its date

You can put the dates on a separate list. Write the photograph number, an equals sign and the date. For example, `8=2024-04-03`. The number on the next line might be 55 or even 108.

## 1. Find the equals sign

Copy the three lines shown on the left. Count the characters before each equals sign. Open [the earlier number reader](00-files.md#mark-numberc). It accepts photo numbers from 1 to 999 without leading zeros. Use a writable copy of each line so you can place an end marker after the number.

![The date starts one place after the separator.](../../../assets/illustrations/office-video/date-separate-the-number-desk.png)

## 2. Save `separate-the-number.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "mark-number.h"
#include "photo-date.h"
#include <stdio.h>
#include <string.h>

static void inspect(char *line)
{
    char *split = strchr(line, '=');
    if (!split) {
        puts("Missing equals sign");
        return;
    }
    *split = '\0';
    int id;
    if (!mark_number(line, &id)) {
        puts("Check number");
        return;
    }
    struct PhotoDate date;
    enum DateReply r = read_date(split + 1, &date);
    printf("Photo %d  %s\n", id, date_reply(r));
}

int main(void)
{
    char notes[][16] = {"8=2024-04-03", "55=2024-03-04", "108=2024-02-30"};
    for (size_t i = 0; i < 3; ++i) inspect(notes[i]);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra separate-the-number.c mark-number.c photo-date.c -o separate-the-number.exe
.\separate-the-number.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra separate-the-number.c mark-number.c photo-date.c -o separate-the-number
./separate-the-number
```

## 4. Check the result

Compare your terminal with this example.

```text
Photo 8  Ready
Photo 55  Ready
Photo 108  Check day
```

`strchr` points at the first equals sign. `*split` is the character there. Replacing it with `'\0'` lets the number reader stop at the right place. The date starts at `split + 1`. We’ve checked the writing only. Photo 108 might not be in this guide.

![108 is a valid number. February has no day 30.](../../../assets/illustrations/office-video/date-separate-the-number-result.png)

## 5. Try one change

Try `"08=2024-04-03"` and `"8 2024-04-03"`. One has an invalid number and the other has no separator. Then print `notes[0]` after the loop. Why can you only see the 8 now?

[Previous](11-which-print-first.md) · [Next](13-one-note-per-print.md) · [Course contents](index.md) · [Office conversation 412](../../../videos/scripts/meet-umicom/412-separate-the-number.md)

-->
