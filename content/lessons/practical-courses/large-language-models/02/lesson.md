<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/large-language-models/02/lesson.md

PURPOSE:
  Guide the learner through Compare two possible token sequences · Large language models.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Large language models 02 · Compare two possible token sequences

**Continue this course** · [Next lesson · Recalculate probabilities after a top-k cut](../03/lesson.md)

[Video script](script.md) · [Previous lesson](../index.md) · [Practical courses](../../index.md)

**Will choosing the most probable token twice always give the most probable pair?**

In the last example the token value had probability 0.60. This time we’ll look one step further. A second token’s probability depends on the first token we chose.

## 1. Trace the example

![Choose a first token · 0.60 or 0.30. Continue each prefix · 0.40 or 0.90. Score both pairs · 0.24 vs 0.27](trace.svg)

1. **Choose a first token.** Start with value and count as the two leading choices. Set aside the remaining probability of 0.10 for the other first token.
2. **Continue each prefix.** Read the largest next-token probability for each prefix. The model gives a different distribution after each first choice.
3. **Score both pairs.** Multiply along each path. The pair beginning with count finishes ahead even though it started behind.

**Could that third first token win?**

Its whole probability is one tenth. Even if its continuation were certain, the pair could score at most one tenth. This bounds the missing branch.

## 2. Work through the worksheet

Draw a fork for each first token. Copy the supplied probabilities onto the branches. These are teaching values for fixed-length sequences. No trained model is required.

```text
Prefix    First   Best continuation
value      .60          .40
count      .30          .90
other      .10          <= 1.00
```

![Large language models example with the expected result](screen.svg)

**I picked value straight away. Where did my lead go?**

After value, the best continuation keeps only four tenths of the starting score. Count keeps nine tenths of its smaller score. Multiply both out before choosing.

### Expected result

```text
Greedy path  0.24
Best pair    0.27
```

## 3. Would the greedy choice ever win here?

Raise the best continuation after value to 0.50. Keep the other rows.

Pause here and write down your prediction.

![Practice mock-up after the change](practice.svg)

```text
value path   0.30
count path   0.27
```

Half of six tenths is three tenths. Keeping both leading prefixes for another step lets us compare them. A limited search can still discard a later winner in a longer sequence.

### If your result differs

If your result is greater than one, check that you multiplied the conditional probabilities along a path.

## 4. Check your understanding

Does a higher pair score establish that the text is correct?

**Worked answer.** It describes the model’s preference among continuations. Factual accuracy needs separate evidence.

[Video script](script.md) · [Previous lesson](../index.md) · [Practical courses](../../index.md)
