<!--
Umicom Bits2Banking
File: content/start/computer-to-c/growing/11-reserve-only.md

PURPOSE:
Initialise an empty album, request storage and release the allocation without reading unfilled slots.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Reserve space without adding a picture

An album keeps the address of its pictures, how many it contains and how much room it owns. It starts empty. We can reserve space before we know the first caption.

## 1. Meet the album

Save [the album files](00-files.md#albumh). Start by reading only `struct Album`, `reserve_places` and `release_album`. `{0}` sets the pointer to null and both numbers to zero. The first positive request passes a null pointer to `realloc`, which can allocate the first block.

![An empty album has a null pointer, zero count and zero capacity.](../../../assets/illustrations/office-video/album-reserve-only-desk.png)

## 2. Save `reserve-only.c`

Use the [practice folder and support files](00-files.md). Include the [album files](00-files.md#albumh).

```c
#include "album.h"
#include <stdio.h>

static void show(const struct Album *book)
{
    printf("%zu pictures, %zu places\n", book->count, book->capacity);
}

int main(void)
{
    struct Album book = {0};
    show(&book);
    if (!reserve_places(&book, 8)) {
        puts("Could not reserve");
        return 1;
    }
    show(&book);
    release_album(&book);
    show(&book);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra reserve-only.c album.c -o reserve-only.exe
.\reserve-only.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra reserve-only.c album.c -o reserve-only
./reserve-only
```

## 4. Check the result

Compare your terminal with this example.

```text
0 pictures, 0 places
0 pictures, 8 places
0 pictures, 0 places
```

The middle line is the important one. There is room for eight records but none has been added. `show` only reads the two numbers. `release_album` frees the block and resets all three fields. Keep one owner for the block. Copying an Album would copy the pointer.

![The middle line shows eight spaces but zero records.](../../../assets/illustrations/office-video/album-reserve-only-result.png)

## 5. Try one change

Call `reserve_places(&book, 3);` just before the second `show`. Expect the same three lines. The function promises room for at least the requested number. It leaves a larger allocation in place.

[Previous](10-plan-space.md) · [Next](12-add-fifth.md) · [Course contents](index.md) · [Office conversation 211](../../../videos/scripts/meet-umicom/211-reserve-only.md)
