<!--
Umicom Bits2Banking
File: content/start/computer-to-c/records/47-same-title.md

PURPOSE:
Keep all positions when more than one score is equal.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Return every position with the same score

Open `ties.csv`. Both position 1 and position 3 have a score of 72. The positions are different, so both records are valid.

## 1. Save a result for each match

The array `positions` has room for three integers. Each input row can contribute at most one position. The variable `used` starts at zero and advances only on a match.

![Keep both matching positions. 3              72         1, 3](../../../assets/illustrations/c-workshop/score-series/record-47-trace.svg)

## 2. Read `all-matches.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [results.h](../../../labs/native/score-series/results.h) and [results.c](../../../labs/native/score-series/results.c) · [columns.h](../../../labs/native/score-series/columns.h) and [columns.c](../../../labs/native/score-series/columns.c) · [csvfile.h](../../../labs/native/score-series/csvfile.h) and [csvfile.c](../../../labs/native/score-series/csvfile.c)

Input for this exercise · [ties.csv](../../../labs/native/score-series/ties.csv) · [scores.csv](../../../labs/native/score-series/scores.csv) · [reordered.csv](../../../labs/native/score-series/reordered.csv)

Save [all-matches.c](../../../labs/native/score-series/all-matches.c) in the [practice folder](index.md), or type the program below and use that filename.

```c
#include "csvfile.h"

int main(int argc, char **argv)
{
    struct table t;
    if (argc != 2 || load_csv(argv[1], &t))
        return 2;
    int positions[POSITIONS];
    int used = 0;
    for (int i = 0; i < t.count; ++i)
        if (t.rows[i].score == 72)
            positions[used++] = t.rows[i].position;
    for (int i = 0; i < used; ++i)
        printf("Position %d\n", positions[i]);
    printf("Matches: %d\n", used);
    return used == 0;
}
```

The search loop continues after the first 72. Each match stores the original position. The second loop displays only the occupied part of the array. If the count is zero the print loop does no work.

## 3. Build and check the result

Choose one terminal in the folder containing `all-matches.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra all-matches.c bounded.c results.c columns.c csvfile.c -o all-matches.exe
.\all-matches.exe ties.csv
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra all-matches.c bounded.c results.c columns.c csvfile.c -o all-matches
./all-matches ties.csv
echo $?
```

![Finish the entire search. Position 3](../../../assets/illustrations/c-workshop/score-series/record-47-result.svg)

Try `scores.csv` and expect a single match. Then run with `reordered.csv`. The program should still find both matches, this time in the opposite order. The score alone cannot identify the record we want to keep.

[Practice guide](../../../simple-steps/remember-a-picture.md) · [File and compiler reference](../../../wiki/picture-records.md)

[Previous](46-result.md) · [Episode 163](../../../videos/scripts/meet-umicom/163-two-matches.md) · [Next](48-remember-id.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Offer all exact matches and leave the choice with the person who knows the photograph.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Show every picture with the same title

The photographer took two shots of Bay 2. One shows the entrance. The other shows the loading area. Both captions say exactly the same thing. Is that a mistake?

![IDs 5 and 15 share the same title. Each number occurs once.](../../../assets/illustrations/office-video/pick-pair.png)

## 1. Keep the two numbers

Save this as `two-views.csv`. Check that the first and last picture numbers are different.

```text
id,title
5,Bay 2
7,North entry
15,Bay 2
```

A picture number identifies one picture in a checked sheet. A title describes it. Many photographs can share a description. Even an exact title search can give more than one answer.

## 2. Count before choosing

Save `same-title.c` with the [catalogue search files](45-catalogue.md). Trace the three possibilities. An empty search result returns immediately. A single result gives us one ID. For two or more, print the options and leave the selection open.

```c
#include "csv-sheet.h"
#include "query.h"

int main(int argc, char *argv[])
{
    struct Query query;
    if (argc != 3 || !make_query("title", argv[2], &query)) {
        puts("Supply a CSV file and one complete title");
        return BAD_QUERY;
    }
    struct Sheet sheet;
    if (load_csv_sheet(argv[1], &sheet) != 0) {
        return BAD_FILE;
    }
    struct Matches hits;
    if (select_pictures(&sheet, &query, &hits) == NO_MATCH) {
        puts("No picture has this title");
        return NO_MATCH;
    }
    if (hits.count == 1) {
        printf("One picture: %d\n", sheet.items[hits.index[0]].id);
        return FOUND;
    }
    /* A shared caption cannot decide which photograph the editor meant. */
    puts("Choose by ID");
    for (size_t i = 0; i < hits.count; ++i) {
        const struct Picture *option = &sheet.items[hits.index[i]];
        printf("%d: %s\n", option->id, option->title);
    }
    return FOUND;
}
```

## 3. Search for both titles

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra same-title.c query.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o same-title.exe
.\same-title.exe two-views.csv 'Bay 2'
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra same-title.c query.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o same-title
./same-title two-views.csv 'Bay 2'
```

**PowerShell 7**

```powershell
.\same-title.exe two-views.csv 'North entry'
```

**Ubuntu Bash**

```bash
./same-title two-views.csv 'North entry'
```

![North entry has one match and Bay 2 has two.](../../../assets/illustrations/office-video/pick-title.png)

Expect `Choose by ID` with 5 and 15 for Bay 2. North entry should give you 7. The two searches both found pictures. Neither program call knows which photograph shows the loading area. Ask the photographer for the number before selecting one.

Try `'Bay 3'`. Expect `No picture has this title`. Now change 15 to 5 in a separate practice copy. Why does the file fail before the search? [Check the duplicate number rule](36-csv-load.md).

[Previous](46-result.md) · [Next · How do I keep the right picture selected?](48-remember-id.md) · [Course contents](index.md)

[Read the office conversation for episode 163](../../../videos/scripts/meet-umicom/163-two-matches.md) · [Picture record reference](../../../wiki/picture-records.md)

-->
