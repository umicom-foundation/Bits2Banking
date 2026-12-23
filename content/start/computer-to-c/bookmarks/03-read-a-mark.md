<!--
Umicom Bits2Banking
File: content/start/computer-to-c/bookmarks/03-read-a-mark.md

PURPOSE:
Copy a selected source line before reusing the listing buffer.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Copy the text before reading another file

Read the original program into an array, remember line 10, then load the revised program into that same array. Compare two ways of remembering the line.

## 1. Keep a pointer and a copy

The pointer `line` refers to one row of `src.text`. The separate array `saved` receives the characters and the final zero byte. It has the same capacity as one source row.

![Follow each place in memory. src.text\[9\]       d = a + b + c;](../../../assets/illustrations/c-workshop/score-series/mark-03-trace.svg)

## 2. Read `copy-statement.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [listing.h](../../../labs/native/score-series/listing.h) and [listing.c](../../../labs/native/score-series/listing.c)

Input for this exercise · [average-before.txt](../../../labs/native/score-series/average-before.txt) · [average-after.txt](../../../labs/native/score-series/average-after.txt)

Save [copy-statement.c](../../../labs/native/score-series/copy-statement.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "listing.h"
#include <stdio.h>
#include <string.h>

int main(void)
{
    struct listing src;
    if (!read_listing("average-before.txt", &src))
        return 2;
    const char *line = line_at(&src, 10);
    if (!line)
        return 1;
    char saved[LINE_BYTES];
    memcpy(saved, line, strlen(line) + 1);
    if (!read_listing("average-after.txt", &src))
        return 2;
    printf("Copy:%s\n", saved);
    printf("Slot:%s\n", line);
    return 0;
}
```

The second call assigns a new value to the same structure. Its array still occupies the same storage. The pointer still reaches row 9, which now holds the sum. The copy keeps the division. Here the row belongs to a fixed array in a live object. A pointer into storage released by `free` or a successful `realloc` cannot be reused this way.

### How `bounded.c` works

Read a line, check its ending and distinguish an empty line from the end of the file. The reader consumes the rest of an overlong line before returning.

#### bounded.h

```c
#ifndef SCORE_BOUNDED_H
#define SCORE_BOUNDED_H

#include <stdio.h>

enum line_state { LINE_ERROR = -1, LINE_END, LINE_OK, LINE_BAD };

/* Supply a writable buffer with room for a terminator. Only LINE_OK
   makes its contents usable. The caller owns and closes the stream. */
enum line_state read_line(FILE *in, char *out, size_t capacity);

#endif
```

#### bounded.c

```c
#include "bounded.h"

enum line_state read_line(FILE *in, char *out, size_t capacity)
{
    if (!capacity)
        return LINE_ERROR;
    size_t used = 0;
    int bad = 0;
    int pending_cr = 0;
    int ch;
    while ((ch = fgetc(in)) != EOF) {
        if (ch == '\n')
            break;
        if (pending_cr)
            bad = 1;
        pending_cr = ch == '\r';
        if (pending_cr)
            continue;
        /* Never let a stored zero hide later bytes. Continue to the
           line boundary even after the first invalid character. */
        if (ch == 0 || used == capacity - 1)
            bad = 1;
        else if (!bad)
            out[used++] = (char)ch;
    }
    if (ch == EOF) {
        if (ferror(in))
            return LINE_ERROR;
        if (pending_cr)
            bad = 1;
        if (!used && !bad)
            return LINE_END;
    }
    out[bad ? 0 : used] = '\0';
    return bad ? LINE_BAD : LINE_OK;
}
```

### How `listing.c` works

Keep the line count with the array of strings. Look for an exact match and record a line number only when there is one match.

#### listing.h

```c
#ifndef BTB_LISTING_H
#define BTB_LISTING_H
#include <stddef.h>

enum { LINE_BYTES = 96, MAX_LINES = 20 };
struct listing {
    char text[MAX_LINES][LINE_BYTES];
    size_t count;
};

enum search_result { ABSENT, UNIQUE, AMBIGUOUS };
int read_listing(const char *path, struct listing *out);
const char *line_at(const struct listing *src, size_t number);
enum search_result find_text(const struct listing *src, const char *key,
                             size_t *number);
#endif
```

#### listing.c

```c
#include "listing.h"
#include "bounded.h"
#include <string.h>

int read_listing(const char *path, struct listing *out)
{
    FILE *in = fopen(path, "rb");
    if (!in)
        return 0;
    struct listing draft = {0};
    char line[LINE_BYTES];
    enum line_state state;
    while ((state = read_line(in, line, sizeof line)) == LINE_OK) {
        if (draft.count == MAX_LINES)
            break;
        /* Both arrays have LINE_BYTES bytes. The reader supplied a
           terminated line, so the copy also fits in its destination. */
        memcpy(draft.text[draft.count++], line, strlen(line) + 1);
    }
    if (fclose(in) != 0 || state != LINE_END)
        return 0;
    *out = draft;
    return 1;
}

const char *line_at(const struct listing *src, size_t number)
{
    if (!number || number > src->count)
        return NULL;
    return src->text[number - 1];
}

enum search_result find_text(const struct listing *src, const char *key,
                             size_t *number)
{
    size_t found = 0;
    for (size_t i = 0; i < src->count; ++i) {
        if (strcmp(src->text[i], key))
            continue;
        if (found)
            return AMBIGUOUS;
        found = i + 1;
    }
    if (!found)
        return ABSENT;
    *number = found;
    return UNIQUE;
}
```

## 3. Build and check the result

Choose one terminal in the folder containing `copy-statement.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra copy-statement.c bounded.c listing.c -o copy-statement.exe
.\copy-statement.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra copy-statement.c bounded.c listing.c -o copy-statement
./copy-statement
echo $?
```

![Read the copy and the current row. Slot:    d = a + b + c;](../../../assets/illustrations/c-workshop/score-series/mark-03-result.svg)

Try line 7 instead. The extra blank line comes later, so both versions show the input check. If the program gives status 2, check both filenames and the limits of 20 lines and 95 data bytes per line.

[Practice guide](../../../simple-steps/recover-a-bookmark.md) · [File and compiler reference](../../../wiki/photo-bookmarks.md)

[Previous](02-page-before-index.md) · [Episode 275](../../../videos/scripts/meet-umicom/275-read-a-mark.md) · [Next](04-find-the-print.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Copy a picture record and its page into a structure before releasing an album.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Save the details while the book is open

The old guide is going back to the printer. Make a bookmark that you can still read once the program has finished with the original list.

## 1. Write down three details

Open `reception.csv`. Skip the heading and count to picture 4. Write the number 17 on a slip, then copy the caption and the page. The C structure below keeps those same details together.

![Page, ID and caption are copied into one record.](../../../assets/illustrations/office-video/bookmark-read-a-mark-desk.png)

## 2. Save `read-a-mark.c`

Use the [practice folder and support files](00-files.md). Use [the reader files](00-files.md#album-fileh).

```c
#include "album-file.h"
#include <stdio.h>

struct Bookmark {
    size_t page;
    struct Picture photo;
};

int main(void)
{
    struct Album book = {0};
    size_t line;
    enum AlbumRead status = load_album("reception.csv", &book, &line);
    if (status != READ_OK) {
        puts(album_message(status));
        return 1;
    }
    size_t page = 4;
    if (page == 0 || page > book.count) {
        release_album(&book);
        return 1;
    }
    struct Bookmark saved = {page, book.items[page - 1]};
    release_album(&book);
    printf("Page %zu  ID %d  %s\n", saved.page,
           saved.photo.id, saved.photo.title);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra read-a-mark.c album-file.c album.c csv-picture.c record.c -o read-a-mark.exe
.\read-a-mark.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra read-a-mark.c album-file.c album.c csv-picture.c record.c -o read-a-mark
./read-a-mark
```

## 4. Check the result

Compare your terminal with this example.

```text
Page 4  ID 17  Lift
```

A `struct` groups related values. The dot selects one of its members. Read `saved.photo.id` from left to right. Open the bookmark, take the picture record and read the number. The title in `struct Picture` is a built-in character array, so copying that record copies its letters too. A pointer to the old record would become unusable when we released the album.

![The bookmark still holds Lift after the album is released.](../../../assets/illustrations/office-video/bookmark-read-a-mark-result.png)

## 5. Try one change

Try page 8. It should give ID 55 and East entry. Repeat with page 3. The caption is the same but the number is 8. This bookmark lasts until the program ends.

[Previous](02-page-before-index.md) · [Next](04-find-the-print.md) · [Course contents](index.md) · [Office conversation 275](../../../videos/scripts/meet-umicom/275-read-a-mark.md)

-->
