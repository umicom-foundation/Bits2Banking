<!--
Umicom Bits2Banking
File: content/start/computer-to-c/records/45-catalogue.md

PURPOSE:
Look up the selected position in a validated CSV file.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Look up a position in a CSV file

Open `moved.csv`. Its first data row is `3,33`. Ask the program for position 1 and predict which row it will display.

## 1. Follow the two arguments

The file name is the first argument after the program name. The position is the second. The program checks the single digit before opening the file. An invalid position stops the search early.

![Search by the saved position. 2                 1            72](../../../assets/illustrations/c-workshop/score-series/record-45-trace.svg)

## 2. Read `query-score.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [results.h](../../../labs/native/score-series/results.h) and [results.c](../../../labs/native/score-series/results.c) · [columns.h](../../../labs/native/score-series/columns.h) and [columns.c](../../../labs/native/score-series/columns.c) · [csvfile.h](../../../labs/native/score-series/csvfile.h) and [csvfile.c](../../../labs/native/score-series/csvfile.c)

Input for this exercise · [moved.csv](../../../labs/native/score-series/moved.csv) · [scores.csv](../../../labs/native/score-series/scores.csv)

Save [query-score.c](../../../labs/native/score-series/query-score.c) in the [practice folder](index.md), or type the program below and use that filename.

```c
#include "csvfile.h"

int main(int argc, char **argv)
{
    if (argc != 3 || argv[2][0] < '1' || argv[2][0] > '3' ||
        argv[2][1] != '\0') {
        fputs("Supply a file and a position from 1 to 3\n", stderr);
        return 2;
    }
    struct table t;
    if (load_csv(argv[1], &t)) {
        fputs("Check the input file\n", stderr);
        return 2;
    }
    int position = argv[2][0] - '0';
    int i = index_of(&t, position);
    if (i < 0)
        return 1;
    printf("Data row %d  Position %d  Score %d\n", i + 1, position, t.rows[i].score);
    return 0;
}
```

After the table has been checked, `index_of` looks up the original position. Its result is an array index. Add one for the data row shown on screen. The CSV heading is excluded from that count.

## 3. Build and check the result

Choose one terminal in the folder containing `query-score.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra query-score.c bounded.c results.c columns.c csvfile.c -o query-score.exe
.\query-score.exe moved.csv 1
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra query-score.c bounded.c results.c columns.c csvfile.c -o query-score
./query-score moved.csv 1
echo $?
```

![Read all three numbers. Data row 2  Position 1  Score 72](../../../assets/illustrations/c-workshop/score-series/record-45-result.svg)

Search for 3 instead. Expect row 1 and score 33. If the program reports an input problem, check you supplied `moved.csv` with its header. The earlier `scores.txt` uses a different format.

[Practice guide](../../../simple-steps/search-picture-list.md) · [File and compiler reference](../../../wiki/picture-records.md)

