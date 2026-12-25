<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/decision-trees/index.md

PURPOSE:
  Guide the learner through Decision trees. Read one decision in a tree.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Decision trees · Read one decision in a tree

**Continue this course** · [Next lesson · Compare two possible splits](02/lesson.md)

[03 · Measure the mixture inside a split](03/lesson.md) · [Video script 03](03/script.md)

[04 · Require enough examples in each leaf](04/lesson.md) · [Video script 04](04/script.md)

[Course directory](../index.md) · [Video script](script.md) · [Related lesson · Lesson 01 — From Source Text to Learned Predictions](../../10-native-ai/01-from-source-text-to-learning.md)

**Where does an observation go when it equals the threshold?**

A decision tree asks a question at each branch. A leaf gives the result. We’ll trace a fitted tree with one numeric feature and two leaves. The comparison tells us exactly where to send a value on the boundary.

## 1. Follow the steps

1. **Find the feature.** Read the input column named x. Circle the threshold seven. Leave the labels covered until you have chosen a branch.
2. **Read the test.** Seven is equal to seven, so the test succeeds. Follow the left branch. The right branch is for larger values.
3. **Use the leaf.** Read the label at the end of the branch. Repeat the test from the root for each new row, including a repeated value.

![Find the feature · x = 7. Read the test · x ≤ 7. Use the leaf · Class 0](trace.svg)

**Is seven always a good dividing point?**

We were given that split. During training a tree compares possible splits using the labelled examples. To judge the finished rule we need observations that played no part in choosing it.

## 2. Complete the worksheet

Copy the rule and the four inputs onto paper. Write true or false beside each comparison, then replace true with the left label and false with the right label.

```text
Root     x <= 7 ?
Left     class 0
Right    class 1
Inputs   2   7   9   7
```

**Pause here.** Write your answer beside the last row.

![Worked example with result mock-up](screen.svg)

```text
Predicted classes: 0 0 1 0
```

## 3. Change one thing

Keep the inputs and change the threshold to 6.

Keep your first answer beside the new one. Underline what changed.

![Practice screen with the expected result](practice.svg)

```text
Predicted classes: 0 1 1 1
```

Both rows containing seven move together. Two and nine stay on the same side of the split as before.

### If your answer is different

If seven goes right in the original tree, check the equality part of the test.

## 4. Check a fitted rule

Return to the threshold of 7. Compare the predicted classes with the recorded labels 0, 1, 1, 0. Underline the disagreements.

**Worked answer.** Only the second prediction disagrees. Both inputs of seven get the same prediction even though the recorded labels differ. A tree using just this one input cannot distinguish these two rows.

### Check your understanding

Does a class number tell you the probability?

**Answer.** It names the predicted class. You would need more information about the leaf to estimate a probability.

[Previous · Machine learning](../machine-learning/index.md) · [Course directory](../index.md) · [Next · Neural networks](../neural-networks/index.md)
