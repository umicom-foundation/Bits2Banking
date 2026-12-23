<!--
Umicom Bits2Banking
File: content/start/computer-to-c/match-photos/03-four-caption-cards.md

PURPOSE:
Compare array positions with the actual numbers in a course extract.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Distinguish a lesson number from an array index

**Why is lesson 50 at index 3?**

## 1. Number the positions

Write lessons 41, 42, 43 and 50 in that order. On the left write the position of each entry starting with zero. Cover the lesson numbers. How many steps from the first entry to the last?

![Count from zero. 3           50](../../../assets/illustrations/c-workshop/score-series/outline-key-03-trace.svg)

## 2. Read `topic-index.c`

Save [topic-index.c](../../../labs/native/score-series/topic-index.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include <stdio.h>

int main(void)
{
    struct topic { int number; char title[64]; };
    const struct topic rows[] = {
        {41, "The while Loop"}, {42, "The for Loop"},
        {43, "Nested loops"}, {50, "The switch Statement"}
    };
    for (size_t i = 0; i < sizeof rows / sizeof rows[0]; ++i)
        printf("Index %zu  Lesson %d\n", i, rows[i].number);
    return 0;
}
```

An index counts positions from the beginning of this array. The course number is stored inside each element. The loop uses the index to select a structure, then reads its number. The gap after 43 has no effect on the array.

## 3. Build and check the result

Choose one terminal in the folder containing `topic-index.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra topic-index.c -o topic-index.exe
.\topic-index.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra topic-index.c -o topic-index
./topic-index
echo $?
```

**Expected result**

![Read the two columns. Index 3  Lesson 50](../../../assets/illustrations/c-workshop/score-series/outline-key-03-result.svg)

The last index is 3. It contains lesson 50, even though the previous number was 43.

**Try it yourself.** Exchange the first and last initialisers as complete pairs. Save and run again. Check that lesson 50 now appears at index zero. Why would subtracting 41 from a lesson number give an unreliable index?

[Practice guide](../../../simple-steps/match-the-sleeves.md) · [File and compiler reference](../../../wiki/match-photos.md)

[Previous](02-caption-card.md) · [Episode 463](../../../videos/scripts/meet-umicom/463-four-caption-cards.md) · [Next](04-find-one-print.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Display each card with both its position and its photo number.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
