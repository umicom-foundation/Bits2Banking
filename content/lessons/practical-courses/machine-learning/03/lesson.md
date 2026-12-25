<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/machine-learning/03/lesson.md

PURPOSE:
  Guide the learner through Set a baseline before fitting a model · Machine learning.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Machine learning 03 · Set a baseline before fitting a model

**Continue this course** · [Next lesson · Compare a mean and a median baseline](../04/lesson.md)

[Video script](script.md) · [baseline.py](baseline.py) · [Previous lesson](../02/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)

**How accurate could we be if we made the same prediction every time?**

Before spending time on a complicated model, measure a simple one. We will learn a single number from the training set, then measure its errors on separate observations.

## 1. Before you run it

![Fit · 2, 4, 6 → 4. Predict · 4, 4. Measure · (1 + 9) / 2](trace.svg)

1. **Fit.** Add the three training values and divide by three. The mean becomes our prediction.
2. **Predict.** Keep that number fixed. Use it once for each of the two validation observations.
3. **Measure.** Subtract each prediction from the observed value, square the difference and average.

**Why keep the last two observations separate?**

We want to see how well the rule works on values it never saw while we were choosing the prediction.

## 2. Try it on your computer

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

**Does the five in the first score mean we missed by five units?**

No. Mean squared error averages squared differences. The actual misses were one unit and three units.

### Calculate one loss by hand

1. Write the training sum and divide by the number of training rows. Your calculation should read `(2 + 4 + 6) / 3 = 4`.
2. For the first validation value, subtract four from five. Squaring one still gives one. For the second, subtract four from seven and square three.
3. Divide the sum of the two losses by two, the number of validation rows. Dividing by the three training rows would answer a different question.

![Machine learning example with the expected result](screen.svg)

### Expected result

```text
Prediction 4
Squared errors [1, 9]
MSE 5
```

## 3. Can a new observation change the score without changing the model?

Change only the validation data to `[5, 9]`. Run the same file again.

Write your prediction beside the first result before you check it.

![Practice mock-up after the change](practice.svg)

```text
Prediction 4
Squared errors [1, 25]
MSE 13
```

The second error grows from three to five. Squaring makes its contribution jump from nine to twenty-five. The training mean stays at four.

### If your result differs

If the prediction changes, make sure `mean` receives only `train`. Keep the validation data out of the fitting step.

## 4. Check your understanding

A second model scores four on these same two new observations. Which score is lower?

**Worked answer.** Four beats thirteen here. Two observations give us very little evidence about how the models will perform on a larger sample.

[Video script](script.md) · [Previous lesson](../02/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)
