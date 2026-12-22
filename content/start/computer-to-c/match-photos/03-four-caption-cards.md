<!--
Umicom Bits2Banking
File: content/start/computer-to-c/match-photos/03-four-caption-cards.md

PURPOSE:
Display each card with both its position and its photo number.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Tell an array position from a photo number

You can have photo 44 in a tray with just four places. Give each place a small paper label. Leave the photographer’s number on the card.

## 1. Number the places from zero

An array stores several values of the same type together. Here each value is a complete card. The first position is `guide[0]`. The fourth and last is `guide[3]`. Use the bracketed number only to select a position that exists.

![Four slots numbered 0 to 3 contain photo numbers 8, 30, 44 and 21.](../../../assets/illustrations/office-video/match-four-caption-cards-desk.png)

## 2. Save `four-caption-cards.c`

Open the [practice folder](00-files.md). Only the standard library is needed.

```c
#include <stdio.h>

struct Card {
    int number;
    char caption[12];
};

int main(void)
{
    const struct Card guide[] = {
        {8, "East entry"}, {30, "Lift"}, {44, "Lift lobby"}, {21, "Side ramp"}
    };
    size_t count = sizeof guide / sizeof guide[0];
    for (size_t i = 0; i < count; ++i) {
        printf("Slot %zu  Photo %d  %s\n",
               i, guide[i].number, guide[i].caption);
    }
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra four-caption-cards.c -o four-caption-cards.exe
.\four-caption-cards.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra four-caption-cards.c -o four-caption-cards
./four-caption-cards
```

## 4. Check the result

Compare your terminal with this example.

```text
Slot 0  Photo 8  East entry
Slot 1  Photo 30  Lift
Slot 2  Photo 44  Lift lobby
Slot 3  Photo 21  Side ramp
```

Here `sizeof guide` gives the size of the whole array in bytes. Divide by the size of one card to get four. The loop stops as soon as `i` reaches four. The value 44 belongs to the number field in slot 2. It is outside the range of valid subscripts.

![At i equal to 2 the number is 44 and the caption is Lift lobby.](../../../assets/illustrations/office-video/match-four-caption-cards-result.png)

## 5. Try one change

Move the entry for 44 to the start of the array. Which slot contains Lift lobby now? Look at both the number and the caption on the first line. Never try to read slot 44 in this array.

[Previous](02-caption-card.md) · [Next](04-find-one-print.md) · [Course contents](index.md) · [Office conversation 463](../../../videos/scripts/meet-umicom/463-four-caption-cards.md)
