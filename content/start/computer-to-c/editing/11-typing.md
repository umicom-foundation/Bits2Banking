<!--
Umicom Bits2Banking
File: content/start/computer-to-c/editing/11-typing.md

PURPOSE:
Read a whole line containing a position, a space and a score.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read a whole line from the keyboard

Until now, the scores were written into the program. This time you supply one. Type `3: 33` when the program asks, including the space after the colon. Press Enter once.

## 1. Follow the space

A word conversion such as `%s` stops at white space. Here the space belongs to the format. Use `stdin`, the standard input stream, with the line reader from [episode 132](../records/12-reader.md). It collects the line before the program checks its two fields.

![Locate the separator. Index 2           one space](../../../assets/illustrations/c-workshop/score-series/edit-11-trace.svg)

## 2. Read `type-result.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [results.h](../../../labs/native/score-series/results.h) and [results.c](../../../labs/native/score-series/results.c)

Save [type-result.c](../../../labs/native/score-series/type-result.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "bounded.h"
#include "results.h"

int main(void)
{
    char line[32];
    struct result row;
    puts("Type position: score");
    enum line_state state = read_line(stdin, line, sizeof line);
    if (state == LINE_ERROR)
        return 2;
    if (state != LINE_OK || !accept(line, &row)) {
        puts("Invalid row");
        return 1;
    }
    printf("Position %d, score %d\n", row.position, row.score);
    return 0;
}
```

The first check asks whether a complete line arrived. Only then can `accept` examine the position, the colon, the space and the digits. The program returns 1 for invalid input and 2 for a read error.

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

### How `results.c` works

Here are the same field checks from episode 126 in a separate source file. The header defines a table and the implementation adds lookup and insertion. Do not link the older program with its own main.

#### results.h

```c
#ifndef SCORE_RESULTS_H
#define SCORE_RESULTS_H

struct result {
    int position;
    int score;
};

enum { POSITIONS = 3 };
struct table {
    int count;
    struct result rows[POSITIONS];
};

int accept(const char *line, struct result *out);
int index_of(const struct table *t, int position);
int append(struct table *t, struct result row);

#endif
```

#### results.c

```c
#include "results.h"

static int position_of(const char *line)
{
    if (line[0] < '1' || line[0] > '3')
        return 0;
    if (line[1] != ':' || line[2] != ' ')
        return 0;
    return line[0] - '0';
}

static int score_of(const char *text)
{
    int score = 0;
    size_t i = 0;
    while (text[i] != '\0') {
        if (i == 3 || text[i] < '0' || text[i] > '9')
            return -1;
        score = 10 * score + (text[i] - '0');
        ++i;
    }
    if (i == 0 || score > 100)
        return -1;
    return score;
}

/* The caller supplies a string and a writable result. On rejection
   neither field in the caller's previous result may change. */
int accept(const char *line, struct result *out)
{
    struct result candidate;
    candidate.position = position_of(line);
    if (!candidate.position)
        return 0;
    candidate.score = score_of(line + 3);
    if (candidate.score < 0)
        return 0;
    *out = candidate;
    return 1;
}

int index_of(const struct table *t, int position)
{
    for (int i = 0; i < t->count; ++i)
        if (t->rows[i].position == position)
            return i;
    return -1;
}

int append(struct table *t, struct result row)
{
    if (t->count >= POSITIONS || row.position < 1 ||
        row.position > POSITIONS || row.score < 0 || row.score > 100)
        return 0;
    if (index_of(t, row.position) >= 0)
        return 0;
    t->rows[t->count] = row;
    ++t->count;
    return 1;
}
```

## 3. Build and check the result

Choose one terminal in the folder containing `type-result.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra type-result.c bounded.c results.c -o type-result.exe
.\type-result.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra type-result.c bounded.c results.c -o type-result
./type-result
echo $?
```

![Check a complete row. Position 3, score 33](../../../assets/illustrations/c-workshop/score-series/edit-11-result.svg)

Run it again and type `3:33` without a space. Expect `Invalid row`. Then type `3: 101`. It has the space but exceeds the score limit. If the program appears to wait, press Enter to finish your line.

[Practice guide](../../../simple-steps/review-a-caption.md) · [File and compiler reference](../../../wiki/caption-editor.md)

[Previous](10-history.md) · [Episode 175](../../../videos/scripts/meet-umicom/175-typing.md) · [Next](12-confirm.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Read one complete line before checking the proposed caption.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Read a title with spaces at the keyboard

Type `West door` as a person would type it into an editor. The space belongs in the caption. A single `%s` conversion with `scanf` stops at white space. The earlier line reader lets us keep both words.

## 1. Wait for the whole line

Open [row.h and row.c](00-files.md). `read_row` reads through the end of a line. It takes a stream as its first argument. Previously we gave it a file. Pass `stdin` to take the next line from standard input, normally your keyboard.

This exercise gives an empty line a meaning of its own. Pressing Enter immediately leaves the old title alone. A space followed by Enter is a different input.

![A word ends after West while the line includes door.](../../../assets/illustrations/office-video/caption-typing-desk.png)

## 2. Save `typing.c`

Use the [practice folder and support files](00-files.md). The compile command names every C file for this example. Keep the matching header files in the same folder.

```c
#include "row.h"
#include "edit.h"

int main(void)
{
    struct Picture picture = {12, "Door \"A\""};
    struct Row input;
    struct Edit edit;
    puts("New title (Enter to cancel)");
    enum RowResult state = read_row(stdin, &input);
    if (state == ROW_END || (state == ROW_OK && input.text[0] == '\0')) {
        puts("Cancelled");
        return 0;
    }
    if (state != ROW_OK) {
        puts(state == ROW_ERROR ? "Input error" : "Check the input line");
        return 1;
    }
    enum EditResult result = propose(&picture, input.text, &edit);
    if (result == EDIT_SAME) {
        puts("No change");
        return 0;
    }
    if (result != EDIT_OK) {
        puts("Check the title");
        return 1;
    }
    printf("Preview: [%s]\n", edit.after.title);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra typing.c row.c edit.c record.c -o typing.exe
.\typing.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra typing.c row.c edit.c record.c -o typing
./typing
```

## 4. Follow the conversation

Type `West door` and press Enter. Compare your terminal with this example.

```text
New title (Enter to cancel)
West door
Preview: [West door]
```

The middle line is what you type. `ROW_OK` tells you the reader supplied a complete line. Only then can you read `input.text`. The reader can hold sixteen printable bytes. The picture has room for eleven and its end marker. These checks answer different questions.

![An empty input cancels, the old spelling makes no change, and a new title opens a preview.](../../../assets/illustrations/office-video/caption-typing-result.png)

## 5. Try one change

Run it again and press Enter immediately. Then run again and type `Door "A"` including the two quotation marks. Expect `Cancelled` and `No change` respectively. A line of twelve letters reaches the title check. A line of seventeen letters fails the line check.

[Previous](10-history.md) · [Next](12-confirm.md) · [Course contents](index.md) · [Office conversation 175](../../../videos/scripts/meet-umicom/175-typing.md)

-->
