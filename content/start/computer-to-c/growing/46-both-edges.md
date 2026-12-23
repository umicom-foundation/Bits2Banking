<!--
Umicom Bits2Banking
File: content/start/computer-to-c/growing/46-both-edges.md

PURPOSE:
Visit every matching call without stepping into the next name.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Return the whole range of matches

Find two boundaries for `printf`. The first marks the beginning of the group. The second marks the first name after the group. How many records lie between them?

## 1. Change one decision on equality

The first search keeps looking left when the names agree. The second skips equal names by moving `lo` past them. Both use the same ordering. In the notation `[0, 2)`, index 0 is included and index 2 is excluded.

![Mark the two boundaries. printf        start                   stop](../../../assets/illustrations/c-workshop/score-series/grow-46-trace.svg)

## 2. Read `matching-calls.c`

Save these supporting files in the same folder. [call-index.h](../../../labs/native/score-series/call-index.h) and [call-index.c](../../../labs/native/score-series/call-index.c) · [name-range.h](../../../labs/native/score-series/name-range.h) and [name-range.c](../../../labs/native/score-series/name-range.c)

Save [matching-calls.c](../../../labs/native/score-series/matching-calls.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "name-range.h"
#include <stdio.h>

int main(int argc, char **argv)
{
    if (argc != 2)
        return 2;
    struct call sorted[CALL_COUNT];
    index_calls(calls, CALL_COUNT, sorted);
    size_t first = first_at_least(sorted, CALL_COUNT, argv[1]);
    size_t end = first_after(sorted, CALL_COUNT, argv[1]);
    printf("Indices [%zu, %zu)\n", first, end);
    for (size_t i = first; i < end; ++i)
        printf("Call %zu\n", sorted[i].number);
    printf("Matches: %zu\n", end - first);
    return 0;
}
```

The loop visits indexes 0 and 1. It prints call numbers 1 and 3. The length is 2 minus 0. If the two boundaries meet, the interval is empty and the program prints no call numbers.

## 3. Build and check the result

Choose one terminal in the folder containing `matching-calls.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra matching-calls.c call-index.c name-range.c -o matching-calls.exe
.\matching-calls.exe printf
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra matching-calls.c call-index.c name-range.c -o matching-calls
./matching-calls printf
echo $?
```

![Read every call number. Call 3](../../../assets/illustrations/c-workshop/score-series/grow-46-result.svg)

Try `scanf`. Expect `[2, 3)` and one match. Then try `puts`. Expect `[2, 2)` and zero matches. If your output includes the input call for `printf`, check that the loop uses `i < end`.

[Practice guide](../../../simple-steps/locate-every-caption.md) · [File and compiler reference](../../../wiki/growing-album.md)

[Previous](45-left-edge.md) · [Episode 242](../../../videos/scripts/meet-umicom/242-both-edges.md) · [Next](47-check-captions.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Use the first matching position and the first position after the group to print all pages.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Return every matching page

Your pencil marks the first Lift. Place a second pencil immediately before the next different heading. You can now read every slip between them.

## 1. Draw a line below the group

For the second search start at index 1, where the first search finished. The end is 4. The middle slip, index 2, is another Lift. This time move past it. At index 3 you have reached West door. Stop there.

![The second search passes the Lift at 2 and stops at West door at 3.](../../../assets/illustrations/office-video/album-both-edges-desk.png)

## 2. Save `both-edges.c`

Use the [practice folder and support files](00-files.md). Include [both caption range files](40-find-captions.md) with [the original index and data](33-reception.md).

```c
#include "csv-sheet.h"
#include "caption-range.h"

int main(int argc, char *argv[])
{
    if (argc != 2 || argv[1][0] == '\0') {
        puts("Supply one caption");
        return 1;
    }
    struct Sheet book;
    struct Slip list[PLACES];
    if (load_csv_sheet("two-lifts.csv", &book) != 0) return 1;
    if (!make_index(book.items, book.count, list, PLACES)) return 1;
    struct Matches group = caption_range(list, book.count, argv[1]);
    printf("First %zu  Stop %zu\n", group.first, group.stop);
    for (size_t i = group.first; i < group.stop; ++i)
        printf("Page %zu  ID %d\n", list[i].page, list[i].picture.id);
    printf("Matches %zu\n", group.stop - group.first);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra both-edges.c caption-range.c caption-index.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o both-edges.exe
.\both-edges.exe Lift
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra both-edges.c caption-range.c caption-index.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o both-edges
./both-edges Lift
```

## 4. Check the result

Compare your terminal with this example.

```text
First 1  Stop 3
Page 2  ID 30
Page 4  ID 17
Matches 2
```

The second boundary is the first position with a title greater than the one you asked for. This is the upper bound. The loop visits indices 1 and 2. Index 3 belongs to the next group. If the word is absent, the positions are equal and the loop runs zero times.

![The half-open interval from 1 to 3 contains two slips.](../../../assets/illustrations/office-video/album-both-edges-result.png)

## 5. Try one change

Replace `Lift` in the run command with `"West door"`, including the quotes so both words form one argument. Expect first 3, stop 4 and page 1. Then try `Ramp`. Expect first 3, stop 3 and no pages.

[Previous](45-left-edge.md) · [Next](47-check-captions.md) · [Course contents](index.md) · [Office conversation 242](../../../videos/scripts/meet-umicom/242-both-edges.md)

-->
