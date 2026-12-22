<!--
Umicom Bits2Banking
File: content/start/computer-to-c/lookup/29-choose-a-heading.md

PURPOSE:
Print one heading for each group using the spelling on its earliest page.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Choose the printed spelling of a heading

Islam typed Lift on two pages and lift on another. Our search treats them alike. The index needs one heading and the editor wants the spelling from the first page in that group.

## 1. Look at the pages before printing

Look at the original `reception.csv`. Start on page 2 and make a note of the capital L. The matching photographs on pages 4 and 5 will go under that first heading. Keep Lift lobby separate.

![The first key lift points to the original title Lift on page 2.](../../../assets/illustrations/office-video/print-choose-a-heading-desk.png)

## 2. Save `choose-a-heading.c`

Use the [practice folder and support files](00-files.md). Read [the index instructions](28-printed-index.md).

```c
#include "desk-guide.h"
#include <stdio.h>
#include <string.h>

int main(void)
{
    struct DeskGuide guide = {0};
    if (!open_guide("reception.csv", &guide)) return 1;
    const struct Slip *slips = guide.list;
    for (size_t i = 0; i < guide.book.count; ++i) {
        const char *key = slips[i].picture.title;
        if (i > 0 && strcmp(slips[i - 1].picture.title, key) == 0)
            continue;
        size_t page = slips[i].page;
        puts(guide.book.items[page - 1].title);
    }
    close_guide(&guide);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra choose-a-heading.c desk-guide.c desk-key.c caption-range.c caption-index.c album-file.c album.c csv-picture.c record.c -o choose-a-heading.exe
.\choose-a-heading.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra choose-a-heading.c desk-guide.c desk-key.c caption-range.c caption-index.c album-file.c album.c csv-picture.c record.c -o choose-a-heading
./choose-a-heading
```

## 4. Check the result

Compare your terminal with this example.

```text
Bay lift
East entry
Lift
Lift lobby
Side ramp
West door
```

The index sorts matching keys by page number. The first slip in each group therefore points to the earliest page. When the current key equals the previous key, `continue` takes you straight to the next slip. At position zero there is no previous slip. The condition `i > 0` keeps that comparison from running.

![Lift and Lift lobby occupy separate lines.](../../../assets/illustrations/office-video/print-choose-a-heading-result.png)

## 5. Try one change

In your practice copy change only the title on page 2 to `LIFT`. Reopen the program. Expect LIFT in the third line and Lift lobby in the fourth. Restore the original spelling before continuing.

[Previous](28-printed-index.md) · [Next](30-print-the-gaps.md) · [Course contents](index.md) · [Office conversation 268](../../../videos/scripts/meet-umicom/268-choose-a-heading.md)
