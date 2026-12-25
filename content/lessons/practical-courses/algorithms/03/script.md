<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/algorithms/03/script.md

PURPOSE:
  Record the example for Count matching positions with two searches · Algorithms.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Algorithms 03 · Count matching positions with two searches

**Continue this course** · [Next script · Merge two sorted arrays](../04/script.md)

**Recording time** About 2 minutes 40 seconds, including the demonstration. Sammy (@image2) and Adam (@image4) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 03](lesson.md) · [bounds.c](bounds.c) · [Previous script](../02/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)

## Before recording

Save `bounds.c`. Run `gcc -std=c17 -Wall -Wextra bounds.c -o bounds` in its folder. Start `./bounds.exe` in PowerShell or `./bounds` in Bash.

```c
#include <stdio.h>

static size_t bound(const int a[], size_t n,
                    int x, int past_equal) {
    size_t lo = 0, hi = n;
    while (lo < hi) {
        size_t mid = lo + (hi - lo) / 2;
        if (a[mid] < x || (past_equal && a[mid] == x))
            lo = mid + 1;
        else
            hi = mid;
    }
    return lo;
}

int main(void) {
    int a[] = {2, 2, 7, 9};
    size_t n = sizeof a / sizeof a[0];
    int x = 2;
    size_t start = bound(a, n, x, 0);
    size_t end = bound(a, n, x, 1);
    printf("[%zu, %zu) count %zu\n", start, end, end - start);
}
```

## 0:00–0:28 · Find the start

*Start with the question on the monitor. Adam points to the first column.*

**Adam.** We know where the first 2 lives. How do we find out how many times it occurs?

**Sammy.** Write the sorted values on one line and the positions underneath. All copies of a value sit together. We can count them by finding the two ends of that group.

## 0:28–1:13 · Find the end

![Find the start · first ≥ 2 → 0. Find the end · first > 2 → 2. Subtract · 2 − 0 = 2](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Move past smaller values only. Stop at the first position that could contain a two.

**Sammy.** This time move past equal values too. The first seven marks the end of the group.

**Sammy.** Count positions starting at the left boundary and stopping just before the right one.

**Adam.** What if the number is larger than every entry?

**Sammy.** Both searches reach position four. That position is a valid boundary even though there is no element there.

*Show the diagram on @image1. Point to the gap before seven and show why four has no space between its two boundaries.*

![The shaded interval begins at index zero and ends before index two. A search for four has two coincident boundaries at index two.](diagram.svg)

## 1:13–2:02 · Subtract

![Algorithms example with the expected result](screen.svg)

*Mark the gap immediately before the first seven.*

**Adam.** Why does the end have a round bracket?

**Sammy.** That is our reminder to exclude position two. We counted positions zero and one.

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

```text
[0, 2) count 2
```

**Adam.** Where would a four go?

**Sammy.** Set `x` to 4. Leave the array sorted. Compile again and compare the boundaries.

## 2:02–2:40 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
[2, 2) count 0
```

**Sammy.** Both boundaries land just before seven. The interval is empty, so we can report zero without looking up a value at the boundary.

**Adam.** How many nines appear?

**Sammy.** The start is three and the end is four. Subtracting gives one, even though there is no fifth element.

**If the demonstration differs** · If the loop stalls, check the `+ 1` on the lower bound. When one candidate remains, assigning `lo = mid` can leave the interval unchanged.

[Lesson 03](lesson.md) · [Previous script](../02/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)
