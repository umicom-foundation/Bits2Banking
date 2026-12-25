<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/machine-learning/02/lesson.md

PURPOSE:
  Guide the learner through Compare absolute and squared errors · Machine learning.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Machine learning 02 · Compare absolute and squared errors

**Continue this course** · [Next lesson · Set a baseline before fitting a model](../03/lesson.md)

[Video script](script.md) · [Previous lesson](../index.md) · [Practical courses](../../index.md)

**Can two models have the same average miss but make very different mistakes?**

Keep the three observations from the previous lesson. We’ll measure the same predictions twice. Squaring a difference gives a large miss more influence than a small one.

## 1. Trace the example

![Subtract · 9  2  9. Take absolute values · 6 ÷ 3 = 2. Square each error · 12 vs 36](trace.svg)

1. **Subtract.** Write one prediction beneath each observation. Subtract the observation to get the signed error. Keep all three rows, including exact predictions.
2. **Take absolute values.** The first set misses by two each time. The second puts all six units of error into a single row. Both average two.
3. **Square each error.** Square each signed error separately, then total the squares. Divide each total by three to get mean squared error.

**Can I square the average distance instead?**

That would give four for both sets. Squaring first preserves the effect of concentrating the error in a single prediction.

## 2. Work through the worksheet

Draw three columns for error, absolute error and squared error. Fill them once for each prediction row. Use the same three observations for both comparisons.

```text
Observed      9  2  9
Prediction A  7  4  7
Prediction B  9  8  9
```

![Machine learning example with the expected result](screen.svg)

**Which row would you want to check first if large errors mattered?**

I’d look at B. All six units sit on one observation. You can see why squaring changes our comparison before we even divide by three.

### Expected result

```text
A   MAE 2   MSE 4
B   MAE 2   MSE 12
```

## 3. What if two predictions share the miss equally?

Replace row B with 6, 5, 9. Leave A alone.

Pause here and write down your prediction.

![Practice mock-up after the change](practice.svg)

```text
B   MAE 2   MSE 6
```

The errors are minus three, plus three and zero. Nine plus nine gives eighteen. Dividing by three puts the result between four and twelve.

### If your result differs

If B scores zero, you added signed errors before squaring. Make a separate square in every row.

## 4. Check your understanding

Which score has the original units?

**Worked answer.** Mean absolute error has the original units. Mean squared error uses their squares.

[Video script](script.md) · [Previous lesson](../index.md) · [Practical courses](../../index.md)
