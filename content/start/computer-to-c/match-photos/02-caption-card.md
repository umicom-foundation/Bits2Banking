<!--
Umicom Bits2Banking
File: content/start/computer-to-c/match-photos/02-caption-card.md

PURPOSE:
Store a lesson number and title in the same structure.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Put the number and title in a structure

**How can I pass the number and the title together?**

## 1. Name the members

Write `42. The for Loop` and draw a line between the number and the title. Give each part a name. The number will be an integer. What do we need to store the words and the spaces between them?

![Identify the members. title       The for Loop](../../../assets/illustrations/c-workshop/score-series/outline-key-02-trace.svg)

## 2. Read `topic-pair.c`

Save [topic-pair.c](../../../labs/native/score-series/topic-pair.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include <stdio.h>

struct topic { int number; char title[64]; };

int main(void)
{
    struct topic item = {42, "The for Loop"};
    printf("%d. %s\n", item.number, item.title);
    return 0;
}
```

The structure defines two members. One is an integer and the other is an array of characters. The variable `item` contains both. The dot selects one member at a time when we need to print them.

## 3. Build and check the result

Choose one terminal in the folder containing `topic-pair.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra topic-pair.c -o topic-pair.exe
.\topic-pair.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra topic-pair.c -o topic-pair
./topic-pair
echo $?
```

**Expected result**

![Compare with the outline. 42. The for Loop](../../../assets/illustrations/c-workshop/score-series/outline-key-02-result.svg)

A full stop and a space separate the two printed fields. Neither is stored at the beginning of the title.

**Try it yourself.** Replace the whole initialiser with the entry for lesson 43, `Nested loops`. Compile and check the number and title together. Try printing just the title with `puts(item.title)`. Which member did that call leave out?

[Practice guide](../../../simple-steps/match-the-sleeves.md) · [File and compiler reference](../../../wiki/match-photos.md)

[Previous](01-number-on-the-back.md) · [Episode 462](../../../videos/scripts/meet-umicom/462-caption-card.md) · [Next](03-four-caption-cards.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Read two members of a C structure and copy the complete card.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
