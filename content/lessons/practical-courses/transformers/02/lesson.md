<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/transformers/02/lesson.md

PURPOSE:
  Guide the learner through Read a complete causal attention matrix · Transformers.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Transformers 02 · Read a complete causal attention matrix

**Continue this course** · [Next lesson · Add the input back after attention](../03/lesson.md)

[Video script](script.md) · [Previous lesson](../index.md) · [Practical courses](../../index.md)

**Why does the first token have only one weight while the third has three?**

In the last lesson we studied one row. Now we’ll keep the same three values and calculate the output at every position. Each row gives the weights used by one query.

## 1. Trace the example

![Read the diagonal · 1 · 0.75 · 0.5. Multiply each row · 4 and 7. Include the last value · 1 + 2 + 50](trace.svg)

### One output per attention row

![Rows combine 4, 8 and 100. The triangular mask hides future entries. Results are 4, 7 and 53.](diagram.svg)

Read across one row. Add the visible products and skip every masked cell.

1. **Read the diagonal.** Start at the top left. Everything to the right of a row’s diagonal refers to a later position and has weight zero here.
2. **Multiply each row.** The first row copies four. The second combines one quarter of four with three quarters of eight. Keep the source values unchanged.
3. **Include the last value.** At the third position all three entries are available. Multiply each by its weight and add. This gives fifty-three.

**Does the second output replace the second input?**

Use eight throughout this multiplication. Seven belongs to the output. Put the results in a separate column so every query sees the same original values.

## 2. Work through the worksheet

Write 4, 8 and 100 above the matrix. Check each row totals one. Multiply down from the headings, then add across one row at a time.

```text
Value      4     8    100
Row 1      1     0      0
Row 2   0.25  0.75      0
Row 3   0.25  0.25   0.50
```

![Transformers example with the expected result](screen.svg)

**Where is the first place that one hundred can contribute?**

Only the last row gives it a nonzero weight. Half of one hundred contributes fifty. Now add the contributions of the other two columns.

### Expected result

```text
Outputs   4   7   53
```

## 3. Can a future value affect the earlier rows?

Replace 100 with 20. Leave the supplied weights in place.

Pause here and write down your prediction.

![Practice mock-up after the change](practice.svg)

```text
Outputs   4   7   13
```

The third contribution drops from fifty to ten. The first two rows multiply the changed value by zero. Both earlier answers stay put.

### If your result differs

If you get a fractional first answer, check whether you read down a column. A query uses one complete row.

## 4. Check your understanding

What would a final row of 0, 0, 1 do?

**Worked answer.** It would copy the third input directly. In the second example that gives twenty.

[Video script](script.md) · [Previous lesson](../index.md) · [Practical courses](../../index.md)
