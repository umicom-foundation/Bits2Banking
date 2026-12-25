<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/transformers/04/script.md

PURPOSE:
  Record the example for Give the same token two different positions · Transformers.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Transformers 04 · Give the same token two different positions

**Recording time** About 2 minutes 40 seconds, including the demonstration. Sammy (@image2) and Islam (@image3) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 04](lesson.md) · [position.py](position.py) · [Previous script](../03/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)

## Before recording

Save `position.py` and run `py -3 position.py` in PowerShell or `python3 position.py` in Bash. We isolate one frequency and use an already scaled token vector. No training data or model is required.

```python
from math import sin, cos

token = (2.0, 4.0)
for p in (0, 1):
    x = token[0] + sin(p)
    y = token[1] + cos(p)
    print(f"{p}  [{x:.3f}, {y:.3f}]")
```

**Demonstration notes**

1. For position zero use sine zero and cosine one. Add them to two and four.
2. At position one add about 0.841 to two and 0.540 to four.
3. Subtract the two starting coordinates from the result to recover the signal.

## 0:00–0:28 · Start

*Show @image1 with the result covered. Islam reads the question and Sammy marks the starting values.*

**Islam.** If a word appears twice, how can its position change what enters a transformer?

**Sammy.** Give both copies of a token the same starting vector. A vector here is just an ordered pair of numbers. Add a different pair for each position and compare the results.

## 0:28–1:13 · Encode

![Start · (2, 4). Encode · sin(p), cos(p). Add · one pair per position](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Use the same two values for both occurrences. They represent the token before we add any position information.

**Sammy.** For the first frequency of a sinusoidal encoding, use the position as the angle in radians.

**Sammy.** Add the two first coordinates together. Then repeat for the two second coordinates.

**Islam.** Why use both sine and cosine?

**Sammy.** They give two coordinates on a circle. Watch how one rises while the other falls between our first two positions.

*Show the diagram on @image1. Compare the two identical token columns before moving to the different results.*

![For a token vector of two and four, position zero adds zero and one. Position one adds approximately 0.841 and 0.540.](diagram.svg)

## 1:13–2:02 · Add

![Transformers example with the expected result](screen.svg)

*Place the two equal pairs above the output and underline the coordinate that increases.*

**Islam.** Is this the residual addition we used earlier?

**Sammy.** Both use coordinate addition. Here we introduce position information before attention. The earlier connection combined two paths around a block.

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

```text
0  [2.000, 5.000]
1  [2.841, 4.540]
```

**Islam.** Can we see the position signal on its own?

**Sammy.** Set `token` to `(0.0, 0.0)` and rerun the two positions.

## 2:02–2:40 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
0  [0.000, 1.000]
1  [0.841, 0.540]
```

**Sammy.** Removing the token contribution leaves the two position vectors. The full illustration in the TensorFlow tutorial uses several frequencies to describe positions.

**Islam.** Would two equal token vectors at the same position receive different results here?

**Sammy.** No. Both terms would be identical. There is no randomness in this calculation.

**If the demonstration differs** · If you are checking the calculation on a calculator, set it to radians. One degree gives a very different sine.

[Lesson 04](lesson.md) · [Previous script](../03/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)
