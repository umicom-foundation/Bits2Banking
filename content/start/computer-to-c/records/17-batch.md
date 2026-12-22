<!--
Umicom Bits2Banking
File: content/start/computer-to-c/records/17-batch.md

PURPOSE:
Check an entire list in temporary storage and keep the previous list on failure.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check a pair before updating the display

The display shows Bay 2 and North entry. A new pair arrives. East door is ready to show, but the second title is missing. Updating one picture immediately would mix the two editions.

![One of the two proposed pictures has no title.](../../../assets/illustrations/office-video/stage-candidate.png)

## Make the replacement a single decision

1. Keep the pair on display in `live`.
2. Read the proposed pair into `next`, which exists only during the call to `replace_pair`.
3. Stop if either record fails or if the two numbers are the same. Copy the pair only after all three checks.

Save `stage.c` with [record.c and record.h](06-commit.md). The tests joined with `||` run from the left. The program compares the IDs only after both records have been filled.

```c
#include "record.h"
#include <stdio.h>

struct Pair {
    struct Picture items[2];
};

static int replace_pair(const char *first, const char *second, struct Pair *out)
{
    struct Pair next;
    if (parse_record(first, &next.items[0]) != VALID ||
        parse_record(second, &next.items[1]) != VALID ||
        next.items[0].id == next.items[1].id) {
        return 0;
    }
    *out = next;
    return 1;
}

int main(void)
{
    struct Pair live = {{{5, "Bay 2"}, {7, "North entry"}}};
    if (!replace_pair("8: East door", "12: ", &live)) {
        printf("Kept %d and %d\n", live.items[0].id, live.items[1].id);
    }
    if (replace_pair("8: East door", "12: South gate", &live)) {
        printf("Now %d and %d\n", live.items[0].id, live.items[1].id);
    }
    return 0;
}
```

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra stage.c record.c -o stage.exe
.\stage.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra stage.c record.c -o stage
./stage
```

![The first attempt leaves both original IDs in place.](../../../assets/illustrations/office-video/stage-retain.png)

Expect `Kept 5 and 7` followed by `Now 8 and 12`. The second attempt supplies a title for picture 12.

Change the first attempt’s `"12: "` to `"8: South gate"`. Each record now passes on its own. The pair still fails because both pictures have ID 8. Where did the program return before reaching `*out = next`?

[Previous](16-capacity.md) · [Next · How do we check a whole file before accepting it?](18-import.md) · [Course contents](index.md)

[Read the office conversation for episode 137](../../../videos/scripts/meet-umicom/137-replace-the-sheet.md) · [Compare the duplicate ID in five languages](27-compare-duplicates.md)
