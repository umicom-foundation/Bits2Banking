<!--
Umicom Bits2Banking
File: content/start/computer-to-c/lookup/08-desk-prefix.md

PURPOSE:
Start at the lower bound and include every consecutive title with a matching prefix.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Find titles that begin with a word

A visitor remembers the sign started with Lift but cannot recall the rest. An exact search would miss Lift lobby. We can compare the first few letters instead.

## 1. Underline the beginning of each name

Underline only the first four letters of Lift, Lift lobby and Bay lift. Which two begin with the letters you need? This opening part of the title is called a prefix.

![Lift and Lift lobby begin with Lift. Bay lift starts with Bay.](../../../assets/illustrations/office-video/desk-desk-prefix-desk.png)

## 2. Save `desk-prefix.c`

Use the [practice folder and support files](00-files.md). Keep the [nine-picture guide](00-files.md#receptioncsv) in the same folder.

```c
#include "desk-guide.h"
#include <stdio.h>
#include <string.h>

int main(int argc, char *argv[])
{
    struct DeskKey key;
    if (argc != 2 || !desk_key(argv[1], &key)) return 1;
    struct DeskGuide guide = {0};
    if (!open_guide("reception.csv", &guide)) return 1;
    size_t n = guide.book.count;
    size_t length = strlen(key.text);
    size_t first = caption_range(guide.list, n, key.text).first;
    size_t i = first;
    while (i < n &&
           strncmp(guide.list[i].picture.title, key.text, length) == 0) {
        size_t page = guide.list[i].page;
        printf("%zu  %s\n", page, guide.book.items[page - 1].title);
        ++i;
    }
    printf("Starts with %s  %zu\n", key.text, i - first);
    close_guide(&guide);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra desk-prefix.c desk-guide.c desk-key.c caption-range.c caption-index.c album-file.c album.c csv-picture.c record.c -o desk-prefix.exe
.\desk-prefix.exe Lift
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra desk-prefix.c desk-guide.c desk-key.c caption-range.c caption-index.c album-file.c album.c csv-picture.c record.c -o desk-prefix
./desk-prefix Lift
```

## 4. Check the result

Compare your terminal with this example.

```text
2  Lift
4  Lift
5  lift
7  Lift lobby
Starts with lift  4
```

The start position from `caption_range` still helps when there is no whole title with the requested spelling. The program compares at most `length` bytes using `strncmp`. In this sorted key list, titles with the same beginning are together. Stop at the first different beginning or the end of the list.

![The prefix Lift l leaves only page seven.](../../../assets/illustrations/office-video/desk-desk-prefix-result.png)

## 5. Try one change

Run again with `"Lift l"`. The quotes keep the space in the argument. No full title equals this request. The first position still leads to Lift lobby on page 7. Try `Y` as well. The list ends before any heading starting with y.

[Previous](07-desk-repeats.md) · [Next](09-part-of-caption.md) · [Course contents](index.md) · [Office conversation 251](../../../videos/scripts/meet-umicom/251-desk-prefix.md)
