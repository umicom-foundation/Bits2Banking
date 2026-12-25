<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/algorithms/04/script.md

PURPOSE:
  Record the example for Merge two sorted arrays · Algorithms.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Algorithms 04 · Merge two sorted arrays

**Recording time** About 2 minutes 40 seconds, including the demonstration. Sammy (@image2) and Islam (@image3) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 04](lesson.md) · [merge.c](merge.c) · [Previous script](../03/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)

## Before recording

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

**Demonstration notes**

1. Label the two equal numbers L and R on paper. Print the left two first.
2. Compare seven with the right two, then compare seven with nine.
3. After printing seven, the left index equals the left length. The remaining nine comes from the right.

## 0:00–0:28 · Compare

*Show @image1 with the result covered. Islam reads the question and Sammy marks the starting values.*

**Islam.** How do we combine two lists that are already in order without sorting everything again?

**Sammy.** Write the two arrays on separate lines. Put a marker under the first unconsumed number in each. Only those two numbers can be the next smallest value.

## 0:28–1:13 · Advance

![Compare · 2 and 2. Advance · 7 and 2. Finish · one side empty](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Take the left number on a tie. Move only its marker so the other copy remains available.

**Sammy.** The next comparison sends the right two to the output. Keep seven for the next comparison.

**Sammy.** When one marker reaches the end, copy the rest of the other list in order.

**Islam.** What keeps us from losing one of the equal numbers?

**Sammy.** Each step advances exactly one input marker. We can check our work by comparing the output length with the sum of the input lengths.

*Show the diagram on @image1. Hold one finger over each input. Move only the finger on the side that supplied the value.*

![Both sides start with two. Move the left marker, then the right one, then the left, and finally take nine from the right.](diagram.svg)

## 1:13–2:02 · Finish

![Algorithms example with the expected result](screen.svg)

*Use one underline per input and move only the underline that supplied the number.*

**Islam.** Does printing the values change either array?

**Sammy.** No. We move the two indices through the original arrays. The values themselves stay where they were.

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

```text
2
2
7
9
```

**Islam.** How does the loop cope if the right side runs out first?

**Sammy.** Change `right` to `{2, 4}`. Rebuild and run. Follow the markers until the last comparison.

## 2:02–2:40 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
2
2
4
7
```

**Sammy.** The right marker reaches its end before seven is consumed. The first condition selects the left side without reading beyond the right array.

**Islam.** How many times does the loop body run for three left entries and five right entries?

**Sammy.** Eight times. One output is written per iteration, including the entries left after one side runs out.

**If the demonstration differs** · If a value disappears, make sure you only advance the side that supplied the printed number. Both inputs must already be sorted.

[Lesson 04](lesson.md) · [Previous script](../03/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)
