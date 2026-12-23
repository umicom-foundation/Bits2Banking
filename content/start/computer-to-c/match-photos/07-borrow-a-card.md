<!--
Umicom Bits2Banking
File: content/start/computer-to-c/match-photos/07-borrow-a-card.md

PURPOSE:
Check a lookup result before reading the title through a pointer.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Use a pointer returned by a search

**How do we tell whether the pointer refers to a lesson?**

## 1. Compare two searches

Look up 50 and then 49 in the four-entry extract. For the first request, point to the matching structure. For the second, leave your finger off the page. What could a function return to represent that second result?

![Read the pointer result. 49      NULL](../../../assets/illustrations/c-workshop/score-series/outline-key-07-trace.svg)

## 2. Read `borrow-topic.c`

Save these supporting files in the same folder. [topic-list.h](../../../labs/native/score-series/topic-list.h) and [topic-list.c](../../../labs/native/score-series/topic-list.c)

Save [borrow-topic.c](../../../labs/native/score-series/borrow-topic.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "topic-list.h"
#include <stdio.h>

int main(void)
{
    const int keys[] = {50, 49};
    for (size_t i = 0; i < 2; ++i) {
        const struct topic *hit = by_number(&outline, keys[i]);
        if (hit)
            printf("%d. %s\n", hit->number, hit->title);
        else
            printf("%d outside this extract\n", keys[i]);
    }
    return 0;
}
```

The function returns the address of a matching entry or a null pointer. The condition `if (hit)` checks the pointer before the program uses the arrow operator. The caller reads the existing structure through a pointer to const.

## 3. Build and check the result

Choose one terminal in the folder containing `borrow-topic.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra borrow-topic.c topic-list.c -o borrow-topic.exe
.\borrow-topic.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra borrow-topic.c topic-list.c -o borrow-topic
./borrow-topic
echo $?
```

**Expected result**

![Use the two branches. 49 outside this extract](../../../assets/illustrations/c-workshop/score-series/outline-key-07-result.svg)

The program prints the title for 50. It reports 49 outside this four-entry extract.

**Try it yourself.** Try lesson 41 and then 120. Check both responses against the four entries. Leave the null check in place. Which object owns the title you print when the search succeeds?

[Practice guide](../../../simple-steps/match-the-sleeves.md) · [File and compiler reference](../../../wiki/match-photos.md)

[Previous](06-conflicting-cards.md) · [Episode 467](../../../videos/scripts/meet-umicom/467-borrow-a-card.md) · [Next](08-album-caption.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Return the address of an existing card and check for a missing result.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Return a pointer to the matching card

Printing the caption inside the search worked for the first request. Now the caller would like to see the number as well. Return a pointer to the selected card so the caller can choose what to show.

## 1. Let the caller own the tray

Use the four checked cards again. Put the array in `main`. Give `find_card` the array, the number of cards and the requested number. The `const` before `struct Card` means the search can read a card through that pointer but cannot edit it through the pointer.

![The caller keeps the array. The matching card is guide[2].](../../../assets/illustrations/office-video/match-borrow-a-card-desk.png)

## 2. Save `borrow-a-card.c`

Open the [practice folder](00-files.md). Only the standard library is needed.

```c
#include <stdio.h>

struct Card {
    int number;
    char caption[12];
};

static const struct Card *find_card(const struct Card cards[],
                                    size_t count, int wanted)
{
    for (size_t i = 0; i < count; ++i) {
        if (cards[i].number == wanted) return &cards[i];
    }
    return NULL;
}

int main(void)
{
    const struct Card guide[] = {
        {8, "East entry"}, {30, "Lift"}, {44, "Lift lobby"}, {21, "Side ramp"}
    };
    size_t count = sizeof guide / sizeof guide[0];
    const struct Card *answer = find_card(guide, count, 44);
    if (answer) printf("%d  %s\n", answer->number, answer->caption);
    else puts("No card");
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra borrow-a-card.c -o borrow-a-card.exe
.\borrow-a-card.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra borrow-a-card.c -o borrow-a-card
./borrow-a-card
```

## 4. Check the result

Compare your terminal with this example.

```text
44  Lift lobby
```

`&cards[i]` means the address of this card. `answer->caption` reads its caption through the pointer. A missing request returns `NULL`, so check `answer` first. The original array is still alive in `main` while the answer is read.

![44 returns a pointer to the lobby card. 99 gives no pointer to a card.](../../../assets/illustrations/office-video/match-borrow-a-card-result.png)

## 5. Try one change

Try 99. You should get `No card`. Then ask for 8. The first card is at position zero, but its address is a valid result. You should see `8  East entry`.

[Previous](06-conflicting-cards.md) · [Next](08-album-caption.md) · [Course contents](index.md) · [Office conversation 467](../../../videos/scripts/meet-umicom/467-borrow-a-card.md)

-->
