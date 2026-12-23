<!--
Umicom Bits2Banking
File: content/start/computer-to-c/camera-clock/00-files.md

PURPOSE:
Prepare the compiler, first program and input files for the chapter.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Prepare the C clock exercises

The first four programs each fit in one file. Start by changing how a time appears on screen. Later programs read the time from the keyboard and check a file of intervals.

## 1. Open a terminal

On Windows press the Windows key, type PowerShell and open PowerShell 7. The older screenshot highlights Windows PowerShell, a separate version. On Linux open a terminal running Bash. Start in a folder where you can create files.

![Find PowerShell using Windows Search](../../../assets/screenshots/windows-search-powershell-choices-update38.jpeg)

Type `gcc --version` and press Enter. Look for the compiler version on the first line. If you see a message saying GCC is not recognised, [check the compiler location in PowerShell](../../first-workspace/02-find-gcc.md). On Linux check that the GCC package is installed. Use the same terminal for the next step.

## 2. Make a folder

If a folder with this name exists, choose another name and change it in both commands.

**PowerShell on Windows**

```powershell
New-Item -ItemType Directory -Name c-minutes
Set-Location -LiteralPath c-minutes
```

**Bash on Linux**

```bash
mkdir c-minutes
cd c-minutes
```

## 3. Save and run the first example

1. Open a blank document in your editor. The screenshots come from the average exercise. For this lesson use the filename `show-reading.c`.
2. Open [Print hours and minutes in two columns](01-camera-label.md). Copy the C program from the include line to the last closing brace, or save the linked file below.
3. Choose **Save As** and select the folder you created. If your editor offers a file type, choose **All files**. Confirm that the name ends in `.c` without an extra `.txt`.

![An empty C document in Visual Studio Code](../../../assets/screenshots/c-average-empty-editor.png)

Main program · [show-reading.c](../../../labs/native/score-series/show-reading.c)

Use the Open command to check the file. Keep the editor open beside the terminal.

![Use the Open command in the editor](../../../assets/screenshots/c-average-open-command.png)

Run the first command in the terminal you chose. If the compiler reports an error, check the first line it mentions and try again. When compilation succeeds, use the next command to run the program. The last command prints its exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra show-reading.c -o show-reading.exe
.\show-reading.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra show-reading.c -o show-reading
./show-reading
echo $?
```

```text
9:5
09:05
```

The last command should print zero. This is the exit status. It appears after the two lines printed by the program. If the output is different, check the program name after `-o` and the name you typed to run it.

## 4. Read the clock

Use the 24-hour clock. Midnight is `00:00` and the last minute of the day is `23:59`. Type two digits on each side of the colon. The interval examples assume a day of exactly 1,440 minutes.

## 5. Add supporting files

From lesson 5 onwards some programs use several files. Save each linked file beside your main program. A header ending in `.h` declares functions and types. Its partner ending in `.c` contains the function definitions. Use the compiler command for your lesson. Compiling every C file at once would include several different main functions.

If you see a missing header diagnostic, check the folder and spelling. For an undefined reference check the supporting C filenames in the compiler command. The [file and compiler reference](../../../wiki/camera-clock.md) lists each command.

## 6. Save the two files for the final lesson

Save the following files as plain text in UTF-8 without a byte order mark. Each line contains two readings separated by one space. The second file contains a deliberate error on line 2. Keep the error for the last exercise.

### minute-pairs.txt

[minute-pairs.txt](../../../labs/native/score-series/minute-pairs.txt) · three intervals

```text
09:30 10:15
23:30 00:30
09:30 09:30
```

### minute-error.txt

[minute-error.txt](../../../labs/native/score-series/minute-error.txt) · one invalid minute

```text
09:30 10:15
23:30 00:60
09:30 09:30
```

[Previous](index.md) · [Next](01-camera-label.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Set up the practice folder and supply the practice times and support code used here.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Set up the camera clock examples

If you have the course files, copy the contents of `labs/native/picture-records` into a new practice folder. In the recording kit these files are in `source`. Keep the originals separate so you can repeat an exercise. If you are typing along, the first program needs just one file. The remaining listings below are here for later.

## 1. Open a terminal

Use [the C setup lesson](../../../lessons/learning-c/foundations/01-set-up-the-c-tools.md) if you have not installed a compiler yet. On Windows search for PowerShell. Choose PowerShell 7. The selected Windows PowerShell entry in this older example is a different version.

![Windows Search showing the PowerShell choices](../../../assets/screenshots/windows-search-powershell-choices-update38.jpeg)

Open your practice folder in the terminal. Check your location and the compiler before you start. If you copied the course files, look for `camera-label.c` in the listing. If you started with an empty folder you will create it in step 2.

**PowerShell 7**

```powershell
Get-Location
Get-ChildItem
gcc --version
```

**Ubuntu Bash**

```bash
pwd
ls
gcc-14 --version
```

## 2. Open the right file

In the earlier example below the command opens `average.c`. For this lesson use `code camera-label.c` instead. If the terminal cannot find `code`, open your editor and choose **File → Open Folder**.

![A terminal example showing how code opens average.c](../../../assets/screenshots/c-average-open-command.png)

Check the name on the editor tab. The picture shows the earlier blank file. Your tab should say `camera-label.c`. If you copied the course files you should see the program already.

![A blank average.c tab in Visual Studio Code](../../../assets/screenshots/c-average-empty-editor.png)

1. Open [Read a 24-hour clock](01-camera-label.md). If you started with an empty folder, type the program and save it as plain text.
2. Return to the terminal. Repeat the directory listing. Check that your file ends in `.c` and has no extra `.txt` extension.
3. Run the first command in the lesson. Continue only when the compiler finishes without errors. Run the second command and check the two lines of output.
4. The illustrated screens in the lessons show what to look for. Your terminal may also show a prompt and the folder name.

## 3. Add files as you need them

Each command starts with the example for that lesson. If other `.c` files follow it, save those files alongside it. Save the corresponding `.h` files too, including any headers named in double quotes inside another header. For example, [the keyboard exercise](05-clock-desk.md) uses [camera-time.h](#camera-timeh) and [camera-time.c](#camera-timec). Copy each listing into a separate file. Compiling every example at once gives you several copies of `main`.

Copy `night-shift.txt` as plain text, with exactly one space between the date and time. Save as UTF-8 without a byte order mark. Leave out the code fences. A newline at the end is fine. An extra blank line will be read as a separate label.

[Return to the course](index.md)

## Night shift readings

### night-shift.txt

```text
2024-04-03 23:58
2024-04-04 00:03
2024-04-04 00:09
2024-04-04 00:10
2024-04-04 00:10
2024-04-04 00:08
```

Six practice readings for the night shift. Keep the repeated minute and the last line in this order.

## Camera readers

### camera-time.h

```c
#ifndef BTB_CAMERA_TIME_H
#define BTB_CAMERA_TIME_H

