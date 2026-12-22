<!--
Umicom Bits2Banking
File: content/start/computer-to-c/editing/20-editor.md

PURPOSE:
Combine preview, cancellation, exclusive creation and an ordered read-back check.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Review the changes and save a checked copy

Bring the whole job to the desk. Keep the original catalogue, read a set of corrections, show the differences and wait for a decision. Only create a file if the person reviewing it types `save`.

## 1. Prepare the print order

Use the supplied `exhibit.csv` and `notes.txt`. Choose a new name for the output in a private practice folder. Use the same C17 library with exclusive creation as in [the separate-copy lesson](18-new-copy.md). First type `cancel` to rehearse. Check the folder. Then repeat the command and type `save` for the example below.

![The middle photo stays the same and the first and last titles change.](../../../assets/illustrations/office-video/caption-editor-desk.png)

## 2. Save `editor.c`

Use the [practice folder and support files](00-files.md). The compile command names every C file for this example. Keep the matching header files in the same folder.

```c
#include "corrections.h"
#include "csv-sheet.h"
#include "edition.h"
#include "row.h"
#include <string.h>

int main(int argc, char *argv[])
{
    if (argc != 3) {
        puts("Supply notes and a new output name");
        return 1;
    }
    struct Sheet source, notes, draft, copy;
    if (load_csv_sheet("exhibit.csv", &source) != 0 ||
        load_sheet(argv[1], &notes) != 0) return 1;
    int issue = prepare_sheet(&source, &notes, &draft);
    if (issue) {
        printf("Check picture %d\n", issue);
        return 1;
    }
    if (equal_sheet(&source, &draft)) {
        puts("No changes");
        return 0;
    }
    /* prepare_sheet preserves the order and count of the source. */
    for (size_t i = 0; i < source.count; ++i) {
        const struct Picture *a = &source.items[i];
        const struct Picture *b = &draft.items[i];
        if (!same_picture(a, b)) {
            printf("%d: %s -> %s\n", a->id, a->title, b->title);
        }
    }
    printf("Type save to create %s or cancel to stop\n", argv[2]);
    struct Row answer;
    enum RowResult state = read_row(stdin, &answer);
    if (state == ROW_ERROR) {
        puts("Input error");
        return 1;
    }
    if (state != ROW_OK || strcmp(answer.text, "save") != 0) {
        puts("Cancelled");
        return 0;
    }
    enum SaveStatus status = save_copy(argv[2], &draft);
    if (status != SAVED) {
        puts(status == NOT_CREATED ? "Cannot create new file" :
                                     "Possible partial file. Do not use");
        return 1;
    }
    if (load_csv_sheet(argv[2], &copy) != 0 || !equal_sheet(&draft, &copy)) {
        puts("Unverified copy. Do not use");
        return 1;
    }
    printf("Checked %zu pictures in %s\n", copy.count, argv[2]);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra editor.c corrections.c edition.c edit.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o editor.exe
.\editor.exe notes.txt exhibition-proof.csv
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra editor.c corrections.c edition.c edit.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o editor
./editor notes.txt exhibition-proof.csv
```

## 4. Follow the conversation

After the cancellation rehearsal, repeat the command and type `save`. Compare your terminal with this example.

```text
5: Bay 2 -> Loading bay
12: Door "A" -> West door
Type save to create exhibition-proof.csv or cancel to stop
save
Checked 3 pictures in exhibition-proof.csv
```

The proof shows two changes. The copy contains three pictures because number 8 came across with its original title. The last line only appears after the new file closes, reopens, parses and agrees with the draft in order. An incomplete or unverified file may still be on disk. Leave it out of use.

![Cancel stops before creation. Save reopens the copy and checks all three pictures.](../../../assets/illustrations/office-video/caption-editor-result.png)

## 5. Try one change

Change `notes.txt` to `absent.txt` and use a new disposable output name. You should see `Check picture 99` before any prompt. Try `unchanged.txt` for `No changes`. This editor works from one local snapshot. It doesn’t lock the source or detect edits another program makes on disk while you’re deciding.

[Previous](19-read-back.md) · [Next](../../../simple-steps/review-a-caption.md) · [Course contents](index.md) · [Office conversation 184](../../../videos/scripts/meet-umicom/184-editor.md)

[Next project · What if someone else has edited the catalogue?](22-two-editors.md)