[Previous](44-case-search.md) · [Episode 161](../../../videos/scripts/meet-umicom/161-search-the-file.md) · [Next](46-result.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Validate a search request and the whole catalogue before printing matches.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Build the catalogue search command

You can identify a picture by its number, type its exact title or search for a few letters. How will the program know which question you want to ask?

![A request has a file name, a search mode and a value.](../../../assets/illustrations/office-video/query-help.png)

## 1. Decide how to ask

After the program name give the file name, a search mode and one value. Use `id` for a number, `title` for the complete caption with matching capitals, or `contains` for a fragment that ignores letter case. For a text value, use one to eleven printable ASCII characters without spaces at the edges.

Save `query.h`. A query stores the question. A match stores a position on the checked sheet. Keep the sheet in the same order until you’ve used those positions.

```c
#ifndef BTB_PICTURE_QUERY_H
#define BTB_PICTURE_QUERY_H

#include "sheet.h"

enum Mode { BY_ID, EXACT_TITLE, CONTAINS };
enum SearchStatus { FOUND, NO_MATCH, BAD_QUERY, BAD_FILE };

struct Query {
    enum Mode mode;
    int id;
    char text[12];
};

struct Matches {
    size_t index[PLACES];
    size_t count;
};

/* Use a checked sheet. Positions refer to its current order. */
int make_query(const char *mode, const char *value, struct Query *out);
enum SearchStatus select_pictures(const struct Sheet *sheet,
                                  const struct Query *query,
                                  struct Matches *out);

#endif
```

## 2. Keep the searches together

Save `query.c`. The first two functions are the [number check](42-command-id.md) and [letter comparison](44-case-search.md) you have just used. Start at `make_query` to follow the new work.

```c
#include "query.h"
#include <ctype.h>
#include <string.h>

static int picture_id(const char *text)
{
    if (*text < '1' || *text > '9') {
        return 0;
    }
    int result = 0;
    for (size_t i = 0; text[i] != '\0'; ++i) {
        if (i == 3 || text[i] < '0' || text[i] > '9') {
            return 0;
        }
        result = result * 10 + (text[i] - '0');
    }
    return result;
}

static int contains_wording(const char *title, const char *term)
{
    if (term[0] == '\0') {
        return 0;
    }
    for (size_t start = 0; title[start] != '\0'; ++start) {
        size_t i = 0;
        while (term[i] != '\0' && title[start + i] != '\0' &&
               tolower((unsigned char)title[start + i]) ==
               tolower((unsigned char)term[i])) {
            ++i;
        }
        if (term[i] == '\0') {
            return 1;
        }
    }
    return 0;
}

int make_query(const char *mode, const char *value, struct Query *out)
{
    struct Query next = {0};
    if (strcmp(mode, "id") == 0) {
        next.mode = BY_ID;
        next.id = picture_id(value);
        if (next.id == 0) {
            return 0;
        }
    } else {
        if (strcmp(mode, "title") == 0) {
            next.mode = EXACT_TITLE;
        } else if (strcmp(mode, "contains") == 0) {
            next.mode = CONTAINS;
        } else {
            return 0;
        }
        size_t n = strlen(value);
        if (n == 0 || n >= sizeof next.text || value[0] == ' ' ||
            value[n - 1] == ' ') {
            return 0;
        }
        for (size_t i = 0; i < n; ++i) {
            unsigned char byte = (unsigned char)value[i];
            if (byte < 32 || byte > 126) {
                return 0;
            }
        }
        memcpy(next.text, value, n + 1);
    }
    *out = next;
    return 1;
}

enum SearchStatus select_pictures(const struct Sheet *sheet,
                                  const struct Query *query,
                                  struct Matches *out)
{
    /* Each picture supplies at most one position, in the original order. */
    struct Matches hits = {0};
    for (size_t i = 0; i < sheet->count; ++i) {
        const struct Picture *item = &sheet->items[i];
        int keep = 0;
        switch (query->mode) {
        case BY_ID: keep = item->id == query->id; break;
        case EXACT_TITLE: keep = strcmp(item->title, query->text) == 0; break;
        case CONTAINS: keep = contains_wording(item->title, query->text); break;
        }
        if (keep) {
            hits.index[hits.count++] = i;
        }
    }
    *out = hits;
    return hits.count == 0 ? NO_MATCH : FOUND;
}
```

A request has to pass before `*out = next`. A search records each matching position once. The checked sheet never contains more than four pictures, so there is room for every possible match.

## 3. Add the program that opens the file

Keep the [complete CSV reader and supporting files](36-csv-load.md) beside `query.h` and `query.c`. Save `catalogue.c`. It checks the entire sheet first. Even if a possible match is on the first line, a bad record later in the file cancels the search.

```c
#include "csv-sheet.h"
#include "query.h"

int main(int argc, char *argv[])
{
    struct Query request;
    if (argc != 4 || !make_query(argv[2], argv[3], &request)) {
        puts("Usage: catalogue FILE id|title|contains VALUE");
        return BAD_QUERY;
    }
    struct Sheet sheet;
    if (load_csv_sheet(argv[1], &sheet) != 0) {
        puts("Search cancelled");
        return BAD_FILE;
    }
    struct Matches hits;
    enum SearchStatus result = select_pictures(&sheet, &request, &hits);
    if (result == NO_MATCH) {
        puts("No matching pictures");
    }
    for (size_t i = 0; i < hits.count; ++i) {
        const struct Picture *picture = &sheet.items[hits.index[i]];
        printf("%d: %s\n", picture->id, picture->title);
    }
    return result;
}
```

## 4. Find both doors

Use [exhibit.csv](33-csv-picture.md). Compile with all the supporting C files on one command line.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra catalogue.c query.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o catalogue.exe
.\catalogue.exe exhibit.csv contains door
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra catalogue.c query.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o catalogue
./catalogue exhibit.csv contains door
```

![Two results keep their original order and punctuation.](../../../assets/illustrations/office-video/query-result.png)

Expect IDs 8 and 12 in that order. Try the other two modes.

**PowerShell 7**

```powershell
.\catalogue.exe exhibit.csv id 8
.\catalogue.exe exhibit.csv title 'Bay 2'
```

**Ubuntu Bash**

```bash
./catalogue exhibit.csv id 8
./catalogue exhibit.csv title 'Bay 2'
```

The first should return East, door. The second should return Bay 2. If you see the usage message, check the spelling of the mode and whether your title reached the program as [one argument](41-command.md).

[Previous](44-case-search.md) · [Next · Did the search fail or did it find nothing?](46-result.md) · [Course contents](index.md)

[Read the office conversation for episode 161](../../../videos/scripts/meet-umicom/161-search-the-file.md) · [Picture record reference](../../../wiki/picture-records.md)

-->