enum { MINUTES_PER_HOUR = 60, MINUTES_PER_DAY = 24 * MINUTES_PER_HOUR };
enum ClockReply { CLOCK_OK, CLOCK_SHAPE, CLOCK_DIGIT, CLOCK_HOUR, CLOCK_MINUTE };

/* Supply a terminated string and a writable result. Only CLOCK_OK
   changes the caller's count of minutes since midnight. */
enum ClockReply read_clock(const char *text, int *minutes);
const char *clock_reply(enum ClockReply reply);

#endif
```

Share the clock limits and replies across the photograph exercises.

### camera-time.c

```c
#include "camera-time.h"
#include <string.h>

enum ClockReply read_clock(const char *text, int *minutes)
{
    if (strlen(text) != 5 || text[2] != ':') return CLOCK_SHAPE;
    for (int i = 0; i < 5; ++i) {
        if (i != 2 && (text[i] < '0' || text[i] > '9')) return CLOCK_DIGIT;
    }
    int h = 10 * (text[0] - '0') + (text[1] - '0');
    int m = 10 * (text[3] - '0') + (text[4] - '0');
    if (h > 23) return CLOCK_HOUR;
    if (m >= MINUTES_PER_HOUR) return CLOCK_MINUTE;

    /* A rejected edit must leave the last confirmed reading intact. */
    *minutes = h * MINUTES_PER_HOUR + m;
    return CLOCK_OK;
}

const char *clock_reply(enum ClockReply reply)
{
    switch (reply) {
    case CLOCK_OK:     return "Ready";
    case CLOCK_SHAPE:  return "Use HH:MM";
    case CLOCK_DIGIT:  return "Use digits";
    case CLOCK_HOUR:   return "Check hour";
    case CLOCK_MINUTE: return "Check minute";
    }
    return "Check clock";
}
```

Read a five-character camera time without guessing a correction.

### photo-moment.h

```c
#ifndef BTB_PHOTO_MOMENT_H
#define BTB_PHOTO_MOMENT_H

#include "photo-date.h"

struct PhotoMoment {
    struct PhotoDate date;
    int minute;
};

/* Return NULL for success, otherwise a borrowed message.
   Only a complete, valid label can replace the caller's value. */
const char *read_moment(const char *text, struct PhotoMoment *out);

#endif
```

Keep a calendar day and its minute reading together when checking a camera label.

### photo-moment.c

```c
#include "photo-moment.h"
#include "camera-time.h"
#include <string.h>

const char *read_moment(const char *text, struct PhotoMoment *out)
{
    if (strlen(text) != 16 || text[10] != ' ') return "Use YYYY-MM-DD HH:MM";
    char date_text[11];
    memcpy(date_text, text, 10);
    date_text[10] = '\0';

    /* Parse into a draft so a bad time cannot change just the date. */
    struct PhotoMoment draft;
    enum DateReply day = read_date(date_text, &draft.date);
    if (day != DATE_OK) return date_reply(day);
    enum ClockReply clock = read_clock(text + 11, &draft.minute);
    if (clock != CLOCK_OK) return clock_reply(clock);
    *out = draft;
    return NULL;
}
```

Check both parts of a label and keep the caller’s text intact.

## Earlier date and line readers

### row.h

```c
#ifndef BTB_PICTURE_ROW_H
#define BTB_PICTURE_ROW_H

