<!--
Umicom Bits2Banking
File: content/start/computer-to-c/photo-dates/09-keep-the-good-date.md

PURPOSE:
Check a replacement in a separate structure before copying it to the original.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
