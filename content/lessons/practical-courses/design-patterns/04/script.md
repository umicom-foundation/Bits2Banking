<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/design-patterns/04/script.md

PURPOSE:
  Record the example for Build a sorting rule with a tie-breaker · Design patterns.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Design patterns 04 · Build a sorting rule with a tie-breaker

**Recording time** About 2 minutes 40 seconds, including the demonstration. Sammy (@image2) and Adam (@image4) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 04](lesson.md) · [Ordering.java](Ordering.java) · [Previous script](../03/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)

## Before recording

Save `Ordering.java`. With JDK 21 run `java Ordering.java` in its folder. Read each line as a value followed by its original index.

```java
import java.util.*;

public class Ordering {
    record Row(int index, Integer value) {}
    public static void main(String[] args) {
        var rows = new ArrayList<>(List.of(
            new Row(0, 7), new Row(3, 2),
            new Row(1, 2), new Row(2, null)));
        Comparator<Row> byValue = Comparator.comparing(
            Row::value, Comparator.nullsLast(Comparator.naturalOrder()));
        rows.sort(byValue.thenComparingInt(Row::index));
        for (var row : rows)
            System.out.println(row.value() + " at " + row.index());
    }
}
```

**Demonstration notes**

1. Group the two equal readings together on paper.
2. Write one and three beside them. Sort those indices without changing the values.
3. Place seven and the missing entry after both twos. Now reverse only the indices in the tied group.

## 0:00–0:28 · Compare values

*Show @image1 with the result covered. Adam reads the question and Sammy marks the starting values.*

**Adam.** Two readings have the same value. Can we specify which one appears first and still keep missing entries last?

**Sammy.** Keep the missing-value rule from our last exercise. Add the position at which each observation arrived. Now two equal readings have a second property that lets us order them.

## 0:28–1:13 · Break ties

![Compare values · 2 before 7. Break ties · index 1 then 3. Compose · thenComparingInt](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Choose the value comparison first. Keep the missing value after the actual numbers.

**Sammy.** Use the original position only when the two primary values compare equal. Both twos stay in the list.

**Sammy.** Attach the position rule to the value comparison. Call sort once with the completed strategy.

**Adam.** Would reversing the whole rule give us the newest duplicate first?

**Sammy.** It would reverse the duplicates, but it would also move the missing value and reverse the other numbers. We only want to change the tie-breaker.

## 1:13–2:02 · Compose

![Design patterns example with the expected result](screen.svg)

*Keep the last two printed rows fixed while exchanging the first two.*

**Adam.** Why start with the higher index earlier in the source array?

**Sammy.** It makes the first sort visible. If the input already happened to be in the desired order, an omitted tie-breaker could be harder to notice.

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

```text
2 at 1
2 at 3
7 at 0
null at 2
```

**Adam.** How do we prefer the larger index just for tied values?

**Sammy.** Use `rows.sort(byValue.thenComparing(Comparator.comparingInt(Row::index).reversed()));` in place of the sorting line. Run again.

## 2:02–2:40 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
2 at 3
2 at 1
7 at 0
null at 2
```

**Sammy.** The reversed comparison is inside the call that supplies the second rule. Only the tied pair changes order. Missing values remain last.

**Adam.** Does the second rule compare seven with two?

**Sammy.** No. The first rule already orders them. We need the second comparison only after a tie.

**If the demonstration differs** · If null moves first, check which closing parenthesis comes immediately before `reversed()`. It should follow the index comparator.

[Lesson 04](lesson.md) · [Previous script](../03/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)
