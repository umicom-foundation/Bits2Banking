<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/neural-networks/02/lesson.md

PURPOSE:
  Guide the learner through Combine two neurons in one layer · Neural networks.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Neural networks 02 · Combine two neurons in one layer

**Continue this course** · [Next lesson · Feed a second layer](../03/lesson.md)

[Video script](script.md) · [Previous lesson](../index.md) · [Practical courses](../../index.md)

**Do I feed the first neuron’s answer into the second one?**

Put two neurons side by side. Both read the same input pair from the earlier lesson. Each has its own weights and bias. Apply the same activation to each total separately.

## 1. Trace the example

![Use one input · x = (2, 4). Compute two totals · −1 and 6. Keep both results · (0, 6)](trace.svg)

1. **Use one input.** Write the inputs above both columns. Draw two arrows from each input so that both neurons receive both numbers.
2. **Compute two totals.** Multiply across the first row and add one. For the second row multiply two by minus one and four by two. Its bias is zero.
3. **Keep both results.** Apply ReLU to each total. Replace the negative entry with zero and keep the positive one. Record both outputs in row order.

**Why can’t we just add the answers together?**

The next layer may attach different weights to these outputs. Adding them here would discard which neuron produced which value.

## 2. Work through the worksheet

Copy the rows onto paper. Under each row write the two products, their sum plus the bias, and the activated output.

```text
Inputs       2   4
Neuron       w1  w2  bias
First         3  -2    1
Second       -1   2    0
```

![Neural networks example with the expected result](screen.svg)

**If both neurons read four, do they get the same contribution?**

Read down the second weight column. Four times negative two gives negative eight in the first row. Four times positive two gives eight in the other.

### Expected result

```text
First   6 − 8 + 1 → 0
Second −2 + 8 + 0 → 6
```

## 3. What if the first input increases by one?

Use inputs 3 and 4. Keep the weights and both biases unchanged.

Pause here and write down your prediction.

![Practice mock-up after the change](practice.svg)

```text
First   9 − 8 + 1 → 2
Second −3 + 8 + 0 → 5
```

One input moved both totals in different directions. Its weight is positive in the first neuron and negative in the second.

### If your result differs

If your second result is eight, check whether you passed the first output into the second row. Both rows use the original inputs.

## 4. Check your understanding

How many adjustable numbers are there?

**Worked answer.** Two weights and a bias per neuron make six. The two input values come from the example.

[Video script](script.md) · [Previous lesson](../index.md) · [Practical courses](../../index.md)
