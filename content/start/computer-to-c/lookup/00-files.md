<!--
Umicom Bits2Banking
File: content/start/computer-to-c/lookup/00-files.md

PURPOSE:
Prepare the local search functions and the exact text inputs for the keyword exercises.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Prepare the files for the lookup exercises

The first exercise uses the search functions from [the previous chapter](../growing/47-check-captions.md). Save the files below even if you are starting here.

## 1. Choose a working folder

Open PowerShell or Bash. Run `gcc --version`. If the command is missing, see [Find GCC in PowerShell](../../first-workspace/02-find-gcc.md) on Windows or check the GCC package on Linux. Start in a writable folder and use an unused name for your practice directory.

**PowerShell on Windows**

```powershell
New-Item -ItemType Directory -Name c-lookup
Set-Location -LiteralPath c-lookup
```

**Bash on Linux**

```bash
mkdir c-lookup
cd c-lookup
```

## 2. Open the first example

Main program · [missing-name.c](../../../labs/native/score-series/missing-name.c)

Save these supporting files in the same folder. [call-index.h](../../../labs/native/score-series/call-index.h) and [call-index.c](../../../labs/native/score-series/call-index.c) · [name-range.h](../../../labs/native/score-series/name-range.h) and [name-range.c](../../../labs/native/score-series/name-range.c)

Check that all five files are in the same folder and none has an extra `.txt` extension. The headers give the compiler the declarations. The three C files provide the program and the functions it calls. Open [Find where a missing name belongs](01-missing-position.md) for the exact commands.

## 3. Keep the text files for the later exercises

When a lesson names one of the files below, save it in this folder. To type it yourself, use plain text without a byte order mark. Keep the underscores, capital letters, commas and spaces exactly as shown. A final newline is fine. A second blank line would be an extra input row.

### added.txt

[added.txt](../../../labs/native/score-series/added.txt) · all seven C11 additions

```text
_Alignas
_Alignof
_Atomic
_Generic
_Noreturn
_Static_assert
_Thread_local
```

### short-words.txt

[short-words.txt](../../../labs/native/score-series/short-words.txt) · the first six additions

```text
_Alignas
_Alignof
_Atomic
_Generic
_Noreturn
_Static_assert
```

### old-word.txt

[old-word.txt](../../../labs/native/score-series/old-word.txt) · one keyword from the older table

```text
_Alignas
_Alignof
_Bool
_Generic
_Noreturn
_Static_assert
_Thread_local
```

### twice.txt

[twice.txt](../../../labs/native/score-series/twice.txt) · one word on lines 2 and 6

```text
_Alignas
_Alignof
_Atomic
_Generic
_Noreturn
_Alignof
_Thread_local
```

### reverse-words.txt

[reverse-words.txt](../../../labs/native/score-series/reverse-words.txt) · the seven additions in reverse order

```text
_Thread_local
_Static_assert
_Noreturn
_Generic
_Atomic
_Alignof
_Alignas
```

### keyword-lines.txt

[keyword-lines.txt](../../../labs/native/score-series/keyword-lines.txt) · reference to the numbered program

```text
float 5
if 7
int 3
return 8, 12
void 3
```

### wrong-line.txt

[wrong-line.txt](../../../labs/native/score-series/wrong-line.txt) · an incorrect line for return

```text
float 5
if 7
int 3
return 8, 11
void 3
```

[File and compiler reference](../../../wiki/caption-lookup.md)

