<!--
Umicom Bits2Banking
File: content/start/computer-to-c/lookup/15-count-editions.md

PURPOSE:
Compare the page and picture numbers for one exact caption in two separate guides.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Compare the two editions side by side

Sara has delivered a revised guide. The printer says the number of pictures called Lift has stayed the same. Before approving a reprint, check whether they are still the same photographs.

## 1. Put two guides on the desk

Open `reception.csv` and `revised.csv`. Underline the complete title Lift, ignoring capitals. Record the ID and page of each match. Keep the two sets of notes separate.

![The fourth page carries a different picture in the revised guide.](../../../assets/illustrations/office-video/edition-count-editions-desk.png)

## 2. Save `count-editions.c`

Use the [practice folder and support files](00-files.md). Use [the edition files](14-compare-editions.md).

```c
#include "desk-guide.h"
#include <stdio.h>

static void report(const char *edition, const struct DeskGuide *guide)
{
    struct Matches group = caption_range(guide->list, guide->book.count, "lift");
    printf("%s  %zu matches\n", edition, group.stop - group.first);
    for (size_t i = group.first; i < group.stop; ++i)
        printf("ID %d  page %zu\n", guide->list[i].picture.id,
               guide->list[i].page);
}

int main(void)
{
    struct DeskGuide old = {0}, next = {0};
    int ready = open_guide("reception.csv", &old) &&
                open_guide("revised.csv", &next);
    if (ready) {
        report("Original", &old);
        report("Revised", &next);
    } else {
        puts("Check both editions");
    }
    close_guide(&next);
    close_guide(&old);
    return !ready;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra count-editions.c desk-guide.c desk-key.c caption-range.c caption-index.c album-file.c album.c csv-picture.c record.c -o count-editions.exe
.\count-editions.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra count-editions.c desk-guide.c desk-key.c caption-range.c caption-index.c album-file.c album.c csv-picture.c record.c -o count-editions
./count-editions
```

## 4. Check the result

Compare your terminal with this example.

```text
Original  3 matches
ID 30  page 2
ID 17  page 4
ID 42  page 5
Revised  3 matches
ID 30  page 2
ID 42  page 4
ID 68  page 10
```

The search uses `"lift"` because that is already a lower-case key. Picture 42 moved to another page. Picture 17 left the group. Number 68 joined it. Keeping the two guides open makes both sets of page numbers available at once. Each guide owns its own data.

![Two lists of three contain IDs 30 and 42 in common.](../../../assets/illustrations/office-video/edition-count-editions-result.png)

## 5. Try one change

In a practice copy of the program open `reception.csv` for both variables. Predict the IDs under Revised. Both lists should now agree line for line. Restore the second filename before the next example.

[Previous](14-compare-editions.md) · [Next](16-follow-the-id.md) · [Course contents](index.md) · [Office conversation 256](../../../videos/scripts/meet-umicom/256-count-editions.md)
