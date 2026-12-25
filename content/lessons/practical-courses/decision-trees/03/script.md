<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/decision-trees/03/script.md

PURPOSE:
  Record the example for Measure the mixture inside a split · Decision trees.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Decision trees 03 · Measure the mixture inside a split

**Continue this course** · [Next script · Require enough examples in each leaf](../04/script.md)

**Recording time** About 2 minutes 40 seconds, including the demonstration. Sammy (@image2) and Islam (@image3) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 03](lesson.md) · [Previous script](../02/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)

## Before recording

Copy the rows below. Try each threshold separately, drawing a line after the last value less than or equal to it. Count each label on each side before calculating its share.

```text
Reading   Class
2         0
7         1
7         0
9         1

Thresholds 6 and 7
Weighted impurity =
  left share  × left impurity
+ right share × right impurity
```

## 0:00–0:28 · Split

*Start with the question on the monitor. Islam points to the first column.*

**Islam.** Two splits made the same number of mistakes. Do they separate the classes equally well?

**Sammy.** Go back to the four labelled readings. We can measure how mixed each side is by looking at the share of each class. A pure group has just one class.

## 0:28–1:13 · Measure

![Split · x ≤ 6. Measure · 1 − (1/3)² − (2/3)². Weight · 3/4 × 4/9](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Put the reading two on the left. Place both sevens and the nine on the right.

**Sammy.** Square each class share and subtract both squares from one. This is the Gini impurity.

**Sammy.** The mixed side has three of the four readings. Give it three quarters of the weight.

**Islam.** Why give the larger side more weight?

**Sammy.** If we picked one of the four rows at random, three times out of four it would be in that group. The average should reflect that.

## 1:13–2:02 · Weight

![Decision trees example with the expected result](screen.svg)

*Move the dividing line while leaving the labels fixed beside their readings.*

**Islam.** Do we need to recalculate both mixed groups from scratch?

**Sammy.** Their class counts are reversed. Swapping the two squared terms leaves the result unchanged.

*Work through the entries on the left. Give the viewer five seconds to predict the result. Reveal the right side.*

```text
At 6   0 + 3/4 × 4/9 = 1/3
At 7   3/4 × 4/9 + 0 = 1/3
```

**Islam.** Can one changed label break the tie?

**Sammy.** Change the class of the second seven from zero to one. Repeat both splits.

## 2:02–2:40 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
At 6   0
At 7   1/3
```

**Sammy.** Six now separates a single zero from three ones. Seven still leaves a zero and two ones together. A smaller weighted impurity means a cleaner split.

**Islam.** Why is the impurity of a single row zero?

**Sammy.** One class has a share of one and the other has zero. Subtract their squares from one and nothing remains.

**If the demonstration differs** · Keep both sevens together. The rule can compare a reading with the threshold, but it cannot distinguish two equal readings.

[Lesson 03](lesson.md) · [Previous script](../02/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)
