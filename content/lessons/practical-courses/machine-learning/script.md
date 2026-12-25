<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/machine-learning/script.md

PURPOSE:
  Record a demonstration for Machine learning. Measure a prediction error.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Measure a prediction error · Machine learning

**Continue this course** · [Next script · Compare absolute and squared errors](02/script.md)

**Estimated duration** 2:40 including the demonstration. Sammy (@image2) and Adam (@image4) at the office monitor.

**@image1** · [Diagram](trace.svg) · [Worked example](screen.svg) · [Practice](practice.svg)

[Open the lesson](index.md) · [All recordings](../index.md)

## Prepare the screen

Draw two columns for the predictions and observations. Add columns for signed error and absolute error. Work across each row before adding down the final column.

```text
Predicted   Observed   Error    Distance
    7          9        -2          2
    4          2        +2          2
    7          9        -2          2
```

## 0:00–0:28 · Subtract

*Show the question on @image1. Keep the answer out of view.*

**Adam.** Can two predictions miss by the same amount in opposite directions?

**Sammy.** A model predicts a value. We can measure its error on observations left out of training. Let’s use mean absolute error. It tells us how far the predictions miss on average, in the original units.

## 0:28–1:20 · Take magnitudes

![Subtract · 7 − 9 = −2. Take magnitudes · 2   2   2. Average · 6 ÷ 3 = 2](trace.svg)

*Sammy points to each column. Pause long enough for the viewer to follow each change.*

**Sammy.** Write the prediction first and subtract the observed value. Keep the sign for a moment. We predicted too little.

**Sammy.** Look at the other two rows. The second prediction is too high. Take the size of each error so opposite signs cannot cancel.

**Sammy.** Add all three distances. Divide by three because there are three predictions, even if one of them happens to be exact.

**Adam.** Does that tell us whether the model usually predicts too little?

**Sammy.** For direction, keep the signed errors as well. Here we have two low predictions and one high prediction. The average distance on its own can’t tell you that.

## 1:20–1:58 · Average

![Worked example with result mock-up](screen.svg)

*Zoom in on the left of @image1. Work down the entries and mark each step. Pan right and hold the result.*

```text
Mean absolute error = 2
```

**Adam.** Could the average improve while one individual prediction gets worse?

**Sammy.** Compare a second set of predictions, 9, 5 and 9, against the same observations.

## 1:58–2:40 · Check the prediction

*Make the change on screen. Wait five seconds. Show the second result next to the first.*

![Practice screen with the expected result](practice.svg)

```text
Mean absolute error = 1
```

**Sammy.** Two errors are zero and one is three. The average fell even though the largest individual error increased. Keep both figures if a large miss matters.

**Adam.** Can you keep selecting models on the final test set?

**Sammy.** Use a validation set for choices and reserve fresh test data for the final estimate.

**Sammy.** A negative average distance means a minus sign survived. Take the absolute value of each difference before adding.

[Return to the lesson](index.md)
