<!--
Umicom Bits2Banking
File: content/start/computer-to-c/growing/30-space-for-ramp.md

PURPOSE:
Show how a new record can reuse space without another allocation.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Reuse space after a removal

Start with four occupied elements and room for four. Take out the second row, close the gap and add `5,0` at the end.

## 1. Compare the two counts

The removal leaves three used elements and capacity four. The next insertion asks for four elements. The reservation function can satisfy that request using the current allocation, so it returns before calling `realloc`.

![Reuse the last free element. After append    3    2    4    5       used 4](../../../assets/illustrations/c-workshop/score-series/grow-30-trace.svg)

## 2. Read `reuse-element.c`

Save these supporting files in the same folder. [score-pair.h](../../../labs/native/score-series/score-pair.h) and [score-pair.c](../../../labs/native/score-series/score-pair.c) · [result-list.h](../../../labs/native/score-series/result-list.h) and [result-list.c](../../../labs/native/score-series/result-list.c) · [sample-list.h](../../../labs/native/score-series/sample-list.h) and [sample-list.c](../../../labs/native/score-series/sample-list.c) · [list-remove.h](../../../labs/native/score-series/list-remove.h) and [list-remove.c](../../../labs/native/score-series/list-remove.c)

Save [reuse-element.c](../../../labs/native/score-series/reuse-element.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "sample-list.h"
#include "list-remove.h"
#include <stdio.h>

int main(void)
{
    struct list list = {0};
    if (!sample(&list, 4))
        return 1;
    size_t capacity = list.capacity;
    struct result removed;
    int ok = take_out(&list, 1, &removed) &&
             insert(&list, list.count, (struct result){5, 0}) == ADDED;
    printf("Used: %zu  Capacity: %zu\n", list.count, list.capacity);
    printf("Same capacity: %d\n", capacity == list.capacity);
    release(&list);
    return !ok;
}
```

The new record goes at the end of the shortened list. It does not automatically go back into the original second row. The last comparison checks the capacity. Read the early return in `reserve` to see why no resize call was needed.

## 3. Build and check the result

Choose one terminal in the folder containing `reuse-element.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra reuse-element.c score-pair.c result-list.c sample-list.c list-remove.c -o reuse-element.exe
.\reuse-element.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra reuse-element.c score-pair.c result-list.c sample-list.c list-remove.c -o reuse-element
./reuse-element
echo $?
```

![Read both measurements. Same capacity: 1](../../../assets/illustrations/c-workshop/score-series/grow-30-result.svg)

Change the insertion index from `list.count` to 1. The capacity stays the same, but the order changes. Print the positions before `release` if you want to compare both orders.

[Practice guide](../../../simple-steps/reuse-a-place.md) · [File and compiler reference](../../../wiki/growing-album.md)

[Previous](29-select-picture.md) · [Episode 228](../../../videos/scripts/meet-umicom/228-space-for-ramp.md) · [Next](31-put-it-back.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Append one checked record to the active part of a fixed array.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Put a new picture in the free place

The visitor guide has room for four photos. This time the editor wants to leave out Loading bay and put Side ramp on the back page.

## 1. Decide where the ramp belongs

Write `12 5 8 17` on paper. Cross out 5. Slide the later numbers left. The first free index now equals the number of pictures left. Which index will you use for 21?

![Side ramp can occupy the fourth position, index 3.](../../../assets/illustrations/office-video/album-space-for-ramp-desk.png)

## 2. Save `space-for-ramp.c`

Use the [practice folder and support files](00-files.md). Include [the two short proof files](26-short-proof.md).

```c
#include "csv-sheet.h"
#include "short-proof.h"

int main(void)
{
    struct Sheet draft;
    struct Cut held;
    const struct Picture ramp = {21, "Side ramp"};
    if (load_csv_sheet("walk.csv", &draft) != 0) return 1;
    if (set_aside(&draft, 5, &held) != 1) return 1;
    if (draft.count >= PLACES || find_id(&draft, ramp.id)) {
        puts("Keep the original file");
        return 1;
    }
    printf("Append at index %zu\n", draft.count);
    draft.items[draft.count] = ramp;
    ++draft.count;
    for (size_t i = 0; i < draft.count; ++i)
        printf("Page %zu  %s\n", i + 1, draft.items[i].title);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra space-for-ramp.c short-proof.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o space-for-ramp.exe
.\space-for-ramp.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra space-for-ramp.c short-proof.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o space-for-ramp
./space-for-ramp
```

## 4. Check the result

Compare your terminal with this example.

```text
Append at index 3
Page 1  West door
Page 2  East entry
Page 3  Lift
Page 4  Side ramp
```

The new record has a fixed, valid title and ID. Two checks remain. We need a free place and we must avoid a second copy of an existing ID. The assignment fills index 3. Increasing `count` afterwards makes the fourth page visible.

![Side ramp ends the draft while Loading bay remains in the source file.](../../../assets/illustrations/office-video/album-space-for-ramp-result.png)

## 5. Try one change

Try ID 8 for the ramp. East entry already has that number. The program should refuse the draft. Reopen `walk.csv` and check that Loading bay is still in the file.

[Previous](29-select-picture.md) · [Next](31-put-it-back.md) · [Course contents](index.md) · [Office conversation 228](../../../videos/scripts/meet-umicom/228-space-for-ramp.md)

-->
