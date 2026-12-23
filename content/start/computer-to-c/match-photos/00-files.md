<!--
Umicom Bits2Banking
File: content/start/computer-to-c/match-photos/00-files.md

PURPOSE:
Prepare the compiler, first program and input files for the chapter.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Prepare the lookup exercises

Lesson 50 is the fourth entry in this extract. Why would an array index of 50 take you outside it? Follow a lesson number from the printed outline into a C structure, then find it in a file.

## 1. Open a terminal

On Windows press the Windows key, type PowerShell and open PowerShell 7. The older screenshot highlights Windows PowerShell, a separate version. On Linux open a terminal running Bash. Start in a folder where you can create files.

![Find PowerShell using Windows Search](../../../assets/screenshots/windows-search-powershell-choices-update38.jpeg)

Type `gcc --version` and press Enter. Look for the compiler version on the first line. If you see a message saying GCC is not recognised, [check the compiler location in PowerShell](../../first-workspace/02-find-gcc.md). On Linux check that the GCC package is installed. Use the same terminal for the next step.

## 2. Make a folder

If a folder with this name exists, choose another name and change it in both commands.

**PowerShell on Windows**

```powershell
New-Item -ItemType Directory -Name c-lesson-lookup
Set-Location -LiteralPath c-lesson-lookup
```

**Bash on Linux**

```bash
mkdir c-lesson-lookup
cd c-lesson-lookup
```

## 3. Save and run the first example

1. Open a blank document in your editor. The screenshots come from the average exercise. For this lesson use the filename `topic-key.c`.
2. Open [Read a lesson number from the C outline](01-number-on-the-back.md). Copy the C program from the include line to the last closing brace, or save the linked file below.
3. Choose **Save As** and select the folder you created. If your editor offers a file type, choose **All files**. Confirm that the name ends in `.c` without an extra `.txt`.

![An empty C document in Visual Studio Code](../../../assets/screenshots/c-average-empty-editor.png)

Main program · [topic-key.c](../../../labs/native/score-series/topic-key.c)

Use the Open command to check the file. Keep the editor open beside the terminal.

![Use the Open command in the editor](../../../assets/screenshots/c-average-open-command.png)

