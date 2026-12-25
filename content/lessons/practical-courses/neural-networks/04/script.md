<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/neural-networks/04/script.md

PURPOSE:
  Record the example for Turn a neuron score into a probability · Neural networks.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Neural networks 04 · Turn a neuron score into a probability

**Recording time** About 2 minutes 40 seconds, including the demonstration. Sammy (@image2) and Adam (@image4) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 04](lesson.md) · [sigmoid.py](sigmoid.py) · [Previous script](../03/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)

## Before recording

Save `sigmoid.py`. Run `py -3 sigmoid.py` in PowerShell or `python3 sigmoid.py` in Bash. Use these small inputs while exploring the formula.

```python
from math import exp

for score in (0, 2, -2):
    probability = 1 / (1 + exp(-score))
    print(f"{score:2d}  {probability:.3f}")
```

**Demonstration notes**

1. At score two calculate `exp(-2)`, approximately 0.1353.
2. Add one to get 1.1353. Divide one by that value.
3. Keep the full result for calculations. The format in the print statement rounds only the display.

## 0:00–0:28 · Start at zero

*Show @image1 with the result covered. Adam reads the question and Sammy marks the starting values.*

**Adam.** Our neuron produced a score of two. How can we put it on a scale from zero to one?

**Sammy.** Take the sum from the last exercise just before its final activation. For a binary classification output we can use a sigmoid function. Start with three scores so you can see the shape of the change.

## 0:28–1:13 · Move right

![Start at zero · 0 → 0.500. Move right · 2 → 0.881. Move left · −2 → 0.119](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** A score of zero sits in the middle. The exponential of zero is one, so the denominator is two.

**Sammy.** A positive score gives an answer above one half. The answer approaches one as the score increases.

**Sammy.** A negative score gives an answer below one half. Keep the sign when you substitute it.

**Adam.** Does that mean a model with an output of point eight eight is accurate eighty-eight percent of the time?

**Sammy.** No. This is a score for one input. To measure accuracy we need predictions and known answers for a set of observations.

*Show the diagram on @image1. Slide from minus two through zero to two. Compare the vertical distances from one half.*

![The sigmoid rises smoothly from near zero to near one. At scores minus two, zero and two the outputs are approximately 0.119, 0.500 and 0.881.](diagram.svg)

## 1:13–2:02 · Move left

![Neural networks example with the expected result](screen.svg)

*Mark one half on a vertical scale and place each score beside its output.*

**Adam.** Are we applying sigmoid to the earlier ReLU result?

**Sammy.** Here we use the original sum directly. Applying ReLU first would turn all the negative sums into zero.

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

```text
 0  0.500
 2  0.881
-2  0.119
```

**Adam.** Do opposite scores always land equally far from the middle?

**Sammy.** Replace the three scores with `(1, -1)`. Run the file again and add the two results.

## 2:02–2:40 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
 1  0.731
-1  0.269
```

**Sammy.** The two outputs add up to one. For this function the value at the opposite score is one minus the original value.

**Adam.** What would the earlier ReLU have returned for minus two?

**Sammy.** Zero. The sigmoid keeps a small positive value. The activation we choose depends on what we want the output to represent.

**If the demonstration differs** · If the positive input gives the smaller result, inspect the minus sign inside `exp`. The exponent is the negative of the score.

[Lesson 04](lesson.md) · [Previous script](../03/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)
