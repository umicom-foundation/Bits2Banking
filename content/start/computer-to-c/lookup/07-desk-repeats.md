<!--
Umicom Bits2Banking
File: content/start/computer-to-c/lookup/07-desk-repeats.md

PURPOSE:
Distinguish entries in the function list from occurrences in the average program.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Count names and calls separately

Return to the [three calls in the average program](../growing/33-reception.md). The reference list contains `printf` once. The program calls it twice.

## 1. Follow one pass of the inner loop

Choose `printf` in the outer loop. The inner loop visits the three calls in source order. Equality gives 1, then 0, then 1. The sum is two.

![Count one name at a time. Key printf         1         0          1](../../../assets/illustrations/c-workshop/score-series/lookup-07-trace.svg)

## 2. Read `count-uses.c`

Save these supporting files in the same folder. [call-index.h](../../../labs/native/score-series/call-index.h) and [call-index.c](../../../labs/native/score-series/call-index.c) · [io-names.h](../../../labs/native/score-series/io-names.h) and [io-names.c](../../../labs/native/score-series/io-names.c)

Save [count-uses.c](../../../labs/native/score-series/count-uses.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "call-index.h"
#include "io-names.h"
#include <stdio.h>

int main(void)
{
    size_t used = 0;
    for (size_t i = 0; i < IO_COUNT; ++i) {
        size_t count = 0;
        for (size_t j = 0; j < CALL_COUNT; ++j)
            count += matches(calls[j].name, io_names[i], EXACT);
        if (count) {
            printf("%s: %zu\n", io_names[i], count);
            ++used;
        }
    }
    printf("Distinct names used: %zu\n", used);
    return 0;
}
```

Reset `count` for each reference name. Increase `used` only when at least one match was found. This counts distinct names from the reference list, even when a name occurs several times.

## 3. Build and check the result

Choose one terminal in the folder containing `count-uses.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra count-uses.c call-index.c io-names.c -o count-uses.exe
.\count-uses.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra count-uses.c call-index.c io-names.c -o count-uses
./count-uses
echo $?
```

![Check both totals. Distinct names used: 2](../../../assets/illustrations/c-workshop/score-series/lookup-07-result.svg)

Move the declaration of `count` just before the outer loop in a practice copy. See why a name such as `puts` now appears even though the average program never calls it. Restore the reset inside the loop.

[Practice guide](../../../simple-steps/three-caption-requests.md) · [File and compiler reference](../../../wiki/caption-lookup.md)

[Previous](06-desk-matches.md) · [Episode 250](../../../videos/scripts/meet-umicom/250-desk-repeats.md) · [Next](08-desk-prefix.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Report each group of repeated search keys once with its page numbers.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# List all the repeated headings

The proofreader has time to review repeated headings before the next print. Give her one line per heading, in alphabetical order, with all its page numbers.

## 1. Make a list for the proofreader

Use the nine photographs in `reception.csv`. Make a lower-case copy of each title on paper. Underline every name that appears at least twice. Keep the original page numbers beside the words.

![Two of the displayed headings occur on multiple pages.](../../../assets/illustrations/office-video/desk-desk-repeats-desk.png)

## 2. Save `desk-repeats.c`

Use the [practice folder and support files](00-files.md). Keep the [nine-picture guide](00-files.md#receptioncsv) in the same folder.

```c
#include "desk-guide.h"
#include <stdio.h>
#include <string.h>

int main(void)
{
    struct DeskGuide guide = {0};
    if (!open_guide("reception.csv", &guide)) return 1;
    const struct Slip *list = guide.list;
    size_t n = guide.book.count;
    size_t groups = 0;
    for (size_t i = 0; i < n; ) {
        size_t stop = i + 1;
        const char *key = list[i].picture.title;
        while (stop < n && strcmp(list[stop].picture.title, key) == 0)
            ++stop;
        if (stop - i >= 2) {
            printf("%s", key);
            for (size_t j = i; j < stop; ++j) printf("  %zu", list[j].page);
            putchar('\n');
            ++groups;
        }
        i = stop;
    }
    printf("Headings to review  %zu\n", groups);
    close_guide(&guide);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra desk-repeats.c desk-guide.c desk-key.c caption-range.c caption-index.c album-file.c album.c csv-picture.c record.c -o desk-repeats.exe
.\desk-repeats.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra desk-repeats.c desk-guide.c desk-key.c caption-range.c caption-index.c album-file.c album.c csv-picture.c record.c -o desk-repeats
./desk-repeats
```

## 4. Check the result

Compare your terminal with this example.

```text
east entry  3  8
lift  2  4  5
Headings to review  2
```

Use a single walk down the sorted slips when you want every group. Even a group of one moves the starting position forward. The condition `stop < n` guards the read. The outer loop has no automatic increment because the next group starts exactly at `stop`.

![Raising the threshold to three leaves only lift.](../../../assets/illustrations/office-video/desk-desk-repeats-result.png)

## 5. Try one change

Change the minimum from 2 to 3. The lift group should remain. Why does the count of headings become one when there are still three pictures in that group?

[Previous](06-desk-matches.md) · [Next](08-desk-prefix.md) · [Course contents](index.md) · [Office conversation 250](../../../videos/scripts/meet-umicom/250-desk-repeats.md)

-->
