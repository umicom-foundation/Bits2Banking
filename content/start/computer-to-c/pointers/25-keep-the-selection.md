<!--
Umicom Bits2Banking
File: content/start/computer-to-c/pointers/25-keep-the-selection.md

PURPOSE:
Explain how to find an element again after a resize using a concrete trace.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->


# Find an element again after a resize

A successful resize ends the lifetime of the old allocation. A pointer into it must no longer be used. If the elements stay in the same order, a saved index can help you find the same element again.

## 1. Record the index

Before growing the block, save index 1. It identifies 73 in the original three scores. The program prints this value before requesting more space.

### reselect.c

[Save reselect.c](../../../labs/native/score-series/reselect.c)

```c
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    size_t selected = 1;
    int *scores = malloc(3 * sizeof *scores);
    if (!scores)
        return 1;
    scores[0] = 72;
    scores[1] = 73;
    scores[2] = 33;
    printf("Before: %d\n", scores[selected]);
    int *larger = realloc(scores, 4 * sizeof *scores);
    if (!larger) {
        free(scores);
        return 1;
    }
    scores = larger;
    scores[3] = 100;
    const int *current = &scores[selected];
    printf("After: %d\n", *current);
    free(scores);
    return 0;
}
```

## 2. Preserve the index

After a successful call, replace the base pointer with the returned pointer. The array now has four elements, so the saved index 1 is still inside it. In a program that can shrink the array, check the new length first.

![Preserve the index. The saved number 1 is independent of the allocation.](../../../assets/illustrations/c-workshop/score-series/pointer-25-trace.svg)

Take the address of the element using the new base and the saved index. Even when the numerical address appears unchanged, use the new pointer. The previous pointer into the allocation is no longer valid.

## 3. Build and run

Use one terminal in the folder containing the source. Stop if the compiler reports an error.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra reselect.c -o reselect.exe
.\reselect.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra reselect.c -o reselect
./reselect
echo $?
```

![Read through the new address. The value stays the same even if the storage moves.](../../../assets/illustrations/c-workshop/score-series/pointer-25-result.svg)

Expect `Before: 73` and `After: 73`. Try index 2 to follow the score 33. If records can change order, use a stable identifier and search again instead of assuming that the index still identifies the same record.

[Trace the allocations](../../../simple-steps/review-drafts.md) · [Read pointer expressions](../../../wiki/reading-pointer-code.md) · [Compare a shared edit in five languages](19-compare-selection.md)

[Previous](24-grow-the-review.md) · [Episode 109](../../../videos/scripts/meet-umicom/109-after-a-resize.md) · [Next](26-release-every-draft.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Rebuild a borrowed pointer from an index after a successful resize.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Find the selected counter again after a resize

The reviewer left the second row selected. A new row has just been added at the end. Can we use the old pointer to increase the second count?

## 1. Keep the index

Write down **index 1**. The order won't change and the list will grow from two elements to three, so that index will still identify the same row.

![An index of one identifies the second counter before growth.](../../../assets/illustrations/office-video/review-position.png)

A pointer into the old array is usable only while that allocation lives. Once `realloc` succeeds, rebuild the selection using the returned base and your saved index. Do this even if the allocator used the same location. Never inspect the stale pointer to see whether the address changed.

## 2. Save reselect.c

```c
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    unsigned *reviews = calloc(2, sizeof *reviews);
    if (reviews == NULL) {
        puts("No review list");
        return 1;
    }
    reviews[0] = 2;
    reviews[1] = 1;
    size_t index = 1;
    unsigned *selected = &reviews[index];
    printf("Before: %u\n", *selected);

    unsigned *larger = realloc(reviews, 3 * sizeof *reviews);
    if (larger == NULL) {
        puts("Could not grow the list");
        free(reviews);
        return 1;
    }
    reviews = larger;
    reviews[2] = 0;
    /* A successful resize ends the old allocation and all its borrows. */
    selected = &reviews[index];
    ++*selected;
    printf("After:  %u\n", *selected);
    printf("Counts: %u %u %u\n", reviews[0], reviews[1], reviews[2]);
    free(reviews);
    return 0;
}
```

Find the two assignments to `selected`. The second one replaces the old pointer value without reading it. In `++*selected`, the star reaches the counter. The two plus signs increase that counter by one. You can also write `++(*selected);`.

## 3. Check the selected row

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra reselect.c -o reselect.exe
.\reselect.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra reselect.c -o reselect
./reselect
```

![Selecting from the new array increases the second counter to two.](../../../assets/illustrations/office-video/review-new-base.png)

Expect `Before: 1` and `After:  2` followed by `Counts: 2 2 0`. The last row still has zero visits.

## 4. Select the first row

Change the starting index to 0 and rebuild. The counts should finish at 3, 1 and 0. Don't start at index 2 because the first list has only two elements.

If the operation could shorten the list, check the index against the new length first. If it also reorders pictures, [find the picture by ID](14-find-a-picture.md) again.

[Previous](24-grow-the-review.md) · [Next · Who clears the drafts if we stop halfway through?](26-release-every-draft.md) · [Course contents](index.md)

[Read the office conversation for episode 109](../../../videos/scripts/meet-umicom/109-after-a-resize.md) · [Compare the effect of a shared edit in five languages](19-compare-selection.md)

-->