Run the first command in the terminal you chose. If the compiler reports an error, check the first line it mentions and try again. When compilation succeeds, use the next command to run the program. The last command prints its exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra topic-key.c -o topic-key.exe
.\topic-key.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra topic-key.c -o topic-key
./topic-key
echo $?
```

```text
Lesson 41
The while Loop
```

The last command should print zero. This is the exit status. It appears after the lines printed by the program. If the output is different, check the program name after `-o` and the name you typed to run it.

## 4. Read the example

The examples use the original numbers and titles from the C course. The four-entry extract contains 41. The while Loop, 42. The for Loop, 43. Nested loops and 50. The switch Statement. Keep the capital letters as shown. A valid number can be outside this extract.

## 5. Add supporting files

Save each linked file beside your main program. A header ending in `.h` declares functions and types. Its partner ending in `.c` contains the function definitions. Use the compiler command for your lesson. Compiling every C file at once would include several different main functions.

If you see a missing header diagnostic, check the folder and spelling. For an undefined reference check the supporting C filenames in the compiler command. The [file and compiler reference](../../../wiki/match-photos.md) lists each command.

## 6. Save the input files

Save each file for your lesson as plain text in UTF-8 without a byte order mark. Keep each entry on its own line. Several files contain a deliberate error so you can check what the program reports. Leave those entries as shown.

### loop-outline.txt

[loop-outline.txt](../../../labs/native/score-series/loop-outline.txt) · four entries from the C outline

```text
41. The while Loop
42. The for Loop
43. Nested loops
50. The switch Statement
```

### loop-repeat.txt

[loop-repeat.txt](../../../labs/native/score-series/loop-repeat.txt) · lesson 41 repeated

```text
41. The while Loop
42. The for Loop
41. The while Loop
```

### loop-order.txt

[loop-order.txt](../../../labs/native/score-series/loop-order.txt) · the first two entries exchanged

```text
42. The for Loop
41. The while Loop
43. Nested loops
50. The switch Statement
```

### loop-swapped.txt

[loop-swapped.txt](../../../labs/native/score-series/loop-swapped.txt) · two titles assigned to the wrong numbers

```text
41. The for Loop
42. The while Loop
43. Nested loops
50. The switch Statement
```

[Previous](index.md) · [Next](01-number-on-the-back.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Set up the practice folder and supply the practice times and support code used here.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Set up the photo guide

If you have the course files, copy the contents of `labs/native/picture-records` into a new practice folder. In the recording kit these files are in `source`. Keep the originals separate so you can repeat an exercise. If you are typing along, the first program needs just one file. The remaining listings below are here for later.

## 1. Open a terminal

Use [the C setup lesson](../../../lessons/learning-c/foundations/01-set-up-the-c-tools.md) if you have not installed a compiler yet. On Windows search for PowerShell. Choose PowerShell 7. The selected Windows PowerShell entry in this older example is a different version.

![Windows Search showing the PowerShell choices](../../../assets/screenshots/windows-search-powershell-choices-update38.jpeg)

Open your practice folder in the terminal. Check your location and the compiler before you start. If you copied the course files, look for `number-on-the-back.c` in the listing. If you started with an empty folder you will create it in step 2.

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

In the earlier example below the command opens `average.c`. For this lesson use `code number-on-the-back.c` instead. If the terminal cannot find `code`, open your editor and choose **File → Open Folder**.

![A terminal example showing how code opens average.c](../../../assets/screenshots/c-average-open-command.png)

Check the name on the editor tab. The picture shows the earlier blank file. Your tab should say `number-on-the-back.c`. If you copied the course files you should see the program already.

![A blank average.c tab in Visual Studio Code](../../../assets/screenshots/c-average-empty-editor.png)

1. Open [Read a photo number](01-number-on-the-back.md). If you started with an empty folder, type the program and save it as plain text.
2. Return to the terminal. Repeat the directory listing. Check that your file ends in `.c` and has no extra `.txt` extension.
3. Run the first command in the lesson. Continue only when the compiler finishes without errors. Run the second command and check the two lines of output.
4. The illustrated screens in the lessons show what to look for. Your terminal may also show a prompt and the folder name.

## 3. Add files as you need them

Each command starts with the example for that lesson. If other `.c` files follow it, save those files alongside it. Save the corresponding `.h` files too, including any headers named in double quotes inside another header. For example, [the keyboard exercise](11-ask-for-a-print.md) uses [row.h](#rowh) and [row.c](#rowc). Copy each listing into a separate file. Compiling every example at once gives you several copies of `main`.

The guide `revised.csv` and the example `repeated-photo.csv` start with `id,title`. The camera lists and the sleeve lists have no heading. Use a plain text editor. Keep the commas and spaces as shown. Save as UTF-8 without a byte order mark. Leave out the code fences. Finish the last line with Enter once. A second Enter adds an empty record.

[Return to the course](index.md)

## Practice files

### repeated-photo.csv

```text
id,title
44,Lift lobby
8,East entry
44,Side ramp
```

The heading counts as line one. The second 44 is on line four.

### sleeve-map.txt

```text
A 10:04 8
B 09:59 30
B 09:57 44
A 10:11 21
```

The four prints were checked by hand in the original camera list order.

### swapped-sleeves.txt

```text
A 10:04 8
B 09:57 44
B 09:59 30
A 10:11 21
```

The middle two sleeves are in meeting order. The original camera list is unchanged.

### unlisted-print.txt

```text
A 10:04 8
B 09:59 30
B 09:57 44
A 10:11 99
```

Photo 99 has a valid number but is missing from this guide.

### swapped-numbers.txt

```text
A 10:04 44
B 09:59 30
B 09:57 8
A 10:11 21
```

The camera labels remain in their original order. The numbers 8 and 44 have traded places.

## Sleeve reader

### sleeve-map.h

```c
#ifndef BTB_SLEEVE_MAP_H
#define BTB_SLEEVE_MAP_H

#include "print-order.h"

struct Sleeve {
    struct Shot shot;
    int number;
};

struct Sleeves {
    struct Sleeve items[TRAY_LIMIT];
    size_t count;
};

/* A null reply means success. Each function leaves its destination
   untouched on failure. Labels refer to the same morning as the tray. */
const char *read_sleeve(const char *text, struct Sleeve *out);
const char *add_sleeve(struct Sleeves *list, const char *text);
const char *load_sleeves(const char *path, struct Sleeves *out);
const char *match_sleeve(const struct Sleeves *list,
                         const struct PrintRow *row, int *number);

#endif
```

Keep a checked correspondence between camera labels and numbered prints.

### sleeve-map.c

```c
#include "sleeve-map.h"
#include "mark-number.h"
#include "row.h"
#include <stdio.h>
#include <string.h>

