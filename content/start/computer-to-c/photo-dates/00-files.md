<!--
Umicom Bits2Banking
File: content/start/computer-to-c/photo-dates/00-files.md

PURPOSE:
Prepare the compiler, first program and input files for the chapter.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Prepare the files for the calendar exercises

Start with a single date. Later you will read a list of dates and check the number of days since the beginning of each year.

## 1. Open a terminal

On Windows press the Windows key, type PowerShell and open PowerShell 7. The older screenshot highlights Windows PowerShell, a separate version. On Linux open a terminal running Bash. Start in a folder where you can create files.

![Find PowerShell using Windows Search](../../../assets/screenshots/windows-search-powershell-choices-update38.jpeg)

Type `gcc --version` and press Enter. Look for the compiler version on the first line. If you see a message saying GCC is not recognised, [check the compiler location in PowerShell](../../first-workspace/02-find-gcc.md). On Linux check that the GCC package is installed. Use the same terminal for the next step.

## 2. Make a folder

If a folder with this name exists, choose another name and change it in both commands.

**PowerShell on Windows**

```powershell
New-Item -ItemType Directory -Name c-calendar
Set-Location -LiteralPath c-calendar
```

**Bash on Linux**

```bash
mkdir c-calendar
cd c-calendar
```

## 3. Save and run the first example

1. Open a blank document in your editor. The screenshots come from the average exercise. For this lesson use the filename `calendar-parts.c`.
2. Open [Read the year, month and day](01-envelope-date.md). Copy the C program from the include line to the last closing brace, or save the linked file below.
3. Choose **Save As** and select the folder you created. If your editor offers a file type, choose **All files**. Confirm that the name ends in `.c` without an extra `.txt`.

![An empty C document in Visual Studio Code](../../../assets/screenshots/c-average-empty-editor.png)

Main program · [calendar-parts.c](../../../labs/native/score-series/calendar-parts.c)

Use the Open command to check the file. Keep the editor open beside the terminal.

![Use the Open command in the editor](../../../assets/screenshots/c-average-open-command.png)

