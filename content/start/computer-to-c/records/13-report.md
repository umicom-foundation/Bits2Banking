<!--
Umicom Bits2Banking
File: content/start/computer-to-c/records/13-report.md

PURPOSE:
Report the physical line number even when validation fails.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Report the line that needs attention

Open `invalid.txt`. Its second record is `2: 101`. It fits in the buffer, but 101 is outside the permitted range. A useful error message should take you straight to the line that needs attention.

## 1. Count before checking

Write the physical line numbers 1, 2 and 3 beside the text. Increase `number` once for every complete or rejected line. If you only count accepted rows, a mistake on the first line would throw off every subsequent report.

![Count every input line. Line 2    2: 101    fits, score too high](../../../assets/illustrations/c-workshop/score-series/record-13-trace.svg)

## 2. Read `diagnose.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [results.h](../../../labs/native/score-series/results.h) and [results.c](../../../labs/native/score-series/results.c)

Input for this exercise · [invalid.txt](../../../labs/native/score-series/invalid.txt)

Save [diagnose.c](../../../labs/native/score-series/diagnose.c) in the [practice folder](index.md), or type the program below and use that filename.

```c
#include "bounded.h"
#include "results.h"

int main(void)
{
    FILE *in = fopen("invalid.txt", "rb");
    if (!in) {
        perror("invalid.txt");
        return 2;
    }
    char text[7];
    size_t number = 0;
    int rejected = 0;
    enum line_state state;
    while ((state = read_line(in, text, sizeof text)) > LINE_END) {
        struct result row;
        ++number;
        if (state != LINE_OK || !accept(text, &row)) {
            printf("Check line %zu\n", number);
            rejected = 1;
        }
    }
    if (fclose(in) != 0 || state == LINE_ERROR)
        return 2;
    return rejected;
}
```

The first condition rejects a bad line. Only a complete line reaches `accept` from the [previous record exercise](06-commit.md). A refusal sets `rejected` to 1. The loop continues so a later valid line cannot erase the earlier error.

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

Choose one terminal in the folder containing `diagnose.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra diagnose.c bounded.c results.c -o diagnose.exe
.\diagnose.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra diagnose.c bounded.c results.c -o diagnose
./diagnose
echo $?
```

![Find the failing input. Check line 2](../../../assets/illustrations/c-workshop/score-series/record-13-result.svg)

Expect `Check line 2` and status 1. In a copy of the input, change 101 to 100. Repeat with that filename in the call to `fopen` and rebuild. Silence with status 0 means every line passed these two checks. An empty file also produces no diagnostics at this stage.

[Practice guide](../../../simple-steps/check-record-limits.md) · [File and compiler reference](../../../wiki/picture-records.md)

[Previous](12-reader.md) · [Episode 133](../../../videos/scripts/meet-umicom/133-which-line.md) · [Next](14-store.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Connect the row reader to the record parser and report source line numbers.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Report an error on the right line

You receive a three-line sheet. The message “Check ID” would leave you searching through the whole file. Which line should the editor open?

![The stray x sits between 12 and the colon on line two.](../../../assets/illustrations/office-video/inspect-marks.png)

## 1. Put the two checks together

Keep [record.h and record.c](06-commit.md), [row.h and row.c](12-reader.md) and [invalid.txt](index.md) in the same folder. Save the following as `inspect.c`. The program name occupies `argv[0]`. The file name goes in `argv[1]`, so we expect two arguments in all.

```c
#include "record.h"
#include "row.h"

int main(int argc, char *argv[])
{
    if (argc != 2) {
        puts("Supply one file name");
        return 2;
    }
    FILE *in = fopen(argv[1], "rb");
    if (in == NULL) {
        puts("Cannot open sheet");
        return 2;
    }
    size_t line = 0;
    int result = 0;
    for (;;) {
        struct Row row;
        enum RowResult state = read_row(in, &row);
        if (state == ROW_END || state == ROW_ERROR) {
            if (state == ROW_ERROR) {
                result = 2;
            }
            break;
        }
        ++line;
        if (state == ROW_INVALID) {
            printf("Line %zu: Check bytes or length\n", line);
            result = 1;
            continue;
        }
        struct Picture photo;
        enum Field field = parse_record(row.text, &photo);
        printf("Line %zu: %s\n", line, field_message(field));
        if (field != VALID) {
            result = 1;
        }
    }
    if (fclose(in) != 0 || result == 2) {
        puts("Inspection incomplete");
        return 2;
    }
    return result;
}
```

## 2. Follow the counter

A complete or rejected row advances `line` once. A read error or normal end does not. Only complete text goes to `parse_record`. On line two that function reads the digits and finds `x` where the colon belongs.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra inspect.c record.c row.c -o inspect.exe
.\inspect.exe invalid.txt
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra inspect.c record.c row.c -o inspect
./inspect invalid.txt
```

![The report identifies line two and confirms line three could still be read.](../../../assets/illustrations/office-video/inspect-terminal.png)

## 3. Correct a copy

Save a copy as `corrected.txt`. On line two change `12x: South gate` to `12: South gate`. Run the same program again.

**PowerShell 7**

```powershell
.\inspect.exe corrected.txt
```

**Ubuntu Bash**

```bash
./inspect corrected.txt
```

Expect three `OK` messages. A result code of 1 means at least one row failed. Code 2 means the inspection could not finish. Code 0 means the individual lines passed. Try [repeated.txt](index.md). Every row passes by itself. We’ll need to remember earlier pictures to notice the repeated ID.

[Previous](12-reader.md) · [Next · Why did all the pictures get the last caption?](14-store.md) · [Course contents](index.md)

[Read the office conversation for episode 133](../../../videos/scripts/meet-umicom/133-which-line.md) · [Compare the duplicate ID in five languages](27-compare-duplicates.md)

-->
