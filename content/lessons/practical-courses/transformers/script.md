<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/transformers/script.md

PURPOSE:
  Record a demonstration for Transformers. Follow a masked attention row.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Follow a masked attention row · Transformers

**Continue this course** · [Next script · Read a complete causal attention matrix](02/script.md)

**Estimated duration** 2:40 including the demonstration. Sammy (@image2) and Sara (@image5) at the office monitor.

**@image1** · [Diagram](trace.svg) · [Worked example](screen.svg) · [Practice](practice.svg)

[Open the lesson](index.md) · [All recordings](../index.md)

## Prepare the screen

Copy the row. Draw a line after column two. Multiply down each column, including the zero weight, then add across the row of products.

```text
Position      1      2      3
Value         4      8    100
Weight     0.25   0.75      0
Product       1      6      0
```

## 0:00–0:28 · Select the row

*Show the question on @image1. Keep the answer out of view.*

**Sara.** Which earlier positions can contribute to the current token?

**Sammy.** In a decoder, causal self-attention lets a position use its own information and information to its left. We’ll work through one output coordinate of one attention head. The weights have already been calculated for us.

## 0:28–1:20 · Weight the values

![Select the row · Position 2. Weight the values · ¼ × 4 and ¾ × 8. Add contributions · 1 + 6 = 7](trace.svg)

*Sammy points to each column. Pause long enough for the viewer to follow each change.*

**Sammy.** Draw positions one to three. Stand at the second position. Cover the third value. It belongs to the future in this calculation.

**Sammy.** Check the visible weights add up to one. Multiply the first value by a quarter and the second by three quarters.

**Sammy.** Add the two products. Seven is one coordinate of the attention output. The third value contributes zero.

**Sara.** Why put a large number in the last column?

**Sammy.** It gives us a way to check the mask. Even a large future value must leave this answer unchanged. The mask excludes future positions before the allowed scores are normalised into weights.

## 1:20–1:58 · Add contributions

![Worked example with result mock-up](screen.svg)

*Zoom in on the left of @image1. Work down the entries and mark each step. Pan right and hold the result.*

```text
Output at position 2: 7
```

**Sara.** Can we check that the future really is hidden?

**Sammy.** Change 100 to 200. Then exchange the two visible weights.

## 1:58–2:40 · Check the prediction

*Make the change on screen. Wait five seconds. Show the second result next to the first.*

![Practice screen with the expected result](practice.svg)

```text
Future change alone: 7
After swapping weights: 5
```

**Sammy.** The hidden position still contributes zero. The new visible products are three and two. Their sum is five.

**Sara.** Does seven identify the next token?

**Sammy.** It is an intermediate value. The decoder still has to produce scores for its vocabulary.

**Sammy.** If the answer exceeds eight, check that the weights sum to one and that the last one is zero.

[Return to the lesson](index.md)
