<!--
Umicom Bits2Banking
File: content/start/computer-to-c/growing/40-find-captions.md

PURPOSE:
Distinguish a single match from the complete set of calls in the average program.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Decide whether you need one call or every call

Which statement in the [average program](33-reception.md) displays the result? A search for the first occurrence of `printf` leads to the prompt. The answer is at the other occurrence.

## Check the two orders

```text
Source order        Index by name
printf   1          printf   1
scanf    2          printf   3
printf   3          scanf    2
```

1. Follow the left column from top to bottom. Write down every number beside `printf`.
2. Find the first `printf` in the right column and keep reading until the name changes.
3. Compare the numbers from both columns. Both methods should give 1 and 3. Repeat with `scanf` and `puts`.

You should find one call to `scanf` and none to `puts`. Decide which searches would answer a question about existence and which ones need to return every call number.

[Previous](39-desk-index.md) · [Next](41-every-lift.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Trace two matching photographs from the printed guide to an exact caption range.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# When two photographs have the same caption

Sara photographed the lift by the window and the lift by reception. Both pictures are labelled Lift. She needs the two picture numbers for the designer. If you found one of them on page 2, would you keep looking?

## 1. Open the four-page guide

1. Use [the C practice folder](00-files.md). That page includes compiler setup, the commands to check GCC and the five pairs of reader files. If you already have the recording kit, copy its `source` files into a fresh practice folder.
2. Save [two-lifts.csv and both caption index files](33-reception.md) there. Keep the capital L. The first exercise uses only the original file and reader.
3. Check your working folder in PowerShell with `Get-Location` or in Bash with `pwd`. Read the file with `Get-Content ./two-lifts.csv` or `cat ./two-lifts.csv` respectively. The first row says `id,title`.
4. Draw four lines on paper. Number them 1 to 4. Fill them in from the four rows below the heading. Keep the number printed on the photograph separate from the page number.

## 2. Read the same pictures two ways

| Page | Picture ID | Caption | Position in the sorted array |
| --- | --- | --- | --- |
| 1 | 12 | West door | 3 |
| 2 | 30 | Lift | 1 |
| 3 | 8 | East entry | 0 |
| 4 | 17 | Lift | 2 |

Start with [a search in page order](41-every-lift.md). Then [compare neighbours](42-neighbouring-slips.md) and [count a whole group](43-caption-groups.md). Try [a single library search](44-one-answer.md) before [finding the first possible match](45-left-edge.md).

## 3. Save two more files for the last two exercises

The first boundary says where to start reading. The second says where to stop. In the sorted array, the two lifts occupy positions 1 and 2. Stop at 3, just before West door. In C we can group these two positions in a structure and return them together.

![An index with marks before Lift and before West door](../../../assets/illustrations/office-video/album-both-edges-desk.png)

### caption-range.h

```c
#ifndef BTB_CAPTION_RANGE_H
#define BTB_CAPTION_RANGE_H

#include "caption-index.h"

struct Matches {
    size_t first;
    size_t stop;
};

/* Supply the current index in make_index order and a terminated title.
   A count of zero permits a null list. Recompute after editing the index.
   Matching positions start at first and exclude stop. */
struct Matches caption_range(const struct Slip *list, size_t n,
                             const char *wanted);

#endif
```

### caption-range.c

```c
#include "caption-range.h"
#include <string.h>

enum Edge { BEFORE_EQUALS, AFTER_EQUALS };

static size_t boundary(const struct Slip *list, size_t lo, size_t hi,
                       const char *wanted, enum Edge edge)
{
    /* The unchecked slips occupy [lo, hi). The position hi can be
       the answer, but is never read as part of this interval. */
    while (lo < hi) {
        size_t mid = lo + (hi - lo) / 2;
        int order = strcmp(list[mid].picture.title, wanted);
        if (order < 0 || (order == 0 && edge == AFTER_EQUALS))
            lo = mid + 1;
        else
            hi = mid;
    }
    return lo;
}

struct Matches caption_range(const struct Slip *list, size_t n,
                             const char *wanted)
{
    size_t first = boundary(list, 0, n, wanted, BEFORE_EQUALS);
    /* No match can be left of first. The next search skips equal
       titles as well, landing just after the complete group. */
    size_t stop = boundary(list, first, n, wanted, AFTER_EQUALS);
    return (struct Matches){first, stop};
}
```

## 4. What changes when the words match?

Look at the line that tests `order`. A negative value means the middle caption belongs before the request. Both searches can skip it. A positive value means it belongs after the request. Bring the right mark back in both searches. When the words match, the two searches make different decisions.

| Request | When the middle word matches | Reason |
| --- | --- | --- |
| Find the beginning | Set `hi` to `mid` | An earlier match might exist |
| Find the end | Set `lo` to `mid + 1` | This picture belongs in the result |

These positions describe the current sorted index. Rebuild it if pages change. The helper accepts an empty index and returns two zeroes. The file reader still expects at least one picture. The word comparison uses the exact spelling stored in each caption.

Read [both pages](46-both-edges.md) and [check the result against the original guide](47-check-captions.md). Return to [the previous project](39-desk-index.md) or [the course index](index.md).

-->