Run the first command in the terminal you chose. If the compiler reports an error, check the first line it mentions and try again. When compilation succeeds, use the next command to run the program. The last command prints its exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra calendar-parts.c -o calendar-parts.exe
.\calendar-parts.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra calendar-parts.c -o calendar-parts
./calendar-parts
echo $?
```

```text
Year  2024
Month 7
Day   4
```

The last command should print zero. This is the exit status. It appears after the three lines printed by the program. If the output is different, check the program name after `-o` and the name you typed to run it.

## 4. Read the fields in order

The examples use the Gregorian calendar for the years 1753 through 9999. The text `2024-07-04` means 4 July 2024. The year comes first, then the month and finally the day. A day number counts from 1 on 1 January.

## 5. Add supporting files

From lesson 6 onwards some programs use several files. Save each linked file beside your main program. A header ending in `.h` declares functions and types. Its partner ending in `.c` contains the function definitions. Use the compiler command for your lesson. Compiling every C file at once would include several different main functions.

If you see a missing header diagnostic, check the folder and spelling. For an undefined reference check the supporting C filenames in the compiler command. The [file and compiler reference](../../../wiki/photo-dates.md) lists each command.

## 6. Save the input for the file exercises

Starting with lesson 14, save the file named in each exercise as plain text in UTF-8 without a byte order mark. Keep each entry on its own line. The first file contains the four checks. The other three files each demonstrate a different error. Keep those errors in place for the exercises.

### calendar-checks.txt

[calendar-checks.txt](../../../labs/native/score-series/calendar-checks.txt) · four calendar checks

```text
2024-07-04,186
2024-02-29,60
2026-02-27,58
2024-04-19,110
```

### calendar-repeat.txt

[calendar-repeat.txt](../../../labs/native/score-series/calendar-repeat.txt) · a repeated date

```text
2024-07-04,186
2024-02-29,60
2024-07-04,186
```

### calendar-invalid.txt

[calendar-invalid.txt](../../../labs/native/score-series/calendar-invalid.txt) · an impossible date

```text
2024-07-04,186
2024-02-30,60
```

### calendar-wrong.txt

[calendar-wrong.txt](../../../labs/native/score-series/calendar-wrong.txt) · one incorrect day number

```text
2024-07-04,186
2024-02-29,59
2026-02-27,58
2024-04-19,110
```

[Previous](index.md) · [Next](01-envelope-date.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Set up the practice folder and supply all photograph data and support code used here.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Set up the photograph date examples

If you have the course files, copy the contents of `labs/native/picture-records` into a new practice folder. In the recording kit these files are in `source`. Keep the originals separate so you can repeat an exercise. If you are typing along, the first program needs just one file. The remaining listings below are here for later.

## 1. Open a terminal

Use [the C setup lesson](../../../lessons/learning-c/foundations/01-set-up-the-c-tools.md) if you have not installed a compiler yet. On Windows search for PowerShell. Choose PowerShell 7. The selected Windows PowerShell entry in this older example is a different version.

![Windows Search showing the PowerShell choices](../../../assets/screenshots/windows-search-powershell-choices-update38.jpeg)

Open your practice folder in the terminal. Check your location and the compiler before you start. If you copied the course files, look for `envelope-date.c` in the listing. If you started with an empty folder you will create it in step 2.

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

In the earlier example below the command opens `average.c`. For this lesson use `code envelope-date.c` instead. If the terminal cannot find `code`, open your editor and choose **File → Open Folder**.

![A terminal example showing how code opens average.c](../../../assets/screenshots/c-average-open-command.png)

Check the name on the editor tab. The picture shows the earlier blank file. Your tab should say `envelope-date.c`. If you copied the course files you should see the program already.

![A blank average.c tab in Visual Studio Code](../../../assets/screenshots/c-average-empty-editor.png)

1. Open [Read a date on a photograph](01-envelope-date.md). If you started with an empty folder, type the program and save it as plain text.
2. Return to the terminal. Repeat the directory listing. Check that your file ends in `.c` and has no extra `.txt` extension.
3. Run the first command in the lesson. Continue only when the compiler finishes without errors. Run the second command and check the two lines of output.
4. The illustrated screens in the lessons show what to look for. Your terminal may also show a prompt and the folder name.

## 3. Add files as you need them

Each command starts with the example for that lesson. If other `.c` files follow it, save those files alongside it. Save the corresponding `.h` files too, including any headers named in double quotes inside another header. For example, [the correction exercise](09-keep-the-good-date.md) uses [photo-date.h](#photo-dateh) and [photo-date.c](#photo-datec). Copy each listing into a separate file. Compiling every example at once gives you several copies of `main`.

Use plain text for the data below. Keep spaces inside the names, omit the code fences and save with UTF-8 without a byte order mark. A final newline is fine. An extra empty row will be refused. Start with `print-dates.txt` when you reach the file exercises. Keep the mistake in `april-copy.txt` for the lesson on rejected files. The date inserts have no headings. The earlier guide `revised.csv` keeps its heading.

[Return to the course](index.md)

## Photo date inserts

### print-dates.txt

```text
8=2024-04-03
55=2024-03-04
44=2024-04-03
17=2024-02-29
21=2024-04-30
12=2025-01-01
```

Compare the two entrance photographs with two pictures from the same April visit, a leap day and the following year.

### april-copy.txt

```text
8=2024-04-05
55=2024-03-04
44=2024-04-31
```

A proposed replacement with an impossible third date. Keep the existing notes when the file is refused.

### loose-prints.txt

```text
108=2024-04-02
8=2024-04-03
44=2024-04-03
```

Two photos belong to this guide. Look for the loose print whose number has no page.

### last-visit.txt

```text
55=2024-03-04
8=2024-04-03
17=2024-02-29
44=2024-04-03
```

Two different pictures share the last date. A request for the newest must include both.

### lift-visits.txt

```text
8=2024-04-03
55=2024-03-04
30=2024-02-28
68=2024-03-01
```

Compare two entrance photos while the third lift picture still has no confirmed date.

## Dates, notes and comparisons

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

Describe a calendar date and the possible reasons a note cannot be read.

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

Read the four, two and two digits of an envelope date before changing a saved value.

### date-notes.h

```c
#ifndef BTB_DATE_NOTES_H
#define BTB_DATE_NOTES_H

