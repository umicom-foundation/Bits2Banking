<!--
Umicom Bits2Banking
File: content/start/computer-to-c/records/33-csv-picture.md

PURPOSE:
Check the column order, decode a single-line caption and validate both fields.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read a two-column picture export

You have a header, a number and a title. How do you check the punctuation without writing a second set of rules for picture numbers and titles?

![The decoded title keeps the comma between East and door.](../../../assets/illustrations/office-video/csv-field.png)

## 1. Set the file rules

Use the [practice folder](index.md) and keep [record.c and record.h](06-commit.md). We’ll read plain ASCII, one picture per line, with an unquoted ID followed by a comma. A title may be plain or enclosed in double quotation marks. A comma or quote in a title requires the quoted form. We accept LF, CRLF and a last line without a break.

Some CSV files contain line breaks within a quoted field. This small reader stops on such input. It inspects individual pictures only. It makes no decision about repeated IDs or how many pictures fit on a sheet.

Save `csv-picture.h`. A title of eleven literal quotation marks needs twenty-two marks to represent them, plus two outer marks. Add three digits and one comma. The longest encoded row takes 28 bytes before its ending.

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

## 2. Separate reading from decoding

Save `csv-picture.c`. Read it one function at a time.

1. `csv_line` collects a printable line. On a bad byte or excess length we stop this inspection. The caller must stop too.
2. `csv_picture` finds the first comma, checks the digits and rebuilds `ID: title`. It copies paired quotation marks as single characters, then calls `parse_record`. The old title limit still applies after decoding.
3. Leave `write_picture` for the next lesson. It writes a checked picture back to a stream.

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

## 3. Inspect the rows

Save `read-export.c`. Check the heading first. A printed row is a preview of one picture. Wait for the final result before relying on the list.

```c
#include "csv-picture.h"
#include <string.h>

static int inspect(FILE *file)
{
    char text[CSV_LIMIT + 1];
    enum CsvRead state = csv_line(file, text);
    if (state == CSV_IO) {
        return 2;
    }
    if (state != CSV_LINE || strcmp(text, "id,title") != 0) {
        puts("Line 1: expected id,title");
        return 1;
    }
    size_t line = 1;
    for (;;) {
        state = csv_line(file, text);
        if (state == CSV_IO) {
            return 2;
        }
        if (state == CSV_END) {
            if (line == 1) {
                puts("No pictures");
                return 1;
            }
            puts("Inspection complete");
            return 0;
        }
        ++line;
        struct Picture picture;
        if (state != CSV_LINE || !csv_picture(text, &picture)) {
            printf("Line %zu: check CSV picture\n", line);
            return 1;
        }
        printf("%zu | %d: %s\n", line, picture.id, picture.title);
    }
}

int main(int argc, char *argv[])
{
    if (argc != 2) {
        puts("Supply one CSV file name");
        return 2;
    }
    FILE *file = fopen(argv[1], "rb");
    if (file == NULL) {
        puts("Cannot open file");
        return 2;
    }
    int result = inspect(file);
    if (fclose(file) != 0 || result == 2) {
        puts("File access error");
        return 2;
    }
    return result;
}
```

## 4. Save two small files

Use a plain text editor. In these files type the quotation marks directly, without C backslashes.

**exhibit.csv**

```text
id,title
5,Bay 2
8,"East, door"
12,"Door ""A"""
```

**misquoted.csv**

```text
id,title
5,Bay 2
8,"East, door
```

## 5. Read the complete example

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra read-export.c csv-picture.c record.c -o read-export.exe
.\read-export.exe exhibit.csv
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra read-export.c csv-picture.c record.c -o read-export
./read-export exhibit.csv
```

## 6. Try the unfinished title

**PowerShell 7**

```powershell
.\read-export.exe misquoted.csv
$LASTEXITCODE
```

**Ubuntu Bash**

```bash
./read-export misquoted.csv
echo "$?"
```

![One file gives three pictures and the other stops at line three.](../../../assets/illustrations/office-video/csv-checked.png)

Line three of the second file has no closing mark. Expect status 1. Add the missing mark in a copy and try again. If line one fails, check the spelling of `id,title` and save as UTF-8 without a byte order mark. Status 2 indicates a command or file problem.

[Previous](32-csv-quote.md) · [Next · Did the caption survive the trip back?](34-csv-return.md) · [Course contents](index.md)

[Read the office conversation for episode 149](../../../videos/scripts/meet-umicom/149-read-export.md) · [Picture record reference](../../../wiki/picture-records.md)
