<!--
Umicom Bits2Banking
File: content/start/computer-to-c/camera-clock/12-night-shift.md

PURPOSE:
Display a duration for each valid pair and report the first invalid line.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read a file of intervals and report an invalid row

**How do I find the first incorrect time in a file?**

## 1. Number the lines

Open `minute-pairs.txt` in the editor. Number the lines from one. Calculate the first interval on the same day and the second across midnight. Remember that each line describes a separate interval shorter than twenty-four hours.

![Check the source lines. 2      23:30 00:30](../../../assets/illustrations/c-workshop/score-series/minute-dial-12-trace.svg)

## 2. Read `interval-file.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [minute-dial.h](../../../labs/native/score-series/minute-dial.h) and [minute-dial.c](../../../labs/native/score-series/minute-dial.c) · [minute-span.h](../../../labs/native/score-series/minute-span.h) and [minute-span.c](../../../labs/native/score-series/minute-span.c)

Input for this exercise · [minute-pairs.txt](../../../labs/native/score-series/minute-pairs.txt) · [minute-error.txt](../../../labs/native/score-series/minute-error.txt)

Save [interval-file.c](../../../labs/native/score-series/interval-file.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "bounded.h"
#include "minute-span.h"
#include <stdio.h>

int main(int argc, char **argv)
{
    if (argc != 2) {
        puts("Supply one input file");
        return 1;
    }
    FILE *in = fopen(argv[1], "rb");
    if (!in) {
        puts("Cannot open input");
        return 2;
    }
    char text[12];
    size_t row = 0;
    int status = 0;
    for (;;) {
        enum line_state state = read_line(in, text, sizeof text);
        if (state == LINE_END)
            break;
        if (state == LINE_ERROR) {
            status = 2;
            break;
        }
        ++row;
        struct interval pair;
        if (state != LINE_OK || !read_interval(text, &pair)) {
            printf("Check row %zu\n", row);
            status = 1;
            break;
        }
        printf("%zu  %s  %d min\n", row, text, forward_minutes(pair));
    }
    if (!row && !status) {
        puts("No readings");
        status = 1;
    }
    if (fclose(in))
        return 2;
    return status;
}
```

We read one complete line, increase the row number and check the pair. A valid row produces one line of output. A bad row prints its number and stops the loop. The program closes the file before returning its status.

## 3. Build and check the result

Choose one terminal in the folder containing `interval-file.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra interval-file.c bounded.c minute-dial.c minute-span.c -o interval-file.exe
.\interval-file.exe minute-pairs.txt
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra interval-file.c bounded.c minute-dial.c minute-span.c -o interval-file
./interval-file minute-pairs.txt
echo $?
```

**Expected result**

![Read the interval report. 2  23:30 00:30  60 min](../../../assets/illustrations/c-workshop/score-series/minute-dial-12-result.svg)

The three rows give 45, 60 and 0 minutes. A zero interval on line 3 is a valid result.

**Try it yourself.** Run the same command with `minute-error.txt`. The first interval still prints. Look for `Check row 2` and status one. Compare the second lines in the two files. Which digit would you need to change to correct the minute?

[Practice guide](../../../simple-steps/check-a-night.md) · [File and compiler reference](../../../wiki/camera-clock.md)

[Previous](11-confirmed-slip.md) · [Episode 444](../../../videos/scripts/meet-umicom/444-night-shift.md) · [Next](../two-cameras/index.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Compare neighbouring readings and flag the exact line that needs attention.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