#include "photo-date.h"
#include <stddef.h>

enum { NOTE_LIMIT = 12 };
struct DatedPhoto {
    int id;
    struct PhotoDate taken;
};

struct DateNotes {
    struct DatedPhoto item[NOTE_LIMIT];
    size_t count;
};

enum NoteReply {
    NOTE_OK, NOTE_ACCESS, NOTE_EMPTY, NOTE_LINE, NOTE_EQUALS, NOTE_ID,
    NOTE_SHAPE, NOTE_YEAR, NOTE_MONTH, NOTE_DAY, NOTE_REPEAT, NOTE_LIMIT_REACHED
};

struct NoteReport {
    enum NoteReply result;
    size_t line;
};

/* Start with {0}. The returned pointer belongs to the caller's list.
   Look the number up again after loading a replacement. */
const struct DatedPhoto *date_for(const struct DateNotes *notes, int id);
enum NoteReply add_note(struct DateNotes *notes, const char *text);
const char *note_reply(enum NoteReply r);

/* Line zero indicates that a failure belongs to the file as a whole.
   A refused file leaves the caller's list unchanged. */
struct NoteReport load_notes(const char *path, struct DateNotes *out);

#endif
```

Attach one checked calendar date to each photograph number on a short insert.

### date-notes.c

```c
#include "date-notes.h"
#include "mark-number.h"
#include "row.h"
#include <string.h>

const struct DatedPhoto *date_for(const struct DateNotes *notes, int id)
{
    for (size_t i = 0; i < notes->count; ++i)
        if (notes->item[i].id == id) return &notes->item[i];
    return NULL;
}

enum NoteReply add_note(struct DateNotes *notes, const char *text)
{
    const char *split = strchr(text, '=');
    if (!split) return NOTE_EQUALS;
    size_t digits = (size_t)(split - text);
    char number[4];
    if (digits >= sizeof number) return NOTE_ID;
    memcpy(number, text, digits);
    number[digits] = '\0';

    struct DatedPhoto entry;
    if (!mark_number(number, &entry.id)) return NOTE_ID;
    switch (read_date(split + 1, &entry.taken)) {
    case DATE_OK:    break;
    case DATE_SHAPE: return NOTE_SHAPE;
    case DATE_YEAR:  return NOTE_YEAR;
    case DATE_MONTH: return NOTE_MONTH;
    case DATE_DAY:   return NOTE_DAY;
    default:         return NOTE_LINE;
    }
    /* Two different pictures can share a day. Only the number must
       be unique. A conflicting date needs a decision by the reader. */
    if (date_for(notes, entry.id)) return NOTE_REPEAT;
    if (notes->count == NOTE_LIMIT) return NOTE_LIMIT_REACHED;
    notes->item[notes->count++] = entry;
    return NOTE_OK;
}

const char *note_reply(enum NoteReply r)
{
    switch (r) {
    case NOTE_OK:            return "Ready";
    case NOTE_ACCESS:        return "Check file";
    case NOTE_EMPTY:         return "Empty list";
    case NOTE_LINE:          return "Check line";
    case NOTE_EQUALS:        return "Missing equals sign";
    case NOTE_ID:            return "Check number";
    case NOTE_SHAPE:         return date_reply(DATE_SHAPE);
    case NOTE_YEAR:          return date_reply(DATE_YEAR);
    case NOTE_MONTH:         return date_reply(DATE_MONTH);
    case NOTE_DAY:           return date_reply(DATE_DAY);
    case NOTE_REPEAT:        return "Number already listed";
    case NOTE_LIMIT_REACHED: return "List full";
    }
    return "Check note";
}