const char *read_sleeve(const char *text, struct Sleeve *out)
{
    if (strlen(text) < 9 || text[7] != ' ') return "Check spacing";
    char label[8] = {0};
    memcpy(label, text, 7);
    struct Sleeve entry;
    const char *problem = read_shot(label, &entry.shot);
    if (problem) return problem;
    if (!mark_number(text + 8, &entry.number)) return "Check number";
    *out = entry;
    return NULL;
}

static int same_label(struct Shot a, struct Shot b)
{
    return a.camera == b.camera && a.original == b.original;
}

const char *add_sleeve(struct Sleeves *list, const char *text)
{
    struct Sleeve entry;
    const char *problem = read_sleeve(text, &entry);
    if (problem) return problem;
    if (list->count >= TRAY_LIMIT) return "List full";
    /* Two photographs from one camera in the same minute need a
       better label. Never choose between them using the corrected time. */
    for (size_t i = 0; i < list->count; ++i) {
        if (list->items[i].number == entry.number) return "Repeated photo";
        if (same_label(list->items[i].shot, entry.shot)) return "Repeated label";
    }
    list->items[list->count++] = entry;
    return NULL;
}

const char *load_sleeves(const char *path, struct Sleeves *out)
{
    FILE *file = fopen(path, "rb");
    if (!file) return "Check sleeve filename";
    struct Sleeves draft = {0};
    const char *problem = NULL;
    for (;;) {
        struct Row row;
        enum RowResult result = read_row(file, &row);
        if (result == ROW_END) break;
        if (result != ROW_OK) {
            problem = result == ROW_ERROR ? "Sleeve read error" : "Check sleeve line";
            break;
        }
        problem = add_sleeve(&draft, row.text);
        if (problem) break;
    }
    if (fclose(file) != 0) return "Sleeve close error";
    if (problem) return problem;
    if (!draft.count) return "Empty sleeve list";
    *out = draft;
    return NULL;
}

const char *match_sleeve(const struct Sleeves *list,
                         const struct PrintRow *row, int *number)
{
    /* A line number belongs to one source list. Confirm the label
       before using a second sheet that may be in a different order. */
    if (!row->line || row->line > list->count || list->count > TRAY_LIMIT)
        return "Check original line";
    const struct Sleeve *entry = &list->items[row->line - 1];
    if (!same_label(row->shot, entry->shot)) return "Different label";
    *number = entry->number;
    return NULL;
}
```

Check the camera, original time and unique photo number before labelling a print.

## Earlier course files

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

### morning-shoot.txt

```text
A 10:04
B 09:59
B 09:57
A 10:11
```

### desk-reference.txt

```text
10:00 A 10:04 1
10:00 B 09:57 3
10:02 B 09:59 2
10:07 A 10:11 4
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

### shoot.h

```c
#ifndef BTB_SHOOT_H
#define BTB_SHOOT_H

struct Shot {
    char camera;
    int original;
    int corrected;
};

/* Read one label from the practice shoot with agreed corrections.
   A NULL result means the whole record was accepted. */
const char *read_shot(const char *line, struct Shot *out);

#endif
```

### shoot.c

```c
#include "shoot.h"
#include "camera-time.h"
#include <string.h>

const char *read_shot(const char *line, struct Shot *out)
{
    if (strlen(line) != 7 || line[1] != ' ') return "Use A HH:MM or B HH:MM";
    int change;
    /* These observations belong to this one shoot. Other cameras
       or dates need their own reference checks. */
    switch (line[0]) {
    case 'A': change = -4; break;
    case 'B': change = 3; break;
    default: return "Check camera";
    }

    int minute;
    enum ClockReply status = read_clock(line + 2, &minute);
    if (status != CLOCK_OK) return clock_reply(status);
    int working = minute + change;
    if (working < 9 * 60 || working > 11 * 60) return "Outside shoot";
    *out = (struct Shot){line[0], minute, working};
    return NULL;
}
```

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

### print-order.h

```c
#ifndef BTB_PRINT_ORDER_H
#define BTB_PRINT_ORDER_H

#include "shoot.h"
#include <stddef.h>

enum { TRAY_LIMIT = 8 };
struct PrintRow {
    struct Shot shot;
    size_t line;
};
struct PrintTray {
    struct PrintRow rows[TRAY_LIMIT];
    size_t used;
};

/* A full tray stays unchanged. The caller can set the next print aside. */
int place_print(struct PrintTray *tray, struct PrintRow item);

#endif
```

