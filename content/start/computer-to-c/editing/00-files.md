<!--
Umicom Bits2Banking
File: content/start/computer-to-c/editing/00-files.md

PURPOSE:
Set up the single-file examples and identify the supporting files for each later exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Set up the C editing examples

## Episodes 165–174

Each program in this group fits in one C source file. Start with [copy-result.c](../../../labs/native/score-series/copy-result.c). If you are new to C, follow [the compiler setup](../../../lessons/learning-c/foundations/01-set-up-the-c-tools.md) first.

1. Open a terminal. Choose the commands for your system. If the folder already exists, skip the first command and check the contents before saving a file.
2. Look for the compiler version. If you have only `gcc-14`, use that name in place of `gcc` throughout the examples.
3. Open the same folder in your editor. Save the first program as `copy-result.c`. Check that the name ends in `.c` and has no additional text extension.

**PowerShell on Windows**

```powershell
New-Item -ItemType Directory -Path "$HOME\score-edits"
Set-Location "$HOME\score-edits"
gcc --version
```

**Bash on Linux**

```bash
mkdir -p "$HOME/score-edits"
cd "$HOME/score-edits"
gcc --version
```

## Check your first build

Run the compiler command first. If it reports an error, check the file name and the current folder before trying the second line.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra copy-result.c -o copy-result.exe
.\copy-result.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra copy-result.c -o copy-result
./copy-result
echo $?
```

The first line should give 72 for position 3 and the next line should give 33 for the same position. [Compare your output with the first lesson](01-preview.md). If you get several definitions of `main`, compile just the named source file.

## From episode 175

The next programs share some source files. Work in a new folder called `score-files`. Open that folder in the terminal and editor. Save the main program from its lesson, then save the additional files listed in the same row. Keep the names exactly as shown.

A header ending in `.h` declares the types and functions. A source file ending in `.c` contains code to compile. Use the command from the lesson. A CSV file is a table in plain text. Open it in your text editor to check each comma.

## Choose how to get the files

Use the links below or copy the named files from `content/labs/native/score-series` in a local copy of Bits2Banking. Use the original data files for the first run. For each experiment, save a fresh practice copy so a previous result cannot change the outcome.

| Program | Additional files |
| --- | --- |
| [175. type-result.c](11-typing.md) | [bounded.h](../../../labs/native/score-series/bounded.h) · [bounded.c](../../../labs/native/score-series/bounded.c) · [results.h](../../../labs/native/score-series/results.h) · [results.c](../../../labs/native/score-series/results.c) |
| [176. confirm-word.c](12-confirm.md) | [bounded.h](../../../labs/native/score-series/bounded.h) · [bounded.c](../../../labs/native/score-series/bounded.c) |
| [177. review-input.c](13-desk.md) | [bounded.h](../../../labs/native/score-series/bounded.h) · [bounded.c](../../../labs/native/score-series/bounded.c) · [results.h](../../../labs/native/score-series/results.h) · [results.c](../../../labs/native/score-series/results.c) · [columns.h](../../../labs/native/score-series/columns.h) · [columns.c](../../../labs/native/score-series/columns.c) · [csvfile.h](../../../labs/native/score-series/csvfile.h) · [csvfile.c](../../../labs/native/score-series/csvfile.c) · [ties.csv](../../../labs/native/score-series/ties.csv) |
| [178. read-changes.c](14-plan.md) | [bounded.h](../../../labs/native/score-series/bounded.h) · [bounded.c](../../../labs/native/score-series/bounded.c) · [results.h](../../../labs/native/score-series/results.h) · [results.c](../../../labs/native/score-series/results.c) · [amend.h](../../../labs/native/score-series/amend.h) · [amend.c](../../../labs/native/score-series/amend.c) · [changes.txt](../../../labs/native/score-series/changes.txt) · [duplicate-change.txt](../../../labs/native/score-series/duplicate-change.txt) |
| [179. stage-changes.c](15-staging.md) | [bounded.h](../../../labs/native/score-series/bounded.h) · [bounded.c](../../../labs/native/score-series/bounded.c) · [results.h](../../../labs/native/score-series/results.h) · [results.c](../../../labs/native/score-series/results.c) · [amend.h](../../../labs/native/score-series/amend.h) · [amend.c](../../../labs/native/score-series/amend.c) |
| [180. list-differences.c](16-difference.md) | [bounded.h](../../../labs/native/score-series/bounded.h) · [bounded.c](../../../labs/native/score-series/bounded.c) · [results.h](../../../labs/native/score-series/results.h) · [results.c](../../../labs/native/score-series/results.c) · [columns.h](../../../labs/native/score-series/columns.h) · [columns.c](../../../labs/native/score-series/columns.c) · [csvfile.h](../../../labs/native/score-series/csvfile.h) · [csvfile.c](../../../labs/native/score-series/csvfile.c) · [amend.h](../../../labs/native/score-series/amend.h) · [amend.c](../../../labs/native/score-series/amend.c) · [ties.csv](../../../labs/native/score-series/ties.csv) · [changes.txt](../../../labs/native/score-series/changes.txt) |
| [181. rehearse-output.c](17-proof-copy.md) | [bounded.h](../../../labs/native/score-series/bounded.h) · [bounded.c](../../../labs/native/score-series/bounded.c) · [results.h](../../../labs/native/score-series/results.h) · [results.c](../../../labs/native/score-series/results.c) · [columns.h](../../../labs/native/score-series/columns.h) · [columns.c](../../../labs/native/score-series/columns.c) |
| [182. new-score-file.c](18-new-copy.md) | [results.h](../../../labs/native/score-series/results.h) · [results.c](../../../labs/native/score-series/results.c) · [columns.h](../../../labs/native/score-series/columns.h) · [columns.c](../../../labs/native/score-series/columns.c) |
| [183. read-saved.c](19-read-back.md) | [bounded.h](../../../labs/native/score-series/bounded.h) · [bounded.c](../../../labs/native/score-series/bounded.c) · [results.h](../../../labs/native/score-series/results.h) · [results.c](../../../labs/native/score-series/results.c) · [columns.h](../../../labs/native/score-series/columns.h) · [columns.c](../../../labs/native/score-series/columns.c) · [csvfile.h](../../../labs/native/score-series/csvfile.h) · [csvfile.c](../../../labs/native/score-series/csvfile.c) · [score-output.h](../../../labs/native/score-series/score-output.h) · [score-output.c](../../../labs/native/score-series/score-output.c) · [scores.csv](../../../labs/native/score-series/scores.csv) · [moved.csv](../../../labs/native/score-series/moved.csv) |
| [184. edit-score-file.c](20-editor.md) | [bounded.h](../../../labs/native/score-series/bounded.h) · [bounded.c](../../../labs/native/score-series/bounded.c) · [results.h](../../../labs/native/score-series/results.h) · [results.c](../../../labs/native/score-series/results.c) · [columns.h](../../../labs/native/score-series/columns.h) · [columns.c](../../../labs/native/score-series/columns.c) · [csvfile.h](../../../labs/native/score-series/csvfile.h) · [csvfile.c](../../../labs/native/score-series/csvfile.c) · [amend.h](../../../labs/native/score-series/amend.h) · [amend.c](../../../labs/native/score-series/amend.c) · [score-output.h](../../../labs/native/score-series/score-output.h) · [score-output.c](../../../labs/native/score-series/score-output.c) · [ties.csv](../../../labs/native/score-series/ties.csv) · [changes.txt](../../../labs/native/score-series/changes.txt) |
| [185. three-scores.c](23-three-copies.md) | [bounded.h](../../../labs/native/score-series/bounded.h) · [bounded.c](../../../labs/native/score-series/bounded.c) · [results.h](../../../labs/native/score-series/results.h) · [results.c](../../../labs/native/score-series/results.c) · [columns.h](../../../labs/native/score-series/columns.h) · [columns.c](../../../labs/native/score-series/columns.c) · [csvfile.h](../../../labs/native/score-series/csvfile.h) · [csvfile.c](../../../labs/native/score-series/csvfile.c) · [ties.csv](../../../labs/native/score-series/ties.csv) · [reordered.csv](../../../labs/native/score-series/reordered.csv) · [scores.csv](../../../labs/native/score-series/scores.csv) |
| [186. already-applied.c](24-agreement.md) | [resolve-score.h](../../../labs/native/score-series/resolve-score.h) · [resolve-score.c](../../../labs/native/score-series/resolve-score.c) |
| [187. keep-current.c](25-old-note.md) | [resolve-score.h](../../../labs/native/score-series/resolve-score.h) · [resolve-score.c](../../../labs/native/score-series/resolve-score.c) |
| [188. missing-position.c](26-missing-id.md) | [results.h](../../../labs/native/score-series/results.h) · [results.c](../../../labs/native/score-series/results.c) |
| [189. explain-action.c](27-verdict.md) | [resolve-score.h](../../../labs/native/score-series/resolve-score.h) · [resolve-score.c](../../../labs/native/score-series/resolve-score.c) |
| [190. merge-scores.c](28-combine.md) | [results.h](../../../labs/native/score-series/results.h) · [results.c](../../../labs/native/score-series/results.c) · [resolve-score.h](../../../labs/native/score-series/resolve-score.h) · [resolve-score.c](../../../labs/native/score-series/resolve-score.c) |
| [191. unresolved.c](29-resolution.md) | [resolve-score.h](../../../labs/native/score-series/resolve-score.h) · [resolve-score.c](../../../labs/native/score-series/resolve-score.c) |
| [192. action-cases.c](30-review-cases.md) | [resolve-score.h](../../../labs/native/score-series/resolve-score.h) · [resolve-score.c](../../../labs/native/score-series/resolve-score.c) |
| [193. merge-to-file.c](31-final-proof.md) | [bounded.h](../../../labs/native/score-series/bounded.h) · [bounded.c](../../../labs/native/score-series/bounded.c) · [results.h](../../../labs/native/score-series/results.h) · [results.c](../../../labs/native/score-series/results.c) · [columns.h](../../../labs/native/score-series/columns.h) · [columns.c](../../../labs/native/score-series/columns.c) · [csvfile.h](../../../labs/native/score-series/csvfile.h) · [csvfile.c](../../../labs/native/score-series/csvfile.c) · [resolve-score.h](../../../labs/native/score-series/resolve-score.h) · [resolve-score.c](../../../labs/native/score-series/resolve-score.c) · [score-output.h](../../../labs/native/score-series/score-output.h) · [score-output.c](../../../labs/native/score-series/score-output.c) · [ties.csv](../../../labs/native/score-series/ties.csv) · [reordered.csv](../../../labs/native/score-series/reordered.csv) · [scores.csv](../../../labs/native/score-series/scores.csv) · [competing.csv](../../../labs/native/score-series/competing.csv) |
| [194. display-row.c](33-page-number.md) | [results.h](../../../labs/native/score-series/results.h) · [results.c](../../../labs/native/score-series/results.c) |
| [195. exchange-rows.c](34-swap-pages.md) | [results.h](../../../labs/native/score-series/results.h) · [results.c](../../../labs/native/score-series/results.c) |
| [196. shift-right.c](35-move-cover.md) | [results.h](../../../labs/native/score-series/results.h) · [results.c](../../../labs/native/score-series/results.c) |
| [197. shift-left.c](36-move-back.md) | [results.h](../../../labs/native/score-series/results.h) · [results.c](../../../labs/native/score-series/results.c) |
| [198. place-row.c](37-place-photo.md) | [results.h](../../../labs/native/score-series/results.h) · [results.c](../../../labs/native/score-series/results.c) · [move-result.h](../../../labs/native/score-series/move-result.h) · [move-result.c](../../../labs/native/score-series/move-result.c) |
| [199. row-cases.c](38-page-cases.md) | [results.h](../../../labs/native/score-series/results.h) · [results.c](../../../labs/native/score-series/results.c) · [move-result.h](../../../labs/native/score-series/move-result.h) · [move-result.c](../../../labs/native/score-series/move-result.c) |
| [200. save-order.c](39-visitor-proof.md) | [bounded.h](../../../labs/native/score-series/bounded.h) · [bounded.c](../../../labs/native/score-series/bounded.c) · [results.h](../../../labs/native/score-series/results.h) · [results.c](../../../labs/native/score-series/results.c) · [columns.h](../../../labs/native/score-series/columns.h) · [columns.c](../../../labs/native/score-series/columns.c) · [csvfile.h](../../../labs/native/score-series/csvfile.h) · [csvfile.c](../../../labs/native/score-series/csvfile.c) · [move-result.h](../../../labs/native/score-series/move-result.h) · [move-result.c](../../../labs/native/score-series/move-result.c) · [score-output.h](../../../labs/native/score-series/score-output.h) · [score-output.c](../../../labs/native/score-series/score-output.c) · [scores.csv](../../../labs/native/score-series/scores.csv) · [moved.csv](../../../labs/native/score-series/moved.csv) |

## Prepare the requests

These two files use one colon and one space between the position and its score. The second file deliberately gives two answers for the same position.

[changes.txt](../../../labs/native/score-series/changes.txt)

```text
1: 72
3: 33
```

[duplicate-change.txt](../../../labs/native/score-series/duplicate-change.txt)

```text
3: 33
3: 73
```

## Check the competing change

This input changes position 3 to 73. Compare it with the original 72 and the incoming 33 in episode 193.

[competing.csv](../../../labs/native/score-series/competing.csv)

```text
position,score
3,73
1,72
2,73
```

[Compiler and file reference](../../../wiki/caption-editor.md) · [Editing lessons](index.md)

<!-- The original description is retained with the earlier lesson below.

Prepare a local practice folder with the C definitions, support modules and plain-text exercise inputs.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Set up the C editing examples

## Episodes 165–174

Each program in this group fits in one C source file. Start with [copy-result.c](../../../labs/native/score-series/copy-result.c). If you are new to C, follow [the compiler setup](../../../lessons/learning-c/foundations/01-set-up-the-c-tools.md) first.

1. Open a terminal. Choose the commands for your system. If the folder already exists, skip the first command and check the contents before saving a file.
2. Look for the compiler version. If you have only `gcc-14`, use that name in place of `gcc` throughout the examples.
3. Open the same folder in your editor. Save the first program as `copy-result.c`. Check that the name ends in `.c` and has no additional text extension.

**PowerShell on Windows**

```powershell
New-Item -ItemType Directory -Path "$HOME\score-edits"
Set-Location "$HOME\score-edits"
gcc --version
```

**Bash on Linux**

```bash
mkdir -p "$HOME/score-edits"
cd "$HOME/score-edits"
gcc --version
```

## Check your first build

Run the compiler command first. If it reports an error, check the file name and the current folder before trying the second line.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra copy-result.c -o copy-result.exe
.\copy-result.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra copy-result.c -o copy-result
./copy-result
echo $?
```

