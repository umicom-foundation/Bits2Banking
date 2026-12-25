<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/decision-trees/04/lesson.md

PURPOSE:
  Explain the worked example in Require enough examples in each leaf · Decision trees.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Decision trees 04 · Require enough examples in each leaf

[Video script](script.md) · [Previous lesson](../03/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)

**Can a split be too small to use even when it improves the score?**

Keep the four labelled readings from the previous lesson. Before calculating impurity again, set a minimum of two observations per leaf. A leaf is a group where the tree can stop and make a prediction.

## 1. Trace the example

![Count · 1 and 3. Try again · 3 and 1. Decide · No valid split](trace.svg)

1. **Count.** At six, only the first reading goes left. The other three readings go right.
2. **Try again.** At seven, both equal readings move left together. The right group now contains only nine.
3. **Decide.** Each choice leaves one side with fewer than two observations. Neither can be used with this minimum.

**Could we put one seven on each side to make it even?**

Both readings have the same feature value. A threshold on that feature must send both to the same side, even when their labels differ.

## 2. Work through the worksheet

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

### Follow the example

1. Write down the smaller group size for each candidate.
2. Compare that smaller size with the minimum. A single failed side disqualifies the whole split.
3. Return to the impurity calculation from lesson 03 only for candidates that remain eligible.

**Can four observations ever make two leaves of size two?**

Yes, provided the feature can separate them that way. The repeated middle value prevents that particular division here.

![Decision trees example with the expected result](screen.svg)

### Expected result

```text
At 6    1 and 3    reject
At 7    3 and 1    reject
```

## 3. What if we can use a single observation in a leaf?

Set the minimum to one and check the same two candidates.

Write your prediction beside the first result before you check it.

![Practice mock-up after the change](practice.svg)

```text
At 6    1 and 3    eligible
At 7    3 and 1    eligible
```

Both pass the size check. Now their scores can be compared. Passing this check alone does not tell us which split a training program will select.

### If your result differs

Count rows, including duplicated feature values. Counting distinct readings would lose one of the observations.

## 4. Check your understanding

If we add another observation with reading two, is the split at six allowed with a minimum of two?

**Worked answer.** Yes. Two readings go left and three go right. Each side now meets the minimum.

[Video script](script.md) · [Previous lesson](../03/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)
