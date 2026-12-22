<!--
Umicom Bits2Banking
File: content/start/computer-to-c/named-marks/09-same-name.md

PURPOSE:
Distinguish an occupied name from a second photograph with a similar caption.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Keep an existing name when another request arrives

The guide contains a west door and an east entrance. Sara has already called the west door `entrance`. Adam asks for the same name for a different photograph. We will keep the first bookmark and ask for another name.

## 1. Write down what must stay the same

Draw a card labelled entrance with 12 below it. Try to add entrance with 8. Before reading the program, write down the number and count you want to see after the refusal.

![The new name is already in use, even though the numbers differ.](../../../assets/illustrations/office-video/names-same-name-desk.png)

## 2. Save `same-name.c`

Use the [practice folder and support files](00-files.md). Use the source files in the command below and their headers.

```c
#include "named-marks.h"
#include <stdio.h>

int main(void)
{
    struct Shelf shelf = {0};
    if (add_mark(&shelf, "entrance", 12) != CHANGED) return 1;
    enum Change answer = add_mark(&shelf, "entrance", 8);
    puts(change_message(answer));
    size_t at = position_of(&shelf, "entrance");
    if (at == shelf.count) return 1;
    printf("Count %zu  Entrance %d\n", shelf.count, shelf.card[at].photo);

    answer = add_mark(&shelf, "east", 8);
    printf("Try east  %s  Count %zu\n", change_message(answer), shelf.count);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra same-name.c named-marks.c -o same-name.exe
.\same-name.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra same-name.c named-marks.c -o same-name
./same-name
```

## 4. Check the result

Compare your terminal with this example.

```text
Name already used
Count 1  Entrance 12
Try east  Done  Count 2
```

`position_of` looks through the occupied cards. Finding the same name causes `add_mark` to return before it copies anything. The program reads the original card again to check both its number and the total. The new name east gives photo 8 a place of its own.

![The first card still opens 12. The new name east opens 8.](../../../assets/illustrations/office-video/names-same-name-result.png)

## 5. Try one change

Repeat the request using `"entrance", 12` a second time. Why does an identical request still leave just one card? Compare the count with the first attempt.

[Previous](08-add-a-card.md) · [Next](10-one-photo.md) · [Course contents](index.md) · [Office conversation 321](../../../videos/scripts/meet-umicom/321-same-name.md)
