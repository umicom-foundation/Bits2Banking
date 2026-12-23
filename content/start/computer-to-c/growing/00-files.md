<!--
Umicom Bits2Banking
File: content/start/computer-to-c/growing/00-files.md

PURPOSE:
Set up the compiler, source files and data for the array and lookup exercises.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Prepare a folder for the C array exercises

The first exercise uses one file. Later you will link several files to the same program. Keep the files together and compile only the ones named in each lesson.

## 1. Check that you can use GCC

Open PowerShell or Bash. Type `gcc --version` and press Enter. Look for a version number. If the command is missing, follow [Find GCC in PowerShell](../../first-workspace/02-find-gcc.md) on Windows or check that the GCC package is installed on Linux.

## 2. Create a practice folder

Start in a folder where you can save your work. Run the two commands for your terminal. If the name is already in use, choose a new name in both commands.

**PowerShell on Windows**

```powershell
New-Item -ItemType Directory -Name score-arrays
Set-Location -LiteralPath score-arrays
```

**Bash on Linux**

```bash
mkdir score-arrays
cd score-arrays
```

## 3. Save the first program

Open [full-array.c](../../../labs/native/score-series/full-array.c) and save it as plain text in that folder. You can also type the program from [the first lesson](01-four-places.md). Look for the filename with the command below.

**PowerShell on Windows**

```powershell
Get-ChildItem -Name
```

**Bash on Linux**

```bash
ls
```

If the name ends in `.c.txt`, save it again with just the `.c` extension. Go to the first lesson and follow the compiler and run commands for your terminal.

## 4. Add files as you need them

Start with the links beside each program. When you reach the file exercises, save the input as plain text. The first line names the fields. Each following line contains two whole numbers separated by one comma, with no spaces or quotation marks. In this exercise the original position is from 1 to 99 and the score is from 0 to 100. A position must occur only once.

### five.csv

[five.csv](../../../labs/native/score-series/five.csv) · five scores

```text
position,score
3,33
1,72
2,73
4,100
5,0
```

### invalid-end.csv

[invalid-end.csv](../../../labs/native/score-series/invalid-end.csv) · score above 100

```text
position,score
3,33
1,72
2,73
4,100
5,101
```

### six.csv

[six.csv](../../../labs/native/score-series/six.csv) · one more score

```text
position,score
3,33
1,72
2,73
4,100
5,0
6,72
```

### changed-six.csv

[changed-six.csv](../../../labs/native/score-series/changed-six.csv) · change in the final row

```text
position,score
3,33
1,72
2,73
4,100
5,0
6,73
```

The [file and compiler reference](../../../wiki/growing-album.md) lists the commands by episode. A file ending in `.h` belongs beside the source files. Its declarations are included when the compiler reads the program.

