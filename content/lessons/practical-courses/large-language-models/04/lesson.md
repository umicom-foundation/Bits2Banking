<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/large-language-models/04/lesson.md

PURPOSE:
  Explain the worked example in Choose tokens by cumulative probability · Large language models.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Large language models 04 · Choose tokens by cumulative probability

[Video script](script.md) · [Previous lesson](../03/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)

**Can we keep enough possible next tokens to cover a chosen share of the probability?**

Keep the three probabilities from the last lesson. Previously we picked a fixed number of entries. Today we set a target probability and count how many entries it takes to reach it.

## 1. Trace the example

![Order · 0.60, 0.30, 0.10. Stop · 0.90 ≥ 0.80. Rescale · 6/9 and 3/9](trace.svg)

1. **Order.** Begin with the most likely entry. Keep a running total as you work down the table.
2. **Stop.** One token covers sixty percent. Adding the second takes us across the eighty percent target.
3. **Rescale.** Divide each kept probability by their combined total. The two new shares must add up to one.

**Why keep the second token if it takes us past the target?**

We keep whole entries. Without that token we would be below the target. The smallest prefix that reaches it contains two entries.

### Keep the complete token that crosses the target

![The first token covers sixty percent. The second extends the total to ninety percent. The eighty percent marker is inside the second token.](diagram.svg)

## 2. Work through the worksheet

Copy the table. Cover the cumulative column and calculate it from top to bottom. Use top-p alone and treat each label as one token. We are choosing candidates before sampling.

```text
Target p = 0.80
Token    Probability   Cumulative
value        0.60         0.60
count        0.30         0.90
size         0.10         1.00
```

### Follow the example

1. Write 60, 30 and 10 as percentages on three strips.
2. Lay the first two together. Mark 80 inside the second strip and keep that strip whole.
3. The retained width is 90. Read the first share as 60 divided by 90.

**Have we selected the actual next token yet?**

No. We have decided which entries are eligible. Sampling from their new probabilities is a separate step.

![Large language models example with the expected result](screen.svg)

### Expected result

```text
Keep value, count
value  2/3
count  1/3
```

## 3. Could a small change bring the third token back?

Raise the target to 0.95. Stop at the first cumulative total that reaches it.

Write your prediction beside the first result before you check it.

![Practice mock-up after the change](practice.svg)

```text
Keep value, count, size
value  0.60
count  0.30
size   0.10
```

The first two entries cover only ninety percent. The third takes us to one, so the original probabilities already sum to the retained total.

### If your result differs

If you dropped the second token in the first run, compare the target with the cumulative column, not with each individual probability.

## 4. Check your understanding

What would a target of one half keep here?

**Worked answer.** The first entry alone already covers sixty percent. Once rescaled it has all the remaining probability.

[Video script](script.md) · [Previous lesson](../03/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)
