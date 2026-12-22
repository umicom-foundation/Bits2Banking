<!--
Umicom Bits2Banking
File: content/start/computer-to-c/16c-find-the-first-problem.md

PURPOSE:
Guide the reader through the worked example for lesson 16c and show how to check the result.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->


# Find the first invalid score

A linear search inspects elements in order. This time one of the values is deliberately outside the range. We want its location so that we can identify the entry that needs correction.

## 1. Set the stopping condition

Keep `score.h` and `score.c` from the first exercise with two source files. In the new array the middle value is 101. Predict where the search should stop.

Keep these files beside the new program or save them again using the links below.

[score.h](../../labs/native/score-series/score.h) · [score.c](../../labs/native/score-series/score.c)

### find.c

[Save find.c](../../labs/native/score-series/find.c)

```c
#include <stdio.h>
#include "score.h"

int main(void)
{
    int scores[] = {72, 101, 33};
    size_t count = sizeof scores / sizeof scores[0];
    size_t i = 0;
    while (i < count && valid_score(scores[i]))
        ++i;
    if (i == count)
        puts("All scores valid");
    else
        printf("Index %zu: invalid score %d\n", i, scores[i]);
    return 0;
}
```

## 2. Keep the index in range

The left side of `&&` checks whether the index is still inside the array. Only if it is inside does the right side call `valid_score`. This rule is called short-circuit evaluation.

![Stop on the first failure. The loop checks the limit before using the index.](../../assets/illustrations/c-workshop/score-series/16c-trace.svg)

The loop advances while scores are valid. On 101 the check returns zero. The current index is still 1. If all scores are valid, the loop finishes with `i == count`. That is a stopping position and must never be used to read the array.

## 3. Build and check the result

Run one command at a time in the folder containing the source. Stop if a build fails.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra find.c score.c -o find.exe
.\find.exe
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra find.c score.c -o find
./find
```

![When all three values pass. At the stopping index the program reads no element.](../../assets/illustrations/c-workshop/score-series/16c-result.svg)

Expect `Index 1: invalid score 101`. Replace 101 with 73 and rebuild. Expect `All scores valid`. If you also test a bad first value, check that the program reports index 0.

[Read the second score in five languages](16f-compare-array-access.md) · [Source file guide](../../wiki/picture-frame-files.md)

[Previous](16b-visit-the-list.md) · [Episode 78](../../videos/scripts/meet-umicom/78-find-a-problem.md) · [Next](16d-keep-a-picture-record.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Find the first width that fails a check and handle the case where all fit.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Find the first picture that needs attention

Suppose the editor will replace just one picture before the next meeting. We can stop as soon as we find the first one that won’t fit.

## 1. Decide what keeps the search going

![Width 1281 is the first failure at index two. The fourth width is never inspected.](../../assets/illustrations/office-video/list-search.png)

Beginning at position zero, look at one width after another. This is a **linear search**. Before reading a width we ask two questions in order.

1. Is there still a position to read?
2. Does the picture at that position fit?

If both answers are yes, move on. C evaluates the left side of `&&` first. When that side is false, C skips the right side. This behaviour is called **short-circuit evaluation**. It matters when we get to the end of the array.

## 2. Save find.c

Use the original [frame.c and frame.h](14f-share-a-declaration.md) beside this new file.

```c
#include <stdio.h>
#include "frame.h"

int main(void)
{
    int widths[] = {900, 901, 1281, 1400};
    size_t count = sizeof widths / sizeof widths[0];
    size_t i = 0;
    while (i < count && fits_frame(widths[i])) {
        ++i;
    }
    if (i == count) {
        puts("All pictures fit");
    } else {
        printf("Check picture %zu   Width %d\n", i + 1, widths[i]);
    }
    return 0;
}
```

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra find.c frame.c -o find.exe
.\find.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra find.c frame.c -o find
./find
```

Expect `Check picture 3   Width 1281`. We’ve reached `i = 2` and stopped because the picture doesn’t fit. The later 1400 hasn’t been checked. The first problem may be one of several.

## 3. Try a list where everything fits

Replace the array declaration in your practice copy with `int widths[] = {900, 901, 1280, 700};`. Save, build and run again.

![If i reaches count, the left-hand check fails and the search can report that every picture fits.](../../assets/illustrations/office-video/list-none.png)

The fourth picture fits. Increasing `i` makes it equal to `count`. The left comparison is now false, so the expression `widths[i]` is never evaluated. The next `if` prints `All pictures fit`. Leave the two checks in that order.

One last case is worth trying. Put 1400 first. The answer should be picture 1. The loop body doesn’t need to run even once to find it.

[Previous](16b-visit-the-list.md) · [Next · How do I keep the right number on a picture?](16d-keep-a-picture-record.md) · [Course contents](index.md)

[Read the office conversation for episode 78](../../videos/scripts/meet-umicom/78-find-a-problem.md) · [Compare the second picture in five languages](16f-compare-array-access.md)

-->
