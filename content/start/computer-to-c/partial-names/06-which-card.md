<!--
Umicom Bits2Banking
File: content/start/computer-to-c/partial-names/06-which-card.md

PURPOSE:
Remember the position of each match before showing a numbered choice.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Use the result number to find the original card

The second name on the desk is north lift. The second result when you search for `east` is east lobby. Keep a small table that tells you which card each result came from.

## 1. Draw arrows back to the desk

Mark the original cards 0, 1, 2 and 3. Draw an arrow from choice 1 to card 0 and another from choice 2 to card 2. We will store just the two numbers at the ends of those arrows.

![The north lift at position 1 was skipped.](../../../assets/illustrations/office-video/find-which-card-desk.png)

## 2. Save `which-card.c`

Open the [practice folder](00-files.md). Only the standard library is needed.

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    const char *desk[] = {"east entry", "north lift", "east lobby", "side ramp"};
    size_t found[4];
    size_t used = 0;
    for (size_t i = 0; i < 4; ++i)
        if (strncmp(desk[i], "east", 4) == 0)
            found[used++] = i;

    size_t choice = 2;
    if (choice < 1 || choice > used) {
        puts("Choose a result on the list");
        return 1;
    }
    size_t card = found[choice - 1];
    printf("Choice %zu  Card %zu  %s\n", choice, card, desk[card]);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra which-card.c -o which-card.exe
.\which-card.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra which-card.c -o which-card
./which-card
```

## 4. Check the result

Compare your terminal with this example.

```text
Choice 2  Card 2  east lobby
```

The two printed 2s mean different things. `choice - 1` is 1, the position of the second answer in `found`. Reading `found[1]` gives 2, the original position of the lobby. Validate the choice before subtracting one. The unused entries in `found` have no result to offer.

![The same choice can come from a different place on the desk.](../../../assets/illustrations/office-video/find-which-card-result.png)

## 5. Try one change

Swap the lobby and ramp in `desk`. Keep choice 2. It should now open card 3. Next try choice 0 and choice 3. Both should print the warning without reading a card.

[Previous](05-keep-looking.md) · [Next](07-lift-anywhere.md) · [Course contents](index.md) · [Office conversation 358](../../../videos/scripts/meet-umicom/358-which-card.md)