struct NoteReport load_notes(const char *path, struct DateNotes *out)
{
    FILE *file = fopen(path, "rb");
    if (!file) return (struct NoteReport){NOTE_ACCESS, 0};
    struct DateNotes draft = {0};
    struct NoteReport report = {NOTE_EMPTY, 0};
    for (;;) {
        struct Row row;
        enum RowResult state = read_row(file, &row);
        if (state == ROW_END) break;
        if (state == ROW_ERROR) {
            report = (struct NoteReport){NOTE_ACCESS, 0};
            break;
        }
        report.line = draft.count + 1;
        report.result = state == ROW_OK ? add_note(&draft, row.text) : NOTE_LINE;
        if (report.result != NOTE_OK) break;
    }
    /* The current notes stay available until even the close succeeds. */
    if (fclose(file) != 0) return (struct NoteReport){NOTE_ACCESS, 0};
    if (report.result == NOTE_OK) *out = draft;
    return report;
}
```

Read an independent date insert without changing the photo guide or accepting a partial replacement.

### print-pair.h

```c
#ifndef BTB_PRINT_PAIR_H
#define BTB_PRINT_PAIR_H

#include "date-notes.h"
#include "photo-mark.h"

struct PrintView {
    struct PhotoMark mark;
    struct PhotoDate day;
};

struct PrintPair {
    size_t pictures;
    size_t dated;
    struct PrintView side[2];
};

/* Compare the entire ASCII title, ignoring letter case. Only use
   the sides when both counts are two. Equal days retain guide order. */
struct PrintPair inspect_title(const struct Album *guide,
                               const struct DateNotes *notes,
                               const char *title);
int pair_ready(const struct PrintPair *pair);

#endif
```

Describe the evidence needed to compare two pictures with a shared caption.

### print-pair.c

```c
#include "print-pair.h"

static char lower_letter(char c)
{
    if (c >= 'A' && c <= 'Z') return (char)(c - 'A' + 'a');
    return c;
}

static int same_title(const char *a, const char *b)
{
    while (*a && lower_letter(*a) == lower_letter(*b)) {
        ++a;
        ++b;
    }
    return *a == *b;
}

int pair_ready(const struct PrintPair *pair)
{
    return pair->pictures == 2 && pair->dated == 2;
}

struct PrintPair inspect_title(const struct Album *guide,
                               const struct DateNotes *notes,
                               const char *title)
{
    struct PrintPair pair = {0};
    for (size_t i = 0; i < guide->count; ++i) {
        const struct Picture *p = &guide->items[i];
        if (!same_title(title, p->title)) continue;
        ++pair.pictures;
        const struct DatedPhoto *note = date_for(notes, p->id);
        if (!note) continue;
        /* Keep at most two cards, but count every matching page. */
        if (pair.dated < 2) {
            struct PrintView *view = &pair.side[pair.dated];
            view->mark = (struct PhotoMark){i + 1, *p};
            view->day = note->taken;
        }
        ++pair.dated;
    }
    if (pair_ready(&pair) && date_order(pair.side[0].day, pair.side[1].day) > 0) {
        struct PrintView hold = pair.side[0];
        pair.side[0] = pair.side[1];
        pair.side[1] = hold;
    }
    return pair;
}
```

Count all matching pictures before offering an ordered pair and its guide pages.

## Earlier guides and readers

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

### mark-number.h

```c
#ifndef BTB_MARK_NUMBER_H
#define BTB_MARK_NUMBER_H

/* A number is one to three decimal digits with no leading zero.
   Leave the caller's previous number alone when the text is invalid. */
int mark_number(const char *text, int *out);

#endif
```

### mark-number.c

```c
#include "mark-number.h"
#include <stddef.h>

int mark_number(const char *text, int *out)
{
    if (!text || !out || text[0] < '1' || text[0] > '9') return 0;
    int value = 0;
    for (size_t i = 0; text[i]; ++i) {
        /* Stop before a fourth digit. Even a small C int can hold
           every intermediate value from zero through 999. */
        if (i == 3 || text[i] < '0' || text[i] > '9') return 0;
        value = 10 * value + (text[i] - '0');
    }
    *out = value;
    return 1;
}
```

### record.h

```c
#ifndef BTB_PICTURE_RECORD_H
#define BTB_PICTURE_RECORD_H

struct Picture {
    int id;
    char title[12];
};

enum Field { VALID, BAD_ID, BAD_SEPARATOR, BAD_TITLE };

/* Supply a terminated line without its line ending and a live destination.
   Only VALID replaces the destination. */
enum Field parse_record(const char *line, struct Picture *out);
const char *field_message(enum Field status);

#endif
```

### record.c

```c
#include "record.h"
#include <errno.h>
#include <stdlib.h>
#include <string.h>

