<!--
Umicom Bits2Banking
File: content/start/computer-to-c/pointers/24-grow-the-review.md

PURPOSE:
Explain how to grow an allocation without losing the original using a concrete trace.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->


# Grow an allocation without losing the original

The first allocation holds three scores. To add 100, ask for a block large enough for four integers. The function `realloc` can move the data to a different address.

## 1. Keep the old pointer until success

The second argument is the new total size in bytes. Use `4 * sizeof *scores`. It describes all four elements together.

### grow.c

[Save grow.c](../../../labs/native/score-series/grow.c)

```c
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int *scores = malloc(3 * sizeof *scores);
    if (!scores)
        return 1;
    scores[0] = 72;
    scores[1] = 73;
    scores[2] = 33;
    int *larger = realloc(scores, 4 * sizeof *scores);
    if (!larger) {
        free(scores);
        return 1;
    }
    scores = larger;
    scores[3] = 100;
    for (int i = 0; i < 4; ++i)
        printf("Index %d: %d\n", i, scores[i]);
    free(scores);
    return 0;
}
```

## 2. Request the whole new size

Keep the result in `larger`. For this nonzero request a null result leaves the original allocation available. The program can still release it before returning.

![Request the whole new size. The fourth place has no score until we assign it.](../../../assets/illustrations/c-workshop/score-series/pointer-24-trace.svg)

On success use only the returned pointer. The first three scores are preserved. Initialise the new fourth element before reading it. Release the resulting block once.

## 3. Build and run

Use one terminal in the folder containing the source. Stop if the compiler reports an error.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra grow.c -o grow.exe
.\grow.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra grow.c -o grow
./grow
echo $?
```

![Keep the first three scores. The new fourth score is at index three.](../../../assets/illustrations/c-workshop/score-series/pointer-24-result.svg)

Expect four lines ending with `Index 3: 100`. Check that the first three values are unchanged. Trace the failure branch on paper. Assigning the result directly to the only pointer would lose your way back to the original block on failure.

[Trace the allocations](../../../simple-steps/review-drafts.md) · [Read pointer expressions](../../../wiki/reading-pointer-code.md) · [Compare a shared edit in five languages](19-compare-selection.md)

[Previous](23-start-with-zero.md) · [Episode 108](../../../videos/scripts/meet-umicom/108-one-more-picture.md) · [Next](25-keep-the-selection.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Grow a counter array with realloc and initialise the new element.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Grow a list without losing its counts

This time we begin with two pictures. One has been reviewed twice and the other once. A third picture arrives. We'd like a third counter while keeping those two numbers.

## 1. Make a positive size request

`realloc` takes the start address of an allocation and the total size we now want in bytes. Three counters means `3 * sizeof *reviews`. This is the new total, even though we're adding only one counter.

![A failed positive resize leaves the original two counters available.](../../../assets/illustrations/office-video/review-resize.png)

## 2. Save grow.c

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

    unsigned *larger = realloc(reviews, 3 * sizeof *reviews);
    if (larger == NULL) {
        puts("Could not grow the list");
        free(reviews);
        return 1;
    }
    reviews = larger;
    reviews[2] = 0;
    printf("Counts: %u %u %u\n", reviews[0], reviews[1], reviews[2]);
    free(reviews);
    return 0;
}
```

## 3. Trace both possible answers

1. A null result for this positive request means the old allocation still belongs to us. Because we kept `reviews`, we can release it before leaving. A program that continued could still use the old two counters.
2. A successful request ends the old allocation. Assign the result to `reviews` and use that new pointer from here on. We don't release the old one a second time.
3. The first two counts survive. Set the new counter to zero before reading it. Its initial contents aren't supplied by the earlier `calloc`.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra grow.c -o grow.exe
.\grow.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra grow.c -o grow
./grow
```

![After successful growth the two original counts remain and the new one needs initialisation.](../../../assets/illustrations/office-video/review-added.png)

Expect `Counts: 2 1 0` on success. Saving the result straight into `reviews` would lose the old address on failure. Keep `larger` for the check.

## 4. Count the first visit to row three

After `reviews[2] = 0;` add `++reviews[2];` and rebuild. Expect `Counts: 2 1 1`. To practise the failure path, trace it on paper. There's no need to exhaust your computer's memory.

[Previous](23-start-with-zero.md) · [Next · What happens to the selected row when the list grows?](25-keep-the-selection.md) · [Course contents](index.md)

[Read the office conversation for episode 108](../../../videos/scripts/meet-umicom/108-one-more-picture.md) · [Compare the effect of a shared edit in five languages](19-compare-selection.md)

-->
