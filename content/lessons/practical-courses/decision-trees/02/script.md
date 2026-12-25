<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/decision-trees/02/script.md

PURPOSE:
  Record the example for Compare two possible splits · Decision trees.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Decision trees 02 · Compare two possible splits

**Continue this course** · [Next script · Measure the mixture inside a split](../03/script.md)

**Recording time** About 2 minutes 30 seconds, including the demonstration. Sammy (@image2) and Adam (@image4) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 02](lesson.md) · [Previous script](../script.md) · [First exercise](../index.md) · [Practical courses](../../index.md)

## Before recording

Keep a separate prediction column for each threshold. Mark disagreements, then divide the number of disagreements by the number of rows.

```text
Input       2   7   9   7
Label       0   1   1   0
Left rule   x <= threshold
Right rule  x > threshold
```

## 0:00–0:28 · Write the labels

*Start with the question on the monitor. Adam points to the first column.*

**Adam.** How can a tree choose between two thresholds?

**Sammy.** The previous tree came with a threshold. This time use four labelled training rows and count the mistakes a single split would make. Keep the left prediction at zero and the right prediction at one.

## 0:28–1:13 · Try six

![Write the labels · 0  1  1  0. Try six · 0  1  1  1. Try seven · 0  0  1  0](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Copy the input and its label together. The two sevens have different recorded labels. They must follow the same branch.

**Sammy.** Send values at most six to the left. Compare the four predictions with the four labels. Mark the last row.

**Sammy.** Put both sevens on the left. The last row is correct now. Look carefully at the second row.

**Adam.** Can we tell which threshold is better?

**Sammy.** Each makes one mistake on these rows. We are using a simple error count. Tree training libraries can use measures such as Gini impurity to score a split.

## 1:13–1:53 · Try seven

![Decision trees example with the expected result](screen.svg)

*Work through the entries on the left. Give the viewer five seconds to predict the result. Reveal the right side.*

*Put a small mark above each occurrence of seven.*

**Adam.** Why doesn’t moving the threshold separate those two rows?

**Sammy.** The question asks only about the number seven. A different answer would need another feature that can distinguish the rows.

```text
Threshold 6   1 of 4
Threshold 7   1 of 4
```

**Adam.** What if the final label is one as well?

**Sammy.** On a copy of the training table set the last label to 1. Recount both columns.

## 1:53–2:30 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
Threshold 6   0 of 4
Threshold 7   2 of 4
```

**Sammy.** The predictions stayed fixed. Now both sevens need class one. Only the lower threshold sends both of them right.

**Adam.** Does zero training error guarantee future accuracy?

**Sammy.** No. Keep a separate set of observations to check how well the fitted rule generalises.

**If the demonstration differs** · If changing the label changes the route, keep training labels in a separate column from the input feature.

[Lesson 02](lesson.md) · [Previous script](../script.md) · [First exercise](../index.md) · [Practical courses](../../index.md)
