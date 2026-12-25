<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/decision-trees/script.md

PURPOSE:
  Record a demonstration for Decision trees. Read one decision in a tree.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read one decision in a tree · Decision trees

**Continue this course** · [Next script · Compare two possible splits](02/script.md)

**Estimated duration** 2:40 including the demonstration. Sammy (@image2) and Adam (@image4) at the office monitor.

**@image1** · [Diagram](trace.svg) · [Worked example](screen.svg) · [Practice](practice.svg)

[Open the lesson](index.md) · [All recordings](../index.md)

## Prepare the screen

Copy the rule and the four inputs onto paper. Write true or false beside each comparison, then replace true with the left label and false with the right label.

```text
Root     x <= 7 ?
Left     class 0
Right    class 1
Inputs   2   7   9   7
```

## 0:00–0:28 · Find the feature

*Show the question on @image1. Keep the answer out of view.*

**Adam.** Where does an observation go when it equals the threshold?

**Sammy.** A decision tree asks a question at each branch. A leaf gives the result. We’ll trace a fitted tree with one numeric feature and two leaves. The comparison tells us exactly where to send a value on the boundary.

## 0:28–1:20 · Read the test

![Find the feature · x = 7. Read the test · x ≤ 7. Use the leaf · Class 0](trace.svg)

*Sammy points to each column. Pause long enough for the viewer to follow each change.*

**Sammy.** Read the input column named x. Circle the threshold seven. Leave the labels covered until you have chosen a branch.

**Sammy.** Seven is equal to seven, so the test succeeds. Follow the left branch. The right branch is for larger values.

**Sammy.** Read the label at the end of the branch. Repeat the test from the root for each new row, including a repeated value.

**Adam.** Is seven always a good dividing point?

**Sammy.** We were given that split. During training a tree compares possible splits using the labelled examples. To judge the finished rule we need observations that played no part in choosing it.

## 1:20–1:58 · Use the leaf

![Worked example with result mock-up](screen.svg)

*Zoom in on the left of @image1. Work down the entries and mark each step. Pan right and hold the result.*

```text
Predicted classes: 0 0 1 0
```

**Adam.** What happens to both sevens if I move the threshold down one place?

**Sammy.** Keep the inputs and change the threshold to 6.

## 1:58–2:40 · Check the prediction

*Make the change on screen. Wait five seconds. Show the second result next to the first.*

![Practice screen with the expected result](practice.svg)

```text
Predicted classes: 0 1 1 1
```

**Sammy.** Both rows containing seven move together. Two and nine stay on the same side of the split as before.

**Adam.** Does a class number tell you the probability?

**Sammy.** It names the predicted class. You would need more information about the leaf to estimate a probability.

**Sammy.** If seven goes right in the original tree, check the equality part of the test.

[Return to the lesson](index.md)
