<!--
Umicom Bits2Banking
File: content/start/computer-to-c/print-report/05-hold-the-tray.md

PURPOSE:
Check the complete input before opening any output stream.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Validate the input before creating a report

**Where do the good rows go when a later row fails?**

## 1. Inspect the proposed rows

Open `utc-input.txt` and `utc-invalid.txt` side by side. Find the second offset in each. Read its minute field. Which file would you accept if the whole list has to be valid before you display a single result?

![Compare row two. utc-invalid.txt     16:39-08:60](../../../assets/illustrations/c-workshop/score-series/time-file-05-trace.svg)

## 2. Read `validate-times.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [minute-dial.h](../../../labs/native/score-series/minute-dial.h) and [minute-dial.c](../../../labs/native/score-series/minute-dial.c) · [utc-minute.h](../../../labs/native/score-series/utc-minute.h) and [utc-minute.c](../../../labs/native/score-series/utc-minute.c) · [utc-report.h](../../../labs/native/score-series/utc-report.h) and [utc-report.c](../../../labs/native/score-series/utc-report.c)

Input for this exercise · [utc-input.txt](../../../labs/native/score-series/utc-input.txt) · [utc-invalid.txt](../../../labs/native/score-series/utc-invalid.txt)

Save [validate-times.c](../../../labs/native/score-series/validate-times.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "utc-report.h"
#include <stdio.h>

int main(int argc, char **argv)
{
    if (argc != 2)
        return 1;
    struct time_report r = {0};
    int status = load_times(argv[1], &r);
    printf("Status %d\n", status);
    printf("Stored %zu\n", r.count);
    return status;
}
```

The loader builds a temporary list with room for three readings. Each complete line must pass the offset check. Only after reaching the end and closing the input successfully does it assign the new list to the caller.

### Using `minute-dial.c`

This earlier module checks the hour and minute, then gives the number of minutes since midnight.

### How `utc-minute.c` works

Follow the sign of the offset through the subtraction. Keep the change of day beside the minute so two readings on different days remain distinguishable.

<details markdown="1">
<summary>Read utc-minute.h</summary>

```c
#ifndef BTB_UTC_MINUTE_H
#define BTB_UTC_MINUTE_H
struct utc_time { int shift, minute; };
int as_utc(int local, int offset, struct utc_time *out);
int utc_position(struct utc_time t);
/* The teaching format is HH:MM followed by a known signed HH:MM offset. */
int read_offset_time(const char *text, struct utc_time *out);
#endif
```

</details>

<details markdown="1">
<summary>Read utc-minute.c</summary>

```c
#include "utc-minute.h"
#include "minute-dial.h"
#include <string.h>

int as_utc(int local, int offset, struct utc_time *out)
{
    if (local < 0 || local >= PER_DAY || offset <= -PER_DAY || offset >= PER_DAY)
        return 0;
    int m = local - offset;
    struct utc_time result = {0, m};
    /* A negative remainder in C would not be a minute on the clock. */
    if (m < 0) {
        result.minute += PER_DAY;
        result.shift = -1;
    } else if (m >= PER_DAY) {
        result.minute -= PER_DAY;
        result.shift = 1;
    }
    *out = result;
    return 1;
}

int utc_position(struct utc_time t)
{
    return t.shift * PER_DAY + t.minute;
}

int read_offset_time(const char *text, struct utc_time *out)
{
    if (strlen(text) != 11 || (text[5] != '+' && text[5] != '-'))
        return 0;
    char field[6];
    memcpy(field, text, 5);
    field[5] = '\0';
    int local, magnitude;
    if (!read_minute(field, &local) || !read_minute(text + 6, &magnitude))
        return 0;
    /* This exercise requires a known offset. RFC 3339 gives -00:00
       a separate meaning, so it cannot stand for a known zero here. */
    if (text[5] == '-' && !magnitude)
        return 0;
    return as_utc(local, text[5] == '-' ? -magnitude : magnitude, out);
}
```

</details>

### How `utc-report.c` works

Read all the input first. The writer creates a new file, and the reader checks the saved lines against the readings in their original order.

<details markdown="1">
<summary>Read utc-report.h</summary>

```c
#ifndef BTB_UTC_REPORT_H
#define BTB_UTC_REPORT_H
#include "utc-minute.h"
#include <stddef.h>

enum { TIME_LIMIT = 3, TIME_WIDTH = 13 };
struct time_report { struct utc_time times[TIME_LIMIT]; size_t count; };
int format_time(struct utc_time t, char row[TIME_WIDTH]);
/* Status 1 reports bad or extra content. Status 2 reports a stream error. */
int load_times(const char *path, struct time_report *out);
int create_times(const char *path, const struct time_report *report);
int check_times(const char *path, const struct time_report *report);
#endif
```

</details>

<details markdown="1">
<summary>Read utc-report.c</summary>

```c
#include "utc-report.h"
#include "bounded.h"
#include <stdio.h>
#include <string.h>

int format_time(struct utc_time t, char row[TIME_WIDTH])
{
    int n = snprintf(row, TIME_WIDTH, "%+d %02d:%02d UTC",
                     t.shift, t.minute / 60, t.minute % 60);
    return n >= 0 && n < TIME_WIDTH;
}

int load_times(const char *path, struct time_report *out)
{
    FILE *in = fopen(path, "rb");
    if (!in)
        return 2;
    struct time_report draft = {0};
    char text[12];
    int status = 0;
    for (;;) {
        enum line_state state = read_line(in, text, sizeof text);
        if (state == LINE_END)
            break;
        if (state == LINE_ERROR) {
            status = 2;
            break;
        }
        if (state != LINE_OK || draft.count == TIME_LIMIT ||
            !read_offset_time(text, &draft.times[draft.count])) {
            status = 1;
            break;
        }
        ++draft.count;
    }
    if (fclose(in))
        return 2;
    if (status || !draft.count)
        return status ? status : 1;
    *out = draft;
    return 0;
}

int create_times(const char *path, const struct time_report *report)
{
    FILE *out = fopen(path, "wx");
    if (!out)
        return 2;
    int status = 0;
    for (size_t i = 0; i < report->count; ++i) {
        char row[TIME_WIDTH];
        if (!format_time(report->times[i], row) || fprintf(out, "%s\n", row) < 0) {
            status = 2;
            break;
        }
    }
    /* A delayed write error can first appear when the stream closes. */
    return fclose(out) ? 2 : status;
}

int check_times(const char *path, const struct time_report *report)
{
    FILE *in = fopen(path, "rb");
    if (!in)
        return 2;
    int status = 0;
    char actual[TIME_WIDTH];
    for (size_t i = 0; i < report->count; ++i) {
        char expected[TIME_WIDTH];
        enum line_state state = read_line(in, actual, sizeof actual);
        if (state != LINE_OK || !format_time(report->times[i], expected) ||
            strcmp(expected, actual)) {
            status = state == LINE_ERROR ? 2 : 1;
            break;
        }
    }
    if (!status) {
        enum line_state state = read_line(in, actual, sizeof actual);
        if (state != LINE_END)
            status = state == LINE_ERROR ? 2 : 1;
    }
    return fclose(in) ? 2 : status;
}
```

</details>

## 3. Build and check the result

Choose one terminal in the folder containing `validate-times.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra validate-times.c bounded.c minute-dial.c utc-minute.c utc-report.c -o validate-times.exe
.\validate-times.exe utc-input.txt
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra validate-times.c bounded.c minute-dial.c utc-minute.c utc-report.c -o validate-times
./validate-times utc-input.txt
echo $?
```

**Expected result**

![Check the accepted list. Stored 3](../../../assets/illustrations/c-workshop/score-series/time-file-05-result.svg)

The first result is the load status. The next is the number of records stored after the file closed.

**Try it yourself.** Run the command with `utc-invalid.txt`. Expect status one and zero stored readings. Check the original file again. If a valid file also fails, look for a blank fourth row or an extra space around a time.

[Practice guide](../../../simple-steps/check-the-report.md) · [File and compiler reference](../../../wiki/print-report.md)

[Previous](04-read-the-slip.md) · [Episode 457](../../../videos/scripts/meet-umicom/457-hold-the-tray.md) · [Next](06-save-the-tray.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Load a replacement list into a separate tray and keep the last complete one on failure.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Check the input before creating a file

You have checked four prints. Now somebody gives you a revised list. The first line looks fine, but the second has a camera you have never seen. How much of your checked list should change?

## 1. Find the point where the copy takes effect

Save the [shared report files](00-files.md#proof-sheetc) and their dependencies. Read the first function in `proof-sheet.c`. It fills a temporary tray called `draft`. Find the line `*out = draft;`. All the checks before that line protect the old list.

![Four checked labels remain untouched as camera C interrupts the new tray.](../../../assets/illustrations/office-video/report-hold-the-tray-desk.png)

## 2. Save `hold-the-tray.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "proof-sheet.h"
#include <stdio.h>

int main(void)
{
    struct PrintTray saved = {0};
    const char *problem = load_prints("morning-shoot.txt", &saved);
    if (problem) {
        puts(problem);
        return 1;
    }
    printf("First tray %zu\n", saved.used);
    problem = load_prints("unmarked-camera.txt", &saved);
    puts(problem ? problem : "Accepted");
    printf("Current tray %zu\n", saved.used);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra hold-the-tray.c proof-sheet.c print-order.c shoot.c camera-time.c row.c -o hold-the-tray.exe
.\hold-the-tray.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra hold-the-tray.c proof-sheet.c print-order.c shoot.c camera-time.c row.c -o hold-the-tray
./hold-the-tray
```

## 4. Check the result

Compare your terminal with this example.

```text
First tray 4
Check camera
Current tray 4
```

The second call reads a valid A label, then meets camera C. Its temporary tray goes out of scope. The caller still owns the first tray. This program deliberately demonstrates a rejected attempt. It does not open an output file. A count alone cannot prove the four original rows survived.

![Four rows remain and the second still refers to source line 3.](../../../assets/illustrations/office-video/report-hold-the-tray-result.png)

## 5. Try one change

After the last `printf`, print `saved.rows[1].line` with `%zu`. The second row should still belong to input line 3. Try the same check after a second successful load of the original file.

[Previous](04-read-the-slip.md) · [Next](06-save-the-tray.md) · [Course contents](index.md) · [Office conversation 457](../../../videos/scripts/meet-umicom/457-hold-the-tray.md)

-->
