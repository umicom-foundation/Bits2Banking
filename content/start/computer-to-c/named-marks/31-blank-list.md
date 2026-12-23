<!--
Umicom Bits2Banking
File: content/start/computer-to-c/named-marks/31-blank-list.md

PURPOSE:
Distinguish a valid header with no entries from a file open error.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Open a list with no entries

Open `empty-names.txt`. There is one line containing the source name. No saved entries follow it. The program can still identify the listing.

## 1. Check the status before the count

A valid header followed by the end of the file produces a table with count zero. A missing header is invalid data. A file that cannot be opened produces a separate I/O error.

![Compare three different inputs. No file         cannot read      status 2](../../../assets/illustrations/c-workshop/score-series/named-31-trace.svg)

## 2. Read `no-labels.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [line-choice.h](../../../labs/native/score-series/line-choice.h) and [line-choice.c](../../../labs/native/score-series/line-choice.c) · [line-names.h](../../../labs/native/score-series/line-names.h) and [line-names.c](../../../labs/native/score-series/line-names.c) · [read-binding.h](../../../labs/native/score-series/read-binding.h) and [read-binding.c](../../../labs/native/score-series/read-binding.c) · [name-file.h](../../../labs/native/score-series/name-file.h) and [name-file.c](../../../labs/native/score-series/name-file.c)

Input for this exercise · [empty-names.txt](../../../labs/native/score-series/empty-names.txt)

Save [no-labels.c](../../../labs/native/score-series/no-labels.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "name-file.h"
#include <stdio.h>

int main(int argc, char **argv)
{
    if (argc != 2)
        return 2;
    struct table t;
    size_t bad;
    int status = load_names(argv[1], 13, &t, &bad);
    if (status == 2)
        puts("File error");
    else if (status == 1)
        printf("Invalid row %zu\n", bad);
    else
        printf("Names: %zu\n", t.count);
    return status;
}
```

The program reads `t.count` only when loading succeeds. On failure it reports the problem without consulting an uninitialised table. A zero-byte file should report an invalid first row.

## 3. Build and check the result

Choose one terminal in the folder containing `no-labels.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra no-labels.c bounded.c line-choice.c line-names.c read-binding.c name-file.c -o no-labels.exe
.\no-labels.exe empty-names.txt
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra no-labels.c bounded.c line-choice.c line-names.c read-binding.c name-file.c -o no-labels
./no-labels empty-names.txt
echo $?
```

![Read the count only after success. Names: 0](../../../assets/illustrations/c-workshop/score-series/named-31-result.svg)

Run the command with a filename you have confirmed does not exist. Expect `File error` and status 2. Then create a separate zero-byte file in the editor and try it. Expect `Invalid row 1` and status 1.

[Practice guide](../../../simple-steps/share-a-list.md) · [File and compiler reference](../../../wiki/named-marks.md)

[Previous](30-read-it-back.md) · [Episode 343](../../../videos/scripts/meet-umicom/343-blank-list.md) · [Next](32-check-the-edition.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Distinguish a saved list with zero names from a list that could not be loaded.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
