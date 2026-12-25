<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/machine-learning/04/script.md

PURPOSE:
  Record the example for Compare a mean and a median baseline · Machine learning.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Machine learning 04 · Compare a mean and a median baseline

**Recording time** About 2 minutes 40 seconds, including the demonstration. Sammy (@image2) and Sara (@image5) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 04](lesson.md) · [compare.py](compare.py) · [Previous script](../03/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)

## Before recording

Save `compare.py`. Enter `py -3 compare.py` in PowerShell or `python3 compare.py` in Bash. No extra packages are required.

```python
from statistics import mean, median

train = [2, 4, 18]
validation = [5, 7]
for name, rule in [("Mean", mean), ("Median", median)]:
    prediction = rule(train)
    errors = [abs(y - prediction) for y in validation]
    print(name, prediction, "MAE", mean(errors))
```

**Demonstration notes**

1. Subtract eight from five and seven. The distances are three and one.
2. Repeat with four. The distances are one and three.
3. Average each pair independently. Compare the errors, then look back at the very different predictions.

## 0:00–0:28 · Fit

*Show @image1 with the result covered. Sara reads the question and Sammy marks the starting values.*

**Sara.** If a single training value is very large, which constant prediction should we use?

**Sammy.** Try two simple predictions on exactly the same observations. One uses the mean of the training values and one uses the middle value after sorting. Compare both using absolute errors.

## 0:28–1:13 · Evaluate

![Fit · 2, 4, 18. Evaluate · 5 and 7. Average · MAE = 2](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** The three numbers add up to twenty-four. The mean is eight and the middle value is four.

**Sammy.** Keep the validation values separate. Measure how far each prediction falls from each observation.

**Sammy.** Both sets of absolute errors add up to four. Divide by two to compare their average errors.

**Sara.** Does a tie mean the predictions were identical?

**Sammy.** No. One prediction overshot both observations and one fell short of both. Taking the absolute value removes the direction of the error.

## 1:13–2:02 · Average

![Machine learning example with the expected result](screen.svg)

*Draw one number line and mark both predictions on opposite sides of the observations.*

**Sara.** Why keep the observations fixed during the comparison?

**Sammy.** Changing them as well would make it hard to tell which difference came from the training data.

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

```text
Mean 8 MAE 2
Median 4 MAE 2
```

**Sara.** Which prediction changes when we move the largest training value?

**Sammy.** Change 18 to 30. Keep the validation values unchanged and run again.

## 2:02–2:40 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
Mean 12 MAE 6
Median 4 MAE 2
```

**Sammy.** The extra twelve adds four to the mean. The middle number remains four. For this particular validation set the median has the lower error.

**Sara.** Would the median win on every validation set?

**Sammy.** No. With observations eleven and thirteen, the new mean of twelve misses each by one and the median misses by much more.

**If the demonstration differs** · If you get a negative error, apply `abs` to each difference before taking the mean. Do not fit either rule to the validation data.

[Lesson 04](lesson.md) · [Previous script](../03/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)
