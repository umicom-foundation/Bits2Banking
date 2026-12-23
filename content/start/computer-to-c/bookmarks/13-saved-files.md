<!--
Umicom Bits2Banking
File: content/start/computer-to-c/bookmarks/13-saved-files.md

PURPOSE:
Introduce a two-line source mark, the role of indentation and the conditions for accepting a file.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read the two fields of a saved bookmark

The line editor `ed` lets you mark a line so you can return to it later. Here we will try a related exercise in C. We want to close the program, open a revised listing and find a statement again. Our small file format has two lines.

```text
average.c
    average = d / 3.0;
```

1. Open [division-mark.txt](../../../labs/native/score-series/division-mark.txt). Compare the first line with the name of the program. It identifies the source shared by both listings.
2. Compare the second line with line 10 in [average-before.txt](../../../labs/native/score-series/average-before.txt). Put the cursor before the first letter. Count the four spaces.
3. Find the same text in [average-after.txt](../../../labs/native/score-series/average-after.txt). Where did the line number change?

## Prepare three checks

Keep [prompt-mark.txt](../../../labs/native/score-series/prompt-mark.txt) beside the first file. It marks a different statement in the same source. Now inspect [wrong-source.txt](../../../labs/native/score-series/wrong-source.txt). The statement agrees, but the label differs. Finally open [extra-mark.txt](../../../labs/native/score-series/extra-mark.txt). A third line would make it unclear which statement to restore.

In the next exercise we will use `wx` to ask the C library to create a new file. Use a fresh practice folder if `division-new.txt` already exists. Keep the supplied inputs for comparison.

