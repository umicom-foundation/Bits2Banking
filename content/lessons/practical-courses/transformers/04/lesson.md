<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/transformers/04/lesson.md

PURPOSE:
  Explain the worked example in Give the same token two different positions · Transformers.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Transformers 04 · Give the same token two different positions

[Video script](script.md) · [position.py](position.py) · [Previous lesson](../03/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)

**If a word appears twice, how can its position change what enters a transformer?**

Give both copies of a token the same starting vector. A vector here is just an ordered pair of numbers. Add a different pair for each position and compare the results.

## 1. Before you run it

![Start · (2, 4). Encode · sin(p), cos(p). Add · one pair per position](trace.svg)

1. **Start.** Use the same two values for both occurrences. They represent the token before we add any position information.
2. **Encode.** For the first frequency of a sinusoidal encoding, use the position as the angle in radians.
3. **Add.** Add the two first coordinates together. Then repeat for the two second coordinates.

**Why use both sine and cosine?**

They give two coordinates on a circle. Watch how one rises while the other falls between our first two positions.

### Add position information to each coordinate

![For a token vector of two and four, position zero adds zero and one. Position one adds approximately 0.841 and 0.540.](diagram.svg)

## 2. Try it on your computer

Save `position.py` and run `py -3 position.py` in PowerShell or `python3 position.py` in Bash. We isolate one frequency and use an already scaled token vector. No training data or model is required.

```python
from math import sin, cos

token = (2.0, 4.0)
for p in (0, 1):
    x = token[0] + sin(p)
    y = token[1] + cos(p)
    print(f"{p}  [{x:.3f}, {y:.3f}]")
```

### Follow the example

1. For position zero use sine zero and cosine one. Add them to two and four.
2. At position one add about 0.841 to two and 0.540 to four.
3. Subtract the two starting coordinates from the result to recover the signal.

**Is this the residual addition we used earlier?**

Both use coordinate addition. Here we introduce position information before attention. The earlier connection combined two paths around a block.

![Transformers example with the expected result](screen.svg)

### Expected result

```text
0  [2.000, 5.000]
1  [2.841, 4.540]
```

## 3. Can we see the position signal on its own?

Set `token` to `(0.0, 0.0)` and rerun the two positions.

Write your prediction beside the first result before you check it.

![Practice mock-up after the change](practice.svg)

```text
0  [0.000, 1.000]
1  [0.841, 0.540]
```

Removing the token contribution leaves the two position vectors. The full illustration in the TensorFlow tutorial uses several frequencies to describe positions.

### If your result differs

If you are checking the calculation on a calculator, set it to radians. One degree gives a very different sine.

## 4. Check your understanding

Would two equal token vectors at the same position receive different results here?

**Worked answer.** No. Both terms would be identical. There is no randomness in this calculation.

[Video script](script.md) · [Previous lesson](../03/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)
