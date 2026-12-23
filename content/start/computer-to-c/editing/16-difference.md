<!--
Umicom Bits2Banking
File: content/start/computer-to-c/editing/16-difference.md

PURPOSE:
Show only actual score changes after applying a set of requests.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Print only the scores that changed

Read `changes.txt` beside `ties.csv`. One request repeats a value already present. The other changes position 3 from 72 to 33. Predict which line belongs in the report.

## 1. Find the corresponding score

Take each position from the original table. Search for it in the edited table. After a successful search, compare the scores. The expression `!=` is true when the two values differ.

![Compare the scores. 3               72          33          33](../../../assets/illustrations/c-workshop/score-series/edit-16-trace.svg)

## 2. Read `list-differences.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [results.h](../../../labs/native/score-series/results.h) and [results.c](../../../labs/native/score-series/results.c) · [columns.h](../../../labs/native/score-series/columns.h) and [columns.c](../../../labs/native/score-series/columns.c) · [csvfile.h](../../../labs/native/score-series/csvfile.h) and [csvfile.c](../../../labs/native/score-series/csvfile.c) · [amend.h](../../../labs/native/score-series/amend.h) and [amend.c](../../../labs/native/score-series/amend.c)

Input for this exercise · [ties.csv](../../../labs/native/score-series/ties.csv) · [changes.txt](../../../labs/native/score-series/changes.txt)

Save [list-differences.c](../../../labs/native/score-series/list-differences.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "csvfile.h"
#include "amend.h"

int main(void)
{
    struct table before, notes;
    int status = load_csv("ties.csv", &before);
    if (status)
        return status;
    status = read_changes("changes.txt", &notes);
    if (status)
        return status;
    struct table after = before;
    if (!revise(&after, &notes))
        return 1;
    for (int i = 0; i < before.count; ++i) {
        struct result old = before.rows[i];
        int j = index_of(&after, old.position);
        if (j < 0)
            return 1;
        if (old.score != after.rows[j].score)
            printf("%d: %d -> %d\n", old.position, old.score, after.rows[j].score);
    }
    return 0;
}
```

The loop visits all three original rows. It prints only inside the final condition. A line in the input says what was requested. A line in the output says what changed.

## 3. Build and check the result

Choose one terminal in the folder containing `list-differences.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra list-differences.c bounded.c results.c columns.c csvfile.c amend.c -o list-differences.exe
.\list-differences.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra list-differences.c bounded.c results.c columns.c csvfile.c amend.c -o list-differences
./list-differences
echo $?
```

![Check the difference report. 3: 72 -\> 33](../../../assets/illustrations/c-workshop/score-series/edit-16-result.svg)

In a fresh copy of the input, change the request for position 3 to `3: 72`. Run with that copy under the expected name. There should be no report lines and status 0. If nothing appears, check the status before deciding the run succeeded.

[Practice guide](../../../simple-steps/review-a-caption.md) · [File and compiler reference](../../../wiki/caption-editor.md)

[Previous](15-staging.md) · [Episode 180](../../../videos/scripts/meet-umicom/180-difference.md) · [Next](17-proof-copy.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Report meaningful title changes and leave identical requests out of the count.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Print only the captions that changed

A second note repeats the caption for picture 5. The print room charges for each new label. Two requests have arrived, but how many replacements are needed?

## 1. Count the labels

Compare `mixed.txt` with the catalogue. Five already says Bay 2. Twelve needs West door. This time give `prepare_sheet` a separate destination. Keep both sheets so you can compare them afterwards.

![Bay 2 is unchanged. The door caption differs.](../../../assets/illustrations/office-video/caption-difference-desk.png)

## 2. Save `difference.c`

Use the [practice folder and support files](00-files.md). The compile command names every C file for this example. Keep the matching header files in the same folder.

```c
#include "corrections.h"
#include "csv-sheet.h"

int main(int argc, char *argv[])
{
    struct Sheet old, notes, next;
    if (argc != 2) {
        puts("Supply a notes file");
        return 1;
    }
    if (load_csv_sheet("exhibit.csv", &old) != 0 ||
        load_sheet(argv[1], &notes) != 0 ||
        prepare_sheet(&old, &notes, &next) != 0) return 1;
    size_t labels = 0;
    for (size_t i = 0; i < old.count; ++i) {
        const struct Picture *a = &old.items[i];
        const struct Picture *b = find_id(&next, a->id);
        if (!b) return 1;
        if (same_picture(a, b)) continue;
        printf("%d: %s -> %s\n", a->id, a->title, b->title);
        ++labels;
    }
    printf("Requests: %zu\nLabels: %zu\n", notes.count, labels);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra difference.c corrections.c edit.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o difference.exe
.\difference.exe mixed.txt
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra difference.c corrections.c edit.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o difference
./difference mixed.txt
```

## 4. Check the result

Compare your terminal with this example.

```text
12: Door "A" -> West door
Requests: 2
Labels: 1
```

`continue` skips both the print and the increment. That happens once for an identical request and again for untouched picture 8. The lookup by number still works if the records move. This comparison assumes the same photographs are present in both sheets.

![Two instructions produce one replacement label.](../../../assets/illustrations/office-video/caption-difference-result.png)

## 5. Try one change

Try `unchanged.txt`. Only the counts should print, one request and zero labels. Try `notes.txt`. Both labels should print in exhibition order, 5 then 12, even though the notes list 12 first.

[Previous](15-staging.md) · [Next](17-proof-copy.md) · [Course contents](index.md) · [Office conversation 180](../../../videos/scripts/meet-umicom/180-difference.md)

-->
