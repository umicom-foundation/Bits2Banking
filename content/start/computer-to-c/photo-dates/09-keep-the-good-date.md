<!--
Umicom Bits2Banking
File: content/start/computer-to-c/photo-dates/09-keep-the-good-date.md

PURPOSE:
Demonstrate why a rejected date leaves the previous value intact.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Keep the last valid date

**What happens to my date when a correction fails?**

## 1. Trace the two assignments

Write `2024-02-29` beside the variable `current`. Underneath it, write `2024-02-30` beside `candidate`. Compare the second day with the length of February in 2024. Which value should we keep?

![Keep two separate values. Last day of February    29](../../../assets/illustrations/c-workshop/score-series/calendar-09-trace.svg)

## 2. Read `keep-valid-day.c`

Save these supporting files in the same folder. [civil-day.h](../../../labs/native/score-series/civil-day.h) and [civil-day.c](../../../labs/native/score-series/civil-day.c) · [parse-day.h](../../../labs/native/score-series/parse-day.h) and [parse-day.c](../../../labs/native/score-series/parse-day.c)

Save [keep-valid-day.c](../../../labs/native/score-series/keep-valid-day.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "parse-day.h"
#include <stdio.h>

int main(void)
{
    struct date current;
    if (!parse_day("2024-02-29", &current))
        return 1;
    int accepted = parse_day("2024-02-30", &current);
    printf("Accepted %d\n", accepted);
    printf("Kept %04d-%02d-%02d\n", current.year, current.month, current.day);
    return 0;
}
```

`parse_day` builds a temporary structure. It checks the layout, converts each field and asks `valid_day` to check the calendar. The assignment through `out` happens only after those checks succeed. A failed call leaves the previous date alone.

### How `parse-day.c` works

Find the check for ten characters. Follow the year, month and day into the temporary structure and look for the single assignment to the destination.

<details markdown="1">
<summary>Read parse-day.h</summary>

```c
#ifndef BTB_PARSE_DAY_H
#define BTB_PARSE_DAY_H
#include "civil-day.h"
int parse_day(const char *text, struct date *out);
#endif
```

</details>

<details markdown="1">
<summary>Read parse-day.c</summary>

```c
#include "parse-day.h"
#include <string.h>

/* Call only after checking the field width. Four decimal digits
   fit even on implementations with a 16-bit int. */
static int digits(const char *s, int width)
{
    int value = 0;
    for (int i = 0; i < width; ++i) {
        if (s[i] < '0' || s[i] > '9')
            return -1;
        value = 10 * value + (s[i] - '0');
    }
    return value;
}

int parse_day(const char *text, struct date *out)
{
    if (strlen(text) != 10 || text[4] != '-' || text[7] != '-')
        return 0;
    struct date candidate = {digits(text, 4), digits(text + 5, 2),
                             digits(text + 8, 2)};
    if (!valid_day(candidate))
        return 0;
    *out = candidate;
    return 1;
}
```

</details>

## 3. Build and check the result

Choose one terminal in the folder containing `keep-valid-day.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra keep-valid-day.c civil-day.c parse-day.c -o keep-valid-day.exe
.\keep-valid-day.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra keep-valid-day.c civil-day.c parse-day.c -o keep-valid-day
./keep-valid-day
echo $?
```

**Expected result**

![Check the date after refusal. Kept 2024-02-29](../../../assets/illustrations/c-workshop/score-series/calendar-09-result.svg)

The refusal prints zero. The date printed below it is still 29 February 2024.

**Try it yourself.** Change the second request to `2024-04-19`. Expect one for acceptance and the new date on the next line. Now try `2024-07-0x`. Check that the original February date survives that run.

[Practice guide](../../../simple-steps/print-a-visit.md) · [File and compiler reference](../../../wiki/photo-dates.md)

[Previous](08-read-the-digits.md) · [Episode 409](../../../videos/scripts/meet-umicom/409-keep-the-good-date.md) · [Next](10-calendar-cases.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Check a replacement in a separate structure before copying it to the original.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Keep the last date until a correction is valid

A photographer asks you to correct a date. Halfway through typing the change, you realise you’ve written 31 April. The original was 4 March. Which date should the viewer keep?

## 1. Follow the two cards

Save [photo-date.h and photo-date.c](00-files.md#photo-dateh) beside the program. Find `next` in `read_date`. That card holds the proposed date. Find `*out = next` near the end. Every check must succeed before that line can run.

![The proposed day is outside April.](../../../assets/illustrations/office-video/date-keep-the-good-date-desk.png)

## 2. Save `keep-the-good-date.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "photo-date.h"
#include <stdio.h>

static void change(struct PhotoDate *saved, const char *text)
{
    enum DateReply r = read_date(text, saved);
    printf("%s  Kept %04d-%02d-%02d\n", date_reply(r),
           saved->year, saved->month, saved->day);
}

int main(void)
{
    struct PhotoDate taken = {2024, 3, 4};
    change(&taken, "2024-04-31");
    change(&taken, "2024-04-03");
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra keep-the-good-date.c photo-date.c -o keep-the-good-date.exe
.\keep-the-good-date.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra keep-the-good-date.c photo-date.c -o keep-the-good-date
./keep-the-good-date
```

## 4. Check the result

Compare your terminal with this example.

```text
Check day  Kept 2024-03-04
Ready  Kept 2024-04-03
```

`&taken` supplies the address of the existing card. `saved->month` reads its month through that address. The first request changes neither the month nor the day. The second copies all three fields at once. This exercise changes a value in memory only.

![Copy the complete date only when all three parts are valid.](../../../assets/illustrations/office-video/date-keep-the-good-date-result.png)

## 5. Try one change

Try `"0000-01-01"`, `"2024-00-01"` and `"2024-02-29"` after the second call. This exercise accepts years from 0001 to 9999. Predict the first message that will say Ready again.

[Previous](08-read-the-digits.md) · [Next](10-calendar-cases.md) · [Course contents](index.md) · [Office conversation 409](../../../videos/scripts/meet-umicom/409-keep-the-good-date.md)

-->
