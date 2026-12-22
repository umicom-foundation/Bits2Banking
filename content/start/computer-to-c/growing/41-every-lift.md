<!--
Umicom Bits2Banking
File: content/start/computer-to-c/growing/41-every-lift.md

PURPOSE:
Read a guide in page order and report every exact match for one caption.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Find both photographs called Lift

Sara needs both pictures of the lifts for a new sign. She remembers the word under each photograph. She has forgotten the numbers.

## 1. Mark the pages on paper

Open `two-lifts.csv`. Put a tick beside each row with the title Lift. Ignore the heading when counting pages. Read from the first picture to the last, even after you have found a match.

![Page 2 has picture 30 and page 4 has picture 17. Both say Lift.](../../../assets/illustrations/office-video/album-every-lift-desk.png)

## 2. Save `every-lift.c`

Use the [practice folder and support files](00-files.md). Get [the original list of photographs](33-reception.md).

```c
#include "csv-sheet.h"
#include <string.h>

int main(void)
{
    struct Sheet book;
    if (load_csv_sheet("two-lifts.csv", &book) != 0) return 1;
    const char *wanted = "Lift";
    size_t found = 0;
    for (size_t i = 0; i < book.count; ++i) {
        const struct Picture *photo = &book.items[i];
        if (strcmp(photo->title, wanted) == 0) {
            printf("Page %zu  ID %d\n", i + 1, photo->id);
            ++found;
        }
    }
    printf("Matches %zu\n", found);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra every-lift.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o every-lift.exe
.\every-lift.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra every-lift.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o every-lift
./every-lift
```

## 4. Check the result

Compare your terminal with this example.

```text
Page 2  ID 30
Page 4  ID 17
Matches 2
```

A zero from `strcmp` means the two strings match. On page 3 the titles differ. The loop still goes on to page 4. A `break` after the first match would hide the second photograph. The two IDs tell you that these are separate records.

![The program reports two different IDs and two matching pages.](../../../assets/illustrations/office-video/album-every-lift-result.png)

## 5. Try one change

Change `"Lift"` to `"lift"` and rebuild. Predict the count before you run it. With the original capitalisation you get two. With the lower-case l you get zero. Restore the capital L.

[Previous](40-find-captions.md) · [Next](42-neighbouring-slips.md) · [Course contents](index.md) · [Office conversation 237](../../../videos/scripts/meet-umicom/237-every-lift.md)