[Previous](index.md) · [Next](01-four-places.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Set up the C practice folder and supply complete listings for the readers, album, sample lists and draft operations.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Set up the photograph files

You’ll use a text editor, a terminal and a C compiler. If you need help installing them, follow [the C tools lesson](../../../lessons/learning-c/foundations/01-set-up-the-c-tools.md). Use a separate working folder. The examples later in the course create files there.

## 1. Open a terminal

Choose the commands for your computer. If the folder already exists, use a different name on both lines or return to your earlier practice folder. Check that the last command prints a compiler version. If it doesn’t, finish the tools lesson before continuing.

**PowerShell 7 on Windows with GCC**

```powershell
New-Item -ItemType Directory -Path "$HOME\visitor-practice"
Set-Location "$HOME\visitor-practice"
gcc --version
```

**Bash on Ubuntu with GCC 14**

```bash
mkdir -p "$HOME/visitor-practice"
cd "$HOME/visitor-practice"
gcc-14 --version
```

## 2. Put the files together

If you have the recording kit, copy the contents of `source` into the new folder. In a Bits2Banking checkout the same files are under `labs/native/picture-records`. To type them yourself, use the listings below and save each under its heading. Choose plain text, UTF-8 without a byte order mark. Keep file extensions visible. Finish the last data row with Enter once.

| First needed | Add these files |
| --- | --- |
| 201 | [The two original lists](#walkcsv) and [the five reader pairs](#recordh) |
| 211 | [album.h and album.c](#albumh) |
| 218 | [The extra lists](#five-viewscsv) and [album-file.h and album-file.c](#album-fileh) |
| 222 | [album-copy.h and album-copy.c](#album-copyh) |

Each lesson gives you one program with a `main` function. Use its command exactly. The extra `.c` files in that command contain the functions that the program calls. Compiling every file in the folder at once would give the linker several different starting points.

## 3. Check the first list

```powershell
Get-Location
Get-Content walk.csv
```

```bash
pwd
cat walk.csv
```

Look for the heading followed by four rows, ending with `17,Lift`. If you see a file error, check the folder and the extension. When you’re ready, [count the places](01-four-places.md). You can return to this page for each group of files.

## Original lists

### walk.csv

```text
id,title
12,West door
5,Loading bay
8,East entry
17,Lift
```

### exhibit.csv

```text
id,title
5,Bay 2
8,"East, door"
12,"Door ""A"""
```

## Five reader pairs

An existing record holds a number and a short title. The row reader handles a single line. The sheet holds up to four records. The last two pairs read comma-separated values, often called CSV. Begin with `record.h` and `sheet.h` if you want to see the two structures first.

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

## The growing album

Use these two files from [episode 211](11-reserve-only.md). The album owns a block obtained through the C library. Begin with `{0}`. A successful resize can replace that block. Keep the picture number and look it up again after making changes. Release the album once you’ve finished with it.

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

## Extra lists

Use these from [episode 218](18-read-five.md). Keep the comma in `Desk, left` and both pairs of quotation marks round the B. Two files include deliberate number conflicts for the refusal exercises.

### five-views.csv

```text
id,title
12,West door
5,Loading bay
8,East entry
21,Side ramp
17,Lift
```

### repeat-last.csv

```text
id,title
12,West door
5,Loading bay
8,East entry
21,Side ramp
12,Lift
```

### extra-views.csv

```text
id,title
24,"Desk, left"
27,"Exit ""B"""
```

### repeat-extra.csv

```text
id,title
24,"Desk, left"
17,East lift
```

## Reading and writing a whole album

Follow `load_album` first. A draft collects the records. Only a complete, closed input replaces the caller’s album. The writer uses `wbx` and needs a runtime with exclusive creation support. Keep output names unused. A failed write can leave a partial file.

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

## An independent draft

Use these from [episode 222](22-independent-draft.md). A whole group can now wait for approval while the original album remains available. The caller supplies separate initialised albums.

### album-copy.h

```c
#ifndef BTB_ALBUM_COPY_H
#define BTB_ALBUM_COPY_H

#include "album.h"

/* Use distinct, initialised albums with no shared allocation.
   A refusal leaves the destination exactly as it was. */
int copy_album(const struct Album *source, struct Album *target);
enum Addition add_group(struct Album *book, const struct Album *incoming,
                        int *problem_id);

#endif
```

### album-copy.c

```c
#include "album-copy.h"

int copy_album(const struct Album *source, struct Album *target)
{
    struct Album copy = {0};
    for (size_t i = 0; i < source->count; ++i) {
        if (insert_photo(&copy, copy.count, source->items[i]) != ADDED) {
            release_album(&copy);
            return 0;
        }
    }
    release_album(target);
    *target = copy;  /* Hand over the block, not a second claim on it. */
    return 1;
}

enum Addition add_group(struct Album *book, const struct Album *incoming,
                        int *problem_id)
{
    struct Album draft = {0};
    *problem_id = 0;
    if (!copy_album(book, &draft)) return NO_ROOM;
    for (size_t i = 0; i < incoming->count; ++i) {
        struct Picture photo = incoming->items[i];
        enum Addition result = insert_photo(&draft, draft.count, photo);
        if (result != ADDED) {
            *problem_id = photo.id;
            release_album(&draft);
            return result;
        }
    }
    /* The current book stays available until the last addition succeeds. */
    release_album(book);
    *book = draft;
    return ADDED;
}
```

[Previous booklet](../editing/39-visitor-proof.md) · [Next](01-four-places.md) · [Course contents](index.md)

-->
