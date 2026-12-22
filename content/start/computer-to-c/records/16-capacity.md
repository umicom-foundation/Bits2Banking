<!--
Umicom Bits2Banking
File: content/start/computer-to-c/records/16-capacity.md

PURPOSE:
Separate the number of accepted records from the number of lines read.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check capacity before storing a record

There are two places in the preview and four lines in the example. The second line has no title. Which two pictures should you see?

![The invalid second line leaves the next position available for ID 8.](../../../assets/illustrations/office-video/shelf-free.png)

## Keep two counts

1. `i + 1` tells you which source line you are reading.
2. `used` counts only pictures already stored. It also gives the next position while there is room.
3. Divide the size of the whole array by the size of one element to find the number of places.

Save `capacity.c` and keep [record.c and record.h](06-commit.md) beside it. This small example concentrates on available space. We’ll combine it with the check for repeated IDs later.

```c
#include "record.h"
#include <stdio.h>

int main(void)
{
    const char *rows[] = {"5: Bay 2", "7: ", "8: East door", "12: South gate"};
    struct Picture kept[2];
    size_t used = 0;
    size_t capacity = sizeof kept / sizeof kept[0];

    for (size_t i = 0; i < 4; ++i) {
        struct Picture next;
        if (parse_record(rows[i], &next) != VALID) {
            printf("Line %zu: invalid\n", i + 1);
        } else if (used == capacity) {
            printf("Line %zu: full\n", i + 1);
        } else {
            kept[used++] = next;
        }
    }
    for (size_t i = 0; i < used; ++i) {
        printf("Kept %d\n", kept[i].id);
    }
    return 0;
}
```

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra capacity.c record.c -o capacity.exe
.\capacity.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra capacity.c record.c -o capacity
./capacity
```

![Both places are full when the fourth line arrives.](../../../assets/illustrations/office-video/shelf-limit.png)

When line two fails, `used` stays at 1. Line three puts ID 8 in `kept[1]` and advances `used` to 2. The program reports `Line 4: full` before it attempts another write.

Change `kept[2]` to `kept[3]` in the declaration. The calculation of `capacity` adjusts automatically. After rebuilding, look for `Kept 12`. If the second picture now appears twice, check that the increment is inside the successful branch.

[Previous](15-duplicates.md) · [Next · Should we replace the old sheet when one row fails?](17-batch.md) · [Course contents](index.md)

[Read the office conversation for episode 136](../../../videos/scripts/meet-umicom/136-last-empty-slot.md) · [Compare the duplicate ID in five languages](27-compare-duplicates.md)
