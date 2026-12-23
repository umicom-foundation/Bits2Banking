<!--
Umicom Bits2Banking
File: content/start/computer-to-c/editing/26-missing-id.md

PURPOSE:
Check for a missing position before using the result as an index.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Recognise a missing position before indexing

Use two deliberately incomplete tables in memory. The first has positions 1 and 2. The second has 2 and 3. Position 3 holds the valid score zero.

## 1. Check the search result

A search returns an index greater than or equal to zero when it finds the position. It returns -1 for a missing position. A score of zero belongs to a record. An index of zero identifies the first element.

![Compare presence before values. 3                 -1                1    score 0](../../../assets/illustrations/c-workshop/score-series/edit-26-trace.svg)

## 2. Read `missing-position.c`

Save these supporting files in the same folder. [results.h](../../../labs/native/score-series/results.h) and [results.c](../../../labs/native/score-series/results.c)

Save [missing-position.c](../../../labs/native/score-series/missing-position.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "results.h"
#include <stdio.h>

int main(void)
{
    struct table before = {2, {{1, 72}, {2, 73}}};
    struct table current = {2, {{2, 73}, {3, 0}}};
    for (int key = 1; key <= 3; ++key) {
        int a = index_of(&before, key);
        int b = index_of(&current, key);
        printf("%d: ", key);
        if (a < 0)
            puts("absent before");
        else if (b < 0)
            puts("absent now");
        else
            puts("in both");
    }
    return 0;
}
```

The program checks each result before it would be safe to read that element. In the first branch, a negative index tells us the position was missing from the first table. No expression uses -1 as an array index.

## 3. Build and check the result

Choose one terminal in the folder containing `missing-position.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra missing-position.c results.c -o missing-position.exe
.\missing-position.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra missing-position.c results.c -o missing-position
./missing-position
echo $?
```

![Read the presence report. 3: absent before](../../../assets/illustrations/c-workshop/score-series/edit-26-result.svg)

Replace the last score of 0 with 100. The report should stay the same. To inspect position 3 in the current table, use its successful lookup result, index 1. The full CSV reader still requires three records.

[Practice guide](../../../simple-steps/check-an-edition.md) · [File and compiler reference](../../../wiki/caption-editor.md)

[Previous](25-old-note.md) · [Episode 188](../../../videos/scripts/meet-umicom/188-missing-id.md) · [Next](27-verdict.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Use the original list to separate a missing current photo from an unknown number.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
