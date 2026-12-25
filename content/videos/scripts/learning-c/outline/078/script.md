<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/078/script.md

PURPOSE:
Record a practical demonstration of Pointers to arrays in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 078 · Pointers to arrays

**Cast** · Sammy (@image2) and Islam (@image3) · **Estimated time** 2:42

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [Pointers to arrays](../../../../../lessons/learning-c/workshops/pass-a-row.md)

**Before recording** · Place the row parameter of print_rows in `rows.c` beside the declaration shown here. Use the same two rows for both demonstrations.

## 0:00–0:22 · The question

*At the workstation, Islam pauses before the next step. Use the left pane of @image1.*

**Islam.** Why are there parentheses around the star and the word row?

**Sammy.** They tell us what one step of the pointer means. Start with the grid from the lesson. Each row is an array of three integers. We want a pointer to that whole row.

## 0:22–0:58 · First row

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![Pointers to arrays — worked example and result](screen.svg)

```c
int grid[][3] = {{6,7,8}, {9,10,11}};
int (*row)[3] = grid;
printf("%d\n", row[0][0]);
printf("%d\n", row[1][0]);
```

**Sammy.** Move forward one row and read column zero again. We’ve stepped past all three integers, so we see nine. Without the parentheses the declaration would describe an array of three pointers to integers.

## 0:58–1:58 · Advance

*Switch @image1 to the illustration. Reveal each value as Islam follows the steps. Leave the last one covered for five seconds.*

![First row — 6  7  8. Advance — one row. Second row — 9  10  11](trace.svg)

*Cut to [the close-up](detail.svg) for @image1. Step from six to nine. Indicate how many integers the pointer has moved past.*

![Step from six to nine. Indicate how many integers the pointer has moved past.](detail.svg)

**Sammy.** If I advance a pointer to a single integer instead, which value would follow six?

**Islam.** Seven. With the row pointer I get to the next row and see nine.

*Islam turns back to the example.*

**Islam.** How would we read ten?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:58–2:42 · Second row

**Sammy.** Choose the second row and its second element. Both subscripts are one. Add that third print call and check it against the highlighted grid.

*Hold on the result while Islam checks it against the example.*

```text
6
9
```

**Pause and practise** · Distinguish a pointer to one row from an array of pointers.

[Previous · 077](../077/script.md) · [C video guide](../index.md) · [Next · 079](../079/script.md)