static int valid_title(const char *text)
{
    size_t n = strlen(text);
    if (n == 0 || n > 11 || text[0] == ' ' || text[n - 1] == ' ') {
        return 0;
    }
    for (size_t i = 0; i < n; ++i) {
        unsigned char byte = (unsigned char)text[i];
        if (byte < 32 || byte > 126) {
            return 0;
        }
    }
    return 1;
}

enum Field parse_record(const char *line, struct Picture *out)
{
    if (line[0] < '1' || line[0] > '9') {
        return BAD_ID;
    }
    char *end;
    errno = 0;
    long id = strtol(line, &end, 10);
    if (errno == ERANGE || id > 999) {
        return BAD_ID;
    }
    if (*end != ':' || end[1] != ' ') {
        return BAD_SEPARATOR;
    }
    const char *title = end + 2;
    if (!valid_title(title)) {
        return BAD_TITLE;
    }
    /* A single assignment keeps a refused title from changing the old ID. */
    struct Picture next = {0};
    next.id = (int)id;
    memcpy(next.title, title, strlen(title) + 1);
    *out = next;
    return VALID;
}

const char *field_message(enum Field status)
{
    switch (status) {
    case VALID: return "OK";
    case BAD_ID: return "Check ID";
    case BAD_SEPARATOR: return "Expected colon and space after ID";
    case BAD_TITLE: return "Check title";
    }
    return "Unknown field result";
}
```

### csv-picture.h

```c
#ifndef BTB_CSV_PICTURE_H
#define BTB_CSV_PICTURE_H

#include "record.h"
#include <stdio.h>

/* One plain ID, one comma, two outer quotes and up to eleven quote pairs. */
enum { CSV_LIMIT = 28 };
enum CsvRead { CSV_LINE, CSV_END, CSV_BAD, CSV_IO };

/* The caller stops at the first bad row. Only CSV_LINE supplies new text. */
enum CsvRead csv_line(FILE *file, char out[CSV_LIMIT + 1]);
int csv_picture(const char *text, struct Picture *out);

/* Supply a previously validated picture. The caller checks the final close. */
int write_picture(FILE *file, const struct Picture *picture);

#endif
```

### csv-picture.c

```c
#include "csv-picture.h"
#include <string.h>

enum CsvRead csv_line(FILE *file, char out[CSV_LIMIT + 1])
{
    char line[CSV_LIMIT + 1];
    size_t n = 0;
    for (;;) {
        int byte = fgetc(file);
        if (byte == EOF) {
            if (ferror(file)) {
                return CSV_IO;
            }
            if (n == 0) {
                return CSV_END;
            }
            break;
        }
        if (byte == '\r') {
            if (fgetc(file) != '\n') {
                return ferror(file) ? CSV_IO : CSV_BAD;
            }
            break;
        }
        if (byte == '\n') {
            break;
        }
        if (byte < 32 || byte > 126 || n == CSV_LIMIT) {
            return CSV_BAD;
        }
        line[n++] = (char)byte;
    }
    line[n] = '\0';
    memcpy(out, line, n + 1);
    return CSV_LINE;
}

int csv_picture(const char *text, struct Picture *out)
{
    const char *comma = strchr(text, ',');
    if (comma == NULL || comma == text || comma - text > 3) {
        return 0;
    }
    char row[17];
    size_t used = (size_t)(comma - text);
    for (size_t i = 0; i < used; ++i) {
        if (text[i] < '0' || text[i] > '9') {
            return 0;
        }
        row[i] = text[i];
    }
    /* Reconstruct the familiar form so one parser owns the field rules. */
    row[used++] = ':';
    row[used++] = ' ';
    const char *p = comma + 1;
    int quoted = *p == '"';
    if (quoted) {
        ++p;
    }
    while (*p != '\0') {
        if (*p == '"') {
            if (!quoted) {
                return 0;
            }
            if (p[1] != '"') {
                quoted = 0;
                ++p;
                break;
            }
            ++p;
        } else if (!quoted && *p == ',') {
            return 0;
        }
        if (used == sizeof row - 1) {
            return 0;
        }
        row[used++] = *p++;
    }
    if (quoted || *p != '\0') {
        return 0;
    }
    row[used] = '\0';
    return parse_record(row, out) == VALID;
}

