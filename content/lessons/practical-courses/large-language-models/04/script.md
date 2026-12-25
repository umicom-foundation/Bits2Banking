<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/large-language-models/04/script.md

PURPOSE:
  Record the example for Choose tokens by cumulative probability · Large language models.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Large language models 04 · Choose tokens by cumulative probability

**Recording time** About 2 minutes 40 seconds, including the demonstration. Sammy (@image2) and Adam (@image4) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 04](lesson.md) · [Previous script](../03/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)

## Before recording

Copy the table. Cover the cumulative column and calculate it from top to bottom. Use top-p alone and treat each label as one token. We are choosing candidates before sampling.

```text
Target p = 0.80
Token    Probability   Cumulative
value        0.60         0.60
count        0.30         0.90
size         0.10         1.00
```

**Demonstration notes**

1. Write 60, 30 and 10 as percentages on three strips.
2. Lay the first two together. Mark 80 inside the second strip and keep that strip whole.
3. The retained width is 90. Read the first share as 60 divided by 90.

## 0:00–0:28 · Order

*Show @image1 with the result covered. Adam reads the question and Sammy marks the starting values.*

**Adam.** Can we keep enough possible next tokens to cover a chosen share of the probability?

**Sammy.** Keep the three probabilities from the last lesson. Previously we picked a fixed number of entries. Today we set a target probability and count how many entries it takes to reach it.

## 0:28–1:13 · Stop

![Order · 0.60, 0.30, 0.10. Stop · 0.90 ≥ 0.80. Rescale · 6/9 and 3/9](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Begin with the most likely entry. Keep a running total as you work down the table.

**Sammy.** One token covers sixty percent. Adding the second takes us across the eighty percent target.

**Sammy.** Divide each kept probability by their combined total. The two new shares must add up to one.

**Adam.** Why keep the second token if it takes us past the target?

**Sammy.** We keep whole entries. Without that token we would be below the target. The smallest prefix that reaches it contains two entries.

*Show the diagram on @image1. Move a pointer from sixty to eighty and then to ninety without cutting the second token.*

![The first token covers sixty percent. The second extends the total to ninety percent. The eighty percent marker is inside the second token.](diagram.svg)

## 1:13–2:02 · Rescale

![Large language models example with the expected result](screen.svg)

*Slide a horizontal marker down the table until the total crosses the target.*

**Adam.** Have we selected the actual next token yet?

**Sammy.** No. We have decided which entries are eligible. Sampling from their new probabilities is a separate step.

*Work through the entries on the left. Give the viewer five seconds to predict the result. Reveal the right side.*

```text
Keep value, count
value  2/3
count  1/3
```

**Adam.** Could a small change bring the third token back?

**Sammy.** Raise the target to 0.95. Stop at the first cumulative total that reaches it.

## 2:02–2:40 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
Keep value, count, size
value  0.60
count  0.30
size   0.10
```

**Sammy.** The first two entries cover only ninety percent. The third takes us to one, so the original probabilities already sum to the retained total.

**Adam.** What would a target of one half keep here?

**Sammy.** The first entry alone already covers sixty percent. Once rescaled it has all the remaining probability.

**If the demonstration differs** · If you dropped the second token in the first run, compare the target with the cumulative column, not with each individual probability.

[Lesson 04](lesson.md) · [Previous script](../03/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)
