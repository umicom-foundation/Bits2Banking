<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/algorithms/04/lesson.md

PURPOSE:
  Explain the worked example in Merge two sorted arrays · Algorithms.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Algorithms 04 · Merge two sorted arrays

[Video script](script.md) · [merge.c](merge.c) · [Previous lesson](../03/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)

**How do we combine two lists that are already in order without sorting everything again?**

Write the two arrays on separate lines. Put a marker under the first unconsumed number in each. Only those two numbers can be the next smallest value.

## 1. Before you run it

![Compare · 2 and 2. Advance · 7 and 2. Finish · one side empty](trace.svg)

1. **Compare.** Take the left number on a tie. Move only its marker so the other copy remains available.
2. **Advance.** The next comparison sends the right two to the output. Keep seven for the next comparison.
3. **Finish.** When one marker reaches the end, copy the rest of the other list in order.

**What keeps us from losing one of the equal numbers?**

Each step advances exactly one input marker. We can check our work by comparing the output length with the sum of the input lengths.

### Which input marker moves?

![Both sides start with two. Move the left marker, then the right one, then the left, and finally take nine from the right.](diagram.svg)

## 2. Try it on your computer

Save `merge.c`. Enter `gcc -std=c17 -Wall -Wextra merge.c -o merge.exe`. After success run `./merge.exe` in PowerShell or Bash.

```c
#include <stdio.h>

int main(void) {
    const int left[] = {2, 7};
    const int right[] = {2, 9};
    size_t a = sizeof left / sizeof left[0];
    size_t b = sizeof right / sizeof right[0];
    size_t i = 0, j = 0;
    while (i < a || j < b) {
        if (j == b || (i < a && left[i] <= right[j]))
            printf("%d\n", left[i++]);
        else
            printf("%d\n", right[j++]);
    }
    return 0;
}
```

### Follow the example

1. Label the two equal numbers L and R on paper. Print the left two first.
2. Compare seven with the right two, then compare seven with nine.
3. After printing seven, the left index equals the left length. The remaining nine comes from the right.

**Does printing the values change either array?**

No. We move the two indices through the original arrays. The values themselves stay where they were.

![Algorithms example with the expected result](screen.svg)

### Expected result

```text
2
2
7
9
```

## 3. How does the loop cope if the right side runs out first?

Change `right` to `{2, 4}`. Rebuild and run. Follow the markers until the last comparison.

Write your prediction beside the first result before you check it.

![Practice mock-up after the change](practice.svg)

```text
2
2
4
7
```

The right marker reaches its end before seven is consumed. The first condition selects the left side without reading beyond the right array.

### If your result differs

If a value disappears, make sure you only advance the side that supplied the printed number. Both inputs must already be sorted.

## 4. Check your understanding

How many times does the loop body run for three left entries and five right entries?

**Worked answer.** Eight times. One output is written per iteration, including the entries left after one side runs out.

[Video script](script.md) · [Previous lesson](../03/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)
