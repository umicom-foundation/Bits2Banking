<!--
Umicom Bits2Banking
File: content/start/computer-to-c/lookup/05-sort-the-keys.md

PURPOSE:
See why changing letter case after sorting can separate matching keys.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Sort the keys before searching

Three cards say Lift, West door and lift. In ASCII the capital letters sort before the small letters. The two spellings of Lift land on opposite sides of West door.

## 1. Find the word out of place

Copy those names onto paper in that order. Make a lower-case copy of each line without moving it. Is the new column in order? What must you do before using binary search on that column?

![The key west door is between two copies of lift.](../../../assets/illustrations/office-video/desk-sort-the-keys-desk.png)

## 2. Save `sort-the-keys.c`

Use the [practice folder and support files](00-files.md). Include the [desk key files](00-files.md#desk-keyh).

```c
#include "caption-index.h"
#include "desk-key.h"
#include <stdio.h>
#include <string.h>

int main(void)
{
    struct Picture copies[] = {{30, "Lift"}, {12, "West door"}, {42, "lift"}};
    struct Slip list[3];
    puts("After conversion");
    for (size_t i = 0; i < 3; ++i) {
        struct DeskKey key;
        if (!desk_key(copies[i].title, &key)) return 1;
        memcpy(copies[i].title, key.text, sizeof key.text);
        puts(copies[i].title);
    }
    if (!make_index(copies, 3, list, 3)) return 1;
    puts("After sorting");
    for (size_t i = 0; i < 3; ++i)
        printf("%s  page %zu\n", list[i].picture.title, list[i].page);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra sort-the-keys.c desk-key.c caption-index.c -o sort-the-keys.exe
.\sort-the-keys.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra sort-the-keys.c desk-key.c caption-index.c -o sort-the-keys
./sort-the-keys
```

## 4. Check the result

Compare your terminal with this example.

```text
After conversion
lift
west door
lift
After sorting
lift  page 1
lift  page 3
west door  page 2
```

Converting letters can change their order. The range search needs matching keys together. Make the key copies in page order and sort those copies. The two page numbers remain 1 and 3 even when the keys become neighbours.

![Sorting the keys brings pages 1 and 3 together under lift.](../../../assets/illustrations/office-video/desk-sort-the-keys-result.png)

## 5. Try one change

Put `"Lift lobby"` in the middle. After conversion it still separates the two identical keys. After sorting, the two short names come first. The extra letters belong to a longer title.

[Previous](04-same-key.md) · [Next](06-desk-matches.md) · [Course contents](index.md) · [Office conversation 248](../../../videos/scripts/meet-umicom/248-sort-the-keys.md)
