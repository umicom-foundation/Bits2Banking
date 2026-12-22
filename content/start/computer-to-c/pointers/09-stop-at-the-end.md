<!--
Umicom Bits2Banking
File: content/start/computer-to-c/pointers/09-stop-at-the-end.md

PURPOSE:
Explain how to stop at the end of an array using a concrete trace.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->


# Stop at the end of an array

C allows us to form a pointer one place past the last element of an array. This makes a useful stopping position. There is no element there to read.

## 1. Check the stopping position

The array has three elements. The expression `scores + count` gives the end position. Compare it with the address of the last integer, `scores + 2`.

### range.c

[Save range.c](../../../labs/native/score-series/range.c)

```c
#include <stdio.h>

int main(void)
{
    int scores[] = {72, 73, 33};
    size_t count = sizeof scores / sizeof scores[0];
    const int *end = scores + count;
    int total = 0;
    for (const int *p = scores; p != end; ++p)
        total += *p;
    printf("Total: %d\n", total);
    return 0;
}
```

## 2. The last value and the stopping point

Follow each iteration of the loop. It first compares the pointer with the end. Only a pointer that has not reached the end is used to read a score in this traversal.

![The last value and the stopping point. Only the first three positions contain integers.](../../../assets/illustrations/c-workshop/score-series/pointer-09-trace.svg)

After the third addition, `++p` advances to the stopping position. The next comparison is false. The loop exits without reading anything through `end`.

## 3. Build and run

Use one terminal in the folder containing the source. Stop if the compiler reports an error.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra range.c -o range.exe
.\range.exe
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra range.c -o range
./range
```

![Stop before the fourth read. Compare the total with the earlier index-based loop.](../../../assets/illustrations/c-workshop/score-series/pointer-09-result.svg)

Expect `Total: 178`. To check a shorter range, set `end` to `scores + 2`. Only the first two scores are included and the total becomes 145. Keep the comparison before the read.

[Read pointer expressions](../../../wiki/reading-pointer-code.md) · [Compare a search in five languages](20-compare-search.md)

[Previous](08-step-through-an-array.md) · [Episode 95](../../../videos/scripts/meet-umicom/95-last-read.md) · [Next](10-find-a-space.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Use an end pointer to stop a walk before an invalid read.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Stop before reading past the last element

How can a loop know it's finished without looking for a special width? Give it a start and an end. The end marks the first position we must leave alone.

## 1. Trace the boundary

Draw three boxes for the widths and a vertical line immediately after the third box. Label that line `end`. There is no fourth box.

![The pointer one past three elements marks the stopping position.](../../../assets/illustrations/office-video/width-end.png)

## 2. Save range.c

```c
#include <stdio.h>

int main(void)
{
    int widths[] = {900, 901, 1280};
    size_t count = sizeof widths / sizeof widths[0];
    const int *end = widths + count;

    for (const int *p = widths; p != end; ++p) {
        printf("%d px\n", *p);
    }
    puts("End of list");
    return 0;
}
```

C allows a pointer one position past the final element. You can form this pointer and compare it. You must never read or write through it. Notice the order of events in the `for` loop.

1. Begin with `p` pointing at 900.
2. Compare `p` with `end`. If they're equal, leave the loop.
3. Print the current width, advance `p` once and repeat the comparison.

## 3. Check the last read

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra range.c -o range.exe
.\range.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra range.c -o range
./range
```

![After 1280 pixels, the next comparison ends the loop.](../../../assets/illustrations/office-video/width-loop.png)

Expect 900, 901 and 1280, each followed by `px`. After `1280 px` the next line should say `End of list`. Keep the comparison before `*p`. A test that also admits `end` would allow an invalid read.

## 4. Visit an empty part of the same array

Insert `count = 0;` just before the declaration of `end`. Rebuild. Both pointers start at the first element, so the comparison fails immediately. Only `End of list` appears. The array still exists. You simply chose a range containing no elements.

[Previous](08-step-through-an-array.md) · [Next · Can we show just the word after the space?](10-find-a-space.md) · [Course contents](index.md)

[Read the office conversation for episode 95](../../../videos/scripts/meet-umicom/95-last-read.md) · [Compare the search for a width in five languages](20-compare-search.md)

-->
