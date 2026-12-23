<!--
Umicom Bits2Banking
File: content/start/computer-to-c/lookup/19-change-edition.md

PURPOSE:
Ask whether a word belongs to either standard without dereferencing a missing result.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Choose a keyword at the command line

Ask whether a word belongs to each edition. An entry can occur in both tables, the C11 table alone, or neither of these lists.

## 1. Compare the result with the correct length

The expression after each format string tests whether the returned index is inside that table. It gives 1 for a match and 0 for an absent spelling.

![Separate the three questions. printf         0         0](../../../assets/illustrations/c-workshop/score-series/lookup-19-trace.svg)

## 2. Read `lookup-edition.c`

Save these supporting files in the same folder. [c-words.h](../../../labs/native/score-series/c-words.h) and [c-words.c](../../../labs/native/score-series/c-words.c)

Save [lookup-edition.c](../../../labs/native/score-series/lookup-edition.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "c-words.h"
#include <stdio.h>

int main(int argc, char **argv)
{
    if (argc != 2)
        return 2;
    printf("C99: %d\n", word_index(c99, WORDS_99, argv[1]) < WORDS_99);
    printf("C11: %d\n", word_index(c11, WORDS_11, argv[1]) < WORDS_11);
    return 0;
}
```

A library function can be declared by a header without being a keyword. A result of zero in both columns alone cannot tell you whether an identifier is available for your own use. Other rules reserve some names.

## 3. Build and check the result

Choose one terminal in the folder containing `lookup-edition.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra lookup-edition.c c-words.c -o lookup-edition.exe
.\lookup-edition.exe printf
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra lookup-edition.c c-words.c -o lookup-edition
./lookup-edition printf
echo $?
```

![Try a library name. C11: 0](../../../assets/illustrations/c-workshop/score-series/lookup-19-result.svg)

Run the command with `int`, `_Generic` and `printf` in turn. Expect 1 and 1, then 0 and 1, then 0 and 0. If you type `_generic`, the lowercase letter changes the spelling.

[Practice guide](../../../simple-steps/compare-print-editions.md) · [File and compiler reference](../../../wiki/caption-lookup.md)

[Previous](18-compare-piles.md) · [Episode 260](../../../videos/scripts/meet-umicom/260-change-edition.md) · [Next](20-keep-working-guide.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Save a picture number by value and look it up again after replacing an owned guide.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Look up the same picture after a reload

A caller is asking about the lift on page 5. Sara brings a revised file while you are still on the phone. You need to keep track of the same photograph after loading the replacement.

## 1. Write down a number you can keep

Look up page 5 in `reception.csv`. Write its ID on paper. Close the paper copy, open `revised.csv` and find that same ID. Which page would you give the caller now?

![The number 42 is copied from the fifth picture.](../../../assets/illustrations/office-video/edition-change-edition-desk.png)

## 2. Save `change-edition.c`

Use the [practice folder and support files](00-files.md). Use [the edition files](14-compare-editions.md).

```c
#include "desk-guide.h"
#include <stdio.h>

int main(void)
{
    struct DeskGuide guide = {0};
    if (!open_guide("reception.csv", &guide)) return 1;
    if (guide.book.count < 5) {
        close_guide(&guide);
        return 1;
    }
    int wanted = guide.book.items[4].id;
    printf("Old page 5  ID %d\n", wanted);
    if (!open_guide("revised.csv", &guide)) {
        puts("Could not switch editions");
        close_guide(&guide);
        return 1;
    }
    int found = 0;
    for (size_t i = 0; i < guide.book.count; ++i) {
        if (guide.book.items[i].id == wanted) {
            printf("New page %zu  ID %d\n", i + 1, wanted);
            found = 1;
            break;
        }
    }
    if (!found) puts("Not in this edition");
    close_guide(&guide);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra change-edition.c desk-guide.c desk-key.c caption-range.c caption-index.c album-file.c album.c csv-picture.c record.c -o change-edition.exe
.\change-edition.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra change-edition.c desk-guide.c desk-key.c caption-range.c caption-index.c album-file.c album.c csv-picture.c record.c -o change-edition
./change-edition
```

## 4. Check the result

Compare your terminal with this example.

```text
Old page 5  ID 42
New page 4  ID 42
```

The assignment copies the integer into `wanted`. The new guide owns different storage. A pointer into the old album would no longer be usable once the previous edition had been released. Even a saved array position can refer to the wrong picture after reordering. The new loop looks for the ID and computes the new page.

![Picture 42 now appears on page four. The new fifth page is Lift lobby.](../../../assets/illustrations/office-video/edition-change-edition-result.png)

## 5. Try one change

Change the first filename to `revised.csv` and the second to `reception.csv`. Keep the starting page at 5. Which ID do you follow this time? The new search should take you to page 7 of the original edition.

[Previous](18-compare-piles.md) · [Next](20-keep-working-guide.md) · [Course contents](index.md) · [Office conversation 260](../../../videos/scripts/meet-umicom/260-change-edition.md)

-->
