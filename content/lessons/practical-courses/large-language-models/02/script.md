<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/large-language-models/02/script.md

PURPOSE:
  Record the example for Compare two possible token sequences · Large language models.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Large language models 02 · Compare two possible token sequences

**Continue this course** · [Next script · Recalculate probabilities after a top-k cut](../03/script.md)

**Recording time** About 2 minutes 30 seconds, including the demonstration. Sammy (@image2) and Islam (@image3) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 02](lesson.md) · [Previous script](../script.md) · [First exercise](../index.md) · [Practical courses](../../index.md)

## Before recording

Draw a fork for each first token. Copy the supplied probabilities onto the branches. These are teaching values for fixed-length sequences. No trained model is required.

```text
Prefix    First   Best continuation
value      .60          .40
count      .30          .90
other      .10          <= 1.00
```

## 0:00–0:28 · Choose a first token

*Start with the question on the monitor. Islam points to the first column.*

**Islam.** Will choosing the most probable token twice always give the most probable pair?

**Sammy.** In the last example the token value had probability 0.60. This time we’ll look one step further. A second token’s probability depends on the first token we chose.

## 0:28–1:13 · Continue each prefix

![Choose a first token · 0.60 or 0.30. Continue each prefix · 0.40 or 0.90. Score both pairs · 0.24 vs 0.27](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Start with value and count as the two leading choices. Set aside the remaining probability of 0.10 for the other first token.

**Sammy.** Read the largest next-token probability for each prefix. The model gives a different distribution after each first choice.

**Sammy.** Multiply along each path. The pair beginning with count finishes ahead even though it started behind.

**Islam.** Could that third first token win?

**Sammy.** Its whole probability is one tenth. Even if its continuation were certain, the pair could score at most one tenth. This bounds the missing branch.

## 1:13–1:53 · Score both pairs

![Large language models example with the expected result](screen.svg)

*Work through the entries on the left. Give the viewer five seconds to predict the result. Reveal the right side.*

*Cover the continuation column, choose a first token and then uncover the column.*

**Islam.** I picked value straight away. Where did my lead go?

**Sammy.** After value, the best continuation keeps only four tenths of the starting score. Count keeps nine tenths of its smaller score. Multiply both out before choosing.

```text
Greedy path  0.24
Best pair    0.27
```

**Islam.** Would the greedy choice ever win here?

**Sammy.** Raise the best continuation after value to 0.50. Keep the other rows.

## 1:53–2:30 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
value path   0.30
count path   0.27
```

**Sammy.** Half of six tenths is three tenths. Keeping both leading prefixes for another step lets us compare them. A limited search can still discard a later winner in a longer sequence.

**Islam.** Does a higher pair score establish that the text is correct?

**Sammy.** It describes the model’s preference among continuations. Factual accuracy needs separate evidence.

**If the demonstration differs** · If your result is greater than one, check that you multiplied the conditional probabilities along a path.

[Lesson 02](lesson.md) · [Previous script](../script.md) · [First exercise](../index.md) · [Practical courses](../../index.md)
