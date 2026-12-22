<!--
Umicom Bits2Banking
File: content/start/computer-to-c/growing/30-space-for-ramp.md

PURPOSE:
Append one checked record to the active part of a fixed array.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Put a new picture in the free place

The visitor guide has room for four photos. This time the editor wants to leave out Loading bay and put Side ramp on the back page.

## 1. Decide where the ramp belongs

Write `12 5 8 17` on paper. Cross out 5. Slide the later numbers left. The first free index now equals the number of pictures left. Which index will you use for 21?

![Side ramp can occupy the fourth position, index 3.](../../../assets/illustrations/office-video/album-space-for-ramp-desk.png)

## 2. Save `space-for-ramp.c`

Use the [practice folder and support files](00-files.md). Include [the two short proof files](26-short-proof.md).

```c
#include "csv-sheet.h"
#include "short-proof.h"

int main(void)
{
    struct Sheet draft;
    struct Cut held;
    const struct Picture ramp = {21, "Side ramp"};
    if (load_csv_sheet("walk.csv", &draft) != 0) return 1;
    if (set_aside(&draft, 5, &held) != 1) return 1;
    if (draft.count >= PLACES || find_id(&draft, ramp.id)) {
        puts("Keep the original file");
        return 1;
    }
    printf("Append at index %zu\n", draft.count);
    draft.items[draft.count] = ramp;
    ++draft.count;
    for (size_t i = 0; i < draft.count; ++i)
        printf("Page %zu  %s\n", i + 1, draft.items[i].title);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra space-for-ramp.c short-proof.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o space-for-ramp.exe
.\space-for-ramp.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra space-for-ramp.c short-proof.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o space-for-ramp
./space-for-ramp
```

## 4. Check the result

Compare your terminal with this example.

```text
Append at index 3
Page 1  West door
Page 2  East entry
Page 3  Lift
Page 4  Side ramp
```

The new record has a fixed, valid title and ID. Two checks remain. We need a free place and we must avoid a second copy of an existing ID. The assignment fills index 3. Increasing `count` afterwards makes the fourth page visible.

![Side ramp ends the draft while Loading bay remains in the source file.](../../../assets/illustrations/office-video/album-space-for-ramp-result.png)

## 5. Try one change

Try ID 8 for the ramp. East entry already has that number. The program should refuse the draft. Reopen `walk.csv` and check that Loading bay is still in the file.

[Previous](29-select-picture.md) · [Next](31-put-it-back.md) · [Course contents](index.md) · [Office conversation 228](../../../videos/scripts/meet-umicom/228-space-for-ramp.md)