#include <stdio.h>

/* Three digits, colon, space, eleven title bytes and one string terminator. */
enum { ROW_BYTES = 16 };
struct Row {
    char text[ROW_BYTES + 1];
};
enum RowResult { ROW_OK, ROW_END, ROW_INVALID, ROW_ERROR };

/* Read a binary stream. Only ROW_OK supplies a complete printable row. */
enum RowResult read_row(FILE *in, struct Row *out);

#endif
```

### row.c

```c
#include "row.h"

enum RowResult read_row(FILE *in, struct Row *out)
{
    struct Row row = {0};
    size_t used = 0;
    int pending_cr = 0;
    int invalid = 0;
    for (;;) {
        int ch = fgetc(in);
        if (ch == EOF) {
            if (ferror(in)) {
                return ROW_ERROR;
            }
            if (pending_cr) {
                return ROW_INVALID;
            }
            if (!invalid && used == 0) {
                return ROW_END;
            }
            break;
        }
        if (ch == '\n') {
            break;
        }
        /* Only a line feed may follow a carriage return. */
        if (pending_cr) {
            invalid = 1;
        }
        pending_cr = ch == '\r';
        if (pending_cr) {
            continue;
        }
        /* Keep reading rejected rows so the next call starts on a new line. */
        if (ch < 32 || ch > 126 || used == ROW_BYTES) {
            invalid = 1;
        } else if (!invalid) {
            row.text[used++] = (char)ch;
        }
    }
    if (invalid) {
        return ROW_INVALID;
    }
    row.text[used] = '\0';
    *out = row;
    return ROW_OK;
}
```

### photo-date.h

```c
#ifndef BTB_PHOTO_DATE_H
#define BTB_PHOTO_DATE_H

struct PhotoDate {
    int year, month, day;
};

enum DateReply { DATE_OK, DATE_SHAPE, DATE_YEAR, DATE_MONTH, DATE_DAY };

/* Supply a complete C string. Only a valid day replaces the output. */
enum DateReply read_date(const char *s, struct PhotoDate *out);
const char *date_reply(enum DateReply r);

/* Compare checked dates without consulting a clock or time zone. */
int date_order(struct PhotoDate a, struct PhotoDate b);

/* Use only dates accepted by read_date. January 1 starts at one
   within a year. The calendar count begins on January 1 of year 1. */
int day_in_year(struct PhotoDate d);
long calendar_number(struct PhotoDate d);

#endif
```

### photo-date.c

```c
#include "photo-date.h"
#include <string.h>

static int shaped(const char *s)
{
    if (strlen(s) != 10) return 0;
    for (size_t i = 0; i < 10; ++i) {
        if (i == 4 || i == 7) {
            if (s[i] != '-') return 0;
        } else if (s[i] < '0' || s[i] > '9') {
            return 0;
        }
    }
    return 1;
}

/* The caller supplies one to four digits that have already been checked. */
static int decimal(const char *p, size_t count)
{
    int value = 0;
    for (size_t i = 0; i < count; ++i)
        value = value * 10 + (p[i] - '0');
    return value;
}

static int leap(int year)
{
    if (year % 400 == 0) return 1;
    if (year % 100 == 0) return 0;
    return year % 4 == 0;
}

static int month_days(int year, int month)
{
    static const int days[] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    return days[month] + (month == 2 && leap(year));
}

enum DateReply read_date(const char *s, struct PhotoDate *out)
{
    if (!shaped(s)) return DATE_SHAPE;
    struct PhotoDate next = {decimal(s, 4), decimal(s + 5, 2), decimal(s + 8, 2)};
    if (next.year == 0) return DATE_YEAR;
    if (next.month < 1 || next.month > 12) return DATE_MONTH;
    int last = month_days(next.year, next.month);
    if (next.day < 1 || next.day > last) return DATE_DAY;
    *out = next;
    return DATE_OK;
}

const char *date_reply(enum DateReply r)
{
    switch (r) {
    case DATE_OK:    return "Ready";
    case DATE_SHAPE: return "Use YYYY-MM-DD";
    case DATE_YEAR:  return "Check year";
    case DATE_MONTH: return "Check month";
    case DATE_DAY:   return "Check day";
    }
    return "Check date";
}

int date_order(struct PhotoDate a, struct PhotoDate b)
{
    if (a.year != b.year) return a.year < b.year ? -1 : 1;
    if (a.month != b.month) return a.month < b.month ? -1 : 1;
    return (a.day > b.day) - (a.day < b.day);
}

int day_in_year(struct PhotoDate d)
{
    int n = d.day;
    for (int m = 1; m < d.month; ++m) n += month_days(d.year, m);
    return n;
}

long calendar_number(struct PhotoDate d)
{
    /* Count only finished years here. The month lengths already
       account for 29 February in the current year. */
    long y = d.year - 1L;
    return 365L * y + y / 4 - y / 100 + y / 400 + day_in_year(d);
}
```

[Open the first program](01-camera-label.md)

-->
