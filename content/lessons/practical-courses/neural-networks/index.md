<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/neural-networks/index.md

PURPOSE:
  Guide the learner through Neural networks. Calculate one neuron by hand.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Neural networks · Calculate one neuron by hand

**Continue this course** · [Next lesson · Combine two neurons in one layer](02/lesson.md)

[03 · Feed a second layer](03/lesson.md) · [Video script 03](03/script.md)

[04 · Turn a neuron score into a probability](04/lesson.md) · [Video script 04](04/script.md)

[Course directory](../index.md) · [Video script](script.md) · [Related lesson · Lesson 06 — Matrix Operations, Activations and Numerical Stability](../../10-native-ai/06-matrix-operations-and-activations.md)

**How can a nonzero input produce zero at the output?**

A neuron multiplies each input by a weight, adds a bias and applies an activation function. We’ll use a rectified linear unit, usually called ReLU. It keeps a positive number and returns zero for anything else.

## 1. Follow the steps

1. **Multiply.** Pair each input with its own weight. The two products are six and negative eight. Keep the signs.
2. **Add the bias.** Add the two products. Add the bias once, after the sum. The value going into the activation is negative one.
3. **Apply ReLU.** Compare the result with zero. Keep the larger number. This is the value the next layer would receive.

![Multiply · 2×3 and 4×−2. Add the bias · 6 − 8 + 1 = −1. Apply ReLU · max(0, −1) = 0](trace.svg)

**Could I just discard negative products as I go?**

Try that here. You would keep six, discard negative eight and add one. That gives seven. In this neuron the negative contribution belongs in the sum before we decide what to pass on.

## 2. Complete the worksheet

Draw a row for each input. Write each product in the third column. Cover the bottom row until both multiplications are complete.

```text
Input   Weight   Product
  2        3         6
  4       -2        -8
Bias                 1
```

**Pause here.** Write your answer beside the last row.

![Worked example with result mock-up](screen.svg)

```text
Before activation: -1
Output: 0
```

## 3. Change one thing

Change the bias from 1 to 5. Leave both weights alone.

Keep your first answer beside the new one. Underline what changed.

![Practice screen with the expected result](practice.svg)

```text
Before activation: 3
Output: 3
```

The sum of products stays at negative two. Adding five moves the total above zero, so the activation passes three through.

### If your answer is different

An answer of eight suggests you changed a multiplication sign. Check the second weight and keep its minus sign.

## 4. Change one input

Restore the bias to one. Increase only the first input from two to three. Work through the products before applying ReLU.

**Worked answer.** The first product rises from six to nine. Nine minus eight plus one gives two. The output rises from zero to two because the earlier total was below zero.

### Check your understanding

What happens with a bias of 2?

**Answer.** The sum reaches exactly zero. ReLU gives zero.

[Previous · Decision trees](../decision-trees/index.md) · [Course directory](../index.md) · [Next · Large language models](../large-language-models/index.md)
