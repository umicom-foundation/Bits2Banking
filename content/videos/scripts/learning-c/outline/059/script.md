<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/059/script.md

PURPOSE:
Record a practical demonstration of Tables and matrices in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 059 · Tables and matrices

**Cast** · Sammy (@image2) and Adam (@image4) · **Estimated time** 2:42

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [Tables and matrices](../../../../../lessons/learning-c/total-checks-in-a-grid.md)

## 0:00–0:22 · The question

*Sammy and Adam compare the lesson with the screen in the office. Use the left pane of @image1.*

**Adam.** How can we check a row total without adding that row a second time?

**Sammy.** Draw the grid exactly as it appears in the initialiser. Two rows, three columns. Add across the top to get seven. The bottom row adds to ten. Put those totals outside the grid.

## 0:22–0:58 · Across

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![Tables and matrices — worked example and result](screen.svg)

```c
unsigned grid[][3] = {{2,4,1}, {3,2,5}};
unsigned total = 0;
for (size_t r = 0; r < 2; ++r)
    for (size_t c = 0; c < 3; ++c)
        total += grid[r][c];
```

**Sammy.** Now add down each column to get five, six and six. Both routes visit the same six cells. The nested loops use the row first, then the column. Trace each addition with a finger.

## 0:58–1:58 · Down

*Switch @image1 to the illustration. Reveal each value as Adam follows the steps. Leave the last one covered for five seconds.*

![Across — 7 + 10. Down — 5 + 6 + 6. Compare — 17 = 17](trace.svg)

*Cut to [the close-up](detail.svg) for @image1. Read each row total on the right, then check the totals below the grid.*

![Read each row total on the right, then check the totals below the grid.](detail.svg)

**Sammy.** Can the column totals alone tell us which row contains an error?

**Adam.** They can narrow it to a column. I’d compare the row totals too and look at their intersection.

*Adam turns back to the example.*

**Adam.** If I increase the four to five, which totals should change?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:58–2:42 · Compare

**Sammy.** The first row becomes eight and the middle column becomes seven. The overall total becomes eighteen. Check both directions before trusting the display.

*Hold on the result while Adam checks it against the example.*

```text
2   4   1    7
3   2   5   10
5   6   6   17
```

**Pause and practise** · Calculate totals across rows and columns.

[Previous · 058](../058/script.md) · [C video guide](../index.md) · [Next · 060](../060/script.md)
