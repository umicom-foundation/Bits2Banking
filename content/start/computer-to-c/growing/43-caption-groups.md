<!--
Umicom Bits2Banking
File: content/start/computer-to-c/growing/43-caption-groups.md

PURPOSE:
Count a complete group before moving to the next distinct function name.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Count each distinct name once

Instead of printing each occurrence, print a name and its count. The two output calls should produce one line. The input call should produce a second.

## 1. Find the end of one group

Set `first` to the start of the group. Advance `end` while the name still agrees. Stop at the first different name or at the count. The difference `end - first` tells us how many records belonged to this name.

![Mark the group boundaries. printf        first 0, end 2, count 2](../../../assets/illustrations/c-workshop/score-series/grow-43-trace.svg)

## 2. Read `count-names.c`

Save these supporting files in the same folder. [call-index.h](../../../labs/native/score-series/call-index.h) and [call-index.c](../../../labs/native/score-series/call-index.c)

Save [count-names.c](../../../labs/native/score-series/count-names.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "call-index.h"
#include <stdio.h>
#include <string.h>

int main(void)
{
    struct call sorted[CALL_COUNT];
    index_calls(calls, CALL_COUNT, sorted);
    size_t first = 0;
    while (first < CALL_COUNT) {
        size_t end = first + 1;
        while (end < CALL_COUNT &&
               strcmp(sorted[end].name, sorted[first].name) == 0)
            ++end;
        printf("%s: %zu\n", sorted[first].name, end - first);
        first = end;
    }
    return 0;
}
```

The outer loop resumes at `end`. That skips the entries we have already counted. The inner condition checks the bound before accessing the next record. When the final group ends, the count is a stopping point.

## 3. Build and check the result

Choose one terminal in the folder containing `count-names.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra count-names.c call-index.c -o count-names.exe
.\count-names.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra count-names.c call-index.c -o count-names
./count-names
echo $?
```

![Read the summary. printf: 2](../../../assets/illustrations/c-workshop/score-series/grow-43-result.svg)

Add the two printed counts. The total should be three. If you see a second line for `printf`, check how the outer loop advances. If the final entry is missing, trace the one-element group separately.

[Practice guide](../../../simple-steps/locate-every-caption.md) · [File and compiler reference](../../../wiki/growing-album.md)

[Previous](42-neighbouring-slips.md) · [Episode 239](../../../videos/scripts/meet-umicom/239-caption-groups.md) · [Next](44-one-answer.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Walk from one group of equal captions to the next and report each repeated heading once.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Count a repeated caption once

Lay out a photograph of the east entry and three photographs of lifts. The last three slips all have the same heading. Point to each pair of neighbours that matches. Then count the photographs under that heading.

## 1. Count pictures and pairs separately

Use positions 0 to 3. The first Lift is at position 1. A pencil just past the final slip marks position 4. Count the slips between the two marks, including the one at position 1.

![The middle Lift photograph takes part in both adjacent pairs.](../../../assets/illustrations/office-video/album-caption-groups-desk.png)

## 2. Save `caption-groups.c`

Use the [practice folder and support files](00-files.md). Use [the caption index files](33-reception.md). This program supplies four pictures in memory.

```c
#include "caption-index.h"
#include <stdio.h>
#include <string.h>

int main(void)
{
    const struct Picture photos[] = {
        {30, "Lift"}, {8, "East entry"}, {17, "Lift"}, {6, "Lift"}
    };
    size_t n = sizeof photos / sizeof photos[0];
    struct Slip list[4];
    if (!make_index(photos, n, list, 4)) return 1;

    size_t first = 0;
    while (first < n) {
        size_t stop = first + 1;
        const char *title = list[first].picture.title;
        while (stop < n && strcmp(list[stop].picture.title, title) == 0)
            ++stop;
        if (stop - first > 1) {
            printf("%s  %zu pictures\n", title, stop - first);
            for (size_t i = first; i < stop; ++i)
                printf("Page %zu\n", list[i].page);
        }
        first = stop;
    }
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra caption-groups.c caption-index.c -o caption-groups.exe
.\caption-groups.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra caption-groups.c caption-index.c -o caption-groups
./caption-groups
```

## 4. Check the result

Compare your terminal with this example.

```text
Lift  3 pictures
Page 1
Page 3
Page 4
```

The first group contains only East entry. Move on without printing it. For Lift, `first` is 1 and `stop` reaches 4. Their difference is 3. We can use 4 as an end mark because `stop < n` prevents reading slip 4. The page numbers still refer to the original photographs.

![A group starting at 1 and ending just before 4 occupies three slots.](../../../assets/illustrations/office-video/album-caption-groups-result.png)

## 5. Try one change

Change the last caption to `"East entry"`. Now there are two groups of two. Expect East entry on pages 2 and 4, followed by Lift on pages 1 and 3. Check that neither heading appears twice in the report.

[Previous](42-neighbouring-slips.md) · [Next](44-one-answer.md) · [Course contents](index.md) · [Office conversation 239](../../../videos/scripts/meet-umicom/239-caption-groups.md)

-->
