<!--
Umicom Bits2Banking
File: content/start/computer-to-c/records/21-find.md

PURPOSE:
Match records across two sheets by picture ID instead of position.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Match pictures after the rows move

Open the two lists. Cover the numbers and read just the third title on each side. Did someone rename East door to South gate?

![Row three once held ID 8 and now holds ID 12.](../../../assets/illustrations/office-video/compare-index.png)

## Trace picture 8

1. On the left, go to row three. Its array position is 2. Write down its ID.
2. On the right, begin at the first entry and look for that number.
3. Only after the search succeeds, read the two titles.

Save `match.c`. This example keeps both lists in memory. Use the [three supporting source files and headers](18-import.md). The command includes the reader and parser because the other functions in `sheet.c` refer to them.

```c
#include "sheet.h"
#include <stdio.h>

int main(void)
{
    const struct Sheet before = {{{5, "Bay 2"}, {7, "North entry"},
                                  {8, "East door"}}, 3};
    const struct Sheet after = {{{8, "East door"}, {5, "Bay 3"},
                                 {12, "South gate"}}, 3};
    const struct Picture *old = &before.items[2];
    const struct Picture *now = find_id(&after, old->id);
    printf("Third row now: %d\n", after.items[2].id);
    if (now == NULL) {
        printf("No match for %d\n", old->id);
        return 0;
    }
    printf("ID %d: [%s] and [%s]\n", old->id, old->title, now->title);
    return 0;
}
```

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra match.c sheet.c row.c record.c -o match.exe
.\match.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra match.c sheet.c row.c record.c -o match
./match
```

![Matching by ID connects row three on the left to row one on the right.](../../../assets/illustrations/office-video/compare-id.png)

Expect `Third row now: 12` and `ID 8: [East door] and [East door]`. The pointers refer to pictures inside their respective sheets. Both sheets stay alive throughout `main`.

Try `before.items[1]` in place of `before.items[2]`. The search for 7 returns `NULL`. The program prints `No match for 7` and returns before reading a title through that pointer.

[Previous](20-stream-cases.md) · [Next · Which title actually changed?](22-diff.md) · [Course contents](index.md)

[Read the office conversation for episode 141](../../../videos/scripts/meet-umicom/141-row-moved.md) · [Compare the title lengths in five languages](28-compare-pairs.md)