The first line should give 72 for position 3 and the next line should give 33 for the same position. [Compare your output with the first lesson](01-preview.md). If you get several definitions of `main`, compile just the named source file.

## From episode 175

The next group reads text from the keyboard and works with files. Use a separate practice folder for that group.

## Choose how to get the files

If you have the Bits2Banking checkout, open `labs/native/picture-records`. Copy the files listed below to your practice folder. The recording kit groups the same files in `source`. You can also type each listing from this page into a plain-text editor. Use the heading as its exact file name. Save as UTF-8 without a byte order mark. Make sure the editor hasn’t added `.txt` after a header or C file name.

| Before episode | Add these files to the same folder |
| --- | --- |
| 175–177 | [`record.h`](#recordh) · [`record.c`](#recordc) · [`sheet.h`](#sheeth), [`edit.h`](#edith), [`edit.c`](#editc) · [`sheet.c`](#sheetc), [`row.h`](#rowh), [`row.c`](#rowc), [`csv-picture.h`](#csv-pictureh), [`csv-picture.c`](#csv-picturec), [`csv-sheet.h`](#csv-sheeth), [`csv-sheet.c`](#csv-sheetc), [`exhibit.csv`](#exhibitcsv) and [`moved.csv`](#movedcsv) |
| 177 | [`query.h`](#queryh) and [`query.c`](#queryc) |
| 178 | [The five text files](#notestxt) for corrections |
| 179 | [`corrections.h`](#correctionsh) and [`corrections.c`](#correctionsc) |
| 181 | [`edition.h`](#editionh) and [`edition.c`](#editionc) |
| 183 | [`approved.csv`](#approvedcsv) and [`wrong-cover.csv`](#wrong-covercsv) |

Each lesson supplies a separate program with its own `main`. Compile that program with the supporting files named in its command. If the linker reports two definitions of `main`, check whether you accidentally included a second lesson.

## Practice data

Save only the lines inside each box. Finish the last line with Enter once. Avoid blank rows. Open the CSV files as plain text so that your editor preserves the quotes and commas.

### exhibit.csv

The door is the last picture.

```text
id,title
5,Bay 2
8,"East, door"
12,"Door ""A"""
```

### moved.csv

The door has moved to the front.

```text
id,title
12,"Door ""A"""
8,"East, door"
5,Bay 2
```

### notes.txt

Reverse the order of the requested IDs to practise matching by number.

```text
12: West door
5: Loading bay
```

### absent.txt

Follow a valid correction with a missing picture number.

```text
12: West door
99: Side hall
```

### mixed.txt

Repeat an existing caption before requesting a real edit.

```text
5: Bay 2
12: West door
```

### repeat.txt

Exercise the duplicate request check for a single photograph.

```text
12: West door
12: Side door
```

### unchanged.txt

Exercise the decision to skip an export when the original already agrees.

```text
5: Bay 2
```

### approved.csv

Compare the finished edition with an independently supplied proof.

```text
id,title
5,"Loading bay"
8,"East, door"
12,"West door"
```

### wrong-cover.csv

Keep all the approved captions but change which picture comes first.

```text
id,title
12,"West door"
8,"East, door"
5,"Loading bay"
```

## Picture and title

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

## Read a complete line and a sheet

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

### sheet.h

```c
#ifndef BTB_PICTURE_SHEET_H
#define BTB_PICTURE_SHEET_H

#include "record.h"
#include <stddef.h>

enum { PLACES = 4 };
struct Sheet {
    struct Picture items[PLACES];
    size_t count;
};

/* Matches are borrowed from the caller and last until the sheet changes. */
const struct Picture *find_id(const struct Sheet *sheet, int id);

/* A complete nonempty load returns 0. Bad data returns 1, file trouble 2.
   A failure always leaves the caller's existing sheet unchanged. */
int load_sheet(const char *path, struct Sheet *out);

#endif
```

### sheet.c

```c
#include "sheet.h"
#include "row.h"

const struct Picture *find_id(const struct Sheet *sheet, int id)
{
    for (size_t i = 0; i < sheet->count; ++i) {
        if (sheet->items[i].id == id) {
            return &sheet->items[i];
        }
    }
    return NULL;
}

static int read_sheet(FILE *in, struct Sheet *next)
{
    for (;;) {
        struct Row row;
        enum RowResult state = read_row(in, &row);
        size_t line = next->count + 1;
        if (state == ROW_ERROR) {
            return 2;
        }
        if (state == ROW_END) {
            if (next->count == 0) {
                puts("Empty sheet");
                return 1;
            }
            return 0;
        }
        if (state == ROW_INVALID) {
            printf("Line %zu: Check bytes or length\n", line);
            return 1;
        }
        struct Picture photo;
        enum Field field = parse_record(row.text, &photo);
        if (field != VALID) {
            printf("Line %zu: %s\n", line, field_message(field));
            return 1;
        }
        if (find_id(next, photo.id) != NULL) {
            printf("Line %zu: Duplicate ID %d\n", line, photo.id);
            return 1;
        }
        if (next->count == PLACES) {
            printf("Line %zu: Sheet full\n", line);
            return 1;
        }
        next->items[next->count++] = photo;
    }
}

int load_sheet(const char *path, struct Sheet *out)
{
    FILE *in = fopen(path, "rb");
    if (in == NULL) {
        printf("Cannot open %s\n", path);
        return 2;
    }
    struct Sheet next = {0};
    int result = read_sheet(in, &next);
    if (fclose(in) != 0 || result == 2) {
        printf("Incomplete read: %s\n", path);
        return 2;
    }
    /* A complete read and a successful close precede the only publication. */
    if (result == 0) {
        *out = next;
    }
    return result;
}
```

## Read and write the two-column format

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

### csv-sheet.h

```c
#ifndef BTB_CSV_SHEET_H
#define BTB_CSV_SHEET_H

#include "sheet.h"
#include <stdio.h>

/* Zero means success, one means invalid data, two means file trouble.
   The stream stays with its caller. The path version also checks close. */
int read_csv_sheet(FILE *file, struct Sheet *out);
int load_csv_sheet(const char *path, struct Sheet *out);

#endif
```

### csv-sheet.c

```c
#include "csv-sheet.h"
#include "csv-picture.h"
#include <string.h>

int read_csv_sheet(FILE *file, struct Sheet *out)
{
    struct Sheet next = {0};
    char line[CSV_LIMIT + 1];
    enum CsvRead state = csv_line(file, line);
    if (state == CSV_IO) {
        return 2;
    }
    if (state != CSV_LINE || strcmp(line, "id,title") != 0) {
        puts("Line 1: expected id,title");
        return 1;
    }
    for (;;) {
        state = csv_line(file, line);
        if (state == CSV_IO) {
            return 2;
        }
        if (state == CSV_END) {
            break;
        }
        size_t number = next.count + 2;
        struct Picture picture;
        if (state != CSV_LINE || !csv_picture(line, &picture)) {
            printf("Line %zu: check CSV picture\n", number);
            return 1;
        }
        if (find_id(&next, picture.id) != NULL) {
            printf("Line %zu: duplicate ID %d\n", number, picture.id);
            return 1;
        }
        if (next.count == PLACES) {
            printf("Line %zu: sheet full\n", number);
            return 1;
        }
        next.items[next.count++] = picture;
    }
    if (next.count == 0) {
        puts("No pictures");
        return 1;
    }
    *out = next;
    return 0;
}

int load_csv_sheet(const char *path, struct Sheet *out)
{
    FILE *file = fopen(path, "rb");
    if (file == NULL) {
        printf("Cannot open %s\n", path);
        return 2;
    }
    /* Keep the stream result private until the file closes cleanly. */
    struct Sheet next;
    int result = read_csv_sheet(file, &next);
    if (fclose(file) != 0 || result == 2) {
        printf("File access error: %s\n", path);
        return 2;
    }
    if (result == 0) {
        *out = next;
    }
    return result;
}
```

## Select by number

### query.h

```c
#ifndef BTB_PICTURE_QUERY_H
#define BTB_PICTURE_QUERY_H

#include "sheet.h"

enum Mode { BY_ID, EXACT_TITLE, CONTAINS };
enum SearchStatus { FOUND, NO_MATCH, BAD_QUERY, BAD_FILE };

struct Query {
    enum Mode mode;
    int id;
    char text[12];
};

struct Matches {
    size_t index[PLACES];
    size_t count;
};

/* Use a checked sheet. Positions refer to its current order. */
int make_query(const char *mode, const char *value, struct Query *out);
enum SearchStatus select_pictures(const struct Sheet *sheet,
                                  const struct Query *query,
                                  struct Matches *out);

#endif
```

### query.c

```c
#include "query.h"
#include <ctype.h>
#include <string.h>

static int picture_id(const char *text)
{
    if (*text < '1' || *text > '9') {
        return 0;
    }
    int result = 0;
    for (size_t i = 0; text[i] != '\0'; ++i) {
        if (i == 3 || text[i] < '0' || text[i] > '9') {
            return 0;
        }
        result = result * 10 + (text[i] - '0');
    }
    return result;
}

static int contains_wording(const char *title, const char *term)
{
    if (term[0] == '\0') {
        return 0;
    }
    for (size_t start = 0; title[start] != '\0'; ++start) {
        size_t i = 0;
        while (term[i] != '\0' && title[start + i] != '\0' &&
               tolower((unsigned char)title[start + i]) ==
               tolower((unsigned char)term[i])) {
            ++i;
        }
        if (term[i] == '\0') {
            return 1;
        }
    }
    return 0;
}

int make_query(const char *mode, const char *value, struct Query *out)
{
    struct Query next = {0};
    if (strcmp(mode, "id") == 0) {
        next.mode = BY_ID;
        next.id = picture_id(value);
        if (next.id == 0) {
            return 0;
        }
    } else {
        if (strcmp(mode, "title") == 0) {
            next.mode = EXACT_TITLE;
        } else if (strcmp(mode, "contains") == 0) {
            next.mode = CONTAINS;
        } else {
            return 0;
        }
        size_t n = strlen(value);
        if (n == 0 || n >= sizeof next.text || value[0] == ' ' ||
            value[n - 1] == ' ') {
            return 0;
        }
        for (size_t i = 0; i < n; ++i) {
            unsigned char byte = (unsigned char)value[i];
            if (byte < 32 || byte > 126) {
                return 0;
            }
        }
        memcpy(next.text, value, n + 1);
    }
    *out = next;
    return 1;
}

enum SearchStatus select_pictures(const struct Sheet *sheet,
                                  const struct Query *query,
                                  struct Matches *out)
{
    /* Each picture supplies at most one position, in the original order. */
    struct Matches hits = {0};
    for (size_t i = 0; i < sheet->count; ++i) {
        const struct Picture *item = &sheet->items[i];
        int keep = 0;
        switch (query->mode) {
        case BY_ID: keep = item->id == query->id; break;
        case EXACT_TITLE: keep = strcmp(item->title, query->text) == 0; break;
        case CONTAINS: keep = contains_wording(item->title, query->text); break;
        }
        if (keep) {
            hits.index[hits.count++] = i;
        }
    }
    *out = hits;
    return hits.count == 0 ? NO_MATCH : FOUND;
}
```

## Prepare and apply a change

### edit.h

```c
#ifndef BTB_EDIT_H
#define BTB_EDIT_H
#include "sheet.h"

/* Both pictures own their characters. Keep the original for comparison. */
struct Edit {
    struct Picture before;
    struct Picture after;
};

enum EditResult {
    EDIT_OK, EDIT_INVALID, EDIT_SAME, EDIT_MISSING, EDIT_CHANGED
};

/* Supply valid pictures and a complete, zero-terminated input string.
   A refused request leaves the caller's output untouched. */
int same_picture(const struct Picture *a, const struct Picture *b);
enum EditResult propose(const struct Picture *current, const char *title,
                        struct Edit *out);

/* Use a validated sheet with unique IDs and a proposal from propose.
   This models one editor. A content check alone cannot lock a shared file. */
enum EditResult apply_edit(struct Sheet *sheet, const struct Edit *edit);
#endif
```

### edit.c

```c
#include "edit.h"
#include <stdio.h>
#include <string.h>

int same_picture(const struct Picture *a, const struct Picture *b)
{
    return a->id == b->id && strcmp(a->title, b->title) == 0;
}

enum EditResult propose(const struct Picture *current, const char *title,
                        struct Edit *out)
{
    struct Picture next;
    char line[17];
    if (strlen(title) >= sizeof next.title) {
        return EDIT_INVALID;
    }
    /* Use the importer's title rules and take the ID from the selection. */
    int n = snprintf(line, sizeof line, "%d: %s", current->id, title);
    if (n < 0 || (size_t)n >= sizeof line ||
        parse_record(line, &next) != VALID) {
        return EDIT_INVALID;
    }
    if (same_picture(current, &next)) {
        return EDIT_SAME;
    }
    struct Edit ready = {*current, next};
    *out = ready;
    return EDIT_OK;
}

enum EditResult apply_edit(struct Sheet *sheet, const struct Edit *edit)
{
    /* The row may have moved since the preview. Resolve its ID again. */
    if (edit->before.id != edit->after.id) {
        return EDIT_INVALID;
    }
    for (size_t i = 0; i < sheet->count; ++i) {
        struct Picture *row = &sheet->items[i];
        if (row->id == edit->before.id) {
            if (!same_picture(row, &edit->before)) {
                return EDIT_CHANGED;
            }
            *row = edit->after;
            return EDIT_OK;
        }
    }
    return EDIT_MISSING;
}
```

## Keep a set of notes together

### corrections.h

```c
#ifndef BTB_CHANGES_H
#define BTB_CHANGES_H
#include "edit.h"

/* Both inputs must come from the checked readers. Notes belong to this
   edition, use distinct IDs and can arrive in any order. Zero means success.
   A nonzero result is the first picture number that needs review. */
int prepare_sheet(const struct Sheet *source, const struct Sheet *notes,
                  struct Sheet *out);
int equal_sheet(const struct Sheet *a, const struct Sheet *b);
#endif
```

### corrections.c

```c
#include "corrections.h"

int prepare_sheet(const struct Sheet *source, const struct Sheet *notes,
                  struct Sheet *out)
{
    /* The exhibition order comes from the source, including untouched rows. */
    struct Sheet draft = *source;
    for (size_t i = 0; i < notes->count; ++i) {
        const struct Picture *note = &notes->items[i];
        const struct Picture *old = find_id(&draft, note->id);
        if (!old) return note->id;

        struct Edit edit;
        enum EditResult state = propose(old, note->title, &edit);
        if (state == EDIT_SAME) continue;
        if (state != EDIT_OK || apply_edit(&draft, &edit) != EDIT_OK) {
            return note->id;
        }
    }
    *out = draft;
    return 0;
}

int equal_sheet(const struct Sheet *a, const struct Sheet *b)
{
    if (a->count != b->count) return 0;
    for (size_t i = 0; i < a->count; ++i) {
        if (!same_picture(&a->items[i], &b->items[i])) return 0;
    }
    return 1;
}
```

## Write the approved edition

### edition.h

```c
#ifndef BTB_EDITION_H
#define BTB_EDITION_H
#include "sheet.h"
#include <stdio.h>

enum SaveStatus { SAVED, NOT_CREATED, INCOMPLETE };

/* Supply a checked sheet. The caller still owns the stream. */
int print_sheet(FILE *file, const struct Sheet *sheet);
/* Use a fresh path in a private practice folder on a C17 runtime with x mode. */
enum SaveStatus save_copy(const char *path, const struct Sheet *sheet);
#endif
```

### edition.c

```c
#include "edition.h"
#include "csv-picture.h"

int print_sheet(FILE *file, const struct Sheet *sheet)
{
    if (fputs("id,title\r\n", file) == EOF) return 0;
    for (size_t i = 0; i < sheet->count; ++i) {
        if (!write_picture(file, &sheet->items[i])) return 0;
    }
    return 1;
}

enum SaveStatus save_copy(const char *path, const struct Sheet *sheet)
{
    /* Ask the runtime to create and open together. Never retry with "wb". */
    FILE *copy = fopen(path, "wbx");
    if (!copy) return NOT_CREATED;
    int written = print_sheet(copy, sheet);
    /* Close even if writing failed. A buffered write may fail at close. */
    int closed = fclose(copy);
    return written && closed == 0 ? SAVED : INCOMPLETE;
}
```

[Begin with the score preview](01-preview.md) · [Keyboard input](11-typing.md) · [Course contents](index.md)



-->
<!-- Keep the earlier starting link for comparison with the separate keyboard exercises.
[Begin with the first caption](01-preview.md)
-->



<!-- The first ten programs are now self-contained. Keep these earlier setup steps with the support listings for comparison.
# Set up the caption editor

Start with [the C tool setup](../../../lessons/learning-c/foundations/01-set-up-the-c-tools.md) if you haven’t compiled C before. We use the C17 mode from the preceding lessons. Open PowerShell 7 on Windows or a Bash terminal on Ubuntu. Work in a fresh folder away from any real photographs or catalogues.

1. Use the commands for your system. If the folder already exists, check what is inside it before continuing. You can skip the first command on a return visit.
2. Look for the compiler version. If the terminal cannot find the compiler, finish the setup lesson first.
3. Keep this terminal open. The examples assume it is looking in this folder.

**PowerShell 7**

```powershell
New-Item -ItemType Directory -Path "$HOME\caption-practice"
Set-Location "$HOME\caption-practice"
gcc --version
```

**Ubuntu Bash**

```bash
mkdir -p "$HOME/caption-practice"
cd "$HOME/caption-practice"
gcc-14 --version
```


| 165 | [`record.h`](#recordh). You can [start with two copies](01-preview.md) as soon as you have it. |
| 168 | [`record.c`](#recordc) |
| 170 | [`sheet.h`](#sheeth), [`edit.h`](#edith), [`edit.c`](#editc) |
| 171 | [`sheet.c`](#sheetc), [`row.h`](#rowh), [`row.c`](#rowc), [`csv-picture.h`](#csv-pictureh), [`csv-picture.c`](#csv-picturec), [`csv-sheet.h`](#csv-sheeth), [`csv-sheet.c`](#csv-sheetc), [`exhibit.csv`](#exhibitcsv) and [`moved.csv`](#movedcsv) |

-->
