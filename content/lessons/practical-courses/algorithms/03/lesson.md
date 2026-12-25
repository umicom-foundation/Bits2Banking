<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/algorithms/03/lesson.md

PURPOSE:
  Guide the learner through Count matching positions with two searches · Algorithms.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Algorithms 03 · Count matching positions with two searches

**Continue this course** · [Next lesson · Merge two sorted arrays](../04/lesson.md)

[Video script](script.md) · [bounds.c](bounds.c) · [Previous lesson](../02/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)

**We know where the first 2 lives. How do we find out how many times it occurs?**

Write the sorted values on one line and the positions underneath. All copies of a value sit together. We can count them by finding the two ends of that group.

## 1. Before you run it

![Find the start · first ≥ 2 → 0. Find the end · first > 2 → 2. Subtract · 2 − 0 = 2](trace.svg)

1. **Find the start.** Move past smaller values only. Stop at the first position that could contain a two.
2. **Find the end.** This time move past equal values too. The first seven marks the end of the group.
3. **Subtract.** Count positions starting at the left boundary and stopping just before the right one.

**What if the number is larger than every entry?**

Both searches reach position four. That position is a valid boundary even though there is no element there.

### Read the boundaries in the gaps

![The shaded interval begins at index zero and ends before index two. A search for four has two coincident boundaries at index two.](diagram.svg)

## 2. Try it on your computer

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

**Why does the end have a round bracket?**

That is our reminder to exclude position two. We counted positions zero and one.

### Trace both calls to bound

1. Set `lo = 0` and `hi = 4`. Both calls start by reading the seven at position two. Seven is too large, so `hi` becomes two.
2. For the first call, equality moves `hi` down to one and then zero. The first possible position is zero.
3. For the second call, equality at position one moves `lo` to two. The bounds meet. Now subtract the first answer from the second.

![Algorithms example with the expected result](screen.svg)

### Expected result

```text
[0, 2) count 2
```

## 3. Where would a four go?

Set `x` to 4. Leave the array sorted. Compile again and compare the boundaries.

Write your prediction beside the first result before you check it.

![Practice mock-up after the change](practice.svg)

```text
[2, 2) count 0
```

Both boundaries land just before seven. The interval is empty, so we can report zero without looking up a value at the boundary.

### If your result differs

If the loop stalls, check the `+ 1` on the lower bound. When one candidate remains, assigning `lo = mid` can leave the interval unchanged.

## 4. Check your understanding

How many nines appear?

**Worked answer.** The start is three and the end is four. Subtracting gives one, even though there is no fifth element.

[Video script](script.md) · [Previous lesson](../02/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)
