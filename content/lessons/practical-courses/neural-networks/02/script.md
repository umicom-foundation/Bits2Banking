<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/neural-networks/02/script.md

PURPOSE:
  Record the example for Combine two neurons in one layer · Neural networks.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Neural networks 02 · Combine two neurons in one layer

**Continue this course** · [Next script · Feed a second layer](../03/script.md)

**Recording time** About 2 minutes 30 seconds, including the demonstration. Sammy (@image2) and Islam (@image3) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 02](lesson.md) · [Previous script](../script.md) · [First exercise](../index.md) · [Practical courses](../../index.md)

## Before recording

Copy the rows onto paper. Under each row write the two products, their sum plus the bias, and the activated output.

```text
Inputs       2   4
Neuron       w1  w2  bias
First         3  -2    1
Second       -1   2    0
```

## 0:00–0:28 · Use one input

*Start with the question on the monitor. Islam points to the first column.*

**Islam.** Do I feed the first neuron’s answer into the second one?

**Sammy.** Put two neurons side by side. Both read the same input pair from the earlier lesson. Each has its own weights and bias. Apply the same activation to each total separately.

## 0:28–1:13 · Compute two totals

![Use one input · x = (2, 4). Compute two totals · −1 and 6. Keep both results · (0, 6)](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Write the inputs above both columns. Draw two arrows from each input so that both neurons receive both numbers.

**Sammy.** Multiply across the first row and add one. For the second row multiply two by minus one and four by two. Its bias is zero.

**Sammy.** Apply ReLU to each total. Replace the negative entry with zero and keep the positive one. Record both outputs in row order.

**Islam.** Why can’t we just add the answers together?

**Sammy.** The next layer may attach different weights to these outputs. Adding them here would discard which neuron produced which value.

## 1:13–1:53 · Keep both results

![Neural networks example with the expected result](screen.svg)

*Work through the entries on the left. Give the viewer five seconds to predict the result. Reveal the right side.*

*Cover the two outputs and point to the second input.*

**Islam.** If both neurons read four, do they get the same contribution?

**Sammy.** Read down the second weight column. Four times negative two gives negative eight in the first row. Four times positive two gives eight in the other.

```text
First   6 − 8 + 1 → 0
Second −2 + 8 + 0 → 6
```

**Islam.** What if the first input increases by one?

**Sammy.** Use inputs 3 and 4. Keep the weights and both biases unchanged.

## 1:53–2:30 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
First   9 − 8 + 1 → 2
Second −3 + 8 + 0 → 5
```

**Sammy.** One input moved both totals in different directions. Its weight is positive in the first neuron and negative in the second.

**Islam.** How many adjustable numbers are there?

**Sammy.** Two weights and a bias per neuron make six. The two input values come from the example.

**If the demonstration differs** · If your second result is eight, check whether you passed the first output into the second row. Both rows use the original inputs.

[Lesson 02](lesson.md) · [Previous script](../script.md) · [First exercise](../index.md) · [Practical courses](../../index.md)
