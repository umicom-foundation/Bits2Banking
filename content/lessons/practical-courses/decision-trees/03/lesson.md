<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/decision-trees/03/lesson.md

PURPOSE:
  Guide the learner through Measure the mixture inside a split · Decision trees.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Decision trees 03 · Measure the mixture inside a split

**Continue this course** · [Next lesson · Require enough examples in each leaf](../04/lesson.md)

[Video script](script.md) · [Previous lesson](../02/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)

**Two splits made the same number of mistakes. Do they separate the classes equally well?**

Go back to the four labelled readings. We can measure how mixed each side is by looking at the share of each class. A pure group has just one class.

## 1. Trace the example

![Split · x ≤ 6. Measure · 1 − (1/3)² − (2/3)². Weight · 3/4 × 4/9](trace.svg)

1. **Split.** Put the reading two on the left. Place both sevens and the nine on the right.
2. **Measure.** Square each class share and subtract both squares from one. This is the Gini impurity.
3. **Weight.** The mixed side has three of the four readings. Give it three quarters of the weight.

**Why give the larger side more weight?**

If we picked one of the four rows at random, three times out of four it would be in that group. The average should reflect that.

## 2. Work through the worksheet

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

**Do we need to recalculate both mixed groups from scratch?**

Their class counts are reversed. Swapping the two squared terms leaves the result unchanged.

### Check the first impurity with fractions

1. At threshold six, the left group contains only a zero. Its impurity is `1 − 1² − 0² = 0`.
2. The right group contains one zero and two ones. Subtract `1/9` and `4/9` from `9/9` to obtain `4/9`.
3. Multiply by the fraction of observations on that side. Three quarters of four ninths is one third. Add the left contribution of zero.

![Decision trees example with the expected result](screen.svg)

### Expected result

```text
At 6   0 + 3/4 × 4/9 = 1/3
At 7   3/4 × 4/9 + 0 = 1/3
```

## 3. Can one changed label break the tie?

Change the class of the second seven from zero to one. Repeat both splits.

Write your prediction beside the first result before you check it.

![Practice mock-up after the change](practice.svg)

```text
At 6   0
At 7   1/3
```

Six now separates a single zero from three ones. Seven still leaves a zero and two ones together. A smaller weighted impurity means a cleaner split.

### If your result differs

Keep both sevens together. The rule can compare a reading with the threshold, but it cannot distinguish two equal readings.

## 4. Check your understanding

Why is the impurity of a single row zero?

**Worked answer.** One class has a share of one and the other has zero. Subtract their squares from one and nothing remains.

[Video script](script.md) · [Previous lesson](../02/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)