int write_picture(FILE *file, const struct Picture *picture)
{
    if (fprintf(file, "%d,\"", picture->id) < 0) {
        return 0;
    }
    for (const char *p = picture->title; *p != '\0'; ++p) {
        if (*p == '"' && fputc('"', file) == EOF) {
            return 0;
        }
        if (fputc(*p, file) == EOF) {
            return 0;
        }
    }
    return fputs("\"\r\n", file) != EOF;
}
```

### album.h

```c
#ifndef BTB_PICTURE_ALBUM_H
#define BTB_PICTURE_ALBUM_H

#include "record.h"
#include <stddef.h>

/* Start with {0}. Only one Album owns the allocation. A successful
   reserve or insertion can invalidate every borrowed item pointer. */
struct Album {
    struct Picture *items;
    size_t count;
    size_t capacity;
};

enum Addition { ADDED, REPEATED, BAD_POSITION, NO_ROOM };

int reserve_places(struct Album *book, size_t wanted);
const struct Picture *album_find(const struct Album *book, int id);
/* Supply a validated Picture. An index equal to count means append. */
enum Addition insert_photo(struct Album *book, size_t index,
                           struct Picture photo);
void release_album(struct Album *book);

#endif
```

### album.c

```c
#include "album.h"
#include <stdint.h>
#include <stdlib.h>
#include <string.h>

/* The existing reader accepts unique IDs 1 through 999. A larger
   reservation cannot hold another distinct ID from that range. */
enum { MAX_PHOTOS = 999 };

int reserve_places(struct Album *book, size_t wanted)
{
    if (wanted <= book->capacity) return 1;
    if (wanted > MAX_PHOTOS || wanted > SIZE_MAX / sizeof *book->items)
        return 0;
    struct Picture *more = realloc(book->items, wanted * sizeof *more);
    if (!more) return 0;
    book->items = more;
    book->capacity = wanted;
    return 1;
}

const struct Picture *album_find(const struct Album *book, int id)
{
    for (size_t i = 0; i < book->count; ++i)
        if (book->items[i].id == id) return &book->items[i];
    return NULL;
}

enum Addition insert_photo(struct Album *book, size_t index,
                           struct Picture photo)
{
    if (index > book->count) return BAD_POSITION;
    if (album_find(book, photo.id)) return REPEATED;
    if (book->count == book->capacity) {
        size_t target = book->capacity ? 2 * book->capacity : 4;
        if (target > MAX_PHOTOS) target = MAX_PHOTOS;
        if (target <= book->count || !reserve_places(book, target))
            return NO_ROOM;
    }
    /* From here the slot exists and no remaining operation can refuse.
       The two ranges may overlap. An append has no neighbours to move. */
    if (index < book->count) {
        memmove(&book->items[index + 1], &book->items[index],
                (book->count - index) * sizeof *book->items);
    }
    book->items[index] = photo;
    ++book->count;
    return ADDED;
}

void release_album(struct Album *book)
{
    free(book->items);
    *book = (struct Album){0};
}
```

### album-file.h

```c
#ifndef BTB_ALBUM_FILE_H
#define BTB_ALBUM_FILE_H

#include "album.h"

enum AlbumRead { READ_OK, FILE_ERROR, BAD_HEADING, BAD_PHOTO,
                 DUPLICATE_PHOTO, ALBUM_FULL, EMPTY_ALBUM };
enum AlbumWrite { WROTE_COPY, NO_COPY, UNFINISHED };

/* Supply an initialised destination. A refused file leaves it intact.
   line receives the one-based problem row, or zero for a file error. */
enum AlbumRead load_album(const char *path, struct Album *out, size_t *line);
const char *album_message(enum AlbumRead result);
enum AlbumWrite write_album(const char *path, const struct Album *book);
int same_album(const struct Album *first, const struct Album *second);

#endif
```

### album-file.c

```c
#include "album-file.h"
#include "csv-picture.h"
#include <string.h>

