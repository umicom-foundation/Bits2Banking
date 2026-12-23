<!--
Umicom Bits2Banking
File: content/start/computer-to-c/partial-names/06-which-card.md

PURPOSE:
Number results independently of their array indexes.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Number the matches in order

**Why is the second result at index three?**

## 1. Write two sets of numbers

Number the stored names from zero down the left of the page. Now write a second number on the right only when a name begins with `pr`. Start those numbers at one.

![Filter four stored names. 3          printf      2](../../../assets/illustrations/c-workshop/score-series/fragment-06-trace.svg)

## 2. Read `prefix-rows.c`

Save [prefix-rows.c](../../../labs/native/score-series/prefix-rows.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    const char *names[] = {"input", "prompt", "average", "printf"};
    size_t shown = 0;
    for (size_t i = 0; i < sizeof names / sizeof names[0]; ++i) {
        if (strncmp(names[i], "pr", 2) == 0) {
            ++shown;
            printf("Row %zu  index %zu  %s\n", shown, i, names[i]);
        }
    }
    return 0;
}
```

The variable `i` is the index in the original array. The variable `shown` counts the names we have displayed. We increase it just before printing a match. The unmatched names still occupy their original positions.

## 3. Build and check the result

Choose one terminal in the folder containing `prefix-rows.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra prefix-rows.c -o prefix-rows.exe
.\prefix-rows.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra prefix-rows.c -o prefix-rows
./prefix-rows
echo $?
```

**Expected result**

![Read the row and its index. Row 2  index 3  printf](../../../assets/illustrations/c-workshop/score-series/fragment-06-result.svg)

The line `Row 2  index 3  printf` describes one result. Index 3 refers to the fourth element of the original array. Row 2 refers to the second item you can see.

**Try it yourself.** Move `input` to the end of the array, keeping the other names in order. The first result should still be `prompt`. Its index is now zero. Check the index of the second result as well.

[Check the original listing](00-files.md#4-read-the-original-program) · [File and compiler reference](../../../wiki/partial-names.md)

[Previous](05-keep-looking.md) · [Episode 358](../../../videos/scripts/meet-umicom/358-which-card.md) · [Next](07-lift-anywhere.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Remember the position of each match before showing a numbered choice.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
