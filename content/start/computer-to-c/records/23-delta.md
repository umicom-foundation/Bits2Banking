<!--
Umicom Bits2Banking
File: content/start/computer-to-c/records/23-delta.md

PURPOSE:
Look in both directions to distinguish added and removed pictures.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Find additions and removals

Both sheets contain three pictures. One entry has gone and another has arrived. Subtracting the two counts gives zero. Which numbers account for the difference?

![ID 7 occurs only in the first list and 12 only in the second.](../../../assets/illustrations/office-video/compare-two.png)

## Read the lists in both directions

1. Take each original ID and tick it if it appears anywhere in the revised list. The unticked ID is 7.
2. Start a fresh set of ticks on the revised list. Look up each revised ID in the original. This time 12 remains.
3. Give the same search function a different starting sheet and a different label on its second call.

Save `membership.c` with [the shared files](18-import.md).

```c
#include "sheet.h"
#include <stdio.h>

static size_t missing(const struct Sheet *from, const struct Sheet *in,
                      const char *label)
{
    size_t count = 0;
    for (size_t i = 0; i < from->count; ++i) {
        const struct Picture *photo = &from->items[i];
        if (find_id(in, photo->id) == NULL) {
            printf("%s %d: %s\n", label, photo->id, photo->title);
            ++count;
        }
    }
    return count;
}

int main(void)
{
    const struct Sheet before = {{{5, "Bay 2"}, {7, "North entry"},
                                  {8, "East door"}}, 3};
    const struct Sheet after = {{{8, "East door"}, {5, "Bay 3"},
                                 {12, "South gate"}}, 3};
    size_t removed = missing(&before, &after, "Removed");
    size_t added = missing(&after, &before, "Added");
    printf("%zu removed, %zu added\n", removed, added);
    return 0;
}
```

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra membership.c sheet.c row.c record.c -o membership.exe
.\membership.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra membership.c sheet.c row.c record.c -o membership
./membership
```

![The report identifies the removed picture and the new one.](../../../assets/illustrations/office-video/compare-both.png)

Expect one removal and one addition. These words describe changes to the list. The program has no access to the photographs themselves.

Try replacing the last entry on the revised sheet with `{7, "North entry"}`. Rebuild. Both counts should be zero even though picture 5 has a new caption. Which program would find that edit? [Compare the matched titles](22-diff.md).

[Previous](22-diff.md) · [Next · Can we trust the differences between these two sheets?](24-reconcile.md) · [Course contents](index.md)

[Read the office conversation for episode 143](../../../videos/scripts/meet-umicom/143-missing-and-new.md) · [Compare the title lengths in five languages](28-compare-pairs.md)
