<!--
Umicom Bits2Banking
File: content/start/computer-to-c/editing/27-verdict.md

PURPOSE:
Read all the requests and give a separate reason for each outcome.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Explain each correction before applying it

The latest list contains a new picture of the lift. Islam has renamed the door and already corrected the loading bay. Before deciding anything, Sara wants a short report covering every request.

## 1. Follow the three requests

Open `review-notes.txt` and `later.csv` from [the second exercise folder list](22-two-editors.md). Compare each request with `exhibit.csv` and the latest sheet. The report has one line per note. The lift is a new photo and has no note, so it won’t appear in the report.

![The later catalogue adds photo 17 and already uses Loading bay.](../../../assets/illustrations/office-video/caption-verdict-desk.png)

## 2. Save `verdict.c`

Use the [practice folder and support files](00-files.md). Add [the files for two editors](22-two-editors.md). Keep the headers and C files together.

```c
#include "csv-sheet.h"
#include "review.h"

int main(int argc, char *argv[])
{
    struct Sheet first, notes, latest;
    if (argc != 2) {
        puts("Supply the latest CSV");
        return 1;
    }
    if (load_csv_sheet("exhibit.csv", &first) != 0 ||
        load_sheet("review-notes.txt", &notes) != 0 ||
        load_csv_sheet(argv[1], &latest) != 0) return 1;
    size_t questions = 0;
    for (size_t i = 0; i < notes.count; ++i) {
        const struct Picture *note = &notes.items[i];
        enum Verdict v = classify(&first, note, &latest);
        printf("%d: %s\n", note->id, explain(v));
        if (v == DIFFERENT_TITLE || v == ABSENT_NOW || v == UNKNOWN_ID) {
            ++questions;
        }
    }
    printf("Questions: %zu\n", questions);
    return questions != 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra verdict.c review.c corrections.c edit.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o verdict.exe
.\verdict.exe later.csv
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra verdict.c review.c corrections.c edit.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o verdict
./verdict later.csv
```

## 4. Check the result

Compare your terminal with this example.

```text
12: Review titles
5: Already done
8: Ready
Questions: 1
```

The first note needs a decision. The second asks for the name already in use. The third asks for a new title on a row that still agrees with the original. The program returns 1 because someone needs to review the first note. It still reports all three.

![One conflict does not stop the report for the other two notes.](../../../assets/illustrations/office-video/caption-verdict-result.png)

## 5. Try one change

Use `moved.csv` as the latest copy. All three original titles are still in place even though the order changed. Expect three Ready lines and `Questions: 0`. Now return to `later.csv` to see why we keep it separate from the original.

[Previous](26-missing-id.md) · [Next](28-combine.md) · [Course contents](index.md) · [Office conversation 189](../../../videos/scripts/meet-umicom/189-verdict.md)
