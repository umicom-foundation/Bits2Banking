<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/machine-learning/index.md

PURPOSE:
  Guide the learner through Machine learning. Measure a prediction error.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Machine learning · Measure a prediction error

**Continue this course** · [Next lesson · Compare absolute and squared errors](02/lesson.md)

[03 · Set a baseline before fitting a model](03/lesson.md) · [Video script 03](03/script.md)

[04 · Compare a mean and a median baseline](04/lesson.md) · [Video script 04](04/script.md)

[Course directory](../index.md) · [Video script](script.md) · [Related lesson · Lesson 02 — Training Data, Provenance and Evaluation Splits](../../10-native-ai/02-training-data-and-evaluation.md)

**Can two predictions miss by the same amount in opposite directions?**

A model predicts a value. We can measure its error on observations left out of training. Let’s use mean absolute error. It tells us how far the predictions miss on average, in the original units.

## 1. Follow the steps

1. **Subtract.** Write the prediction first and subtract the observed value. Keep the sign for a moment. We predicted too little.
2. **Take magnitudes.** Look at the other two rows. The second prediction is too high. Take the size of each error so opposite signs cannot cancel.
3. **Average.** Add all three distances. Divide by three because there are three predictions, even if one of them happens to be exact.

![Subtract · 7 − 9 = −2. Take magnitudes · 2   2   2. Average · 6 ÷ 3 = 2](trace.svg)

**Does that tell us whether the model usually predicts too little?**

For direction, keep the signed errors as well. Here we have two low predictions and one high prediction. The average distance on its own can’t tell you that.

## 2. Complete the worksheet

Draw two columns for the predictions and observations. Add columns for signed error and absolute error. Work across each row before adding down the final column.

```text
Predicted   Observed   Error    Distance
    7          9        -2          2
    4          2        +2          2
    7          9        -2          2
```

**Pause here.** Write your answer beside the last row.

![Worked example with result mock-up](screen.svg)

```text
Mean absolute error = 2
```

## 3. Change one thing

Compare a second set of predictions, 9, 5 and 9, against the same observations.

Keep your first answer beside the new one. Underline what changed.

![Practice screen with the expected result](practice.svg)

```text
Mean absolute error = 1
```

Two errors are zero and one is three. The average fell even though the largest individual error increased. Keep both figures if a large miss matters.

### If your answer is different

A negative average distance means a minus sign survived. Take the absolute value of each difference before adding.

## 4. Compare two kinds of error

Use the observations 9, 2, 9. Write 8, 3, 9 as predictions and compute the mean signed error as well as the mean absolute error.

**Worked answer.** The signed errors are −1, +1 and 0. Their average is zero. Two observations still missed by one each, so the mean absolute error is 2/3.

### Check your understanding

Can you keep selecting models on the final test set?

**Answer.** Use a validation set for choices and reserve fresh test data for the final estimate.

[Course directory](../index.md) · [Next · Decision trees](../decision-trees/index.md)
