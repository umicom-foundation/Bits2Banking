<!--
Umicom Bits2Banking
File: content/start/computer-to-c/records/12-reader.md

PURPOSE:
Reject an invalid or oversized row and start the next read at a line boundary.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Resume after a rejected line

Open `recovery.txt`. The second line contains `2: 1000`. It has seven visible characters. We allow at most six, enough for `2: 100`. We still need to reach the next line after finding the extra digit.

## 1. Follow the return codes

The header `bounded.h` gives four outcomes names. `LINE_OK` supplies a usable line. `LINE_BAD` means the reader discarded one line. `LINE_END` means there is no more input. `LINE_ERROR` means reading failed. Only the first two are positive.

![Stop storing and keep reading. Read through LF before returning LINE\_BAD.](../../../assets/illustrations/c-workshop/score-series/record-12-trace.svg)

## 2. Read `resume-line.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c)

Input for this exercise · [recovery.txt](../../../labs/native/score-series/recovery.txt)

Save [resume-line.c](../../../labs/native/score-series/resume-line.c) in the [practice folder](index.md), or type the program below and use that filename.

```c
#include "bounded.h"

int main(void)
{
    FILE *in = fopen("recovery.txt", "rb");
    if (!in) {
        perror("recovery.txt");
        return 2;
    }
    char line[7];
    enum line_state state;
    while ((state = read_line(in, line, sizeof line)) > LINE_END)
        puts(state == LINE_OK ? line : "Rejected line");
    int failed = state == LINE_ERROR;
    return fclose(in) != 0 || failed ? 2 : 0;
}
```

Read `bounded.c` beside the loop. It remembers a CR until the following byte arrives. It rejects a zero byte, a lone CR or an overlong line, and consumes the rest through LF or the end. Only a successful line may be passed to another function as text.

### How `bounded.c` works

The reader keeps the next call aligned with the beginning of a line even on rejection. Start with the return codes in the header, then trace one byte at a time.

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

## 3. Build and check the result

Choose one terminal in the folder containing `resume-line.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra resume-line.c bounded.c -o resume-line.exe
.\resume-line.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra resume-line.c bounded.c -o resume-line
./resume-line
echo $?
```

![Recover the third row. 3: 33](../../../assets/illustrations/c-workshop/score-series/record-12-result.svg)

Change 1000 to 100 in a practice copy. All three lines should appear. A short line containing `2: 101` also fits. The reader only checks the line’s shape and size. The next lesson checks the score itself.

[Practice guide](../../../simple-steps/try-records.md) · [File and compiler reference](../../../wiki/picture-records.md)

[Previous](11-line-break.md) · [Episode 132](../../../videos/scripts/meet-umicom/132-next-good-row.md) · [Next](13-report.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Read a bounded row and consume all rejected bytes through its boundary.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Recover after a line exceeds the buffer

A long row is followed by a good picture. If the reader stops as soon as its buffer fills, the next read could start in the middle of the bad title.

![The extra exclamation mark invalidates the complete row and the reader consumes its ending.](../../../assets/illustrations/office-video/row-limit.png)

## 1. Set the limit

Allow three digits, a colon, a space and eleven title bytes. That makes sixteen bytes before the line ending. Save `row.h`. One extra place holds the string terminator.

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

The four results mean complete text, end of file, a rejected line or a read error. A blank line can be read successfully. The parser will decide whether it is a valid record.

## 2. Finish every row

Save `row.c`. `fgetc` returns an `int` so the program can check for `EOF` before using a byte. At `EOF`, check `ferror` first. Any waiting text can form the final row only after a normal end.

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

Trace `123: North entry!`. The buffer fills at `y`. The exclamation mark sets `invalid`. From then on, the reader continues to the line boundary without storing more text. A waiting CR is allowed only when the next byte is LF.

## 3. Watch the next line

Save `read-rows.c` and prepare [recovery.txt](index.md). The mode `rb` requests a binary read. There’s no need to change how you type the text file.

```c
#include "row.h"

int main(void)
{
    FILE *in = fopen("recovery.txt", "rb");
    if (in == NULL) {
        puts("Cannot open recovery.txt");
        return 1;
    }
    struct Row row;
    enum RowResult state;
    while ((state = read_row(in, &row)) == ROW_OK || state == ROW_INVALID) {
        puts(state == ROW_OK ? row.text : "Skipped one row");
    }
    if (fclose(in) != 0 || state == ROW_ERROR) {
        puts("Read incomplete");
        return 1;
    }
    return 0;
}
```

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra read-rows.c row.c -o read-rows.exe
.\read-rows.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra read-rows.c row.c -o read-rows
./read-rows
```

![The long middle line is skipped. The next successful read begins at 8.](../../../assets/illustrations/office-video/row-recover.png)

You should get one message between the two valid pictures. If all three rows appear, count the digits at the start of the middle line and check for the exclamation mark. Remove that mark in a practice copy and retry. The middle row now fits exactly.

[Previous](11-line-break.md) · [Next · Which line should I correct?](13-report.md) · [Course contents](index.md)

[Read the office conversation for episode 132](../../../videos/scripts/meet-umicom/132-next-good-row.md) · [Compare the final line in five languages](26-compare-breaks.md)

-->
