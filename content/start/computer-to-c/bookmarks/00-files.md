<!--
Umicom Bits2Banking
File: content/start/computer-to-c/bookmarks/00-files.md

PURPOSE:
Show how to set up a working folder and reproduce each listing, bookmark and sequence of line requests.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Set up a folder for the source bookmark exercises

The first program shows the same two lines of C before and after a blank line is inserted. All you need for that exercise is a text editor, a terminal and a C compiler. Later we will open two complete listings of [the program that calculates an average](../growing/33-reception.md).

## 1. Find your compiler

On Windows press the Windows key, type PowerShell and open PowerShell. On Linux open a terminal running Bash.

![Find PowerShell using Windows Search](../../../assets/screenshots/windows-search-powershell-choices-update38.jpeg)

Type `gcc --version` and press Enter. Look for a version number in the first line. If Windows cannot find the command, follow [Find GCC in PowerShell](../../first-workspace/02-find-gcc.md). It shows the error and how to check the location of the compiler. If you use Linux, check that the GCC package is installed. Continue in the terminal where the version command worked.

## 2. Make a separate folder

Start in a directory where you can save files. Use the commands for your terminal. If the folder exists, choose another name and use it in both commands.

**PowerShell on Windows**

```powershell
New-Item -ItemType Directory -Name c-bookmarks
Set-Location -LiteralPath c-bookmarks
```

**Bash on Linux**

```bash
mkdir c-bookmarks
cd c-bookmarks
```

## 3. Save the first program

Main program · [shifted-statement.c](../../../labs/native/score-series/shifted-statement.c)

1. Open a blank document in a plain text editor. The screenshots below show the editor used for the average example.
2. Open the [first lesson](01-wrong-bookmark.md) and copy the C listing, starting with the include line. Leave out the line numbers and the terminal commands.
3. Choose **Save As**. Choose the folder you made above. If you use Notepad, choose **All files** and enter `shifted-statement.c`.

![A blank document ready for the first lines of C](../../../assets/screenshots/c-average-empty-editor.png)

Use the editor’s Open command to check the file. For this lesson open `shifted-statement.c`.

![The Open command in the text editor](../../../assets/screenshots/c-average-open-command.png)

**PowerShell on Windows**

```powershell
Get-ChildItem -Name
```

**Bash on Linux**

```bash
ls
```

Check that the name ends in `.c`. If you see `.c.txt`, correct the name before compiling. Return to [the first lesson](01-wrong-bookmark.md) for the two commands that build and run it.

## 4. Read the commands on a lesson page

The command starting with `gcc` builds your program. Wait for the prompt to return. If the compiler prints an error, check the first file and line it names. Each example has one main program. List only the supporting C files shown in that command. Keep their headers in the same folder.

The next command starts the program. A number or filename after its name is an argument. Type it on the same line. When a running program asks for a line number, type the number at that prompt instead. In the interactive viewer, use `q` to finish.

Read `$LASTEXITCODE` in PowerShell or `echo $?` in Bash straight after the program finishes. Zero usually means the program did what it was asked to do. In a check such as [Handle two identical statements](06-read-the-changes.md), that includes correctly refusing a choice.

## 5. Save the inputs when you need them

From lesson 3 onwards, each program lists the supporting files it needs. Keep the headers and C files together. When typing the samples below, use plain text without a byte order mark. Keep the blank lines, quotation marks, backslashes and indentation. The two versions of the C program are read as text. Do not add printed line numbers to them.

### average-before.txt

[average-before.txt](../../../labs/native/score-series/average-before.txt) · original thirteen lines

```text
#include <stdio.h>

int main(void)
{
    float a, b, c, d, average;
    printf("Enter three numbers: ");
    if (scanf("%f %f %f", &a, &b, &c) != 3)
        return 1;
    d = a + b + c;
    average = d / 3.0;
    printf("The average is %f\n", average);
    return 0;
}
```

### average-after.txt

[average-after.txt](../../../labs/native/score-series/average-after.txt) · one blank line inserted before the addition

```text
#include <stdio.h>

int main(void)
{
    float a, b, c, d, average;
    printf("Enter three numbers: ");
    if (scanf("%f %f %f", &a, &b, &c) != 3)
        return 1;

    d = a + b + c;
    average = d / 3.0;
    printf("The average is %f\n", average);
    return 0;
}
```

### two-sums.txt

[two-sums.txt](../../../labs/native/score-series/two-sums.txt) · two identical additions

```text
#include <stdio.h>

int main(void)
{
    float a, b, c, d, average;
    printf("Enter three numbers: ");
    if (scanf("%f %f %f", &a, &b, &c) != 3)
        return 1;
    d = a + b + c;
    d = a + b + c;
    average = d / 3.0;
    printf("The average is %f\n", average);
    return 0;
}
```

### without-prompt.txt

[without-prompt.txt](../../../labs/native/score-series/without-prompt.txt) · listing without the prompt

```text
#include <stdio.h>

int main(void)
{
    float a, b, c, d, average;
    if (scanf("%f %f %f", &a, &b, &c) != 3)
        return 1;
    d = a + b + c;
    average = d / 3.0;
    printf("The average is %f\n", average);
    return 0;
}
```

### division-mark.txt

[division-mark.txt](../../../labs/native/score-series/division-mark.txt) · the division and its source name

```text
average.c
    average = d / 3.0;
```

### extra-mark.txt

[extra-mark.txt](../../../labs/native/score-series/extra-mark.txt) · one unexpected line

