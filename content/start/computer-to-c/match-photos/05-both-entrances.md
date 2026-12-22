<!--
Umicom Bits2Banking
File: content/start/computer-to-c/match-photos/05-both-entrances.md

PURPOSE:
Compare the words in a caption and retain every matching photo number.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Find every card with the same caption

The entrance was photographed before and after the sign was fitted. The photographer gave both prints the same caption. Someone at reception remembers the words but has forgotten the number.

## 1. Keep looking after the first match

Type `East entry` exactly as it appears in the guide. A string in C ends with a zero character. The function `strcmp` from `string.h` compares two such strings. A return value of zero means the text matches.

![Photo 8 shows an East sign. Photo 55 shows the same entrance before the sign was fitted.](../../../assets/illustrations/office-video/match-both-entrances-desk.png)

## 2. Save `both-entrances.c`

Open the [practice folder](00-files.md). Only the standard library is needed.

```c
#include <stdio.h>
#include <string.h>

struct Card {
    int number;
    char caption[12];
};

int main(void)
{
    const struct Card guide[] = {
        {8, "East entry"}, {44, "Lift lobby"}, {55, "East entry"}
    };
    const char wanted[] = "East entry";
    size_t matches = 0;
    for (size_t i = 0; i < sizeof guide / sizeof guide[0]; ++i) {
        if (strcmp(guide[i].caption, wanted) == 0) {
            printf("Photo %d\n", guide[i].number);
            ++matches;
        }
    }
    printf("Matches %zu\n", matches);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra both-entrances.c -o both-entrances.exe
.\both-entrances.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra both-entrances.c -o both-entrances
./both-entrances
```

## 4. Check the result

Compare your terminal with this example.

```text
Photo 8
Photo 55
Matches 2
```

This time there is no return inside the loop. We need to see the rest of the cards even after finding photo 8. Record numbers must be unique in this guide. Several photos can share a caption.

![East entry appears on photos 8 and 55. Lift lobby is between them.](../../../assets/illustrations/office-video/match-both-entrances-result.png)

## 5. Try one change

Try `"east entry"` with a small e. This exact comparison should give zero matches. Restore the capital E. Then try `"Lift lobby"`. Which photo number should appear?

[Previous](04-find-one-print.md) · [Next](06-conflicting-cards.md) · [Course contents](index.md) · [Office conversation 465](../../../videos/scripts/meet-umicom/465-both-entrances.md)
