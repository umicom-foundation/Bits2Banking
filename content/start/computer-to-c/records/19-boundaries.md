<!--
Umicom Bits2Banking
File: content/start/computer-to-c/records/19-boundaries.md

PURPOSE:
Check a table of valid and invalid records and the destination after rejection.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check both sides of a limit

An editor accepts `North entry` and refuses `North entry!`. How would you catch a later change that accidentally rejects both?

![The maximum ID and title fit. One step beyond either limit fails.](../../../assets/illustrations/office-video/test-near.png)

## Write the expected answers first

1. Try the largest allowed ID and the next integer. Then try the longest allowed title and one additional byte.
2. For a valid line write down the new picture. For a refused line write down the picture that should remain.
3. Put one input and its expected answers into each `struct Case`. Start every case with the same picture to keep the results independent.

Save `check-fields.c` beside [record.c and record.h](06-commit.md).

```c
#include "record.h"
#include <stdio.h>
#include <string.h>

struct Case {
    const char *line;
    enum Field expected;
    int id;
    const char *title;
};

int main(void)
{
    const struct Case cases[] = {
        {"1: A", VALID, 1, "A"},
        {"999: North entry", VALID, 999, "North entry"},
        {"0: Bay", BAD_ID, 5, "Bay 2"},
        {"012: Gate", BAD_ID, 5, "Bay 2"},
        {"1000: Gate", BAD_ID, 5, "Bay 2"},
        {"12x: Gate", BAD_SEPARATOR, 5, "Bay 2"},
        {"12:", BAD_SEPARATOR, 5, "Bay 2"},
        {"12: ", BAD_TITLE, 5, "Bay 2"},
        {"12:  South", BAD_TITLE, 5, "Bay 2"},
        {"12: South ", BAD_TITLE, 5, "Bay 2"},
        {"12: North entry!", BAD_TITLE, 5, "Bay 2"},
        {"12: Bay: east", VALID, 12, "Bay: east"}
    };
    size_t count = sizeof cases / sizeof cases[0];
    size_t failed = 0;
    for (size_t i = 0; i < count; ++i) {
        struct Picture current = {5, "Bay 2"};
        const struct Case *test = &cases[i];
        enum Field got = parse_record(test->line, &current);
        if (got != test->expected || current.id != test->id ||
            strcmp(current.title, test->title) != 0) {
            printf("Case %zu [%s]: %s | %d: [%s]\n", i + 1, test->line,
                   field_message(got), current.id, current.title);
            ++failed;
        }
    }
    printf("%zu cases, %zu failed\n", count, failed);
    return failed != 0;
}
```

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra check-fields.c record.c -o check-fields.exe
.\check-fields.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra check-fields.c record.c -o check-fields
./check-fields
```

![The test checks the old ID and title as well as the error code.](../../../assets/illustrations/office-video/test-keep.png)

The expected summary is `12 cases, 0 failed`. A failed case prints the line inside brackets and shows the fields left behind. Use the case number to find the corresponding entry in the table, starting at one.

## Make sure the check can complain

In a practice copy, change **only** the expected ID in case 11 from 5 to 12. Rebuild. Expect `Case 11` and `12 cases, 1 failed`. The program kept the correct ID, so the deliberate mistake is in your expected answer. Put 5 back and repeat the check.

[Previous](18-import.md) · [Next · Can we check a broken file without damaging our own?](20-stream-cases.md) · [Course contents](index.md)

[Read the office conversation for episode 139](../../../videos/scripts/meet-umicom/139-exactly-enough.md) · [Compare the duplicate ID in five languages](27-compare-duplicates.md)
