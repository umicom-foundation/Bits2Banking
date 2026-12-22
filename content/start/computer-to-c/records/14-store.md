<!--
Umicom Bits2Banking
File: content/start/computer-to-c/records/14-store.md

PURPOSE:
Store a complete record before reusing the input buffer.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Keep a separate copy of each picture

The editor has three titles. A preview shows “East door” three times. Imagine saving the address of the same working title each time through the loop. What would each address show after the final read?

![The contents of one working array change on each read.](../../../assets/illustrations/office-video/store-reuse.png)

## Trace the storage

1. Draw one box called `current`. Put `5: Bay 2` inside.
2. Draw three more boxes for `saved`. Copy the contents of `current` into the first box.
3. Replace the contents of `current` with the next picture. Check that your first copy still says Bay 2.

Save `copies.c` with [record.c and record.h](06-commit.md). All three records are in the source so you can concentrate on the copies.

```c
#include "record.h"
#include <stdio.h>

int main(void)
{
    const char *rows[] = {"5: Bay 2", "7: North entry", "8: East door"};
    struct Picture saved[3];
    struct Picture current;
    for (size_t i = 0; i < 3; ++i) {
        if (parse_record(rows[i], &current) != VALID) {
            puts("Check the example data");
            return 1;
        }
        saved[i] = current;
    }
    for (size_t i = 0; i < 3; ++i) {
        printf("%d: %s\n", saved[i].id, saved[i].title);
    }
    return 0;
}
```

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra copies.c record.c -o copies.exe
.\copies.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra copies.c record.c -o copies
./copies
```

![The first copy retains Bay 2 while the working record holds East door.](../../../assets/illustrations/office-video/store-copy.png)

The second loop prints the pictures after the first loop has finished. That timing matters. Printing during the first loop would show each title before it could be overwritten.

**Why does assignment work here?** The array `char title[12]` is inside the structure. Structure assignment copies the array along with the ID. If the member were a pointer, assignment would copy the address.

Change the last title to `West door` and rebuild. Only the last line should change.

[Previous](13-report.md) · [Next · What if two pictures have the same ID?](15-duplicates.md) · [Course contents](index.md)

[Read the office conversation for episode 134](../../../videos/scripts/meet-umicom/134-hold-one-row.md) · [Compare the duplicate ID in five languages](27-compare-duplicates.md)
