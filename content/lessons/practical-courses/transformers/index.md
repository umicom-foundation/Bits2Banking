<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/transformers/index.md

PURPOSE:
  Guide the learner through Transformers. Follow a masked attention row.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Transformers · Follow a masked attention row

**Continue this course** · [Next lesson · Read a complete causal attention matrix](02/lesson.md)

[03 · Add the input back after attention](03/lesson.md) · [Video script 03](03/script.md)

[04 · Give the same token two different positions](04/lesson.md) · [Video script 04](04/script.md)

[Course directory](../index.md) · [Video script](script.md) · [Related lesson · Lesson 10 — Causal Self-Attention and Context-Sensitive Training](../../10-native-ai/10-causal-self-attention-and-context.md)

**Which earlier positions can contribute to the current token?**

In a decoder, causal self-attention lets a position use its own information and information to its left. We’ll work through one output coordinate of one attention head. The weights have already been calculated for us.

## 1. Follow the steps

1. **Select the row.** Draw positions one to three. Stand at the second position. Cover the third value. It belongs to the future in this calculation.
2. **Weight the values.** Check the visible weights add up to one. Multiply the first value by a quarter and the second by three quarters.
3. **Add contributions.** Add the two products. Seven is one coordinate of the attention output. The third value contributes zero.

![Select the row · Position 2. Weight the values · ¼ × 4 and ¾ × 8. Add contributions · 1 + 6 = 7](trace.svg)

**Why put a large number in the last column?**

It gives us a way to check the mask. Even a large future value must leave this answer unchanged. The mask excludes future positions before the allowed scores are normalised into weights.

## 2. Complete the worksheet

Copy the row. Draw a line after column two. Multiply down each column, including the zero weight, then add across the row of products.

```text
Position      1      2      3
Value         4      8    100
Weight     0.25   0.75      0
Product       1      6      0
```

**Pause here.** Write your answer beside the last row.

![Worked example with result mock-up](screen.svg)

```text
Output at position 2: 7
```

## 3. Change one thing

Change 100 to 200. Then exchange the two visible weights.

Keep your first answer beside the new one. Underline what changed.

![Practice screen with the expected result](practice.svg)

```text
Future change alone: 7
After swapping weights: 5
```

The hidden position still contributes zero. The new visible products are three and two. Their sum is five.

### If your answer is different

If the answer exceeds eight, check that the weights sum to one and that the last one is zero.

## 4. Move to the first position

Draw the row for position one. Cross out every later position. Give the remaining position all the weight.

**Worked answer.** The weights are 1, 0 and 0. The answer is four. There is only one eligible position in this example, even though the sequence has three entries.

### Check your understanding

Does seven identify the next token?

**Answer.** It is an intermediate value. The decoder still has to produce scores for its vocabulary.

[Previous · Large language models](../large-language-models/index.md) · [Course directory](../index.md) · [Next · Model Context Protocol](../model-context-protocol/index.md)
