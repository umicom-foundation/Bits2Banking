<!--
Umicom Bits2Banking
File: content/start/computer-to-c/camera-clock/12-night-shift.md

PURPOSE:
Compare neighbouring readings and flag the exact line that needs attention.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check a file of camera readings in order

The photographer sends a short list in the order the prints will appear. Check each line against the line immediately above it. A tie deserves a note. A step backwards needs a second look. An unreadable label stops the check.

## 1. Prepare the six labels

Copy `night-shift.txt` from the [file guide](00-files.md) to your practice folder. Count six lines. The first two are on different dates. The fourth and fifth repeat a minute. Underline the last two readings and predict the reply before you start.

![The six readings run from 23:58 to 00:03, 00:09, 00:10, 00:10 and 00:08.](../../../assets/illustrations/office-video/clock-night-shift-desk.png)

## 2. Save `night-shift.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "photo-moment.h"
#include "camera-time.h"
#include "row.h"
#include <stdio.h>

static void compare(struct PhotoMoment a, struct PhotoMoment b)
{
    long days = calendar_number(b.date) - calendar_number(a.date);
    if (days < 0 || (days == 0 && b.minute < a.minute)) {
        puts("Check order");
    } else if (days == 0 && a.minute == b.minute) {
        puts("Same minute. Order unknown.");
    } else if (days > 1) {
        puts("More than one date boundary");
    } else {
        int marks = b.minute - a.minute;
        if (days == 1) marks += MINUTES_PER_DAY;
        printf("Minute marks apart %d\n", marks);
    }
}

int main(void)
{
    FILE *file = fopen("night-shift.txt", "rb");
    if (!file) {
        fputs("Check night-shift.txt\n", stderr);
        return 1;
    }
    struct PhotoMoment previous = {0};
    size_t line = 0;
    int status = 0;
    for (;;) {
        struct Row row;
        enum RowResult input = read_row(file, &row);
        if (input == ROW_END) break;
        printf("Line %zu  ", ++line);
        if (input != ROW_OK) {
            puts(input == ROW_ERROR ? "Read error" : "Check line");
            status = 1;
            break;
        }
        struct PhotoMoment next;
        const char *error = read_moment(row.text, &next);
        if (error) {
            puts(error);
            status = 1;
            break;
        }
        if (line == 1) puts("First reading");
        else compare(previous, next);
        previous = next;
    }
    if (!line) {
        puts("No readings");
        status = 1;
    }
    if (fclose(file) != 0) {
        fputs("Close error\n", stderr);
        status = 1;
    }
    return status;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra night-shift.c photo-moment.c photo-date.c camera-time.c row.c -o night-shift.exe
.\night-shift.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra night-shift.c photo-moment.c photo-date.c camera-time.c row.c -o night-shift
./night-shift
```

## 4. Check the result

Compare your terminal with this example.

```text
Line 1  First reading
Line 2  Minute marks apart 5
Line 3  Minute marks apart 6
Line 4  Minute marks apart 1
Line 5  Same minute. Order unknown.
Line 6  Check order
```

Read each reply beside the corresponding line. After every valid reading, `previous = next` saves the comparison point for the following line. The last reply flags a possible ordering mistake. Review notes do not stop the program. Bad input or a file error does. The program never writes to the file.

![Line five shares the previous minute. Line six goes backwards by two minutes.](../../../assets/illustrations/office-video/clock-night-shift-result.png)

## 5. Try one change

Change only the final minute in a working copy to `11`. Expect a difference of one on line six. Restore the file and work through the [print desk exercise](../../../simple-steps/check-a-night.md) to see why the reader stops at an incomplete label.

[Previous](11-confirmed-slip.md) · [Next](../../../simple-steps/check-a-night.md) · [Course contents](index.md) · [Office conversation 444](../../../videos/scripts/meet-umicom/444-night-shift.md)

[Next · Check both cameras against one clock](../two-cameras/01-clock-check.md)
