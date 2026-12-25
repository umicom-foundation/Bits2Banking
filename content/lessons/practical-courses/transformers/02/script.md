<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/transformers/02/script.md

PURPOSE:
  Record the example for Read a complete causal attention matrix · Transformers.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Transformers 02 · Read a complete causal attention matrix

**Continue this course** · [Next script · Add the input back after attention](../03/script.md)

**Recording time** About 2 minutes 30 seconds, including the demonstration. Sammy (@image2) and Sara (@image5) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Diagram](diagram.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 02](lesson.md) · [Previous script](../script.md) · [First exercise](../index.md) · [Practical courses](../../index.md)

## Before recording

Write 4, 8 and 100 above the matrix. Check each row totals one. Multiply down from the headings, then add across one row at a time.

```text
Value      4     8    100
Row 1      1     0      0
Row 2   0.25  0.75      0
Row 3   0.25  0.25   0.50
```

## 0:00–0:28 · Read the diagonal

*Start with the question on the monitor. Sara points to the first column.*

**Sara.** Why does the first token have only one weight while the third has three?

**Sammy.** In the last lesson we studied one row. Now we’ll keep the same three values and calculate the output at every position. Each row gives the weights used by one query.

## 0:28–1:13 · Multiply each row

![Read the diagonal · 1 · 0.75 · 0.5. Multiply each row · 4 and 7. Include the last value · 1 + 2 + 50](trace.svg)

*@image1 · Move down the column headed Value 100. Reveal only the final product in that column.*

![Rows combine 4, 8 and 100. The triangular mask hides future entries. Results are 4, 7 and 53.](diagram.svg)

Read across one row. Add the visible products and skip every masked cell.

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Start at the top left. Everything to the right of a row’s diagonal refers to a later position and has weight zero here.

**Sammy.** The first row copies four. The second combines one quarter of four with three quarters of eight. Keep the source values unchanged.

**Sammy.** At the third position all three entries are available. Multiply each by its weight and add. This gives fifty-three.

**Sara.** Does the second output replace the second input?

**Sammy.** Use eight throughout this multiplication. Seven belongs to the output. Put the results in a separate column so every query sees the same original values.

## 1:13–1:53 · Include the last value

![Transformers example with the expected result](screen.svg)

*Work through the entries on the left. Give the viewer five seconds to predict the result. Reveal the right side.*

*Point down the column headed 100.*

**Sara.** Where is the first place that one hundred can contribute?

**Sammy.** Only the last row gives it a nonzero weight. Half of one hundred contributes fifty. Now add the contributions of the other two columns.

```text
Outputs   4   7   53
```

**Sara.** Can a future value affect the earlier rows?

**Sammy.** Replace 100 with 20. Leave the supplied weights in place.

## 1:53–2:30 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
Outputs   4   7   13
```

**Sammy.** The third contribution drops from fifty to ten. The first two rows multiply the changed value by zero. Both earlier answers stay put.

**Sara.** What would a final row of 0, 0, 1 do?

**Sammy.** It would copy the third input directly. In the second example that gives twenty.

**If the demonstration differs** · If you get a fractional first answer, check whether you read down a column. A query uses one complete row.

[Lesson 02](lesson.md) · [Previous script](../script.md) · [First exercise](../index.md) · [Practical courses](../../index.md)
