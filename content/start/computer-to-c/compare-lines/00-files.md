<!--
Umicom Bits2Banking
File: content/start/computer-to-c/compare-lines/00-files.md

PURPOSE:
Set up the practice folder and supply the practice files and support code used here.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Prepare the two copies

If you have the course files, copy the contents of `labs/native/picture-records` into a new practice folder. In the recording kit these files are in `source`. Keep the originals separate so you can repeat an exercise. If you are typing along, the first example needs only the program you will type in step 2. The remaining listings below are here for later.

## 1. Open a terminal

Use [the C setup lesson](../../../lessons/learning-c/foundations/01-set-up-the-c-tools.md) if you have not installed a compiler yet. On Windows search for PowerShell. Choose PowerShell 7. The selected Windows PowerShell entry in this older example is a different version.

![Windows Search showing the PowerShell choices](../../../assets/screenshots/windows-search-powershell-choices-update38.jpeg)

Open your practice folder in the terminal. Check your location and the compiler before you start. If you copied the course files, look for `which-line.c` in the listing. If you started with an empty folder you will create it in step 2.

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

In the earlier example below the command opens `average.c`. For this lesson use `code which-line.c` instead. If the terminal cannot find `code`, open your editor and choose **File → Open Folder**.

![A terminal example showing how code opens average.c](../../../assets/screenshots/c-average-open-command.png)

Check the name on the editor tab. The picture shows the earlier blank file. Your tab should say `which-line.c`. If you copied the course files you should see the program already.

![A blank average.c tab in Visual Studio Code](../../../assets/screenshots/c-average-empty-editor.png)

1. Open [Find the first changed line](01-which-line.md). If you started with an empty folder, type the program and save it as plain text.
2. Return to the terminal. Repeat the directory listing. Check that your file ends in `.c` and has no extra `.txt` extension.
3. Run the first command in the lesson. Continue only when the compiler finishes without errors. Run the second command and look for `First difference on line 4`.
4. The illustrated screens in the lessons show what to look for. Your terminal may also show a prompt and the folder name.

## 3. Add files as you need them

Each command starts with the example for that lesson. If other `.c` files follow it, save those files alongside it. Save the corresponding `.h` files too, including any headers named in double quotes inside another header. Use [approved-prints.csv](#approved-printscsv) and [short-lobby.csv](#short-lobbycsv) from the second exercise. From episode 505 add [row.c](#rowc) and [row.h](#rowh). From episode 510 also save [paired-lines.c](#paired-linesc) and [paired-lines.h](#paired-linesh). Copy each listing into a separate file. Compiling every example at once gives you several copies of `main`.

Keep the spaces and empty lines exactly as shown. Save each file as plain text in UTF-8 without a byte order mark. Press Enter once at the end of the last line. Do not copy the surrounding backticks. Each file here begins with `id,title`. The comparisons include that heading.

[Return to the course](index.md)

## Practice files

### last-caption.csv

```text
id,title
8,East entry
30,Lift
44,Lift lobby
```

The last photo is absent. The four earlier lines agree with the reference.

### spaced-lobby.csv

```text
id,title
8,East entry
30,Lift
44,Lift  lobby
21,Side ramp
```

There are two spaces between Lift and lobby. Leave both in place.

### quoted-lobby.csv

```text
id,title
8,East entry
30,Lift
44,"Lift lobby"
21,Side ramp
```

The quotes mark the title field. The displayed caption remains Lift lobby.

### pause-before-lift.txt

```text
id,title
8,East entry

30,Lift
44,Lift lobby
21,Side ramp
```

An empty line separates the entrance and lift. Each blank line counts.

### long-entrance.txt

```text
id,title
8,East entrance lobby
30,Lift
44,Lift lobby
21,Side ramp
```

Line 2 is deliberately too wide for the short line reader.

### lobby-note.txt

```text
id,title
8,East entry
30,Left
44,Lift lobby
21,Side Ramp
```

A second difference near the end lets you practise finding more than the first change.

## Files to keep in your practice folder

### paired-lines.h

```c
#ifndef BTB_PAIRED_LINES_H
#define BTB_PAIRED_LINES_H

#include "row.h"

struct LineFiles {
    FILE *original;
    FILE *copy;
};

enum PairState {
    PAIR_SAME, PAIR_CHANGED, ORIGINAL_ONLY, COPY_ONLY, PAIR_END, PAIR_PROBLEM
};

struct LinePair {
    struct Row original;
    struct Row copy;
    enum RowResult left;
    enum RowResult right;
};

/* Start with an unused pair. The caller closes a successful pair once. */
int open_lines(struct LineFiles *files, const char *original, const char *copy);
int close_lines(struct LineFiles *files);
enum PairState next_lines(struct LineFiles *files, struct LinePair *pair);

/* Return a one-based position, or zero when two complete lines agree. */
size_t changed_column(const char *original, const char *copy);

#endif
```

Read two complete short lines and describe each possible result.

### paired-lines.c

```c
#include "paired-lines.h"
#include <string.h>

int open_lines(struct LineFiles *files, const char *original, const char *copy)
{
    FILE *a = fopen(original, "rb");
    if (!a) {
        fprintf(stderr, "Cannot open %s\n", original);
        return 0;
    }
    FILE *b = fopen(copy, "rb");
    if (!b) {
        fprintf(stderr, "Cannot open %s\n", copy);
        if (fclose(a) != 0) fputs("Original close error\n", stderr);
        return 0;
    }
    *files = (struct LineFiles){a, b};
    return 1;
}

int close_lines(struct LineFiles *files)
{
    /* Save both results so one error cannot prevent the second close. */
    int a = fclose(files->original);
    int b = fclose(files->copy);
    *files = (struct LineFiles){0};
    if (a || b) fputs("Close error\n", stderr);
    return !a && !b;
}

enum PairState next_lines(struct LineFiles *files, struct LinePair *pair)
{
    *pair = (struct LinePair){0};
    pair->left = read_row(files->original, &pair->original);
    pair->right = read_row(files->copy, &pair->copy);
    enum RowResult x = pair->left, y = pair->right;

    /* Inspect both statuses before using either buffer. A failed
       read on one side is never proof that the other is longer. */
    if ((x != ROW_OK && x != ROW_END) || (y != ROW_OK && y != ROW_END))
        return PAIR_PROBLEM;
    if (x == ROW_END && y == ROW_END) return PAIR_END;
    if (x == ROW_END) return COPY_ONLY;
    if (y == ROW_END) return ORIGINAL_ONLY;
    return strcmp(pair->original.text, pair->copy.text) == 0
           ? PAIR_SAME : PAIR_CHANGED;
}

size_t changed_column(const char *original, const char *copy)
{
    size_t i = 0;
    /* The first unmatched byte may be the zero ending the shorter
       string. Never continue after two equal terminators. */
    while (original[i] && original[i] == copy[i]) ++i;
    return original[i] == copy[i] ? 0 : i + 1;
}
```

Keep file ownership, paired reads and text positions consistent across the comparison exercises.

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

### approved-prints.csv

```text
id,title
8,East entry
30,Lift
44,Lift lobby
21,Side ramp
```

### short-lobby.csv

```text
id,title
8,East entry
30,Lift
44,Lift
21,Side ramp
```

### missing-lobby.csv

```text
id,title
8,East entry
30,Lift
21,Side ramp
```

[Open the first program](01-which-line.md)