[Previous](index.md) · [Next](01-missing-position.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Set up the nine-picture reception guide and provide all C reader, index and search sources.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Prepare your search desk

If you have not installed the compiler, follow [the C tools lesson](../../../lessons/learning-c/foundations/01-set-up-the-c-tools.md) first. Use a fresh folder so you can keep the files from earlier exercises. If you already have a folder with that name, choose another name in both commands.

## 1. Choose your terminal

On Windows, open PowerShell 7. Type one command at a time. Check that the compiler prints its version.

```powershell
New-Item -ItemType Directory -Path "$HOME\caption-practice"
Set-Location "$HOME\caption-practice"
gcc --version
```

On Ubuntu with GCC 14, open a Bash terminal.

```bash
mkdir "$HOME/caption-practice"
cd "$HOME/caption-practice"
gcc-14 --version
```

## 2. Put the source files in one place

If you have the recording kit, copy the contents of its `source` folder into your practice folder. In the repository these files are under `labs/native/picture-records`. To type the examples yourself, use the file headings below. The lesson pages supply the program that contains `main`. Leave the other programs out of its compiler command.

| Start here | What to save |
| --- | --- |
| [Check the gaps](01-missing-position.md) | [Picture definition and index](#recordh), [range files](#caption-rangeh) |
| [Compare capitals](03-capital-letter.md) | Only the program in the lesson |
| [Convert the question](04-same-key.md) | [Desk key pair](#desk-keyh) and record.h |
| [Open nine pages](06-desk-matches.md) | [Original file](#receptioncsv), [album reader](#recordc), [desk guide pair](#desk-guideh) and the earlier pairs |
| [Type a caption](10-read-caption.md) | [Line reader](#rowh) and desk key pair |

Save files as plain UTF-8 without a byte order mark. Check that the editor has not added `.txt`. If the compiler cannot find a header, use `Get-ChildItem` or `ls` to check the spelling and the current folder.

## 3. Keep a paper copy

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

The first column holds the picture ID. Page numbers follow the order of the nine rows after the heading. Page 5 deliberately starts with a small l. Keep the spelling and finish the last line with Enter. The first examples have their own small sets of pictures. The file comes into use with the longer guide.

## 4. Picture and index

A picture carries its ID and title. The index sorts copies by title and keeps the original page number. For equal titles the smaller page comes first.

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

### caption-index.h

```c
#ifndef BTB_CAPTION_INDEX_H
#define BTB_CAPTION_INDEX_H

#include "record.h"
#include <stddef.h>

struct Slip {
    struct Picture picture;
    size_t page;
};

/* Use a separate output array with room for capacity slips.
   A successful index is a snapshot. Rebuild it after a page changes.
   On failure (zero) no output slips are changed. */
int make_index(const struct Picture *items, size_t count,
               struct Slip *list, size_t capacity);

#endif
```

### caption-index.c

```c
#include "caption-index.h"
#include <stdlib.h>
#include <string.h>

static int compare_slips(const void *first, const void *second)
{
    const struct Slip *left = first;
    const struct Slip *right = second;
    int order = strcmp(left->picture.title, right->picture.title);
    if (order != 0) return order;

    /* Equal titles still need a repeatable order. Compare page numbers
       directly so unsigned subtraction cannot wrap. */
    if (left->page < right->page) return -1;
    if (left->page > right->page) return 1;
    return 0;
}

int make_index(const struct Picture *items, size_t count,
               struct Slip *list, size_t capacity)
{
    if (count > capacity || (count && (!items || !list))) return 0;
    for (size_t i = 0; i < count; ++i) {
        list[i].picture = items[i];
        list[i].page = i + 1;
    }
    if (count > 1)
        qsort(list, count, sizeof list[0], compare_slips);
    return 1;
}
```

## 5. Locate the two boundaries

The first search stops before the equal captions. The second steps past them. Never read the element at the stop position as part of the answer.

### caption-range.h

```c
#ifndef BTB_CAPTION_RANGE_H
#define BTB_CAPTION_RANGE_H

#include "caption-index.h"

struct Matches {
    size_t first;
    size_t stop;
};

/* Supply the current index in make_index order and a terminated title.
   A count of zero permits a null list. Recompute after editing the index.
   Matching positions start at first and exclude stop. */
struct Matches caption_range(const struct Slip *list, size_t n,
                             const char *wanted);

#endif
```

### caption-range.c

```c
#include "caption-range.h"
#include <string.h>

enum Edge { BEFORE_EQUALS, AFTER_EQUALS };

static size_t boundary(const struct Slip *list, size_t lo, size_t hi,
                       const char *wanted, enum Edge edge)
{
    /* The unchecked slips occupy [lo, hi). The position hi can be
       the answer, but is never read as part of this interval. */
    while (lo < hi) {
        size_t mid = lo + (hi - lo) / 2;
        int order = strcmp(list[mid].picture.title, wanted);
        if (order < 0 || (order == 0 && edge == AFTER_EQUALS))
            lo = mid + 1;
        else
            hi = mid;
    }
    return lo;
}

struct Matches caption_range(const struct Slip *list, size_t n,
                             const char *wanted)
{
    size_t first = boundary(list, 0, n, wanted, BEFORE_EQUALS);
    /* No match can be left of first. The next search skips equal
       titles as well, landing just after the complete group. */
    size_t stop = boundary(list, first, n, wanted, AFTER_EQUALS);
    return (struct Matches){first, stop};
}
```

## 6. Make matching keys

The key is as long as the title field in a picture. Inside `sizeof` the expression that names that fixed field is not evaluated. No pointer is followed. The last byte is reserved for the string terminator. `next` starts filled with zeroes. If the first byte is empty the function returns before it can subtract one from the length.

### desk-key.h

```c
#ifndef BTB_DESK_KEY_H
#define BTB_DESK_KEY_H

#include "record.h"

struct DeskKey {
    char text[sizeof ((struct Picture *)0)->title];
};

/* Supply a terminated request. A refusal leaves the previous key intact. */
int desk_key(const char *text, struct DeskKey *out);

#endif
```

### desk-key.c

```c
#include "desk-key.h"
#include <ctype.h>
#include <stddef.h>

int desk_key(const char *text, struct DeskKey *out)
{
    struct DeskKey next = {0};
    if (!text || !out || !text[0] || text[0] == ' ') return 0;
    size_t i = 0;
    while (text[i]) {
        unsigned char byte = (unsigned char)text[i];
        if (i >= sizeof next.text - 1 || byte < 32 || byte > 126)
            return 0;
        next.text[i++] = (char)tolower(byte);
    }
    if (next.text[i - 1] == ' ') return 0;
    *out = next;
    return 1;
}
```

## 7. Read an album

These are the earlier record parser, one-line CSV reader and growing album. Save the complete pairs. The examples use only the reader, but the file module also contains the writer from the previous guide. The program opens the input for reading. It never rewrites the source list.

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

## 8. Keep the original beside the index

Start a guide with `{0}`. First read the original file into a draft. Make lower-case copies in page order, sort the copies into slips and release the temporary array. Each slip keeps the page of its original. If preparation fails, the draft is released and the previous edition stays available. A successful replacement owns both the album and the slips. Do not keep pointers into an older edition. Call `close_guide` once you finish.

### desk-guide.h

```c
#ifndef BTB_DESK_GUIDE_H
#define BTB_DESK_GUIDE_H

#include "album-file.h"
#include "caption-range.h"
#include "desk-key.h"

struct DeskGuide {
    struct Album book;
    struct Slip *list;
};

/* Initialise with {0}. The guide owns both allocations.
   Only a complete replacement changes the caller's guide. */
int open_guide(const char *path, struct DeskGuide *guide);
void close_guide(struct DeskGuide *guide);

#endif
```

### desk-guide.c

```c
#include "desk-guide.h"
#include <stdint.h>
#include <stdlib.h>
#include <string.h>

static struct Slip *prepare_slips(const struct Album *book)
{
    size_t n = book->count;
    if (n == 0 || n > SIZE_MAX / sizeof(struct Picture) ||
        n > SIZE_MAX / sizeof(struct Slip)) return NULL;
    struct Picture *copies = malloc(n * sizeof *copies);
    if (!copies) return NULL;
    for (size_t i = 0; i < n; ++i) {
        struct DeskKey key;
        if (!desk_key(book->items[i].title, &key)) {
            free(copies);
            return NULL;
        }
        copies[i].id = book->items[i].id;
        memcpy(copies[i].title, key.text, sizeof key.text);
    }
    /* Use the original page order when assigning page numbers. Sort
       only after making the keys that later searches will compare. */
    struct Slip *list = malloc(n * sizeof *list);
    if (list && !make_index(copies, n, list, n)) {
        free(list);
        list = NULL;
    }
    free(copies);
    return list;
}

int open_guide(const char *path, struct DeskGuide *guide)
{
    struct DeskGuide draft = {0};
    size_t line;
    if (!path || !guide || load_album(path, &draft.book, &line) != READ_OK)
        return 0;
    draft.list = prepare_slips(&draft.book);
    if (!draft.list) {
        release_album(&draft.book);
        return 0;
    }
    close_guide(guide);
    *guide = draft;
    return 1;
}

void close_guide(struct DeskGuide *guide)
{
    if (!guide) return;
    free(guide->list);
    guide->list = NULL;
    release_album(&guide->book);
}
```

## 9. Read one keyboard line

The reader distinguishes a line, the end of input, an invalid line and a read error. A complete blank line is valid input. The caller decides whether to finish.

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

[Start the first example](01-missing-position.md) · [Course contents](index.md)

-->
