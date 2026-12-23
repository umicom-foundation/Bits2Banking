<!--
Umicom Bits2Banking
File: content/start/computer-to-c/lookup/18-compare-piles.md

PURPOSE:
Walk both sorted tables to identify the C11 additions.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Identify the seven C11 additions

Keep one finger on each ordered list. Begin at `_Bool` in C99 and `_Alignas` in C11. Follow the smaller name until the two lists meet.

## 1. Move the correct index

If the names agree, advance both indexes. If the C11 name comes first, print it and advance only the C11 index. If the C99 name comes first, an earlier keyword is missing and this comparison stops.

![Keep the first C99 word in place. Action     print       print       print       both advance](../../../assets/illustrations/c-workshop/score-series/lookup-18-trace.svg)

## 2. Read `new-keywords.c`

Save these supporting files in the same folder. [c-words.h](../../../labs/native/score-series/c-words.h) and [c-words.c](../../../labs/native/score-series/c-words.c)

Save [new-keywords.c](../../../labs/native/score-series/new-keywords.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "c-words.h"
#include <stdio.h>
#include <string.h>

int main(void)
{
    if (!ordered(c99, WORDS_99) || !ordered(c11, WORDS_11))
        return 2;
    size_t i = 0, j = 0;
    while (j < WORDS_11) {
        int cmp = i < WORDS_99 ? strcmp(c99[i], c11[j]) : 1;
        if (cmp < 0)
            return 1; /* A C99 word was skipped in the newer table. */
        if (cmp == 0)
            ++i;
        else
            puts(c11[j]);
        ++j;
    }
    return i != WORDS_99;
}
```

Before the loop we check both tables. At the end we also require that every C99 entry has been seen. The two checks explain why a successful run establishes more than the earlier difference in length.

## 3. Build and check the result

Choose one terminal in the folder containing `new-keywords.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra new-keywords.c c-words.c -o new-keywords.exe
.\new-keywords.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra new-keywords.c c-words.c -o new-keywords
./new-keywords
echo $?
```

![Read the seven additions. \_Generic](../../../assets/illustrations/c-workshop/score-series/lookup-18-result.svg)

Mark the places where only `j` advances. Count seven printed lines and check for status 0. If the result stops at the first new word, check the sign of the comparison. The left argument is the C99 word.

[Practice guide](../../../simple-steps/compare-print-editions.md) · [File and compiler reference](../../../wiki/caption-lookup.md)

[Previous](17-order-the-ids.md) · [Episode 259](../../../videos/scripts/meet-umicom/259-compare-piles.md) · [Next](19-change-edition.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Advance through two sorted arrays to separate retained, departing and arriving IDs.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Walk through two ordered lists

You have two lists of pictures under Lift. Each list is sorted by picture ID and each ID occurs at most once per list. Put one finger on the first number of each.

## 1. Start with the two smallest numbers

Read 17 and 30. The revised list starts at 30, so it cannot contain 17. Move just the finger on 17. Both fingers now point to 30. Mark it as kept and move both fingers.

![The first two numbers are 17 and 30. Only the first list advances.](../../../assets/illustrations/office-video/edition-compare-piles-desk.png)

## 2. Save `compare-piles.c`

Use the [practice folder and support files](00-files.md). This example needs only the standard library.

```c
#include <stdio.h>

int main(void)
{
    const int old[] = {17, 30, 42};
    const int next[] = {30, 42, 68};
    size_t a = 0, b = 0;
    size_t m = sizeof old / sizeof old[0];
    size_t n = sizeof next / sizeof next[0];
    while (a < m && b < n) {
        if (old[a] < next[b]) {
            printf("Left %d\n", old[a]);
            ++a;
        } else if (old[a] > next[b]) {
            printf("Joined %d\n", next[b]);
            ++b;
        } else {
            printf("Kept %d\n", old[a]);
            ++a;
            ++b;
        }
    }
    while (a < m) printf("Left %d\n", old[a++]);
    while (b < n) printf("Joined %d\n", next[b++]);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra compare-piles.c -o compare-piles.exe
.\compare-piles.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra compare-piles.c -o compare-piles
./compare-piles
```

## 4. Check the result

Compare your terminal with this example.

```text
Left 17
Kept 30
Kept 42
Joined 68
```

The first loop needs one unread number on each side. Each turn advances at least one finger. At the end, at most one list still has unread numbers. The final loops deal with those. The words Left and Joined refer to this heading alone. Picture 17 is still in the revised booklet under North lift.

![The first pile ends before the new ID 68 has been reported.](../../../assets/illustrations/office-video/edition-compare-piles-result.png)

## 5. Try one change

Swap the two initial lists while keeping the numbers inside each list sorted. The two Kept lines should stay the same. What happens to the first and last messages?

[Previous](17-order-the-ids.md) · [Next](19-change-edition.md) · [Course contents](index.md) · [Office conversation 259](../../../videos/scripts/meet-umicom/259-compare-piles.md)

-->
