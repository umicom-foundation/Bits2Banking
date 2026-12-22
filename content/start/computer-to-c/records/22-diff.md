<!--
Umicom Bits2Banking
File: content/start/computer-to-c/records/22-diff.md

PURPOSE:
Compare exact captions only after matching picture identifiers.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Find an edited caption

An editor corrected the bay number. `Bay 2` and `Bay 3` both take five bytes. A length check alone would miss the edit.

![Bay 2 and Bay 3 have five bytes each.](../../../assets/illustrations/office-video/compare-title.png)

## Compare text after finding a match

1. Take an ID from the old sheet. Look it up on the revised one.
2. Skip an ID with no partner for now. The next lesson deals with those.
3. Use `strcmp` on the two terminated strings. A result of zero means the strings match. Any other result means they differ.

Save `changes.c` beside [the sheet, row and record files](18-import.md).

```c
#include "sheet.h"
#include <stdio.h>
#include <string.h>

int main(void)
{
    const struct Sheet before = {{{5, "Bay 2"}, {7, "North entry"},
                                  {8, "East door"}}, 3};
    const struct Sheet after = {{{8, "East door"}, {5, "Bay 3"},
                                 {12, "South gate"}}, 3};
    for (size_t i = 0; i < before.count; ++i) {
        const struct Picture *old = &before.items[i];
        const struct Picture *now = find_id(&after, old->id);
        if (now == NULL) {
            continue;
        }
        if (strcmp(old->title, now->title) == 0) {
            printf("Same %d: %s\n", old->id, old->title);
        } else {
            printf("Changed %d: %s -> %s\n", old->id, old->title, now->title);
        }
    }
    return 0;
}
```

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra changes.c sheet.c row.c record.c -o changes.exe
.\changes.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra changes.c sheet.c row.c record.c -o changes
./changes
```

![ID 5 has changed. ID 8 is unchanged. ID 7 has no partner.](../../../assets/illustrations/office-video/compare-diff.png)

Read `Changed 5: Bay 2 -> Bay 3` as a change from the earlier title to the later one. The other line should say `Same 8: East door`. The move from row three to row one has no effect on this comparison.

Change only the capital E in the revised sheet’s East door to a small e. You should now get two changes. The comparison takes case into account. If every pair looks different, check that you’re comparing the strings with `strcmp` rather than comparing their addresses.

[Previous](21-find.md) · [Next · How many pictures arrived and how many went missing?](23-delta.md) · [Course contents](index.md)

[Read the office conversation for episode 142](../../../videos/scripts/meet-umicom/142-caption-changed.md) · [Compare the title lengths in five languages](28-compare-pairs.md)
