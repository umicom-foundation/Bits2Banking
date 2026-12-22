<!--
Umicom Bits2Banking
File: content/start/computer-to-c/named-marks/04-missing-name.md

PURPOSE:
Use the number of entries as a search result that means no match.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Handle a name that nobody saved

Someone asks for `office`. You cannot find that label. Returning position zero would open arrival, the first real bookmark. Choose a result outside the occupied part of the array.

## 1. Mark the point where the search stops

Write the positions 0, 1 and 2 under the three names. Put a vertical line after ramp. Write 3 at that line. When you reach 3 you have already checked all three cards. Never read a card at this position.

![The first card is at zero. The search ends at three.](../../../assets/illustrations/office-video/names-missing-name-desk.png)

## 2. Save `missing-name.c`

Use the [practice folder and support files](00-files.md). Only the standard library is needed.

```c
#include <stdio.h>
#include <string.h>

struct Bookmark {
    char name[13];
    int photo;
};

static void show(const struct Bookmark list[], size_t count, const char *name)
{
    size_t i = 0;
    while (i < count && strcmp(list[i].name, name) != 0)
        ++i;
    if (i == count)
        printf("%s  Name not found\n", name);
    else
        printf("%s  Photo %d\n", name, list[i].photo);
}

int main(void)
{
    const struct Bookmark list[] = {
        {"arrival", 12}, {"window", 17}, {"ramp", 21}
    };
    show(list, 3, "arrival");
    show(list, 3, "office");
    show(list, 3, "ramp");
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra missing-name.c -o missing-name.exe
.\missing-name.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra missing-name.c -o missing-name
./missing-name
```

## 4. Check the result

Compare your terminal with this example.

```text
arrival  Photo 12
office  Name not found
ramp  Photo 21
```

C checks the left side of `&&` first. If `i < count` is false, it does not inspect the array. An absent name takes us to `count`. A match at the very first card leaves `i` at zero. These two replies now have different meanings.

![An unknown label must never select the first photograph.](../../../assets/illustrations/office-video/names-missing-name-result.png)

## 5. Try one change

Add `show(list, 0, "arrival");` at the end. The count tells the function to search an empty list. Explain why no comparison with arrival takes place.

[Previous](03-match-a-name.md) · [Next](05-keep-a-copy.md) · [Course contents](index.md) · [Office conversation 316](../../../videos/scripts/meet-umicom/316-missing-name.md)
