<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/decision-trees/04/script.md

PURPOSE:
  Record the example for Require enough examples in each leaf · Decision trees.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Decision trees 04 · Require enough examples in each leaf

**Recording time** About 2 minutes 40 seconds, including the demonstration. Sammy (@image2) and Sara (@image5) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 04](lesson.md) · [Previous script](../03/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)

## Before recording

Copy the rows below. Draw a line after the last reading at or below each threshold. Record both group sizes before comparing any scores. Treat all rows as equally weighted.

```text
Reading     Class
2           0
7           1
7           0
9           1

Try x <= 6 and x <= 7
Minimum per leaf = 2
```

**Demonstration notes**

1. Write down the smaller group size for each candidate.
2. Compare that smaller size with the minimum. A single failed side disqualifies the whole split.
3. Return to the impurity calculation from lesson 03 only for candidates that remain eligible.

## 0:00–0:28 · Count

*Show @image1 with the result covered. Sara reads the question and Sammy marks the starting values.*

**Sara.** Can a split be too small to use even when it improves the score?

**Sammy.** Keep the four labelled readings from the previous lesson. Before calculating impurity again, set a minimum of two observations per leaf. A leaf is a group where the tree can stop and make a prediction.

## 0:28–1:13 · Try again

![Count · 1 and 3. Try again · 3 and 1. Decide · No valid split](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** At six, only the first reading goes left. The other three readings go right.

**Sammy.** At seven, both equal readings move left together. The right group now contains only nine.

**Sammy.** Each choice leaves one side with fewer than two observations. Neither can be used with this minimum.

**Sara.** Could we put one seven on each side to make it even?

**Sammy.** Both readings have the same feature value. A threshold on that feature must send both to the same side, even when their labels differ.

## 1:13–2:02 · Decide

![Decision trees example with the expected result](screen.svg)

*Keep the two sevens together as the dividing line moves.*

**Sara.** Can four observations ever make two leaves of size two?

**Sammy.** Yes, provided the feature can separate them that way. The repeated middle value prevents that particular division here.

*Work through the entries on the left. Give the viewer five seconds to predict the result. Reveal the right side.*

```text
At 6    1 and 3    reject
At 7    3 and 1    reject
```

**Sara.** What if we can use a single observation in a leaf?

**Sammy.** Set the minimum to one and check the same two candidates.

## 2:02–2:40 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
At 6    1 and 3    eligible
At 7    3 and 1    eligible
```

**Sammy.** Both pass the size check. Now their scores can be compared. Passing this check alone does not tell us which split a training program will select.

**Sara.** If we add another observation with reading two, is the split at six allowed with a minimum of two?

**Sammy.** Yes. Two readings go left and three go right. Each side now meets the minimum.

**If the demonstration differs** · Count rows, including duplicated feature values. Counting distinct readings would lose one of the observations.

[Lesson 04](lesson.md) · [Previous script](../03/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)
