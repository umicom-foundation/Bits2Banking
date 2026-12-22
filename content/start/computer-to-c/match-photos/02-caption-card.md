<!--
Umicom Bits2Banking
File: content/start/computer-to-c/match-photos/02-caption-card.md

PURPOSE:
Read two members of a C structure and copy the complete card.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Keep a number and its caption in one structure

You can change a number and forget to change its caption. Give each picture one card with a number and a short description. In C a `struct` groups related values into a single record.

## 1. Read one card

Look at the two members inside `struct Card`. The whole number `number` identifies the photograph. The array `caption` holds the text. These short captions use one byte per character. Twelve places leave room for eleven characters and the zero that marks the end of the string.

![The number is an integer. The caption is an array of twelve characters.](../../../assets/illustrations/office-video/match-caption-card-desk.png)

## 2. Save `caption-card.c`

Open the [practice folder](00-files.md). Only the standard library is needed.

```c
#include <stdio.h>

struct Card {
    int number;
    char caption[12];
};

int main(void)
{
    struct Card entrance = {8, "East entry"};
    struct Card lobby = {44, "Lift lobby"};
    struct Card selected = entrance;
    printf("%d  %s\n", selected.number, selected.caption);
    selected = lobby;
    printf("%d  %s\n", selected.number, selected.caption);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra caption-card.c -o caption-card.exe
.\caption-card.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra caption-card.c -o caption-card
./caption-card
```

## 4. Check the result

Compare your terminal with this example.

```text
8  East entry
44  Lift lobby
```

A dot selects a member. Read `selected.caption` as “the caption on the selected card”. Assigning `lobby` to `selected` copies both the number and the character array inside the structure. It does not search for a number.

![Both fields change together when the lobby card replaces the entrance card.](../../../assets/illustrations/office-video/match-caption-card-result.png)

## 5. Try one change

After `selected = lobby;` add `selected.caption[0] = 'l';` then print `lobby.caption` as well. The selected copy should begin with a small l. The original should still begin with a capital L.

[Previous](01-number-on-the-back.md) · [Next](03-four-caption-cards.md) · [Course contents](index.md) · [Office conversation 462](../../../videos/scripts/meet-umicom/462-caption-card.md)
