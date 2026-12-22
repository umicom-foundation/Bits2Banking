<!--
Umicom Bits2Banking
File: content/start/computer-to-c/bookmarks/02-page-before-index.md

PURPOSE:
Check both ends of a page range before subtracting one or reading an array.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check a page before using it

Adam has found two mistakes in a list of page requests. One says 0 and another says 5. The sample on his desk has only four pages.

## 1. Write two rows of numbers

Across the top write the printed numbers 1, 2, 3, 4. Under them write positions 0, 1, 2, 3. Cover the lower row until you have checked that the requested page appears in the top row.

![Page 4 is three moves from the first item.](../../../assets/illustrations/office-video/bookmark-page-before-index-desk.png)

## 2. Save `page-before-index.c`

Use the [practice folder and support files](00-files.md). Only the standard library is needed here.

```c
#include <stdio.h>

static void check(const int *ids, size_t count, size_t page)
{
    if (page == 0 || page > count) {
        printf("Page %zu is outside the sample\n", page);
        return;
    }
    printf("Page %zu shows %d\n", page, ids[page - 1]);
}

int main(void)
{
    const int ids[] = {12, 30, 8, 17};
    size_t count = sizeof ids / sizeof ids[0];
    check(ids, count, 0);
    check(ids, count, 1);
    check(ids, count, 4);
    check(ids, count, 5);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra page-before-index.c -o page-before-index.exe
.\page-before-index.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra page-before-index.c -o page-before-index
./page-before-index
```

## 4. Check the result

Compare your terminal with this example.

```text
Page 0 is outside the sample
Page 1 shows 12
Page 4 shows 17
Page 5 is outside the sample
```

`size_t` is an unsigned type used for sizes and positions. Subtracting one from a zero of that type can produce a very large index. The first branch returns before the subtraction. The last page is allowed because the test asks whether the page is greater than the count.

![The first and last pages are valid while zero and five are outside.](../../../assets/illustrations/office-video/bookmark-page-before-index-result.png)

## 5. Try one change

Add `check(ids, 0, 1);` just before the final return. Passing a count of zero tells the function that no entries are available. It should decline even page 1.

[Previous](01-wrong-bookmark.md) · [Next](03-read-a-mark.md) · [Course contents](index.md) · [Office conversation 274](../../../videos/scripts/meet-umicom/274-page-before-index.md)
