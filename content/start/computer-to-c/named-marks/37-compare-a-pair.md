<!--
Umicom Bits2Banking
File: content/start/computer-to-c/named-marks/37-compare-a-pair.md

PURPOSE:
Distinguish a new label, an identical pair and a name that points elsewhere.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Compare two bookmarks before combining lists

Sammy and Islam each have a list. They both saved a bookmark called arrival. Check where each one leads before deciding whether to keep both.

## 1. Cover the numbers first

Find arrival on the first list. Now uncover the two numbers. If the names and numbers agree, there is nothing to add. If the name is new, it can be useful even when someone already saved that picture. Read [compare_card](00-files.md#combine-marksc) before typing.

![Read the name first. Then check the number beside it.](../../../assets/illustrations/office-video/names-compare-a-pair-desk.png)

## 2. Save `compare-a-pair.c`

Use the [practice folder and support files](00-files.md). Use the source files in the command below and their headers.

```c
#include "combine-marks.h"
#include <stdio.h>

int main(void)
{
    struct Shelf desk = {0};
    if (add_mark(&desk, "arrival", 12) != CHANGED) return 1;
    const struct NamedMark examples[] = {
        {"arrival", 12}, {"pickup", 12}, {"arrival", 21}
    };
    for (size_t i = 0; i < 3; ++i) {
        const struct NamedMark *item = &examples[i];
        printf("%s=%d  ", item->name, item->photo);
        switch (compare_card(&desk, item)) {
        case SAME_PAIR:   puts("Already here"); break;
        case NEW_LABEL:   puts("New name"); break;
        case OTHER_PHOTO: puts("Ask first"); break;
        }
    }
    printf("Cards on the desk  %zu\n", desk.count);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra compare-a-pair.c combine-marks.c named-marks.c -o compare-a-pair.exe
.\compare-a-pair.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra compare-a-pair.c combine-marks.c named-marks.c -o compare-a-pair
./compare-a-pair
```

## 4. Check the result

Compare your terminal with this example.

```text
arrival=12  Already here
pickup=12  New name
arrival=21  Ask first
Cards on the desk  1
```

Treat the three rows as separate proposals. The program never adds them to the original list. It checks the name before reading a number at the returned position. This matters when the search returns the count.

![These are three separate questions. The desk still holds one card.](../../../assets/illustrations/office-video/names-compare-a-pair-result.png)

## 5. Try one change

Change the original arrival photo to 21 and leave the three proposals alone. Which two replies trade places? Check the final count too.

[Previous](36-named-viewer.md) · [Next](38-combine-two-lists.md) · [Course contents](index.md) · [Office conversation 349](../../../videos/scripts/meet-umicom/349-compare-a-pair.md)
