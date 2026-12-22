<!--
Umicom Bits2Banking
File: content/start/computer-to-c/partial-names/29-finish-the-start.md

PURPOSE:
Offer only the letters common to all matching names.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Find the beginning shared by every result

Type `ea`. Both east names would let the computer offer `east`. If it filled in entry as well, it would decide which picture you wanted. Let’s find the point where the two names disagree.

## 1. Draw a line under the shared letters

Write east entry above east lobby. Move from left to right until you reach the first different character. Both names include the space before that point. Our suggestion leaves out a trailing space so the reader can see exactly what is offered.

![The two names share east and the following space.](../../../assets/illustrations/office-video/find-finish-the-start-desk.png)

## 2. Save `finish-the-start.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "partial.h"
#include "shelf-file.h"
#include <stdio.h>
#include <string.h>

static size_t shared(const struct Results *r)
{
    if (!r->count) return 0;
    const char *first = r->row[0].mark.name;
    size_t n = strlen(first);
    for (size_t i = 1; i < r->count; ++i) {
        const char *other = r->row[i].mark.name;
        size_t j = 0;
        while (j < n && first[j] == other[j]) ++j;
        n = j;
    }
    while (n && first[n - 1] == ' ') --n;
    return n;
}

int main(void)
{
    struct Shelf s = {0};
    struct Results r;
    if (load_shelf("visit-names.txt", &s).result != SHELF_OK) return 1;
    if (find_labels(&s, "ea", AT_START, &r) != SEARCHED) return 1;
    size_t n = shared(&r);
    if (n > strlen(r.part))
        printf("Offer [%.*s]\n", (int)n, r.row[0].mark.name);
    else
        puts("Keep typing");
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra finish-the-start.c partial.c shelf-file.c card-text.c named-marks.c mark-number.c row.c -o finish-the-start.exe
.\finish-the-start.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra finish-the-start.c partial.c shelf-file.c card-text.c named-marks.c mark-number.c row.c -o finish-the-start
./finish-the-start
```

## 4. Check the result

Compare your terminal with this example.

```text
Offer [east]
```

Begin with the full length of the first name. Every new comparison can shorten that length. It cannot make two earlier names agree on an extra letter. With no results we return zero before reading the first card. With one result the entire name is available.

![A suggestion can save typing without choosing a photo.](../../../assets/illustrations/office-video/find-finish-the-start-result.png)

## 5. Try one change

Try `east` and then `east l`. The first request leaves nothing new to offer. The second selects a single label, so expect `Offer [east lobby]`. No photograph opens.

[Previous](28-one-more-letter.md) · [Next](30-sort-the-menu.md) · [Course contents](index.md) · [Office conversation 381](../../../videos/scripts/meet-umicom/381-finish-the-start.md)
