<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/060/script.md

PURPOSE:
Record a practical demonstration of Subscripted numerical variables in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 060 · Subscripted numerical variables

**Cast** · Sammy (@image2) and Islam (@image3) · **Estimated time** 2:42

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [Subscripted numerical variables](../../../../../lessons/learning-c/workshops/pass-a-row.md)

## 0:00–0:22 · The question

*At the office monitor, Islam points to the example. Use the left pane of @image1.*

**Islam.** When I see two pairs of square brackets, which one do I read first?

**Sammy.** Start at the left. The first subscript picks a whole row. On this screen row zero begins with six and row one begins with nine. Highlight the second row.

## 0:22–0:58 · Select row

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![Subscripted numerical variables — worked example and result](screen.svg)

```c
int grid[][3] = {{6,7,8}, {9,10,11}};
size_t i = 1, j = 2;
printf("%d\n", grid[i][j]);
```

**Sammy.** Move two positions along the selected row. We land on eleven. Check each limit separately. The row number must be less than two and the column number must be less than three.

## 0:58–1:58 · Select column

*Switch @image1 to the illustration. Reveal each value as Islam follows the steps. Leave the last one covered for five seconds.*

![Select row — i = 1. Select column — j = 2. Read — 11](trace.svg)

*Cut to [the close-up](detail.svg) for @image1. Slide down to the second row before moving to column two.*

![Slide down to the second row before moving to column two.](detail.svg)

**Sammy.** Can you find the last legal pair of subscripts without reading any of the stored values?

**Islam.** Two rows and three columns means one and two are the largest valid indices.

*Islam turns back to the example.*

**Islam.** Can we swap the subscripts to get a different number?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:58–2:42 · Read

**Sammy.** A first index of two would be outside this grid. Instead choose row zero and column one. Predict seven, then check the result.

*Hold on the result while Islam checks it against the example.*

```text
Row 0    6   7   8
Row 1    9  10  11
Selected: 11
```

**Pause and practise** · Follow both indices to a single number in a row.

[Previous · 059](../059/script.md) · [C video guide](../index.md) · [Next · 061](../061/script.md)
