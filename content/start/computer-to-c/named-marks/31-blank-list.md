<!--
Umicom Bits2Banking
File: content/start/computer-to-c/named-marks/31-blank-list.md

PURPOSE:
Distinguish a saved list with zero names from a list that could not be loaded.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Tell an empty list from an unreadable one

A colleague sends you a list after taking off the last bookmark. Should the old names disappear? Compare a file with just the collection heading and a file for another office.

## 1. Start with a name you recognise

Read [no-stops.txt](00-files.md#no-stopstxt). It has one line. Look at [desk-studio.txt](00-files.md#desk-studiotxt) as well. Which file can tell us how many names the reception team saved?

![A heading can be the only line of a complete list.](../../../assets/illustrations/office-video/names-blank-list-desk.png)

## 2. Save `blank-list.c`

Use the [practice folder and support files](00-files.md). Use the source files in the command below and their headers.

```c
#include "shelf-file.h"
#include <stdio.h>

int main(void)
{
    struct Shelf s = {0};
    if (add_mark(&s, "lift", 17) != CHANGED) return 1;
    /* Reuse the earlier heading-only list for the valid empty case.
       Keep the original pairing for the extra blank row exercise. */
#if 0
    const char *files[] = {"desk-studio.txt", "desk-empty.txt"};
#endif
    const char *files[] = {"desk-studio.txt", "no-stops.txt"};
    for (size_t i = 0; i < 2; ++i) {
        struct Report r = load_shelf(files[i], &s);
        printf("%s  %s  %zu\n", files[i], shelf_message(r.result), s.count);
    }
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra blank-list.c shelf-file.c card-text.c named-marks.c mark-number.c row.c -o blank-list.exe
.\blank-list.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra blank-list.c shelf-file.c card-text.c named-marks.c mark-number.c row.c -o blank-list
./blank-list
```

## 4. Check the result

Compare your terminal with this example.

```text
desk-studio.txt  Expected reception  1
no-stops.txt  Ready  0
```

The first attempt tells us nothing about reception. We keep the original card. A complete reception file with no cards is a valid replacement. An extra blank line would request a card with no name or number.

![Zero names is a useful answer when the file is complete.](../../../assets/illustrations/office-video/names-blank-list-result.png)

## 5. Try one change

Try [desk-empty.txt](00-files.md#desk-emptytxt) in place of the second file in the active line. It has a blank line before a valid card. Expect `Check this card` and a count of 1. The reader stops at the blank line. The earlier version of the file list between `#if 0` and `#endif` shows this pairing.

In a new file write only `reception` and end the line once. Try it. Now press Enter once more at the end and save. Expect an error on the extra row. Change the second path in the program to your practice filename before compiling.

[Previous](30-read-it-back.md) · [Next](32-check-the-edition.md) · [Course contents](index.md) · [Office conversation 343](../../../videos/scripts/meet-umicom/343-blank-list.md)
