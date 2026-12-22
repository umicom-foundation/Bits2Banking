<!--
Umicom Bits2Banking
File: content/start/computer-to-c/match-photos/04-find-one-print.md

PURPOSE:
Trace a linear search until the first matching number is found.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Search the cards one at a time

The note from reception says 44. There is no slot number. Write the requested number on a separate slip so it stays the same while you move along the tray.

## 1. Predict the checks

In the four-card example, each number appears once. Start with 8. Is it 44? Move on to 30 and then to 44. This is a linear search. The operator `==` asks whether two values are equal.

![The third comparison finds 44 after checking 8 and 30.](../../../assets/illustrations/office-video/match-find-one-print-desk.png)

## 2. Save `find-one-print.c`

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
    int wanted = 44;
    for (size_t i = 0; i < count; ++i) {
        printf("Checking %d\n", guide[i].number);
        if (guide[i].number == wanted) {
            puts(guide[i].caption);
            return 0;
        }
    }
    puts("No matching photo");
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra find-one-print.c -o find-one-print.exe
.\find-one-print.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra find-one-print.c -o find-one-print
./find-one-print
```

## 4. Check the result

Compare your terminal with this example.

```text
Checking 8
Checking 30
Checking 44
Lift lobby
```

The line beginning with `Checking` shows how far the search went. The first two comparisons are false. The third is true. The program prints the caption and returns from `main`, leaving 21 untouched. Only a search that runs out of cards reaches the final message.

![The first match prints Lift lobby. No check of photo 21 follows.](../../../assets/illustrations/office-video/match-find-one-print-result.png)

## 5. Try one change

Try 8, then 21, then 99. Write down the number of checks for each before running the example. Expect one, four and four. Only the request for 99 should reach the final message.

[Previous](03-four-caption-cards.md) · [Next](05-both-entrances.md) · [Course contents](index.md) · [Office conversation 464](../../../videos/scripts/meet-umicom/464-find-one-print.md)
