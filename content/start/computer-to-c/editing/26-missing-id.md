<!--
Umicom Bits2Banking
File: content/start/computer-to-c/editing/26-missing-id.md

PURPOSE:
Use the original list to separate a missing current photo from an unknown number.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Distinguish two missing pictures

There are two enquiries on the desk. One is about picture 12, which used to be on the sheet. The other is about 99, which was never on this edition. Telling both people “missing” would leave them guessing where to look.

## 1. Find the number in each list

Open [the extra sample files](22-two-editors.md). Check that `smaller.csv` contains only 5 and 8. The original is `exhibit.csv`. The two requests in `absent.txt` are for 12 and 99. The same pair that stopped the earlier editor now helps us practise giving a more precise answer.

Open `review.c`. `classify` looks for the requested ID in the original first. It can distinguish an unknown original from a photo that vanished later.

![Only the original contains 12. Neither contains 99.](../../../assets/illustrations/office-video/caption-missing-id-desk.png)

## 2. Save `missing-id.c`

Use the [practice folder and support files](00-files.md). Add [the files for two editors](22-two-editors.md). Keep the headers and C files together.

```c
#include "csv-sheet.h"
#include "review.h"

int main(void)
{
    struct Sheet original, latest, notes;
    if (load_csv_sheet("exhibit.csv", &original) != 0 ||
        load_csv_sheet("smaller.csv", &latest) != 0 ||
        load_sheet("absent.txt", &notes) != 0) return 1;
    for (size_t i = 0; i < notes.count; ++i) {
        const struct Picture *note = &notes.items[i];
        enum Verdict reason = classify(&original, note, &latest);
        printf("%d: %s\n", note->id, explain(reason));
    }
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra missing-id.c review.c corrections.c edit.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o missing-id.exe
.\missing-id.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra missing-id.c review.c corrections.c edit.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o missing-id
./missing-id
```

## 4. Check the result

Compare your terminal with this example.

```text
12: Picture withdrawn
99: Unknown in original
```

In this exercise the office calls a photograph missing from the latest list “withdrawn”. The program can only prove it is absent from that list. Ask the organiser why. For 99, check the number and whether the sender used a different starting edition.

![The answer for 12 points to the latest list and the answer for 99 points to the original.](../../../assets/illustrations/office-video/caption-missing-id-result.png)

## 5. Try one change

Replace `smaller.csv` with `moved.csv`. Picture 12 returns at the top with its original caption. The first answer becomes `12: Ready`. Number 99 is still unknown. Neither run adds a picture.

[Previous](25-old-note.md) · [Next](27-verdict.md) · [Course contents](index.md) · [Office conversation 188](../../../videos/scripts/meet-umicom/188-missing-id.md)
