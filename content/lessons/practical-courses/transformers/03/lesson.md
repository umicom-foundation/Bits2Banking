<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/transformers/03/lesson.md

PURPOSE:
  Guide the learner through Add the input back after attention · Transformers.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Transformers 03 · Add the input back after attention

**Continue this course** · [Next lesson · Give the same token two different positions](../04/lesson.md)

[Video script](script.md) · [Previous lesson](../02/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)

**Why does a line on the transformer diagram go around the attention block?**

Follow the two paths from the same input. One passes through attention and the other carries a copy forward. Where the paths meet, a residual connection adds corresponding entries.

## 1. Trace the example

![Keep the input · 4, 8, 100. Read attention · 4, 7, 53. Add by position · 8, 15, 153](trace.svg)

1. **Keep the input.** Keep one number for each position in this small illustration. Real representations have many coordinates.
2. **Read attention.** Take the three weighted results from the last lesson in their original order.
3. **Add by position.** Pair the first with the first, then the second with the second. Repeat for the third.

**Can I add a single total to every position?**

That would mix the positions. This connection pairs matching entries. Both paths need compatible dimensions for the intended sum.

### Follow the two paths into the addition

![The input vector takes a direct path to the sum and a second path through attention. The sum combines the two vectors one entry at a time.](diagram.svg)

## 2. Work through the worksheet

Copy the table and fill in its final row. To isolate the addition, assume the output projection leaves the attention values unchanged. Stop before any later normalisation.

```text
Position          1    2    3
Input             4    8  100
Attention         4    7   53
Input + attention ?    ?    ?
```

**Is the middle answer an average?**

We add eight and seven directly. There is no division by two at this point.

### Recover the middle attention output

1. Look back at the second row of weights from the previous lesson. It assigns one quarter to the first position and three quarters to the second.
2. Multiply `0.25 × 4` and `0.75 × 8`. Add one and six to recover seven. The third value contributes zero to this row.
3. Now take the original value at position two, which was eight. Add seven to that eight. The weights are used only on the attention path.

![Transformers example with the expected result](screen.svg)

### Expected result

```text
1   4 + 4 = 8
2   8 + 7 = 15
3   100 + 53 = 153
```

## 3. What gets through if the attention branch produces zeros?

Keep the input row and replace all three attention outputs with zero. Add down the columns again.

Write your prediction beside the first result before you check it.

![Practice mock-up after the change](practice.svg)

```text
1   4
2   8
3   100
```

Each input passes unchanged through this addition. This explains what that extra line contributes even when the other path contributes nothing.

### If your result differs

If you obtained 64, you summed the attention row across the page. Draw vertical guides and add within each column.

## 4. Check your understanding

If only the middle branch output becomes one, what changes from the zero case?

**Worked answer.** Only position two changes. Its eight becomes nine. This describes the addition alone, before any later operation.

[Video script](script.md) · [Previous lesson](../02/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)
