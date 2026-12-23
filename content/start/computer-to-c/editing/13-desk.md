<!--
Umicom Bits2Banking
File: content/start/computer-to-c/editing/13-desk.md

PURPOSE:
Check a typed row and display the old score before asking for a decision.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Review a typed edit before applying it

Save `ties.csv` beside the program. Position 3 starts at 72. At the first prompt type `3: 33`. Read the preview before typing `APPLY` at the next prompt.

## 1. Find the two inputs

The first line names the record and proposes a score. The second line gives permission to apply it. The program already copied both fields into `row` before reusing the text buffer for the answer.

![Follow the values. Decision          APPLY](../../../assets/illustrations/c-workshop/score-series/edit-13-trace.svg)

## 2. Read `review-input.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [results.h](../../../labs/native/score-series/results.h) and [results.c](../../../labs/native/score-series/results.c) · [columns.h](../../../labs/native/score-series/columns.h) and [columns.c](../../../labs/native/score-series/columns.c) · [csvfile.h](../../../labs/native/score-series/csvfile.h) and [csvfile.c](../../../labs/native/score-series/csvfile.c)

Input for this exercise · [ties.csv](../../../labs/native/score-series/ties.csv)

Save [review-input.c](../../../labs/native/score-series/review-input.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "bounded.h"
#include "csvfile.h"
#include <string.h>

int main(void)
{
    struct table t;
    int status = load_csv("ties.csv", &t);
    if (status)
        return status;
    char line[32];
    struct result row;
    puts("Type position: score");
    enum line_state state = read_line(stdin, line, sizeof line);
    if (state != LINE_OK || !accept(line, &row))
        return state == LINE_ERROR ? 2 : 1;
    int i = index_of(&t, row.position);
    if (i < 0)
        return 1;
    printf("%d: %d -> %d\n", row.position, t.rows[i].score, row.score);
    puts("Type APPLY or CANCEL");
    state = read_line(stdin, line, sizeof line);
    if (state != LINE_OK)
        return state == LINE_ERROR ? 2 : 1;
    if (strcmp(line, "APPLY") == 0)
        t.rows[i] = row;
    else if (strcmp(line, "CANCEL") != 0)
        return 1;
    printf("In memory: %d\n", t.rows[i].score);
    return 0;
}
```

The lookup returns an array index or a negative value. The assignment uses that index only after a successful lookup. Locate the call that reads the CSV. Can you find a call that writes it?

### How `columns.c` works

Read the private field helper first. Its cursor lets the caller distinguish the comma between the fields from a comma inside quotes. The writer emits one complete row at a time.

#### columns.h

```c
#ifndef SCORE_COLUMNS_H
#define SCORE_COLUMNS_H

#include <stdio.h>
#include "results.h"

/* A record is one line with its line ending already removed.
   Only successful conversion may change the output. */
int csv_result(const char *line, struct result *out);
int write_csv(const struct table *t, FILE *out);

#endif
```

#### columns.c

```c
#include "columns.h"
#include <string.h>

/* Stop at the next delimiter without consuming it. Retain the
   distinction between an empty field and a missing separator. */
static int field(const char **cursor, char *out, size_t capacity)
{
    const char *p = *cursor;
    int quoted = *p == '"';
    size_t n = 0;
    if (quoted)
        ++p;
    for (;;) {
        if (!quoted && (!*p || *p == ','))
            break;
        if (!*p || *p == '\n' || *p == '\r')
            return 0;
        if (*p == '"') {
            if (!quoted)
                return 0;
            ++p;
            if (*p != '"') {
                if (*p && *p != ',')
                    return 0;
                break;
            }
        }
        if (n + 1 >= capacity)
            return 0;
        out[n++] = *p++;
    }
    out[n] = '\0';
    *cursor = p;
    return 1;
}

int csv_result(const char *line, struct result *out)
{
    char position[2], score[4], text[7];
    if (!field(&line, position, sizeof position) || *line != ',')
        return 0;
    ++line;
    if (!field(&line, score, sizeof score) || *line)
        return 0;
    /* The two buffers limit the data to one and three bytes.
       Reuse the same position and score rules as the plain reader. */
    int n = snprintf(text, sizeof text, "%s: %s", position, score);
    return n >= 0 && (size_t)n < sizeof text && accept(text, out);
}

int write_csv(const struct table *t, FILE *out)
{
    if (fputs("position,score\r\n", out) == EOF)
        return 0;
    for (int i = 0; i < t->count; ++i)
        if (fprintf(out, "%d,%d\r\n", t->rows[i].position,
                    t->rows[i].score) < 0)
            return 0;
    return 1;
}
```

### How `csvfile.c` works

The loader checks the header once and calls the row validator for every remaining line. It assigns the table only after the stream has been closed.

#### csvfile.h

```c
#ifndef SCORE_CSVFILE_H
#define SCORE_CSVFILE_H

#include "columns.h"

/* Return 0 for success, 1 for invalid input, 2 for a file error. */
int load_csv(const char *path, struct table *out);

#endif
```

#### csvfile.c

```c
#include "bounded.h"
#include "csvfile.h"
#include <string.h>

int load_csv(const char *path, struct table *out)
{
    FILE *in = fopen(path, "rb");
    if (!in)
        return 2;
    char text[32];
    int bad = read_line(in, text, sizeof text) != LINE_OK ||
              strcmp(text, "position,score") != 0;
    struct table candidate = {0};
    enum line_state state;
    while ((state = read_line(in, text, sizeof text)) > LINE_END) {
        struct result row;
        if (state != LINE_OK || !csv_result(text, &row) ||
            !append(&candidate, row))
            bad = 1;
    }
    if (ferror(in) || state == LINE_ERROR)
        bad = 2;
    if (fclose(in) != 0)
        return 2;
    if (bad)
        return bad;
    if (candidate.count != POSITIONS)
        return 1;
    *out = candidate;
    return 0;
}
```

## 3. Build and check the result

Choose one terminal in the folder containing `review-input.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra review-input.c bounded.c results.c columns.c csvfile.c -o review-input.exe
.\review-input.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra review-input.c bounded.c results.c columns.c csvfile.c -o review-input
./review-input
echo $?
```

![Check the preview. In memory: 33](../../../assets/illustrations/c-workshop/score-series/edit-13-result.svg)

Start the program again. Type the same proposal, then `CANCEL`. You should see 72. This program changes memory only. If it stops before the first prompt, check that `ties.csv` is in your terminal’s folder and contains three valid records.

[Practice guide](../../../simple-steps/review-a-caption.md) · [File and compiler reference](../../../wiki/caption-editor.md)

[Previous](12-confirm.md) · [Episode 177](../../../videos/scripts/meet-umicom/177-desk.md) · [Next](14-plan.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Use the selected ID, read a title, show the proof and ask for a decision.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Choose and edit a picture at the terminal

This time you’ll use the real exercise list. Choose a photograph, enter a new name and decide whether to keep it in the current session. Then reopen the list to see what was actually saved.

## 1. Open the catalogue

Put [the search and CSV files](00-files.md) in your practice folder. Check `moved.csv` in a text editor. Picture 12 should be first. The command supplies the file and number. Type `West door` at the first prompt, then `apply` at the second. Use lower case for the decision.

![ID 12 selects the cover and the terminal asks for a new title.](../../../assets/illustrations/office-video/caption-desk-desk.png)

## 2. Save `desk.c`

Use the [practice folder and support files](00-files.md). The compile command names every C file for this example. Keep the matching header files in the same folder.

```c
#include "csv-sheet.h"
#include "edit.h"
#include "query.h"
#include "row.h"
#include <string.h>

int main(int argc, char *argv[])
{
    struct Query request;
    struct Sheet sheet;
    if (argc != 3 || !make_query("id", argv[2], &request)) {
        puts("Supply a CSV file and an ID");
        return 1;
    }
    if (load_csv_sheet(argv[1], &sheet) != 0) return 1;
    const struct Picture *pic = find_id(&sheet, request.id);
    if (!pic) {
        puts("Picture missing");
        return 1;
    }
    printf("%d: %s\nNew title\n", pic->id, pic->title);
    struct Row line;
    enum RowResult state = read_row(stdin, &line);
    if (state == ROW_END || (state == ROW_OK && !line.text[0])) {
        puts("Cancelled");
        return 0;
    }
    if (state != ROW_OK) {
        puts("Cannot read title");
        return 1;
    }
    struct Edit change;
    enum EditResult result = propose(pic, line.text, &change);
    if (result != EDIT_OK) {
        puts(result == EDIT_SAME ? "No change" : "Check title");
        return result == EDIT_SAME ? 0 : 1;
    }
    /* The preview owns its text, so line is free for the next answer. */
    printf("Preview: %s\n", change.after.title);
    for (;;) {
        puts("Type apply or cancel");
        state = read_row(stdin, &line);
        if (state == ROW_ERROR) return 1;
        if (state == ROW_END) break;
        if (state != ROW_OK) continue;
        if (strcmp(line.text, "cancel") == 0) break;
        if (strcmp(line.text, "apply") == 0) {
            if (apply_edit(&sheet, &change) != EDIT_OK) return 1;
            break;
        }
    }
    printf("In memory: %s\n", pic->title);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra desk.c query.c edit.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o desk.exe
.\desk.exe moved.csv 12
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra desk.c query.c edit.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o desk
./desk moved.csv 12
```

## 4. Follow the conversation

Type `West door` at the title prompt and `apply` at the next prompt. Compare your terminal with this example.

```text
12: Door "A"
New title
West door
Preview: West door
Type apply or cancel
apply
In memory: West door
```

The `pic` pointer still points at the same row because this time the sheet stayed in place and kept its order. The proposal copied the letters before the program reused `line` for the second question. Neither the word `apply` nor a memory address becomes the title.

![West door appears in memory and the old name returns when the file reopens.](../../../assets/illustrations/office-video/caption-desk-result.png)

## 5. Try one change

Run the same command again. The first line should say `12: Door "A"`. Press Enter to cancel. Now try 8 instead of 12 and check the comma in `East, door`. If your old title is still in the file, you have just demonstrated the difference between applying a change in memory and saving it.

[Previous](12-confirm.md) · [Next](14-plan.md) · [Course contents](index.md) · [Office conversation 177](../../../videos/scripts/meet-umicom/177-desk.md)

-->