static enum AlbumRead collect(FILE *file, struct Album *draft, size_t *line)
{
    char text[CSV_LIMIT + 1];
    *line = 1;
    enum CsvRead state = csv_line(file, text);
    if (state == CSV_IO) return FILE_ERROR;
    if (state != CSV_LINE || strcmp(text, "id,title") != 0)
        return BAD_HEADING;
    for (;;) {
        ++*line;
        state = csv_line(file, text);
        if (state == CSV_END) return draft->count ? READ_OK : EMPTY_ALBUM;
        if (state == CSV_IO) return FILE_ERROR;
        struct Picture next;
        if (state != CSV_LINE || !csv_picture(text, &next)) return BAD_PHOTO;
        enum Addition result = insert_photo(draft, draft->count, next);
        if (result == REPEATED) return DUPLICATE_PHOTO;
        if (result != ADDED) return ALBUM_FULL;
    }
}

enum AlbumRead load_album(const char *path, struct Album *out, size_t *line)
{
    *line = 0;
    FILE *file = fopen(path, "rb");
    if (!file) return FILE_ERROR;
    struct Album draft = {0};
    enum AlbumRead result = collect(file, &draft, line);
    if (fclose(file) != 0) result = FILE_ERROR;
    if (result != READ_OK) {
        if (result == FILE_ERROR) *line = 0;
        release_album(&draft);
        return result;
    }
    /* Hand the allocation to the caller once. The local draft no
       longer owns it, so there is no second free on the success path. */
    release_album(out);
    *out = draft;
    *line = 0;
    return READ_OK;
}

const char *album_message(enum AlbumRead result)
{
    switch (result) {
    case READ_OK:          return "Loaded";
    case FILE_ERROR:       return "Check file access";
    case BAD_HEADING:      return "Expected id,title";
    case BAD_PHOTO:        return "Check picture";
    case DUPLICATE_PHOTO:  return "Repeated number";
    case ALBUM_FULL:       return "No space";
    case EMPTY_ALBUM:      return "Expected first picture";
    }
    return "Check album";
}

enum AlbumWrite write_album(const char *path, const struct Album *book)
{
    if (!book->count) return NO_COPY;
    FILE *file = fopen(path, "wbx");
    if (!file) return NO_COPY;
    int ok = fputs("id,title\r\n", file) != EOF;
    for (size_t i = 0; ok && i < book->count; ++i)
        ok = write_picture(file, &book->items[i]);
    /* Even a successful last row can be followed by a close error. */
    int closed = fclose(file) == 0;
    return ok && closed ? WROTE_COPY : UNFINISHED;
}

int same_album(const struct Album *first, const struct Album *second)
{
    if (first->count != second->count) return 0;
    for (size_t i = 0; i < first->count; ++i) {
        const struct Picture *a = &first->items[i];
        const struct Picture *b = &second->items[i];
        if (a->id != b->id || strcmp(a->title, b->title)) return 0;
    }
    return 1;
}
```

### photo-mark.h

```c
#ifndef BTB_PHOTO_MARK_H
#define BTB_PHOTO_MARK_H

#include "album.h"

struct PhotoMark {
    size_t page;
    struct Picture photo;
};

/* Supply a loaded album. Both functions leave the destination alone
   on failure. A successful mark owns a copy of the title and ID. */
int mark_page(const struct Album *book, size_t page, struct PhotoMark *out);
int locate_print(const struct Album *book, int id, struct PhotoMark *out);

#endif
```

### photo-mark.c

```c
#include "photo-mark.h"

int mark_page(const struct Album *book, size_t page, struct PhotoMark *out)
{
    if (!book || !out || page == 0 || page > book->count) return 0;
    *out = (struct PhotoMark){page, book->items[page - 1]};
    return 1;
}

int locate_print(const struct Album *book, int id, struct PhotoMark *out)
{
    if (!book || !out) return 0;
    /* Keep the position as we search so we can return the printed
       page without keeping a pointer into the reader's allocation. */
    for (size_t i = 0; i < book->count; ++i) {
        if (book->items[i].id == id) return mark_page(book, i + 1, out);
    }
    return 0;
}
```

### revised.csv

```text
id,title
8,East entry
30,Lift
17,North lift
42,lift
44,Lift lobby
21,Side ramp
55,East entry
9,Bay lift
12,West door
68,Lift
```

[Open the first program](01-envelope-date.md)

-->
