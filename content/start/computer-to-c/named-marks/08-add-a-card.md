<!--
Umicom Bits2Banking
File: content/start/computer-to-c/named-marks/08-add-a-card.md

PURPOSE:
Use the count as the position for the next card and increase it after copying.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Put a new name in the next free place

You have an empty list and two names to add. You will type both into the same box later. First, follow where each label goes when the program copies it.

## 1. Find the next free place

Open [the shelf definition](00-files.md#named-marksh). The array called `card` has four places. The field `count` tells you how many are occupied. An initial value of `{0}` starts the count at zero. Draw a pencil mark under the next place you can use.

![The second accepted name uses position 1.](../../../assets/illustrations/office-video/names-add-a-card-desk.png)

## 2. Save `add-a-card.c`

Use the [practice folder and support files](00-files.md). Use the source files in the command below and their headers.

```c
#include "named-marks.h"
#include <stdio.h>

int main(void)
{
    struct Shelf shelf = {0};
    enum Change result = add_mark(&shelf, "arrival", 12);
    printf("%s  Count %zu\n", change_message(result), shelf.count);
    result = add_mark(&shelf, "window", 17);
    printf("%s  Count %zu\n", change_message(result), shelf.count);

    for (size_t i = 0; i < shelf.count; ++i)
        printf("%s  %d\n", shelf.card[i].name, shelf.card[i].photo);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra add-a-card.c named-marks.c -o add-a-card.exe
.\add-a-card.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra add-a-card.c named-marks.c -o add-a-card
./add-a-card
```

## 4. Check the result

Compare your terminal with this example.

```text
Done  Count 1
Done  Count 2
arrival  12
window  17
```

The ampersand in `&shelf` gives the helper the address of this shelf. It can change the original. Inside [add_mark](00-files.md#named-marksc) the new card is prepared locally. `shelf->count++` uses the current position and then increases the count. The first card goes into position 0. The second goes into position 1.

![A successful addition increases the count once.](../../../assets/illustrations/office-video/names-add-a-card-result.png)

## 5. Try one change

Change the first name to `"Arrival"`. The first reply should be Check the name and the count should stay at zero. Where does the window card go now?

[Previous](07-name-rules.md) · [Next](09-same-name.md) · [Course contents](index.md) · [Office conversation 320](../../../videos/scripts/meet-umicom/320-add-a-card.md)