```text
average.c
    average = d / 3.0;
    printf("The average is %f\n", average);
```

### prompt-mark.txt

[prompt-mark.txt](../../../labs/native/score-series/prompt-mark.txt) · the original input prompt

```text
average.c
    printf("Enter three numbers: ");
```

### wrong-source.txt

[wrong-source.txt](../../../labs/native/score-series/wrong-source.txt) · a different source label

```text
count.c
    average = d / 3.0;
```

### calculation.txt

[calculation.txt](../../../labs/native/score-series/calculation.txt) · three calculation lines

```text
9
10
11
```

### invalid-jump.txt

[invalid-jump.txt](../../../labs/native/score-series/invalid-jump.txt) · an invalid number on the second row

```text
9
10x
11
```

### return-path.txt

[return-path.txt](../../../labs/native/score-series/return-path.txt) · input check and two exits

```text
7
8
12
```

### review-order.txt

[review-order.txt](../../../labs/native/score-series/review-order.txt) · five statements in execution order for valid input

```text
6
7
9
10
11
```

### repeat-lines.txt

[repeat-lines.txt](../../../labs/native/score-series/repeat-lines.txt) · one immediate repeat

```text
9
10
10
11
```

### eight-lines.txt

[eight-lines.txt](../../../labs/native/score-series/eight-lines.txt) · eight requests

```text
3
5
6
7
9
10
11
12
```

### nine-lines.txt

[nine-lines.txt](../../../labs/native/score-series/nine-lines.txt) · one request beyond capacity

```text
3
5
6
7
9
10
11
12
13
```

[File and compiler reference](../../../wiki/photo-bookmarks.md)

[Previous](index.md) · [Next](01-wrong-bookmark.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Prepare the practice folder, source listings and sample guides for finding bookmarked prints.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Set up the photograph guides

## 1. Open a terminal

Follow [the C setup lesson](../../../lessons/learning-c/foundations/01-set-up-the-c-tools.md) if you need the compiler. Use a new folder and leave any existing work in place. If the folder below already exists, choose a different name in both commands.

**Windows**

1. Press the Windows key and type `PowerShell`. Look under Apps. The screenshot shows the older Windows PowerShell highlighted. For these exercises choose the separate **PowerShell** entry under Apps if you have installed PowerShell 7.
2. Open it normally. Type each line and press Enter.

![Screenshot of Windows Search with PowerShell under Apps below the highlighted Windows PowerShell result](../../../assets/screenshots/windows-search-powershell-choices-update38.jpeg)

```powershell
New-Item -ItemType Directory -Path "$HOME\photo-marks"
Set-Location "$HOME\photo-marks"
gcc --version
```

**Ubuntu**

Open a terminal. These instructions use GCC 14.

```bash
mkdir "$HOME/photo-marks"
cd "$HOME/photo-marks"
gcc-14 --version
```

The last command should print the compiler version. If your terminal cannot find it, return to the setup lesson before continuing.

## 2. Open your editor

This screenshot from the C course shows an empty C file in Visual Studio Code. Notice the file tab, the small dot showing unsaved changes and the line number on the left. The file in the screenshot belongs to another exercise. Leave it alone.

![Screenshot of Visual Studio Code with an unsaved average.c tab and an empty first line](../../../assets/screenshots/c-average-empty-editor.png)

1. In your editor choose **File → Open Folder** and select `photo-marks`. A plain text editor works too.
2. If you have the recording kit, copy the contents of `source` into that folder. Otherwise create `wrong-bookmark.c` and copy the code from [the first lesson](01-wrong-bookmark.md). Save as plain text. Make sure the name ends in `.c` and has no extra `.txt` at the end.
3. Save each program in its own file. Compile only the files named in that lesson’s command. The first two exercises work without the remaining files.

## 3. Copy the guides when you reach the file exercises

Save each block under the name above it. Use plain text without a byte order mark. Keep `id,title` as the first line. This is a heading. Page 1 begins on the next line.

The two full editions and the pocket edition belong to one series. Its editor promises to keep each photograph’s ID and never give that number to a different photograph. The studio tour has its own numbering. The last file deliberately repeats an ID so you can study a refusal.

### reception.csv

```text
id,title
12,West door
30,Lift
8,East entry
17,Lift
42,lift
21,Side ramp
44,Lift lobby
55,East entry
9,Bay lift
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

### pocket-guide.csv

```text
id,title
12,West door
30,Lift
42,lift
21,Side ramp
```

### studio-tour.csv

```text
id,title
17,Mixing desk
30,Microphone
42,Headphones
```

### repeat-id.csv

```text
id,title
8,East entry
30,Lift
8,West door
```

## 4. Read an album · from episode 275

Save all eight files below if you are typing the examples yourself. The `.h` files describe what the functions take and return. The `.c` files supply the instructions. The reader rejects malformed rows and duplicate IDs before replacing an existing album. It accepts a short two-column format with one picture per line.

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

## 5. Copy a bookmark · from episode 277

A successful call returns a complete copy. The title fits in the picture record. Saving the whole picture keeps that text available even when the album is closed.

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

## 6. Read a number · from episode 281

This guide accepts 1 to 999 without signs or leading zeroes. A digit character such as `'3'` is stored as a character code. Subtracting the code for zero gives the digit value. The keyboard reader in episode 282 consumes one whole line per request.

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

[First exercise](01-wrong-bookmark.md) · [Return to the lesson list](index.md)

-->