### print-order.c

```c
#include "print-order.h"

int place_print(struct PrintTray *tray, struct PrintRow item)
{
    if (tray->used >= TRAY_LIMIT) return 0;
    size_t pos = tray->used;

    /* Move whole rows, including the line numbers. Stopping at an
       equal minute keeps earlier entries ahead of the new arrival. */
    while (pos > 0 && tray->rows[pos - 1].shot.corrected > item.shot.corrected) {
        tray->rows[pos] = tray->rows[pos - 1];
        --pos;
    }
    tray->rows[pos] = item;
    ++tray->used;
    return 1;
}
```

### proof-sheet.h

```c
#ifndef BTB_PROOF_SHEET_H
#define BTB_PROOF_SHEET_H

#include "print-order.h"

/* Supply a real filename and a writable output tray for loading.
   The save and check functions take a complete tray from load_prints.
   NULL means success. Otherwise the result is a borrowed explanation. */
const char *load_prints(const char *path, struct PrintTray *out);
const char *save_prints(const char *path, const struct PrintTray *tray);
const char *check_prints(const char *path, const struct PrintTray *tray);

#endif
```

### proof-sheet.c

```c
#include "proof-sheet.h"
#include "row.h"
#include <stdio.h>
#include <string.h>

const char *load_prints(const char *path, struct PrintTray *out)
{
    FILE *file = fopen(path, "rb");
    if (!file) return "Check input filename";
    struct PrintTray draft = {0};
    const char *problem = NULL;
    for (;;) {
        struct Row row;
        enum RowResult r = read_row(file, &row);
        if (r == ROW_END) break;
        if (r != ROW_OK) {
            problem = r == ROW_ERROR ? "Read error" : "Check input line";
            break;
        }
        struct PrintRow next;
        next.line = draft.used + 1;
        problem = read_shot(row.text, &next.shot);
        if (problem) break;
        if (!place_print(&draft, next)) {
            problem = "Tray full";
            break;
        }
    }
    if (fclose(file) != 0) return "Input close error";
    if (problem) return problem;
    if (!draft.used) return "No labels";
    *out = draft;
    return NULL;
}

/* Both passes use the same column widths. A separate known example
   checks the actual layout in the comparison lesson. */
static int make_line(const struct PrintRow *row, struct Row *text)
{
    int t = row->shot.corrected;
    int raw = row->shot.original;
    int n = snprintf(text->text, sizeof text->text, "%02d:%02d %c %02d:%02d %zu",
                     t / 60, t % 60, row->shot.camera, raw / 60, raw % 60, row->line);
    return n == 15 && (size_t)n < sizeof text->text;
}

const char *save_prints(const char *path, const struct PrintTray *tray)
{
    if (!tray->used || tray->used > TRAY_LIMIT) return "Check tray";
    FILE *file = fopen(path, "wbx");
    if (!file) return "Could not create report";
    int ok = 1;
    for (size_t i = 0; i < tray->used; ++i) {
        struct Row text;
        if (!make_line(&tray->rows[i], &text) ||
            fprintf(file, "%s\n", text.text) < 0) {
            ok = 0;
            break;
        }
    }
    if (fclose(file) != 0 || !ok) return "Report may be incomplete";
    return NULL;
}

const char *check_prints(const char *path, const struct PrintTray *tray)
{
    if (!tray->used || tray->used > TRAY_LIMIT) return "Check tray";
    FILE *file = fopen(path, "rb");
    if (!file) return "Check report filename";
    const char *problem = NULL;
    for (size_t i = 0; i < tray->used; ++i) {
        struct Row actual, expected;
        enum RowResult r = read_row(file, &actual);
        if (r != ROW_OK) {
            problem = r == ROW_ERROR ? "Read error" : "Missing or invalid row";
            break;
        }
        if (!make_line(&tray->rows[i], &expected) ||
            strcmp(expected.text, actual.text) != 0) {
            problem = "Different row";
            break;
        }
    }
    if (!problem) {
        struct Row extra;
        enum RowResult r = read_row(file, &extra);
        if (r != ROW_END) problem = r == ROW_ERROR ? "Read error" : "Extra data";
    }
    if (fclose(file) != 0) return "Report close error";
    return problem;
}
```

[Open the first program](01-number-on-the-back.md)

-->
