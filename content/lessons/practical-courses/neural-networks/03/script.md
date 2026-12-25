<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/neural-networks/03/script.md

PURPOSE:
  Record the example for Feed a second layer · Neural networks.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Neural networks 03 · Feed a second layer

**Continue this course** · [Next script · Turn a neuron score into a probability](../04/script.md)

**Recording time** About 2 minutes 40 seconds, including the demonstration. Sammy (@image2) and Sara (@image5) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 03](lesson.md) · [layer.py](layer.py) · [Previous script](../02/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)

## Before recording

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

## 0:00–0:28 · Carry forward

*Start with the question on the monitor. Sara points to the first column.*

**Sara.** What happens to the zero and the six that came out of our first two neurons?

**Sammy.** Place those results side by side. They are now the inputs to a new neuron. This time we will follow one output all the way back to the weights that produced it.

## 0:28–1:13 · Multiply

![Carry forward · 0 and 6. Multiply · 0 × 2 and 6 × 1. Add the bias · 0 + 6 − 4](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Copy the two results from the previous layer in the same order.

**Sammy.** Each connection has its own weight. The first input contributes zero even with a weight of two.

**Sammy.** Add the two contributions, then subtract four once. The bias belongs to this neuron.

**Sara.** Does the next layer always receive the sum?

**Sammy.** It receives the result of the activation we choose. Here we use ReLU, which keeps positive numbers and replaces negative ones with zero.

*Show the diagram on @image1. Point first to the weights on the lines, then to the bias entering from below.*

![Hidden outputs zero and six feed a weighted sum. Multiplying by two and one gives zero and six. Adding the bias of minus four gives two before ReLU.](diagram.svg)

## 1:13–2:02 · Add the bias

![Neural networks example with the expected result](screen.svg)

*Draw an arrow from each hidden value to its matching weight.*

**Sara.** Why keep the sum on screen?

**Sammy.** Two different negative sums can produce exactly the same output. Seeing the sum lets us tell them apart.

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

```text
Hidden 0 6
Sum 2
Output 2
```

**Sara.** Can we change the final result without disturbing the first layer?

**Sammy.** Set the last bias to `-8` and run the program again. Compare the first lines first.

## 2:02–2:40 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
Hidden 0 6
Sum -2
Output 0
```

**Sammy.** The hidden values still give six before the bias. Subtracting eight leaves minus two. The final activation turns that into zero.

**Sara.** What if we make the first output weight ten instead of two?

**Sammy.** For this input it makes no difference. Ten times zero is still zero. A different input could make that connection matter.

**If the demonstration differs** · Check which side of the activation receives the bias. Applying ReLU first and subtracting eight afterwards gives a different calculation.

[Lesson 03](lesson.md) · [Previous script](../02/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)
