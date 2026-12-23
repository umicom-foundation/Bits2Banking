<!--
Umicom Bits2Banking
File: content/start/computer-to-c/match-photos/06-conflicting-cards.md

PURPOSE:
Refuse a second entry with the same lesson number.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Refuse a repeated lesson number

**How do we keep one entry per number?**

## 1. Predict the second addition

Begin with a list containing no entries. Add lesson 41 once. Record the count. Now ask to add the same entry again. What should the count be if every number is allowed to occur only once?

![Check before storing. Try 41 again       already present](../../../assets/illustrations/c-workshop/score-series/outline-key-06-trace.svg)

## 2. Read `repeat-topic.c`

Save these supporting files in the same folder. [topic-list.h](../../../labs/native/score-series/topic-list.h) and [topic-list.c](../../../labs/native/score-series/topic-list.c)

Save [repeat-topic.c](../../../labs/native/score-series/repeat-topic.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "topic-list.h"
#include <stdio.h>

int main(void)
{
    struct topics list = {0};
    printf("First %d\n", append_topic(&list, outline.rows[0]));
    printf("Repeat %d\n", append_topic(&list, outline.rows[0]));
    printf("Count %zu\n", list.count);
    return 0;
}
```

The append function checks capacity, the number, the title and the existing entries. If it finds that number, it returns zero before writing a row. A successful call stores the entire structure and increases the count once.

## 3. Build and check the result

Choose one terminal in the folder containing `repeat-topic.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra repeat-topic.c topic-list.c -o repeat-topic.exe
.\repeat-topic.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra repeat-topic.c topic-list.c -o repeat-topic
./repeat-topic
echo $?
```

**Expected result**

![Compare return values and size. Count 1](../../../assets/illustrations/c-workshop/score-series/outline-key-06-result.svg)

The first addition gives one. The second gives zero and the count stays at one.

**Try it yourself.** Use the second entry in the outline for the second call. The number is now 42. Check that both calls succeed and the count reaches two. Then give the second title the first number and predict what should happen.

[Practice guide](../../../simple-steps/match-the-sleeves.md) · [File and compiler reference](../../../wiki/match-photos.md)

[Previous](05-both-entrances.md) · [Episode 466](../../../videos/scripts/meet-umicom/466-conflicting-cards.md) · [Next](07-borrow-a-card.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Count matches before deciding whether to supply a caption.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
