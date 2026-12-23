<!--
Umicom Bits2Banking
File: content/start/computer-to-c/match-photos/05-both-entrances.md

PURPOSE:
List every course title containing a given sequence of characters.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Find every title containing the same text

**Why does a search for Loop miss Nested loops?**

## 1. Compare the spelling

Read `The while Loop`, `The for Loop` and `Nested loops`. Underline the first letter of the word about loops in each title. Compare the capital L in the search term with the letter in the third title.

![Look at the first letter. Nested loops       l](../../../assets/illustrations/c-workshop/score-series/outline-key-05-trace.svg)

## 2. Read `title-fragment.c`

Save these supporting files in the same folder. [topic-list.h](../../../labs/native/score-series/topic-list.h) and [topic-list.c](../../../labs/native/score-series/topic-list.c)

Save [title-fragment.c](../../../labs/native/score-series/title-fragment.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "topic-list.h"
#include <stdio.h>
#include <string.h>

int main(void)
{
    const char *part = "Loop";
    for (size_t i = 0; i < outline.count; ++i) {
        const struct topic *t = &outline.rows[i];
        if (strstr(t->title, part))
            printf("%d. %s\n", t->number, t->title);
    }
    return 0;
}
```

The library function `strstr` looks for a particular sequence of characters. Uppercase and lowercase letters differ. Each successful search prints a line. There is no return inside the loop, so checking one title never prevents us from checking the next.

## 3. Build and check the result

Choose one terminal in the folder containing `title-fragment.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra title-fragment.c topic-list.c -o title-fragment.exe
.\title-fragment.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra title-fragment.c topic-list.c -o title-fragment
./title-fragment
echo $?
```

**Expected result**

![Read all the matches. 42. The for Loop](../../../assets/illustrations/c-workshop/score-series/outline-key-05-result.svg)

Only 41 and 42 contain `Loop` with a capital L. Lesson 43 uses a lowercase l.

**Try it yourself.** Change the search term to `loop` in lowercase. Predict which lines will print. Try `The` afterwards. Why does that search include the lesson about the switch statement?

[Practice guide](../../../simple-steps/match-the-sleeves.md) · [File and compiler reference](../../../wiki/match-photos.md)

[Previous](04-find-one-print.md) · [Episode 465](../../../videos/scripts/meet-umicom/465-both-entrances.md) · [Next](06-conflicting-cards.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Compare the words in a caption and retain every matching photo number.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
