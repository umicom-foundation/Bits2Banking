<!--
Umicom Bits2Banking
File: content/start/computer-to-c/match-photos/06-conflicting-cards.md

PURPOSE:
Count matches before deciding whether to supply a caption.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check that a photo number identifies one card

Two captions can describe the same place. What should the program do if two different cards carry the same photo number? Put the suspect cards in a separate tray. Keep the guide unchanged.

## 1. Make three requests

Look for 21, 8 and 44. Write down how many cards you expect to find for each. Only read the saved position when there is exactly one match.

![Two suspect cards both read 44 but carry different captions.](../../../assets/illustrations/office-video/match-conflicting-cards-desk.png)

## 2. Save `conflicting-cards.c`

Open the [practice folder](00-files.md). Only the standard library is needed.

```c
#include <stdio.h>

struct Card {
    int number;
    char caption[12];
};

static void look(int wanted)
{
    const struct Card tray[] = {
        {44, "Lift lobby"}, {8, "East entry"}, {44, "Side ramp"}
    };
    size_t matches = 0, position = 0;
    for (size_t i = 0; i < sizeof tray / sizeof tray[0]; ++i) {
        if (tray[i].number == wanted) {
            position = i;
            ++matches;
        }
    }
    printf("%d  ", wanted);
    if (matches == 0) puts("No card");
    else if (matches == 1) puts(tray[position].caption);
    else puts("Check repeated number");
}

int main(void)
{
    look(21);
    look(8);
    look(44);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra conflicting-cards.c -o conflicting-cards.exe
.\conflicting-cards.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra conflicting-cards.c -o conflicting-cards
./conflicting-cards
```

## 4. Check the result

Compare your terminal with this example.

```text
21  No card
8  East entry
44  Check repeated number
```

The variable `position` starts at zero. That value alone cannot tell us whether the first card matched. Use the count to decide. Returning the last match for 44 would silently select Side ramp.

![21 is absent, 8 has one answer, 44 has two conflicting answers.](../../../assets/illustrations/office-video/match-conflicting-cards-result.png)

## 5. Try one change

The original guide confirms that Side ramp belongs to 21. Correct only the third practice card to `{21, "Side ramp"}`. All three requests should now return one caption each.

[Previous](05-both-entrances.md) · [Next](07-borrow-a-card.md) · [Course contents](index.md) · [Office conversation 466](../../../videos/scripts/meet-umicom/466-conflicting-cards.md)
