<!--
Umicom Bits2Banking
File: content/start/computer-to-c/editing/28-combine.md

PURPOSE:
Apply agreed notes to a copy of the latest edition in its current order.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Keep the new cover and the extra photograph

The office has agreed on West door and added a photograph of the lift. If you make the final copy from the original three pictures, the lift will disappear. Decide which sheet should provide the order and which should provide the evidence.

## 1. Choose the starting sheet

Read `agreed.csv`. Picture 12 is first, the lift is last and Loading bay has already been corrected. The notes also ask for East entry. Inspect `reconcile` in [review.c](22-two-editors.md). It collects only requests marked `CAN_APPLY`. Any unresolved request stops the handover.

![The latest order has 12 at the top and a fourth photo of the lift.](../../../assets/illustrations/office-video/caption-combine-desk.png)

## 2. Save `combine.c`

Use the [practice folder and support files](00-files.md). Add [the files for two editors](22-two-editors.md). Keep the headers and C files together.

```c
#include "csv-sheet.h"
#include "review.h"

int main(int argc, char *argv[])
{
    struct Sheet first, notes, latest, result;
    if (argc != 2) {
        puts("Supply the latest CSV");
        return 1;
    }
    if (load_csv_sheet("exhibit.csv", &first) != 0 ||
        load_sheet("review-notes.txt", &notes) != 0 ||
        load_csv_sheet(argv[1], &latest) != 0) return 1;
    if (!reconcile(&first, &notes, &latest, &result)) {
        puts("Review the notes before continuing");
        return 1;
    }
    for (size_t i = 0; i < result.count; ++i) {
        printf("%d: %s\n", result.items[i].id, result.items[i].title);
    }
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra combine.c review.c corrections.c edit.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o combine.exe
.\combine.exe agreed.csv
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra combine.c review.c corrections.c edit.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o combine
./combine agreed.csv
```

## 4. Check the result

Compare your terminal with this example.

```text
12: West door
5: Loading bay
8: East entry
17: Lift
```

The original is our reference for deciding whether a title changed. The latest sheet supplies the pictures we keep. Only the caption for 8 needs writing. The program prints the complete list so you can check the position of 12 and the presence of 17.

![Eight receives a new caption while the cover and the lift stay in place.](../../../assets/illustrations/office-video/caption-combine-result.png)

## 5. Try one change

Try `later.csv`. Expect a request for review with no list underneath. The program never reads the uninitialised `result` when the function reports a failure. Run [the report](27-verdict.md) to see which title prevented the handover.

[Previous](27-verdict.md) · [Next](29-resolution.md) · [Course contents](index.md) · [Office conversation 190](../../../videos/scripts/meet-umicom/190-combine.md)
