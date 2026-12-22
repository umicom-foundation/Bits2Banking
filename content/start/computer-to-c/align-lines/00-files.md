<!--
Umicom Bits2Banking
File: content/start/computer-to-c/align-lines/00-files.md

PURPOSE:
Set up the practice folder and supply the practice files and support code used here.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Set up the visitor lists

If you have the course files, copy the contents of `labs/native/picture-records` into a new practice folder. In the recording kit these files are in `source`. Keep the originals separate so you can repeat an exercise. If you are typing along, you can start with just the first C program. The remaining listings below are here for later.

## 1. Open a terminal

Use [the C setup lesson](../../../lessons/learning-c/foundations/01-set-up-the-c-tools.md) if you have not installed a compiler yet. On Windows search for PowerShell. Choose PowerShell 7. The selected Windows PowerShell entry in this older example is a different version.

![Windows Search showing the PowerShell choices](../../../assets/screenshots/windows-search-powershell-choices-update38.jpeg)

Open your practice folder in the terminal. Check your location and the compiler before you start. If you copied the course files, look for `one-extra-stop.c` in the listing. If you started with an empty folder you will create it in step 2.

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

In the earlier example below the command opens `average.c`. For this lesson use `code one-extra-stop.c` instead. If the terminal cannot find `code`, open your editor and choose **File → Open Folder**.

![A terminal example showing how code opens average.c](../../../assets/screenshots/c-average-open-command.png)

Check the name on the editor tab. The picture shows the earlier blank file. Your tab should say `one-extra-stop.c`. If you copied the course files you should see the program already.

![A blank average.c tab in Visual Studio Code](../../../assets/screenshots/c-average-empty-editor.png)

1. Open [Compare two walks on paper](01-one-extra-stop.md). If you started with an empty folder, type the program and save it as plain text.
2. Return to the terminal. Repeat the directory listing. Check that your file ends in `.c` and has no extra `.txt` extension.
3. Run the first command in the lesson. Continue only when the compiler finishes without errors. Run the second command and look for `Positions marked  3`.
4. The illustrated screens in the lessons show what to look for. Your terminal may also show a prompt and the folder name.

## 3. Add files as you need them

Each command starts with the example for that lesson. If other `.c` files follow it, save those files alongside it. Save the corresponding `.h` files too, including any headers named in double quotes inside another header. For episode 546 add [walk-lines.c](#walk-linesc), [walk-lines.h](#walk-linesh), [row.c](#rowc) and [row.h](#rowh). From episode 547 also save [one-gap.c](#one-gapc) and [one-gap.h](#one-gaph). Copy each listing into a separate file. Compiling every example at once gives you several copies of `main`.

For the file exercises copy the five lists below. Save each as UTF-8 without a byte order mark. Keep the heading. End the last line with one press of Enter. The first five programs use arrays without the heading so you can move the words around more easily.

[Return to the course](index.md)

## Practice files

### walk-original.txt

```text
id,title
8,East entry
30,Lift
21,Side ramp
62,West exit
```

The approved order for the entrance walk. Include the heading in the count.

### walk-with-desk.txt

```text
id,title
8,East entry
19,Desk
30,Lift
21,Side ramp
62,West exit
```

A reception desk has been added between the entrance and lift.

### walk-with-repeat.txt

```text
id,title
8,East entry
30,Lift
30,Lift
21,Side ramp
62,West exit
```

Two consecutive copies of the lift caption give two possible locations.

### walk-with-revision.txt

```text
id,title
8,East entry
19,Desk
30,Lift
21,North ramp
62,West exit
```

The desk was added and the ramp caption changed. One insertion cannot explain both.

### walk-reordered.txt

```text
id,title
8,East entry
21,Side ramp
30,Lift
62,West exit
```

The same number of rows in a new order. One inserted line on its own cannot explain this.

## Files to keep in your practice folder

### walk-lines.h

```c
#ifndef BTB_WALK_LINES_H
#define BTB_WALK_LINES_H

#include "row.h"

enum { WALK_LIMIT = 32 };
struct Walk {
    struct Row rows[WALK_LIMIT];
    size_t count;
};

/* Returns zero on failure. Only a complete, successfully closed
   file is assigned to the caller's list. */
int read_walk(const char *name, struct Walk *out);

#endif
```

Keep short proof lines in order for forward and backward comparison.

### walk-lines.c

```c
#include "walk-lines.h"

int read_walk(const char *name, struct Walk *out)
{
    FILE *file = fopen(name, "rb");
    if (!file) {
        perror(name);
        return 0;
    }
    struct Walk walk = {0};
    int ok = 1;
    for (;;) {
        struct Row next;
        enum RowResult result = read_row(file, &next);
        if (result == ROW_END) break;
        if (result != ROW_OK || walk.count == WALK_LIMIT) {
            const char *why = result == ROW_ERROR ? "Read error" :
                              result == ROW_INVALID ? "Check line format" :
                              "More than 32 lines";
            fprintf(stderr, "%s  Line %zu  %s\n", name, walk.count + 1, why);
            ok = 0;
            break;
        }
        walk.rows[walk.count++] = next;
    }
    if (fclose(file)) {
        fprintf(stderr, "%s  Close error\n", name);
        ok = 0;
    }
    if (ok) *out = walk;
    return ok;
}
```

Load a bounded proof without presenting a truncated list as complete.

### one-gap.h

```c
#ifndef BTB_ONE_GAP_H
#define BTB_ONE_GAP_H

#include "walk-lines.h"

enum GapKind { LISTS_MATCH, NO_SINGLE_GAP, EXTRA_IN_FIRST, EXTRA_IN_SECOND };
struct Gap {
    enum GapKind kind;
    size_t first;
    size_t last;
};

/* Arguments are complete lists with counts at most WALK_LIMIT.
   Only EXTRA results contain a range of one-based line numbers. */
struct Gap find_gap(const struct Walk *first, const struct Walk *second);

#endif
```

Describe the possible positions of a single extra line in either list.

### one-gap.c

```c
#include "one-gap.h"
#include <string.h>

static int alike(const struct Walk *a, size_t i, const struct Walk *b, size_t j)
{
    return strcmp(a->rows[i].text, b->rows[j].text) == 0;
}

struct Gap find_gap(const struct Walk *first, const struct Walk *second)
{
    int left_longer = first->count > second->count;
    const struct Walk *small = left_longer ? second : first;
    const struct Walk *large = left_longer ? first : second;
    size_t m = small->count, n = large->count;
    size_t front = 0, back = 0;
    while (front < m && alike(small, front, large, front)) ++front;

    if (n == m)
        return (struct Gap){front == m ? LISTS_MATCH : NO_SINGLE_GAP, 0, 0};
    if (n - m != 1) return (struct Gap){NO_SINGLE_GAP, 0, 0};

    /* Count independently. With repeated lines the matching ends
       can overlap, leaving more than one possible skip. */
    while (back < m && alike(small, m - 1 - back, large, n - 1 - back))
        ++back;

    /* A skip at index k needs k matches before it and m-k after it. */
    if (m - back > front) return (struct Gap){NO_SINGLE_GAP, 0, 0};
    return (struct Gap){left_longer ? EXTRA_IN_FIRST : EXTRA_IN_SECOND,
                        m - back + 1, front + 1};
}
```

Find every possible position where skipping one line would align both lists.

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

[Open the first program](01-one-extra-stop.md)
