<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/decision-trees/02/lesson.md

PURPOSE:
  Guide the learner through Compare two possible splits · Decision trees.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Decision trees 02 · Compare two possible splits

**Continue this course** · [Next lesson · Measure the mixture inside a split](../03/lesson.md)

[Video script](script.md) · [Previous lesson](../index.md) · [Practical courses](../../index.md)

**How can a tree choose between two thresholds?**

The previous tree came with a threshold. This time use four labelled training rows and count the mistakes a single split would make. Keep the left prediction at zero and the right prediction at one.

## 1. Trace the example

![Write the labels · 0  1  1  0. Try six · 0  1  1  1. Try seven · 0  0  1  0](trace.svg)

1. **Write the labels.** Copy the input and its label together. The two sevens have different recorded labels. They must follow the same branch.
2. **Try six.** Send values at most six to the left. Compare the four predictions with the four labels. Mark the last row.
3. **Try seven.** Put both sevens on the left. The last row is correct now. Look carefully at the second row.

**Can we tell which threshold is better?**

Each makes one mistake on these rows. We are using a simple error count. Tree training libraries can use measures such as Gini impurity to score a split.

## 2. Work through the worksheet

Keep a separate prediction column for each threshold. Mark disagreements, then divide the number of disagreements by the number of rows.

```text
Input       2   7   9   7
Label       0   1   1   0
Left rule   x <= threshold
Right rule  x > threshold
```

![Decision trees example with the expected result](screen.svg)

**Why doesn’t moving the threshold separate those two rows?**

The question asks only about the number seven. A different answer would need another feature that can distinguish the rows.

### Expected result

```text
Threshold 6   1 of 4
Threshold 7   1 of 4
```

## 3. What if the final label is one as well?

On a copy of the training table set the last label to 1. Recount both columns.

Pause here and write down your prediction.

![Practice mock-up after the change](practice.svg)

```text
Threshold 6   0 of 4
Threshold 7   2 of 4
```

The predictions stayed fixed. Now both sevens need class one. Only the lower threshold sends both of them right.

### If your result differs

If changing the label changes the route, keep training labels in a separate column from the input feature.

## 4. Check your understanding

Does zero training error guarantee future accuracy?

**Worked answer.** No. Keep a separate set of observations to check how well the fitted rule generalises.

[Video script](script.md) · [Previous lesson](../index.md) · [Practical courses](../../index.md)
