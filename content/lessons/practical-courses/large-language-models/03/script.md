<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/large-language-models/03/script.md

PURPOSE:
  Record the example for Recalculate probabilities after a top-k cut · Large language models.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Large language models 03 · Recalculate probabilities after a top-k cut

**Continue this course** · [Next script · Choose tokens by cumulative probability](../04/script.md)

**Recording time** About 2 minutes 40 seconds, including the demonstration. Sammy (@image2) and Sara (@image5) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 03](lesson.md) · [Previous script](../02/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)

## Before recording

Copy the three rows onto paper. Cover the last column while you calculate. Treat each label as a single token in this exercise. Use fractions to avoid rounding early.

```text
Token     Original   Keep when k = 2?
value      6/10       yes
count      3/10       yes
size       1/10       no

Retained total = 9/10
value = (6/10) / (9/10)
count = (3/10) / (9/10)
```

## 0:00–0:28 · Rank

*Start with the question on the monitor. Sara points to the first column.*

**Sara.** If we keep two possible next tokens, where does the rest of the probability go?

**Sammy.** Imagine pausing generation just before a token is chosen. We can read the possible continuations and their probabilities at that position. Here we will filter that small table by hand.

## 0:28–1:13 · Keep

![Rank · 0.60  0.30  0.10. Keep · 0.60 + 0.30. Rescale · 2/3 and 1/3](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Order the tokens from most to least likely. The scores here are already probabilities.

**Sammy.** Choose the first two. Together they account for nine tenths of the original total.

**Sammy.** Divide each retained probability by nine tenths. The new probabilities add up to one.

**Sara.** Does the most likely word always win?

**Sammy.** With sampling, either surviving token can be chosen. The first is twice as likely as the second in this example.

## 1:13–2:02 · Rescale

![Large language models example with the expected result](screen.svg)

*Shade the excluded row while keeping its original score readable.*

**Sara.** Are we changing what the model learned?

**Sammy.** No. We are changing how to choose the next token from the distribution it supplied.

*Work through the entries on the left. Give the viewer five seconds to predict the result. Reveal the right side.*

```text
value   2/3
count   1/3
size    0
```

**Sara.** What changes if we keep only one token?

**Sammy.** Set k to one. Cross out the last two rows and calculate the retained total again.

## 2:02–2:40 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
value   1
count   0
size    0
```

**Sammy.** Six tenths divided by six tenths is one. There is only one possible choice left for this step.

**Sara.** What would happen with k equal to three?

**Sammy.** We keep all three. Their original total is already one, so the three probabilities stay the same.

**If the demonstration differs** · If your probabilities add up to less than one, check that your denominator includes only the entries you kept. Raw model scores require a probability conversion first.

[Lesson 03](lesson.md) · [Previous script](../02/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)
