<!--
Umicom Bits2Banking
File: content/start/computer-to-c/bookmarks/27-last-view.md

PURPOSE:
Separate the order in which photos are viewed from their printed page numbers.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Go back to the last photograph you saw

Sara opened the west door on page 9, then the lift on page 2, then North lift on page 3. She asks you to go back twice. Work it out before you reach for the guide.

## 1. Make a strip of visits

Write 12, 30 and 17 in three boxes. These are the photograph numbers in viewing order. Put a paper clip over 17. Label the boxes 0, 1 and 2 underneath. Each time you go back, slide the clip one place to the left.

![The clip starts on photo 17 at position 2.](../../../assets/illustrations/office-video/trail-last-view-desk.png)

## 2. Save `last-view.c`

Use the [practice folder and support files](00-files.md). Open [the viewer files](26-viewer-files.md).

```c
#include <stdio.h>

int main(void)
{
    const int visits[] = {12, 30, 17};
    size_t current = 2;
    printf("Showing %d\n", visits[current]);
    while (current > 0) {
        --current;
        printf("Back to %d\n", visits[current]);
    }
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra last-view.c -o last-view.exe
.\last-view.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra last-view.c -o last-view
./last-view
```

## 4. Check the result

Compare your terminal with this example.

```text
Showing 17
Back to 30
Back to 12
```

`current` tells you where the clip is. The square brackets use that position to fetch the photograph number. After two moves the clip reaches zero. The loop checks the position before subtracting.

![The second move returns to page 9.](../../../assets/illustrations/office-video/trail-last-view-result.png)

## 5. Try one change

Change the visits to `{30, 12, 30}`. Record the first and last picture. Which one will appear between them? Draw two separate visits to photo 30.

[Previous](26-viewer-files.md) · [Next](28-empty-view.md) · [Course contents](index.md) · [Office conversation 297](../../../videos/scripts/meet-umicom/297-last-view.md)
