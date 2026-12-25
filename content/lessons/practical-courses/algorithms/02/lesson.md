<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/algorithms/02/lesson.md

PURPOSE:
  Guide the learner through Find the first matching position · Algorithms.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Algorithms 02 · Find the first matching position

**Continue this course** · [Next lesson · Count matching positions with two searches](../03/lesson.md)

[Video script](script.md) · [first.c](first.c) · [Previous lesson](../index.md) · [Practical courses](../../index.md)

**Why does a search for two sometimes stop at the second copy?**

Use the ordered numbers from insertion sort. A binary search can skip half of a sorted range at a time. To find the first occurrence, we keep looking left even after we see an equal value.

## 1. Before you run it

![Mark the interval · (0, 4). Check the middle · a(2) = 7. Keep the left edge · 1 → 0](trace.svg)

### Watch the upper boundary move

![The search range starts with four entries. Its right boundary moves from 4 to 2 to 1 to 0.](diagram.svg)

The gold line marks the excluded upper bound. At the end both bounds are zero.

1. **Mark the interval.** Write indices zero through three. The right boundary four sits beyond the last element. We never read element four.
2. **Check the middle.** Seven is at least two. Move the right boundary to index two. Everything from there onward is also at least two.
3. **Keep the left edge.** Both remaining comparisons find two. Move the right boundary to one and then zero. Now the boundaries meet.

**Why is the middle position still a possible answer?**

It becomes the boundary we might return. If an earlier entry qualifies, that boundary moves farther left. Otherwise the left edge catches up with it.

## 2. Try it on your computer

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

![Algorithms example with the expected result](screen.svg)

**If we already found a two, why keep going?**

We promised the first one. Put a finger on the two at index one. Look immediately to its left. There’s another copy at zero.

### Expected result

```text
First index 0
```

## 3. What if the value belongs between two entries?

Change the target to 4. Save, rebuild and run again.

Pause here and write down your prediction.

![Practice mock-up after the change](practice.svg)

```text
Insert at 2
```

The first value at least four is seven. We have found the insertion point. The final equality check tells us that four is missing.

### If your result differs

If the loop repeats, check the plus one when advancing the left edge. A midpoint already known to be too small must leave the range.

## 4. Check your understanding

What happens for ten?

**Worked answer.** The insertion position is four. The first part of the final condition prevents an out-of-range read.

[Video script](script.md) · [Previous lesson](../index.md) · [Practical courses](../../index.md)