[Previous](12-move-a-bookmark.md) · [Next](14-save-one-mark.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Set up the bookmark and route files and follow the two readers line by line.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Save a place and come back to it

You have closed the program. When you start it again, how will you find the photograph of the lift with the window? The program can read a short note you left on disk. You will write that note in the first lesson.

## 1. Prepare your folder

1. Open [your practice folder](00-files.md) with the guide files and the earlier C helpers. If you have the recording kit, copy everything from its source folder to a new practice folder first.
2. Open a blank text file for each of the examples below. Use the exact names in the headings. Save as plain UTF-8 without a byte order mark. Check the full name so you do not add a second extension. Use the supplied copies if you already have them.
3. Finish each line by pressing Enter once. A second Enter would put an empty row in the file. Keep the letter B in the two examples that have it. We will use those to find a problem.
4. Leave `window.txt` and `return-walk.txt` for the programs to create. If you already have either file, keep it safe and choose a fresh folder.

![Screenshot of a blank tab in Visual Studio Code](../../../assets/screenshots/c-average-empty-editor.png)

The tab in this screenshot belongs to another exercise. Use **File → New Text File** and **Save As** to name your own copy. Check that the first line reads `reception` or `studio`. Do not type the line numbers shown by the editor.

## 2. Read the two kinds of note

A single bookmark contains a guide name and exactly one photograph number. A walk starts with the same name and has one number for each visit, up to eight. You tell the program which kind of note to expect. A walk with one stop would look exactly like a single bookmark.

![A two-line file for the reception collection](../../../assets/illustrations/office-video/saved-save-one-mark-desk.png)

### Notes to check

### extra-mark.txt

```text
reception
17
42
```

Expose the third line that a two-read bookmark preview would miss.

### letter-mark.txt

```text
reception
17B
```

Require a full decimal number in a saved request.

### studio-mark.txt

```text
studio
17
```

Keep the identical studio number out of a reception lookup.

### walk-marks.txt

```text
reception
12
42
17
30
12
```

Keep each stop in the order requested, including a return visit.

### torn-route.txt

```text
reception
12
42
17B
30
```

Exercise a rejected stop after two valid entries.

### long-route.txt

```text
reception
8
17
21
30
42
44
55
9
12
```

Show the first rejected stop beyond the eight-stop limit.

### full-route.txt

```text
reception
8
17
21
30
42
44
55
9
```

Check that exactly eight stops can be read before the end of the file.

### no-stops.txt

```text
reception
```

Distinguish a named guide with no visits from a missing guide.

## 3. Read one bookmark

You can begin [the first three exercises](14-save-one-mark.md) without copying the next two files. Save these before [checking the whole note](17-validate-the-note.md). Use [mark-number.c and row.c](00-files.md#mark-numberc) with their headers. Every number must use one to three digits with no sign or leading zero. The reader accepts 1 to 999.

### saved-mark.h

```c
#ifndef BTB_SAVED_MARK_H
#define BTB_SAVED_MARK_H

enum MarkRead {
    MARK_OK, MARK_ACCESS, MARK_GUIDE, MARK_NUMBER, MARK_EXTRA
};

/* Supply a path and an output number. Only MARK_OK replaces it. */
enum MarkRead read_mark(const char *name, int *id);
const char *mark_message(enum MarkRead result);

#endif
```

### saved-mark.c

```c
#include "saved-mark.h"
#include "mark-number.h"
#include "row.h"
#include <string.h>

static enum MarkRead decode(FILE *file, int *candidate)
{
    struct Row row;
    enum RowResult result = read_row(file, &row);
    if (result == ROW_ERROR) return MARK_ACCESS;
    if (result != ROW_OK || strcmp(row.text, "reception") != 0)
        return MARK_GUIDE;
    result = read_row(file, &row);
    if (result == ROW_ERROR) return MARK_ACCESS;
    if (result != ROW_OK || !mark_number(row.text, candidate))
        return MARK_NUMBER;
    result = read_row(file, &row);
    if (result == ROW_ERROR) return MARK_ACCESS;
    return result == ROW_END ? MARK_OK : MARK_EXTRA;
}

enum MarkRead read_mark(const char *name, int *id)
{
    FILE *file = fopen(name, "rb");
    if (!file) return MARK_ACCESS;
    int candidate;
    enum MarkRead result = decode(file, &candidate);
    if (fclose(file) != 0) return MARK_ACCESS;
    /* Even a valid ID may be followed by an unexpected third row. */
    if (result == MARK_OK) *id = candidate;
    return result;
}

const char *mark_message(enum MarkRead result)
{
    switch (result) {
    case MARK_OK:     return "Ready";
    case MARK_ACCESS: return "Check file access";
    case MARK_GUIDE:  return "Expected reception";
    case MARK_NUMBER: return "Check line 2";
    case MARK_EXTRA:  return "Check line 3";
    }
    return "Check bookmark";
}
```

Trace `extra-mark.txt`. The reader sees reception and 17, then discovers a third line. It can return a warning with the caller’s original number still in place. The word reception is a label. The program chooses the filename of the guide separately.

## 4. Read a walk

Save these two files for [the first walk](20-read-the-walk.md). Look for the point where `count` increases. It happens once for each accepted number, even if the person comes back to the same door.

![Five stops in order, returning to picture 12](../../../assets/illustrations/office-video/saved-read-the-walk-desk.png)

### route-file.h

```c
#ifndef BTB_ROUTE_FILE_H
#define BTB_ROUTE_FILE_H

#include <stddef.h>

enum { STOP_LIMIT = 8 };
struct Route {
    size_t count;
    int stop[STOP_LIMIT];
};

enum RouteRead {
    TOUR_OK, TOUR_ACCESS, TOUR_GUIDE, TOUR_EMPTY, TOUR_FULL, TOUR_NUMBER
};

/* Zero means no specific row is at fault. Only TOUR_OK replaces out. */
enum RouteRead read_route(const char *name, struct Route *out, size_t *line);
const char *route_message(enum RouteRead result);

#endif
```

### route-file.c

```c
#include "route-file.h"
#include "mark-number.h"
#include "row.h"
#include <string.h>

static enum RouteRead collect(FILE *file, struct Route *draft, size_t *line)
{
    struct Row row;
    *line = 1;
    enum RowResult result = read_row(file, &row);
    if (result == ROW_ERROR) return TOUR_ACCESS;
    if (result != ROW_OK || strcmp(row.text, "reception") != 0)
        return TOUR_GUIDE;

    for (;;) {
        *line = draft->count + 2;
        result = read_row(file, &row);
        if (result == ROW_ERROR) return TOUR_ACCESS;
        if (result == ROW_END) return draft->count ? TOUR_OK : TOUR_EMPTY;
        /* Look for the end first. Eight complete stops still fit. */
        if (draft->count == STOP_LIMIT) return TOUR_FULL;
        int id;
        if (result != ROW_OK || !mark_number(row.text, &id))
            return TOUR_NUMBER;
        draft->stop[draft->count++] = id;
    }
}

enum RouteRead read_route(const char *name, struct Route *out, size_t *line)
{
    *line = 0;
    FILE *file = fopen(name, "rb");
    if (!file) return TOUR_ACCESS;

    struct Route draft = {0};
    enum RouteRead result = collect(file, &draft, line);
    if (fclose(file) != 0) result = TOUR_ACCESS;
    if (result == TOUR_OK || result == TOUR_ACCESS) *line = 0;
    if (result == TOUR_OK) *out = draft;
    return result;
}

const char *route_message(enum RouteRead result)
{
    switch (result) {
    case TOUR_OK:     return "Ready";
    case TOUR_ACCESS: return "Check file access";
    case TOUR_GUIDE:  return "Expected reception";
    case TOUR_EMPTY:  return "Add a first stop";
    case TOUR_FULL:   return "Eight stops maximum";
    case TOUR_NUMBER: return "Check the photo number";
    }
    return "Check route";
}
```

The caller supplies space for a route and a line number. On success the assignment copies the complete structure. If the reader finds a bad stop it gives you its file line instead. Look at `torn-route.txt`. After accepting two numbers it will point to line 4.

[Start by saving one photograph](14-save-one-mark.md) · [Previous](12-move-a-bookmark.md) · [Course contents](index.md)

-->
