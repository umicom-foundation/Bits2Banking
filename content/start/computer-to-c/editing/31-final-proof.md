<!--
Umicom Bits2Banking
File: content/start/computer-to-c/editing/31-final-proof.md

PURPOSE:
Reconcile two editions, show the complete print order and verify the newly created file.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Deliver a checked edition after a second review

The office has confirmed West door and Loading bay. A new photograph of the lift is now part of the exhibition. Check the whole list before creating another file. You’ll keep the original, the later catalogue and the requests as separate inputs.

## 1. Review the print order

Use a private exercise folder and a C17 runtime with exclusive creation as in [the first export](18-new-copy.md). Prepare [the extra inputs](22-two-editors.md). First try `later.csv` as the latest list. It should stop at `Review 12: Review titles` without asking you to save. Next use the command below. Read the complete print order and type `save` only if you agree with it.

![Only the third title changes. The new fourth picture stays in place.](../../../assets/illustrations/office-video/caption-final-proof-desk.png)

## 2. Save `final-proof.c`

Use the [practice folder and support files](00-files.md). Add [the files for two editors](22-two-editors.md). Keep the headers and C files together.

```c
#include "csv-sheet.h"
#include "edition.h"
#include "review.h"
#include "row.h"
#include <string.h>

int main(int argc, char *argv[])
{
    struct Sheet first, notes, latest, draft, saved;
    if (argc != 3) {
        puts("Supply the latest CSV and an unused output name");
        return 1;
    }
    if (load_csv_sheet("exhibit.csv", &first) != 0 ||
        load_sheet("review-notes.txt", &notes) != 0 ||
        load_csv_sheet(argv[1], &latest) != 0) return 1;
    if (!reconcile(&first, &notes, &latest, &draft)) {
        for (size_t i = 0; i < notes.count; ++i) {
            const struct Picture *note = &notes.items[i];
            enum Verdict v = classify(&first, note, &latest);
            if (v == DIFFERENT_TITLE || v == UNKNOWN_ID || v == ABSENT_NOW) {
                printf("Review %d: %s\n", note->id, explain(v));
            }
        }
        return 1;
    }
    for (size_t i = 0; i < draft.count; ++i) {
        printf("%d: %s\n", draft.items[i].id, draft.items[i].title);
    }
    if (equal_sheet(&latest, &draft)) {
        puts("Latest file already matches");
        return 0;
    }
    printf("Type save to make %s\n", argv[2]);
    struct Row reply;
    enum RowResult state = read_row(stdin, &reply);
    if (state == ROW_ERROR) return 1;
    if (state != ROW_OK || strcmp(reply.text, "save") != 0) {
        puts("Cancelled");
        return 0;
    }
    enum SaveStatus status = save_copy(argv[2], &draft);
    if (status == NOT_CREATED) {
        puts("Cannot create a new copy");
        return 1;
    }
    if (status != SAVED || load_csv_sheet(argv[2], &saved) != 0 ||
        !equal_sheet(&saved, &draft)) {
        puts("Copy not verified. Do not use");
        return 1;
    }
    printf("Checked %zu pictures\n", saved.count);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra final-proof.c review.c corrections.c edition.c edit.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o final-proof.exe
.\final-proof.exe agreed.csv second-proof.csv
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra final-proof.c review.c corrections.c edition.c edit.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o final-proof
./final-proof agreed.csv second-proof.csv
```

## 4. Follow the conversation

Type `save` and press Enter when the four rows agree with the approved order. Compare your terminal with this example.

```text
12: West door
5: Loading bay
8: East entry
17: Lift
Type save to make second-proof.csv
save
Checked 4 pictures
```

The order comes from `agreed.csv`. Two corrections had already arrived. Only 8 still needed changing. The fourth photograph never appears in the notes. The read-back check compares every record in order with this approved draft.

![The checked file becomes the input. The program recognises the finished edition.](../../../assets/illustrations/office-video/caption-final-proof-result.png)

## 5. Try one change

Run again with `second-proof.csv` as the latest input and `third-proof.csv` as a fresh output name. Expect `Latest file already matches` after the list. The program should stop without asking to save. This assumes the same base and unchanged notes, one local editor and no other writer changing the files while the program runs.

[Previous](30-review-cases.md) · [Next](../../../simple-steps/check-an-edition.md) · [Course contents](index.md) · [Office conversation 193](../../../videos/scripts/meet-umicom/193-final-proof.md)

[Next project · Rearrange the pages for reception](32-print-order.md)
