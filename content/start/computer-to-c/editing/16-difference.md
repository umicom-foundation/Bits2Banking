<!--
Umicom Bits2Banking
File: content/start/computer-to-c/editing/16-difference.md

PURPOSE:
Report meaningful title changes and leave identical requests out of the count.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
