<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/machine-learning/04/lesson.md

PURPOSE:
  Explain the worked example in Compare a mean and a median baseline · Machine learning.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Machine learning 04 · Compare a mean and a median baseline

[Video script](script.md) · [compare.py](compare.py) · [Previous lesson](../03/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)

**If a single training value is very large, which constant prediction should we use?**

Try two simple predictions on exactly the same observations. One uses the mean of the training values and one uses the middle value after sorting. Compare both using absolute errors.

## 1. Before you run it

![Fit · 2, 4, 18. Evaluate · 5 and 7. Average · MAE = 2](trace.svg)

1. **Fit.** The three numbers add up to twenty-four. The mean is eight and the middle value is four.
2. **Evaluate.** Keep the validation values separate. Measure how far each prediction falls from each observation.
3. **Average.** Both sets of absolute errors add up to four. Divide by two to compare their average errors.

**Does a tie mean the predictions were identical?**

No. One prediction overshot both observations and one fell short of both. Taking the absolute value removes the direction of the error.

## 2. Try it on your computer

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

### Follow the example

1. Subtract eight from five and seven. The distances are three and one.
2. Repeat with four. The distances are one and three.
3. Average each pair independently. Compare the errors, then look back at the very different predictions.

**Why keep the observations fixed during the comparison?**

Changing them as well would make it hard to tell which difference came from the training data.

![Machine learning example with the expected result](screen.svg)

### Expected result

```text
Mean 8 MAE 2
Median 4 MAE 2
```

## 3. Which prediction changes when we move the largest training value?

Change 18 to 30. Keep the validation values unchanged and run again.

Write your prediction beside the first result before you check it.

![Practice mock-up after the change](practice.svg)

```text
Mean 12 MAE 6
Median 4 MAE 2
```

The extra twelve adds four to the mean. The middle number remains four. For this particular validation set the median has the lower error.

### If your result differs

If you get a negative error, apply `abs` to each difference before taking the mean. Do not fit either rule to the validation data.

## 4. Check your understanding

Would the median win on every validation set?

**Worked answer.** No. With observations eleven and thirteen, the new mean of twelve misses each by one and the median misses by much more.

[Video script](script.md) · [Previous lesson](../03/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)
