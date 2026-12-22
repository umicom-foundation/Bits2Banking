<!--
Umicom Bits2Banking
File: content/start/computer-to-c/editing/14-plan.md

PURPOSE:
Match proposed titles to the existing catalogue by number.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
