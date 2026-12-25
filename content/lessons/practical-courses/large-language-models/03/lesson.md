<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/large-language-models/03/lesson.md

PURPOSE:
  Guide the learner through Recalculate probabilities after a top-k cut · Large language models.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Large language models 03 · Recalculate probabilities after a top-k cut

**Continue this course** · [Next lesson · Choose tokens by cumulative probability](../04/lesson.md)

[Video script](script.md) · [Previous lesson](../02/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)

**If we keep two possible next tokens, where does the rest of the probability go?**

Imagine pausing generation just before a token is chosen. We can read the possible continuations and their probabilities at that position. Here we will filter that small table by hand.

## 1. Trace the example

![Rank · 0.60  0.30  0.10. Keep · 0.60 + 0.30. Rescale · 2/3 and 1/3](trace.svg)

1. **Rank.** Order the tokens from most to least likely. The scores here are already probabilities.
2. **Keep.** Choose the first two. Together they account for nine tenths of the original total.
3. **Rescale.** Divide each retained probability by nine tenths. The new probabilities add up to one.

**Does the most likely word always win?**

With sampling, either surviving token can be chosen. The first is twice as likely as the second in this example.

## 2. Work through the worksheet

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

**Are we changing what the model learned?**

No. We are changing how to choose the next token from the distribution it supplied.

### Divide the remaining probability into equal parts

1. Draw ten boxes. Mark six for value, three for count and one for size. Each box represents one tenth of the original probability.
2. Cover the box for size. Count the uncovered boxes. The new whole now consists of nine boxes.
3. Six of those nine belong to value. Divide numerator and denominator by three to get two thirds. Repeat with three ninths for count.

![Large language models example with the expected result](screen.svg)

### Expected result

```text
value   2/3
count   1/3
size    0
```

## 3. What changes if we keep only one token?

Set k to one. Cross out the last two rows and calculate the retained total again.

Write your prediction beside the first result before you check it.

![Practice mock-up after the change](practice.svg)

```text
value   1
count   0
size    0
```

Six tenths divided by six tenths is one. There is only one possible choice left for this step.

### If your result differs

If your probabilities add up to less than one, check that your denominator includes only the entries you kept. Raw model scores require a probability conversion first.

## 4. Check your understanding

What would happen with k equal to three?

**Worked answer.** We keep all three. Their original total is already one, so the three probabilities stay the same.

[Video script](script.md) · [Previous lesson](../02/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)
