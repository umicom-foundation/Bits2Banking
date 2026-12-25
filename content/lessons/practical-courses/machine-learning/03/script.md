<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/machine-learning/03/script.md

PURPOSE:
  Record the example for Set a baseline before fitting a model · Machine learning.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Machine learning 03 · Set a baseline before fitting a model

**Continue this course** · [Next script · Compare a mean and a median baseline](../04/script.md)

**Recording time** About 2 minutes 40 seconds, including the demonstration. Sammy (@image2) and Islam (@image3) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 03](lesson.md) · [baseline.py](baseline.py) · [Previous script](../02/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)

## Before recording

Save `baseline.py`. Open its folder in a terminal. Run `py -3 baseline.py` on Windows or `python3 baseline.py` in Bash. This example uses the Python standard library.

```python
from statistics import mean

train = [2, 4, 6]
validation = [5, 7]
prediction = mean(train)
losses = [(y - prediction) ** 2 for y in validation]
print("Prediction", prediction)
print("Squared errors", losses)
print("MSE", mean(losses))
```

## 0:00–0:28 · Fit

*Start with the question on the monitor. Islam points to the first column.*

**Islam.** How accurate could we be if we made the same prediction every time?

**Sammy.** Before spending time on a complicated model, measure a simple one. We will learn a single number from the training set, then measure its errors on separate observations.

## 0:28–1:13 · Predict

![Fit · 2, 4, 6 → 4. Predict · 4, 4. Measure · (1 + 9) / 2](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Add the three training values and divide by three. The mean becomes our prediction.

**Sammy.** Keep that number fixed. Use it once for each of the two validation observations.

**Sammy.** Subtract each prediction from the observed value, square the difference and average.

**Islam.** Why keep the last two observations separate?

**Sammy.** We want to see how well the rule works on values it never saw while we were choosing the prediction.

## 1:13–2:02 · Measure

![Machine learning example with the expected result](screen.svg)

*Circle the fixed prediction before changing the second observation.*

**Islam.** Does the five in the first score mean we missed by five units?

**Sammy.** No. Mean squared error averages squared differences. The actual misses were one unit and three units.

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

```text
Prediction 4
Squared errors [1, 9]
MSE 5
```

**Islam.** Can a new observation change the score without changing the model?

**Sammy.** Change only the validation data to `[5, 9]`. Run the same file again.

## 2:02–2:40 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
Prediction 4
Squared errors [1, 25]
MSE 13
```

**Sammy.** The second error grows from three to five. Squaring makes its contribution jump from nine to twenty-five. The training mean stays at four.

**Islam.** A second model scores four on these same two new observations. Which score is lower?

**Sammy.** Four beats thirteen here. Two observations give us very little evidence about how the models will perform on a larger sample.

**If the demonstration differs** · If the prediction changes, make sure `mean` receives only `train`. Keep the validation data out of the fitting step.

[Lesson 03](lesson.md) · [Previous script](../02/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)
