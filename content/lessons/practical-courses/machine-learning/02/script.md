<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/machine-learning/02/script.md

PURPOSE:
  Record the example for Compare absolute and squared errors · Machine learning.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Machine learning 02 · Compare absolute and squared errors

**Continue this course** · [Next script · Set a baseline before fitting a model](../03/script.md)

**Recording time** About 2 minutes 30 seconds, including the demonstration. Sammy (@image2) and Adam (@image4) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 02](lesson.md) · [Previous script](../script.md) · [First exercise](../index.md) · [Practical courses](../../index.md)

## Before recording

Draw three columns for error, absolute error and squared error. Fill them once for each prediction row. Use the same three observations for both comparisons.

```text
Observed      9  2  9
Prediction A  7  4  7
Prediction B  9  8  9
```

## 0:00–0:28 · Subtract

*Start with the question on the monitor. Adam points to the first column.*

**Adam.** Can two models have the same average miss but make very different mistakes?

**Sammy.** Keep the three observations from the previous lesson. We’ll measure the same predictions twice. Squaring a difference gives a large miss more influence than a small one.

## 0:28–1:13 · Take absolute values

![Subtract · 9  2  9. Take absolute values · 6 ÷ 3 = 2. Square each error · 12 vs 36](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Write one prediction beneath each observation. Subtract the observation to get the signed error. Keep all three rows, including exact predictions.

**Sammy.** The first set misses by two each time. The second puts all six units of error into a single row. Both average two.

**Sammy.** Square each signed error separately, then total the squares. Divide each total by three to get mean squared error.

**Adam.** Can I square the average distance instead?

**Sammy.** That would give four for both sets. Squaring first preserves the effect of concentrating the error in a single prediction.

## 1:13–1:53 · Square each error

![Machine learning example with the expected result](screen.svg)

*Work through the entries on the left. Give the viewer five seconds to predict the result. Reveal the right side.*

*Place a mark beside the largest miss in each row.*

**Adam.** Which row would you want to check first if large errors mattered?

**Sammy.** I’d look at B. All six units sit on one observation. You can see why squaring changes our comparison before we even divide by three.

```text
A   MAE 2   MSE 4
B   MAE 2   MSE 12
```

**Adam.** What if two predictions share the miss equally?

**Sammy.** Replace row B with 6, 5, 9. Leave A alone.

## 1:53–2:30 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
B   MAE 2   MSE 6
```

**Sammy.** The errors are minus three, plus three and zero. Nine plus nine gives eighteen. Dividing by three puts the result between four and twelve.

**Adam.** Which score has the original units?

**Sammy.** Mean absolute error has the original units. Mean squared error uses their squares.

**If the demonstration differs** · If B scores zero, you added signed errors before squaring. Make a separate square in every row.

[Lesson 02](lesson.md) · [Previous script](../script.md) · [First exercise](../index.md) · [Practical courses](../../index.md)
