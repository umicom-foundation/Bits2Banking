<!--
Umicom Bits2Banking
File: content/start/computer-to-c/camera-clock/09-midnight-print.md

PURPOSE:
Use the calendar date to decide how to compare two clock readings.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read the dates on both sides of midnight

A late photograph shows the lights on at the entrance. In the next picture they are off. The two slips read 23:58 and 00:03. Have you opened the envelope at the wrong end?

## 1. Compare the dates first

Use `photo-date.c` and its header from the [file guide](00-files.md). The function `calendar_number` counts days from a fixed starting point. Subtract those day numbers before deciding what to do with the minutes. Here both dates come from one camera whose clock has not changed.

![The sign is lit at 23:58 on 3 April and dark at 00:03 on 4 April.](../../../assets/illustrations/office-video/clock-midnight-print-desk.png)

## 2. Save `midnight-print.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "camera-time.h"
#include "photo-date.h"
#include <stdio.h>

int main(void)
{
    struct PhotoDate first, next;
    int a, b;
    if (read_date("2024-04-03", &first) != DATE_OK ||
        read_date("2024-04-04", &next) != DATE_OK ||
        read_clock("23:58", &a) != CLOCK_OK ||
        read_clock("00:03", &b) != CLOCK_OK) {
        puts("Check both labels");
        return 1;
    }
    long days = calendar_number(next) - calendar_number(first);
    if (days == 1) {
        int before = MINUTES_PER_DAY - a;
        printf("To midnight %d\nAfter midnight %d\n", before, b);
        printf("Minute marks apart %d\n", before + b);
    } else if (days == 0) {
        printf("Same date. Signed difference %d\n", b - a);
    } else {
        puts("Use the same or the next date");
    }
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra midnight-print.c photo-date.c camera-time.c -o midnight-print.exe
.\midnight-print.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra midnight-print.c photo-date.c camera-time.c -o midnight-print
./midnight-print
```

## 4. Check the result

Compare your terminal with this example.

```text
To midnight 2
After midnight 3
Minute marks apart 5
```

The first reading is minute 1,438. The next midnight lies two minutes ahead. Add the three minutes on the new day. Simply adding a day whenever a reading gets smaller would also hide mistakes on a single date.

![Two minutes to midnight plus three after midnight gives five.](../../../assets/illustrations/office-video/clock-midnight-print-result.png)

## 5. Try one change

Change the second date to `2024-04-03`. Expect −1,435. Next, try `2024-12-31` followed by `2025-01-01` with the original times. That pair should still give five.

[Previous](08-clock-window.md) · [Next](10-camera-slip.md) · [Course contents](index.md) · [Office conversation 441](../../../videos/scripts/meet-umicom/441-midnight-print.md)
