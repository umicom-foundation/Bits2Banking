<!--
Umicom Bits2Banking
File: content/start/computer-to-c/editing/14-plan.md

PURPOSE:
Reject the entire input list when one proposed change is invalid.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read a list of changes into a separate table

Open both input files. The first asks for two different positions. The second asks for position 3 twice. The complete request must describe each position at most once.

## 1. Check the second row

The reader collects rows in a local table called `draft`. Each successful addition checks capacity and position. At the end it assigns the draft to the caller only if the file was valid and the close succeeded.

![Check the two inputs. 3: 33                    3: 73](../../../assets/illustrations/c-workshop/score-series/edit-14-trace.svg)

## 2. Read `read-changes.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [results.h](../../../labs/native/score-series/results.h) and [results.c](../../../labs/native/score-series/results.c) · [amend.h](../../../labs/native/score-series/amend.h) and [amend.c](../../../labs/native/score-series/amend.c)

Input for this exercise · [changes.txt](../../../labs/native/score-series/changes.txt) · [duplicate-change.txt](../../../labs/native/score-series/duplicate-change.txt)

Save [read-changes.c](../../../labs/native/score-series/read-changes.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "amend.h"
#include <stdio.h>

int main(int argc, char **argv)
{
    struct table notes = {0};
    if (argc != 2)
        return 2;
    int status = read_changes(argv[1], &notes);
    printf("Accepted rows: %d\n", notes.count);
    return status;
}
```

Follow the argument `&notes` into `read_changes`. When a repeated position causes a failure, the assignment to `*out` never runs. The caller still has the empty table it started with.

### How `amend.c` works

Read every requested row first. Make a separate copy of the destination so that a failed lookup cannot apply half of a request.

#### amend.h

```c
#ifndef SCORE_AMEND_H
#define SCORE_AMEND_H
#include "results.h"

int read_changes(const char *path, struct table *out);
int revise(struct table *current, const struct table *changes);
#endif
```

#### amend.c

```c
#include "amend.h"
#include "bounded.h"

int read_changes(const char *path, struct table *out)
{
    FILE *in = fopen(path, "rb");
    if (!in)
        return 2;
    struct table draft = {0};
    char line[32];
    int bad = 0;
    enum line_state state;
    while ((state = read_line(in, line, sizeof line)) > LINE_END) {
        struct result row;
        if (state != LINE_OK || !accept(line, &row) || !append(&draft, row))
            bad = 1;
    }
    if (fclose(in) != 0 || state == LINE_ERROR)
        return 2;
    if (bad || !draft.count)
        return 1;
    *out = draft;
    return 0;
}

int revise(struct table *current, const struct table *changes)
{
    /* Use the same validated, unique positions as the input reader.
       A later lookup may fail after earlier entries have been found. */
    struct table draft = *current;
    for (int i = 0; i < changes->count; ++i) {
        struct result row = changes->rows[i];
        int j = index_of(&draft, row.position);
        if (j < 0 || row.score < 0 || row.score > 100)
            return 0;
        draft.rows[j].score = row.score;
    }
    *current = draft;
    return 1;
}
```

## 3. Build and check the result

Choose one terminal in the folder containing `read-changes.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra read-changes.c bounded.c results.c amend.c -o read-changes.exe
.\read-changes.exe changes.txt
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra read-changes.c bounded.c results.c amend.c -o read-changes
./read-changes changes.txt
echo $?
```

![Read both requests. Accepted rows: 0](../../../assets/illustrations/c-workshop/score-series/edit-14-result.svg)

Replace `changes.txt` in the run command with `duplicate-change.txt`. Expect zero accepted rows and status 1. If your first run reports zero, look for the single space after each colon. These files have no header.

[Practice guide](../../../simple-steps/review-a-caption.md) · [File and compiler reference](../../../wiki/caption-editor.md)

[Previous](13-desk.md) · [Episode 178](../../../videos/scripts/meet-umicom/178-plan.md) · [Next](15-staging.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Match proposed titles to the existing catalogue by number.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Read a list of requested corrections

The photographer sends a short list of corrections. It only mentions two pictures. What should happen to the photograph she left out?

## 1. Pair each request with a picture

Open `notes.txt`. It contains `12: West door` and `5: Loading bay` in that order. The catalogue starts with 5. Read the notes using the earlier colon-and-space reader, and the original with the CSV reader. For each note, look up the number before showing a pair.

These notes come from the same edition as `exhibit.csv`. A note alone does not tell you what the author saw in another edition.

![The first note refers to the last picture in the catalogue.](../../../assets/illustrations/office-video/caption-plan-desk.png)

## 2. Save `plan.c`

Use the [practice folder and support files](00-files.md). The compile command names every C file for this example. Keep the matching header files in the same folder.

```c
#include "csv-sheet.h"
#include "edit.h"

int main(int argc, char *argv[])
{
    struct Sheet source, notes;
    if (argc != 2) {
        puts("Supply a notes file");
        return 1;
    }
    if (load_csv_sheet("exhibit.csv", &source) != 0 ||
        load_sheet(argv[1], &notes) != 0) return 1;
    for (size_t i = 0; i < notes.count; ++i) {
        const struct Picture *note = &notes.items[i];
        const struct Picture *old = find_id(&source, note->id);
        if (!old) {
            printf("%d: missing\n", note->id);
            return 1;
        }
        printf("%d: %s -> %s\n", note->id, old->title, note->title);
    }
    printf("Pictures: %zu, requests: %zu\n", source.count, notes.count);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra plan.c edit.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o plan.exe
.\plan.exe notes.txt
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra plan.c edit.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o plan
./plan notes.txt
```

## 4. Check the result

Compare your terminal with this example.

```text
12: Door "A" -> West door
5: Bay 2 -> Loading bay
Pictures: 3, requests: 2
```

`note` points into one sheet and `old` into another. The loop runs twice because there are two requests. It does not rebuild the picture list from those two rows. Eight still belongs in the exhibition.

![Only 12 and 5 have requests. Picture 8 remains in the catalogue.](../../../assets/illustrations/office-video/caption-plan-result.png)

## 5. Try one change

Use `repeat.txt` in place of `notes.txt`. The second line repeats number 12. The existing reader refuses the sheet before a single preview appears. Two requests for the same picture would make the outcome depend on their order.

[Previous](13-desk.md) · [Next](15-staging.md) · [Course contents](index.md) · [Office conversation 178](../../../videos/scripts/meet-umicom/178-plan.md)

-->
