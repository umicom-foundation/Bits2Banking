<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/algorithms/index.md

PURPOSE:
  Guide the learner through Algorithms. Insert one value into a sorted prefix.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Algorithms · Insert one value into a sorted prefix

**Continue this course** · [Next lesson · Find the first matching position](02/lesson.md)

[03 · Count matching positions with two searches](03/lesson.md) · [Video script 03](03/script.md)

[04 · Merge two sorted arrays](04/lesson.md) · [Video script 04](04/script.md)

[Course directory](../index.md) · [Video script](script.md) · [Related lesson · Insertion sort and a promise kept at every step](../../02-programming/learning-algorithms/02-insertion-sort-and-invariants.md)

**How can I move a number left without losing the one it replaces?**

Insertion sort grows an ordered section at the start of an array. We’ll save the next number in a separate variable and move larger numbers one place to the right. Each pass adds one value to the ordered section.

## 1. Follow the first three passes

1. **First pass.** Save the first 2. Shift 7 one place right and place 2 at the start. The first two positions now agree with the rule.
2. **Second pass.** Read 9. Its left neighbour is smaller, so there is nothing to shift. The first three positions are ready.
3. **Last pass.** Save the last 2. Shift 9, then 7. Stop at the earlier 2 and fill the gap on its right.

![First pass · 2 7   ·   9 2. Second pass · 2 7 9. Last pass · 2 2 7 9](trace.svg)

**What keeps the two equal values in order?**

We only shift a value if it’s larger than the saved value. If you mark the first 2 in pencil, you’ll see it finish to the left of the second 2. That property is called stability.

## 2. Try the example

Compare your file with [insert.c](insert.c).

Save as `insert.c`. In a terminal in that folder, type `gcc -std=c17 -Wall -Wextra insert.c -o insert.exe`. On success run `.\insert.exe` in PowerShell or `./insert.exe` in Bash.

```c
#include <stdio.h>
int main(void) {
    int a[] = {7, 2, 9, 2};
    for (int i = 1; i < 4; ++i) {
        int key = a[i], j = i;
        while (j > 0 && a[j-1] > key) {
            a[j] = a[j-1];
            --j;
        }
        a[j] = key;
        printf("%d %d %d %d\n", a[0], a[1], a[2], a[3]);
    }
    return 0;
}
```

**Pause here.** Predict the result using the three steps above.

![Worked example with result mock-up](screen.svg)

```text
2 7 9 2
2 7 9 2
2 2 7 9
```

## 3. Change one thing

Replace the last 2 with 1. Save, build again and read the final line.

Keep your first answer beside the new one. Underline what changed.

![Practice screen with the expected result](practice.svg)

```text
1 2 7 9
```

All three values now have to move. When the gap reaches zero, the left-hand test stops the loop before it reads a negative index.

### If your answer is different

If the result repeats a value, make sure you copied the key before shifting and put it back after the loop.

## 4. Measure the work

Put the four numbers in decreasing order as `9, 7, 2, 1`. Mark one stroke for every assignment to `a[j]` inside the while loop. Count only shifts.

**Worked answer.** The passes shift one, two and three values. Six shifts put the numbers in ascending order. Starting with `1, 2, 7, 9` gives zero shifts.

### Check your understanding

Why do the first two lines match?

**Answer.** The 9 was already in place. The second pass still extends the ordered section.

[Previous · Data structures](../data-structures/index.md) · [Course directory](../index.md) · [Next · Artificial intelligence](../artificial-intelligence/index.md)
