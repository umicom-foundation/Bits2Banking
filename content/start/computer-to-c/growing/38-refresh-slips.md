<!--
Umicom Bits2Banking
File: content/start/computer-to-c/growing/38-refresh-slips.md

PURPOSE:
Rebuild the index when the source sequence contains fewer calls.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Rebuild the index after a source change

Compare the original average example with a version in which the values are read without a prompt. In that version `scanf` occurs first and the final `printf` is the second call.

## 1. Recount the occurrences

Number the calls again in source order. Only then make an ordered copy. The previous array had space for three. The new list has only two active records. Give the sorting function the new count.

![Compare the two source lists. New index      printf 2     scanf 1](../../../assets/illustrations/c-workshop/score-series/grow-38-trace.svg)

## 2. Read `rebuild-calls.c`

Save these supporting files in the same folder. [call-index.h](../../../labs/native/score-series/call-index.h) and [call-index.c](../../../labs/native/score-series/call-index.c)

Save [rebuild-calls.c](../../../labs/native/score-series/rebuild-calls.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "call-index.h"
#include <stdio.h>

int main(void)
{
    struct call sorted[CALL_COUNT];
    index_calls(calls, CALL_COUNT, sorted);
    printf("First output call: %zu\n", sorted[0].number);

    /* A version without the prompt has two calls. Renumber this
       sequence before asking for a fresh index. */
    const struct call shorter[] = {{"scanf", 1}, {"printf", 2}};
    index_calls(shorter, 2, sorted);
    printf("Without prompt: %zu\n", sorted[0].number);
    return 0;
}
```

The first search result used to identify the prompt. After rebuilding, the only `printf` identifies the output of the average. One old slot can remain outside the active range. Do not include it when reading the shorter index.

## 3. Build and check the result

Choose one terminal in the folder containing `rebuild-calls.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra rebuild-calls.c call-index.c -o rebuild-calls.exe
.\rebuild-calls.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra rebuild-calls.c call-index.c -o rebuild-calls
./rebuild-calls
echo $?
```

![Find the first output again. Without prompt: 2](../../../assets/illustrations/c-workshop/score-series/grow-38-result.svg)

Change the shortened list to contain the prompt and the input only. Give those calls numbers 1 and 2. Adjust the second output label to describe your variation. The first entry in its sorted index should now have number 1.

[Practice guide](../../../simple-steps/read-the-index.md) · [File and compiler reference](../../../wiki/growing-album.md)

[Previous](37-two-lifts.md) · [Episode 235](../../../videos/scripts/meet-umicom/235-refresh-slips.md) · [Next](39-desk-index.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Rebuild a snapshot after a cut changes the page numbers.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Rebuild the index when a page moves

The lift is still in the building and the photograph still has number 17. Why would a visitor with a shorter guide fail to find it on page 4?

## 1. Check the back page

Find Lift on page 4 of `walk.csv`. Leave out the loading bay. Count the pages again. The old index still holds a copy of the earlier page number.

![The old index sends the visitor past the last page.](../../../assets/illustrations/office-video/album-refresh-slips-desk.png)

## 2. Save `refresh-slips.c`

Use the [practice folder and support files](00-files.md). Include [the caption index files](33-reception.md) and [the two short proof files](26-short-proof.md).

```c
#include "csv-sheet.h"
#include "caption-index.h"
#include "short-proof.h"

static void show_lift(const struct Slip *list, size_t count)
{
    for (size_t i = 0; i < count; ++i)
        if (list[i].picture.id == 17)
            printf("Lift  page %zu\n", list[i].page);
}

int main(void)
{
    struct Sheet book;
    struct Slip list[PLACES];
    struct Cut held;
    if (load_csv_sheet("walk.csv", &book) != 0) return 1;
    if (!make_index(book.items, book.count, list, PLACES)) return 1;
    size_t printed = book.count;
    if (set_aside(&book, 5, &held) != 1) return 1;
    puts("Old index");
    show_lift(list, printed);
    if (!make_index(book.items, book.count, list, PLACES)) return 1;
    puts("New index");
    show_lift(list, book.count);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra refresh-slips.c caption-index.c short-proof.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o refresh-slips.exe
.\refresh-slips.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra refresh-slips.c caption-index.c short-proof.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o refresh-slips
./refresh-slips
```

## 4. Check the result

Compare your terminal with this example.

```text
Old index
Lift  page 4
New index
Lift  page 3
```

The index holds independent copies. The first call uses the old length because those slips describe the earlier edition. After rebuilding, only the first three slips belong to the new index. The fourth place is outside the new count.

![The page changes from four to three after rebuilding.](../../../assets/illustrations/office-video/album-refresh-slips-result.png)

## 5. Try one change

Set aside 17 instead of 5. Which line will disappear? Expect the heading `New index` without a Lift line. Check that the old index still reports page 4.

[Previous](37-two-lifts.md) · [Next](39-desk-index.md) · [Course contents](index.md) · [Office conversation 235](../../../videos/scripts/meet-umicom/235-refresh-slips.md)

-->
