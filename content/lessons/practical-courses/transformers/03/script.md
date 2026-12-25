<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/transformers/03/script.md

PURPOSE:
  Record the example for Add the input back after attention · Transformers.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Transformers 03 · Add the input back after attention

**Continue this course** · [Next script · Give the same token two different positions](../04/script.md)

**Recording time** About 2 minutes 40 seconds, including the demonstration. Sammy (@image2) and Adam (@image4) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 03](lesson.md) · [Previous script](../02/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)

## Before recording

Copy the table and fill in its final row. To isolate the addition, assume the output projection leaves the attention values unchanged. Stop before any later normalisation.

```text
Position          1    2    3
Input             4    8  100
Attention         4    7   53
Input + attention ?    ?    ?
```

## 0:00–0:28 · Keep the input

*Start with the question on the monitor. Adam points to the first column.*

**Adam.** Why does a line on the transformer diagram go around the attention block?

**Sammy.** Follow the two paths from the same input. One passes through attention and the other carries a copy forward. Where the paths meet, a residual connection adds corresponding entries.

## 0:28–1:13 · Read attention

![Keep the input · 4, 8, 100. Read attention · 4, 7, 53. Add by position · 8, 15, 153](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Keep one number for each position in this small illustration. Real representations have many coordinates.

**Sammy.** Take the three weighted results from the last lesson in their original order.

**Sammy.** Pair the first with the first, then the second with the second. Repeat for the third.

**Adam.** Can I add a single total to every position?

**Sammy.** That would mix the positions. This connection pairs matching entries. Both paths need compatible dimensions for the intended sum.

*Show the diagram on @image1. Run a finger along the upper path, then the lower one. Point to position two in each.*

![The input vector takes a direct path to the sum and a second path through attention. The sum combines the two vectors one entry at a time.](diagram.svg)

## 1:13–2:02 · Add by position

![Transformers example with the expected result](screen.svg)

*Trace the bypass with a finger and stop at the plus sign.*

**Adam.** Is the middle answer an average?

**Sammy.** We add eight and seven directly. There is no division by two at this point.

*Work through the entries on the left. Give the viewer five seconds to predict the result. Reveal the right side.*

```text
1   4 + 4 = 8
2   8 + 7 = 15
3   100 + 53 = 153
```

**Adam.** What gets through if the attention branch produces zeros?

**Sammy.** Keep the input row and replace all three attention outputs with zero. Add down the columns again.

## 2:02–2:40 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
1   4
2   8
3   100
```

**Sammy.** Each input passes unchanged through this addition. This explains what that extra line contributes even when the other path contributes nothing.

**Adam.** If only the middle branch output becomes one, what changes from the zero case?

**Sammy.** Only position two changes. Its eight becomes nine. This describes the addition alone, before any later operation.

**If the demonstration differs** · If you obtained 64, you summed the attention row across the page. Draw vertical guides and add within each column.

[Lesson 03](lesson.md) · [Previous script](../02/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)
