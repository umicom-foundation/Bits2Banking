<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/algorithms/script.md

PURPOSE:
  Record a demonstration for Algorithms. Insert one value into a sorted prefix.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Insert one value into a sorted prefix · Algorithms

**Continue this course** · [Next script · Find the first matching position](02/script.md)

**Estimated duration** 2:40 including the demonstration. Sammy (@image2) and Sara (@image5) at the office monitor.

**@image1** · [Diagram](trace.svg) · [Worked example](screen.svg) · [Practice](practice.svg)

[Open the lesson](index.md) · [All recordings](../index.md)

## Prepare the screen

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

## 0:00–0:28 · First pass

*Show the question on @image1. Keep the answer out of view.*

**Sara.** How can I move a number left without losing the one it replaces?

**Sammy.** Insertion sort grows an ordered section at the start of an array. We’ll save the next number in a separate variable and move larger numbers one place to the right. Each pass adds one value to the ordered section.

## 0:28–1:20 · Second pass

![First pass · 2 7   ·   9 2. Second pass · 2 7 9. Last pass · 2 2 7 9](trace.svg)

*Sammy points to each column. Pause long enough for the viewer to follow each change.*

**Sammy.** Save the first 2. Shift 7 one place right and place 2 at the start. The first two positions now agree with the rule.

**Sammy.** Read 9. Its left neighbour is smaller, so there is nothing to shift. The first three positions are ready.

**Sammy.** Save the last 2. Shift 9, then 7. Stop at the earlier 2 and fill the gap on its right.

**Sara.** What keeps the two equal values in order?

**Sammy.** We only shift a value if it’s larger than the saved value. If you mark the first 2 in pencil, you’ll see it finish to the left of the second 2. That property is called stability.

## 1:20–1:58 · Last pass

![Worked example with result mock-up](screen.svg)

*Zoom in on the left of @image1. Follow the example above. Give the viewer time to read it. Pan right and hold the result.*

```text
2 7 9 2
2 7 9 2
2 2 7 9
```

**Sara.** How far does a number move if it’s smaller than every number to its left?

**Sammy.** Replace the last 2 with 1. Save, build again and read the final line.

## 1:58–2:40 · Check the prediction

*Make the change on screen. Wait five seconds. Show the second result next to the first.*

![Practice screen with the expected result](practice.svg)

```text
1 2 7 9
```

**Sammy.** All three values now have to move. When the gap reaches zero, the left-hand test stops the loop before it reads a negative index.

**Sara.** Why do the first two lines match?

**Sammy.** The 9 was already in place. The second pass still extends the ordered section.

**Sammy.** If the result repeats a value, make sure you copied the key before shifting and put it back after the loop.

[Return to the lesson](index.md)
