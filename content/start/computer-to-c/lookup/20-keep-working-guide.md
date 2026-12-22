<!--
Umicom Bits2Banking
File: content/start/computer-to-c/lookup/20-keep-working-guide.md

PURPOSE:
Check a refused replacement and confirm the original matching pages are still available.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Keep the current guide when a replacement fails

Two pictures may share a title. In our guide each ID belongs to one picture. A new file has assigned number 8 to two different rows. Reception still needs to answer calls while the editor checks the file.

## 1. Check the two kinds of repetition

Open `repeat-id.csv` beside `reception.csv`. Find the two rows with ID 8. The original guide keeps that ID for East entry. Leave both files unchanged.

![The proposed file gives both East entry and West door the number 8.](../../../assets/illustrations/office-video/edition-keep-working-guide-desk.png)

## 2. Save `keep-working-guide.c`

Use the [practice folder and support files](00-files.md). Use [the edition files](14-compare-editions.md).

```c
#include "desk-guide.h"
#include <stdio.h>

static int original_lifts(const struct DeskGuide *guide)
{
    const size_t pages[] = {2, 4, 5};
    const int ids[] = {30, 17, 42};
    struct Matches group = caption_range(guide->list, guide->book.count, "lift");
    if (group.stop - group.first != 3) return 0;
    for (size_t i = 0; i < 3; ++i) {
        const struct Slip *slip = &guide->list[group.first + i];
        if (slip->page != pages[i] || slip->picture.id != ids[i])
            return 0;
    }
    return 1;
}

int main(void)
{
    struct DeskGuide desk = {0};
    if (!open_guide("reception.csv", &desk)) return 1;
    if (!original_lifts(&desk)) {
        close_guide(&desk);
        return 1;
    }
    int accepted = open_guide("repeat-id.csv", &desk);
    if (accepted) puts("Replacement loaded");
    else puts("Replacement refused");
    int kept = original_lifts(&desk);
    puts(kept ? "Original lift pages available" : "Lift pages changed");
    close_guide(&desk);
    return accepted || !kept;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra keep-working-guide.c desk-guide.c desk-key.c caption-range.c caption-index.c album-file.c album.c csv-picture.c record.c -o keep-working-guide.exe
.\keep-working-guide.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra keep-working-guide.c desk-guide.c desk-key.c caption-range.c caption-index.c album-file.c album.c csv-picture.c record.c -o keep-working-guide
./keep-working-guide
```

## 4. Check the result

Compare your terminal with this example.

```text
Replacement refused
Original lift pages available
```

The loader first reads the candidate into a separate draft. The repeated ID stops that draft from replacing the live guide. The same three pages and IDs should still be searchable. The program checks those answers only. A refusal by itself does not prove the reason. A missing file would also cause a refusal.

![A refused draft leaves the original three lift results available.](../../../assets/illustrations/office-video/edition-keep-working-guide-result.png)

## 5. Try one change

Replace `repeat-id.csv` with `revised.csv` in the program and rebuild. Expect Replacement loaded and Lift pages changed. The program now returns a nonzero status because the original expectations deliberately no longer hold. Restore the first filename and confirm the refusal again.

[Previous](19-change-edition.md) · [Next](../../../simple-steps/compare-print-editions.md) · [Course contents](index.md) · [Office conversation 261](../../../videos/scripts/meet-umicom/261-keep-working-guide.md)

[Next project · Check the proof](21-print-check.md)
