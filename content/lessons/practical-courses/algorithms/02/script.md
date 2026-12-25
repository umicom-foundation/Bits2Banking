<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/algorithms/02/script.md

PURPOSE:
  Record the example for Find the first matching position · Algorithms.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Algorithms 02 · Find the first matching position

**Continue this course** · [Next script · Count matching positions with two searches](../03/script.md)

**Recording time** About 2 minutes 30 seconds, including the demonstration. Sammy (@image2) and Sara (@image5) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Diagram](diagram.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 02](lesson.md) · [first.c](first.c) · [Previous script](../script.md) · [First exercise](../index.md) · [Practical courses](../../index.md)

## Before recording

Save `first.c`. Run `gcc -std=c17 -Wall -Wextra first.c -o first.exe`. On success use `.\first.exe` in PowerShell or `./first.exe` in Bash.

```c
#include <stdio.h>
int main(void) {
    int a[] = {2, 2, 7, 9}, target = 2;
    int lo = 0, hi = 4;
    while (lo < hi) {
        int mid = lo + (hi - lo) / 2;
        if (a[mid] < target) lo = mid + 1;
        else hi = mid;
    }
    if (lo < 4 && a[lo] == target)
        printf("First index %d\n", lo);
    else printf("Insert at %d\n", lo);
    return 0;
}
```

## 0:00–0:28 · Mark the interval

*Start with the question on the monitor. Sara points to the first column.*

**Sara.** Why does a search for two sometimes stop at the second copy?

**Sammy.** Use the ordered numbers from insertion sort. A binary search can skip half of a sorted range at a time. To find the first occurrence, we keep looking left even after we see an equal value.

## 0:28–1:13 · Check the middle

![Mark the interval · (0, 4). Check the middle · a(2) = 7. Keep the left edge · 1 → 0](trace.svg)

*@image1 · Cover the bottom rows. Advance the gold line to the left as each comparison finishes.*

![The search range starts with four entries. Its right boundary moves from 4 to 2 to 1 to 0.](diagram.svg)

The gold line marks the excluded upper bound. At the end both bounds are zero.

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Write indices zero through three. The right boundary four sits beyond the last element. We never read element four.

**Sammy.** Seven is at least two. Move the right boundary to index two. Everything from there onward is also at least two.

**Sammy.** Both remaining comparisons find two. Move the right boundary to one and then zero. Now the boundaries meet.

**Sara.** Why is the middle position still a possible answer?

**Sammy.** It becomes the boundary we might return. If an earlier entry qualifies, that boundary moves farther left. Otherwise the left edge catches up with it.

## 1:13–1:53 · Keep the left edge

![Algorithms example with the expected result](screen.svg)

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

*Draw a vertical line just before index two.*

**Sara.** If we already found a two, why keep going?

**Sammy.** We promised the first one. Put a finger on the two at index one. Look immediately to its left. There’s another copy at zero.

```text
First index 0
```

**Sara.** What if the value belongs between two entries?

**Sammy.** Change the target to 4. Save, rebuild and run again.

## 1:53–2:30 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
Insert at 2
```

**Sammy.** The first value at least four is seven. We have found the insertion point. The final equality check tells us that four is missing.

**Sara.** What happens for ten?

**Sammy.** The insertion position is four. The first part of the final condition prevents an out-of-range read.

**If the demonstration differs** · If the loop repeats, check the plus one when advancing the left edge. A midpoint already known to be too small must leave the range.

[Lesson 02](lesson.md) · [Previous script](../script.md) · [First exercise](../index.md) · [Practical courses](../../index.md)
