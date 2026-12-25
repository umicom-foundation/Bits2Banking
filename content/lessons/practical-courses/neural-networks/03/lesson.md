<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/neural-networks/03/lesson.md

PURPOSE:
  Guide the learner through Feed a second layer · Neural networks.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Neural networks 03 · Feed a second layer

**Continue this course** · [Next lesson · Turn a neuron score into a probability](../04/lesson.md)

[Video script](script.md) · [layer.py](layer.py) · [Previous lesson](../02/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)

**What happens to the zero and the six that came out of our first two neurons?**

Place those results side by side. They are now the inputs to a new neuron. This time we will follow one output all the way back to the weights that produced it.

## 1. Before you run it

![Carry forward · 0 and 6. Multiply · 0 × 2 and 6 × 1. Add the bias · 0 + 6 − 4](trace.svg)

1. **Carry forward.** Copy the two results from the previous layer in the same order.
2. **Multiply.** Each connection has its own weight. The first input contributes zero even with a weight of two.
3. **Add the bias.** Add the two contributions, then subtract four once. The bias belongs to this neuron.

**Does the next layer always receive the sum?**

It receives the result of the activation we choose. Here we use ReLU, which keeps positive numbers and replaces negative ones with zero.

### Trace each contribution to the last neuron

![Hidden outputs zero and six feed a weighted sum. Multiplying by two and one gives zero and six. Adding the bias of minus four gives two before ReLU.](diagram.svg)

## 2. Try it on your computer

Save `layer.py`. In its folder run `py -3 layer.py` in PowerShell or `python3 layer.py` in Bash. Read each line of output beside the calculation above.

```python
def relu(x):
    return max(0, x)

x, y = 2, 4
first = relu(3*x - 2*y + 1)
second = relu(-x + 2*y)
bias = -4
total = 2*first + second + bias
print("Hidden", first, second)
print("Sum", total)
print("Output", relu(total))
```

**Why keep the sum on screen?**

Two different negative sums can produce exactly the same output. Seeing the sum lets us tell them apart.

### Recover the two hidden values

1. Calculate `3 × 2 − 2 × 4 + 1`. You get minus one, so the first call to `relu` returns zero.
2. Now calculate `−2 + 2 × 4`. Six is positive, so the second call returns six.
3. Substitute those two outputs into the final sum. Twice zero plus six minus four gives two. The last activation keeps that two.

![Neural networks example with the expected result](screen.svg)

### Expected result

```text
Hidden 0 6
Sum 2
Output 2
```

## 3. Can we change the final result without disturbing the first layer?

Set the last bias to `-8` and run the program again. Compare the first lines first.

Write your prediction beside the first result before you check it.

![Practice mock-up after the change](practice.svg)

```text
Hidden 0 6
Sum -2
Output 0
```

The hidden values still give six before the bias. Subtracting eight leaves minus two. The final activation turns that into zero.

### If your result differs

Check which side of the activation receives the bias. Applying ReLU first and subtracting eight afterwards gives a different calculation.

## 4. Check your understanding

What if we make the first output weight ten instead of two?

**Worked answer.** For this input it makes no difference. Ten times zero is still zero. A different input could make that connection matter.

[Video script](script.md) · [Previous lesson](../02/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)
