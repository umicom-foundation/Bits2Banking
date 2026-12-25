<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/neural-networks/04/lesson.md

PURPOSE:
  Explain the worked example in Turn a neuron score into a probability · Neural networks.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Neural networks 04 · Turn a neuron score into a probability

[Video script](script.md) · [sigmoid.py](sigmoid.py) · [Previous lesson](../03/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)

**Our neuron produced a score of two. How can we put it on a scale from zero to one?**

Take the sum from the last exercise just before its final activation. For a binary classification output we can use a sigmoid function. Start with three scores so you can see the shape of the change.

## 1. Before you run it

![Start at zero · 0 → 0.500. Move right · 2 → 0.881. Move left · −2 → 0.119](trace.svg)

1. **Start at zero.** A score of zero sits in the middle. The exponential of zero is one, so the denominator is two.
2. **Move right.** A positive score gives an answer above one half. The answer approaches one as the score increases.
3. **Move left.** A negative score gives an answer below one half. Keep the sign when you substitute it.

**Does that mean a model with an output of point eight eight is accurate eighty-eight percent of the time?**

No. This is a score for one input. To measure accuracy we need predictions and known answers for a set of observations.

### Read the sigmoid at three scores

![The sigmoid rises smoothly from near zero to near one. At scores minus two, zero and two the outputs are approximately 0.119, 0.500 and 0.881.](diagram.svg)

## 2. Try it on your computer

Save `sigmoid.py`. Run `py -3 sigmoid.py` in PowerShell or `python3 sigmoid.py` in Bash. Use these small inputs while exploring the formula.

```python
from math import exp

for score in (0, 2, -2):
    probability = 1 / (1 + exp(-score))
    print(f"{score:2d}  {probability:.3f}")
```

### Follow the example

1. At score two calculate `exp(-2)`, approximately 0.1353.
2. Add one to get 1.1353. Divide one by that value.
3. Keep the full result for calculations. The format in the print statement rounds only the display.

**Are we applying sigmoid to the earlier ReLU result?**

Here we use the original sum directly. Applying ReLU first would turn all the negative sums into zero.

![Neural networks example with the expected result](screen.svg)

### Expected result

```text
 0  0.500
 2  0.881
-2  0.119
```

## 3. Do opposite scores always land equally far from the middle?

Replace the three scores with `(1, -1)`. Run the file again and add the two results.

Write your prediction beside the first result before you check it.

![Practice mock-up after the change](practice.svg)

```text
 1  0.731
-1  0.269
```

The two outputs add up to one. For this function the value at the opposite score is one minus the original value.

### If your result differs

If the positive input gives the smaller result, inspect the minus sign inside `exp`. The exponent is the negative of the score.

## 4. Check your understanding

What would the earlier ReLU have returned for minus two?

**Worked answer.** Zero. The sigmoid keeps a small positive value. The activation we choose depends on what we want the output to represent.

[Video script](script.md) · [Previous lesson](../03/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)
