<!--
Umicom Bits2Banking
File: content/start/computer-to-c/bookmarks/01-wrong-bookmark.md

PURPOSE:
Compare the number on a saved photograph with the one on the same page in a later edition.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check the photograph on a bookmarked page

Sara put a bookmark beside a photograph of the north lift. She opened the new edition at the same page. The caption still says Lift. Why does the picture look different?

## 1. Put the two guides beside each other

Imagine you copied the first four picture numbers from each book. Start at the left of each row below. Count four places, including the first. Write down the number you reach in each row. The photograph number, or ID, is printed on the back of the original.

![Two open guides show different IDs on page 4.](../../../assets/illustrations/office-video/bookmark-wrong-bookmark-desk.png)

## 2. Save `wrong-bookmark.c`

Use the [practice folder and support files](00-files.md). Only the standard library is needed here.

```c
#include <stdio.h>

int main(void)
{
    const int original[] = {12, 30, 8, 17};
    const int revised[] = {8, 30, 17, 42};
    size_t page = 4;
    size_t index = page - 1;
    printf("Saved picture %d\n", original[index]);
    printf("Page %zu now shows %d\n", page, revised[index]);
    if (original[index] != revised[index])
        puts("Find the saved number");
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra wrong-bookmark.c -o wrong-bookmark.exe
.\wrong-bookmark.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra wrong-bookmark.c -o wrong-bookmark
./wrong-bookmark
```

## 4. Check the result

Compare your terminal with this example.

```text
Saved picture 17
Page 4 now shows 42
Find the saved number
```

In C an array holds several values in order. Its first position has index 0. To read page 4 we use index 3. The two rows are the opening four pages of each edition. The editor has kept the same numbers on the same photographs. A caption can describe more than one picture.

![Two lists of page numbers and picture IDs show where picture 17 moved.](../../../assets/illustrations/office-video/bookmark-wrong-bookmark-result.png)

## 5. Try one change

Use page 2 instead of 4 and rebuild. Both lines should report 30, and the reminder should disappear. Keep the page between 1 and 4 for now. In the next exercise the program checks that limit for you.

[Previous](00-files.md) · [Next](02-page-before-index.md) · [Course contents](index.md) · [Office conversation 273](../../../videos/scripts/meet-umicom/273-wrong-bookmark.md)
