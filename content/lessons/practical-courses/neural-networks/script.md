<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/neural-networks/script.md

PURPOSE:
  Record a demonstration for Neural networks. Calculate one neuron by hand.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Calculate one neuron by hand · Neural networks

**Continue this course** · [Next script · Combine two neurons in one layer](02/script.md)

**Estimated duration** 2:40 including the demonstration. Sammy (@image2) and Islam (@image3) at the office monitor.

**@image1** · [Diagram](trace.svg) · [Worked example](screen.svg) · [Practice](practice.svg)

[Open the lesson](index.md) · [All recordings](../index.md)

## Prepare the screen

Draw a row for each input. Write each product in the third column. Cover the bottom row until both multiplications are complete.

```text
Input   Weight   Product
  2        3         6
  4       -2        -8
Bias                 1
```

## 0:00–0:28 · Multiply

*Show the question on @image1. Keep the answer out of view.*

**Islam.** How can a nonzero input produce zero at the output?

**Sammy.** A neuron multiplies each input by a weight, adds a bias and applies an activation function. We’ll use a rectified linear unit, usually called ReLU. It keeps a positive number and returns zero for anything else.

## 0:28–1:20 · Add the bias

![Multiply · 2×3 and 4×−2. Add the bias · 6 − 8 + 1 = −1. Apply ReLU · max(0, −1) = 0](trace.svg)

*Sammy points to each column. Pause long enough for the viewer to follow each change.*

**Sammy.** Pair each input with its own weight. The two products are six and negative eight. Keep the signs.

**Sammy.** Add the two products. Add the bias once, after the sum. The value going into the activation is negative one.

**Sammy.** Compare the result with zero. Keep the larger number. This is the value the next layer would receive.

**Islam.** Could I just discard negative products as I go?

**Sammy.** Try that here. You would keep six, discard negative eight and add one. That gives seven. In this neuron the negative contribution belongs in the sum before we decide what to pass on.

## 1:20–1:58 · Apply ReLU

![Worked example with result mock-up](screen.svg)

*Zoom in on the left of @image1. Work down the entries and mark each step. Pan right and hold the result.*

```text
Before activation: -1
Output: 0
```

**Islam.** Can the bias alone turn this output positive?

**Sammy.** Change the bias from 1 to 5. Leave both weights alone.

## 1:58–2:40 · Check the prediction

*Make the change on screen. Wait five seconds. Show the second result next to the first.*

![Practice screen with the expected result](practice.svg)

```text
Before activation: 3
Output: 3
```

**Sammy.** The sum of products stays at negative two. Adding five moves the total above zero, so the activation passes three through.

**Islam.** What happens with a bias of 2?

**Sammy.** The sum reaches exactly zero. ReLU gives zero.

**Sammy.** An answer of eight suggests you changed a multiplication sign. Check the second weight and keep its minus sign.

[Return to the lesson](index.md)
