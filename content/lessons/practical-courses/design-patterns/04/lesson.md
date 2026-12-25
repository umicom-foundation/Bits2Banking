<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/design-patterns/04/lesson.md

PURPOSE:
  Explain the worked example in Build a sorting rule with a tie-breaker · Design patterns.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Design patterns 04 · Build a sorting rule with a tie-breaker

[Video script](script.md) · [Ordering.java](Ordering.java) · [Previous lesson](../03/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)

**Two readings have the same value. Can we specify which one appears first and still keep missing entries last?**

Keep the missing-value rule from our last exercise. Add the position at which each observation arrived. Now two equal readings have a second property that lets us order them.

## 1. Before you run it

![Compare values · 2 before 7. Break ties · index 1 then 3. Compose · thenComparingInt](trace.svg)

1. **Compare values.** Choose the value comparison first. Keep the missing value after the actual numbers.
2. **Break ties.** Use the original position only when the two primary values compare equal. Both twos stay in the list.
3. **Compose.** Attach the position rule to the value comparison. Call sort once with the completed strategy.

**Would reversing the whole rule give us the newest duplicate first?**

It would reverse the duplicates, but it would also move the missing value and reverse the other numbers. We only want to change the tie-breaker.

## 2. Try it on your computer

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

### Follow the example

1. Group the two equal readings together on paper.
2. Write one and three beside them. Sort those indices without changing the values.
3. Place seven and the missing entry after both twos. Now reverse only the indices in the tied group.

**Why start with the higher index earlier in the source array?**

It makes the first sort visible. If the input already happened to be in the desired order, an omitted tie-breaker could be harder to notice.

![Design patterns example with the expected result](screen.svg)

### Expected result

```text
2 at 1
2 at 3
7 at 0
null at 2
```

## 3. How do we prefer the larger index just for tied values?

Use `rows.sort(byValue.thenComparing(Comparator.comparingInt(Row::index).reversed()));` in place of the sorting line. Run again.

Write your prediction beside the first result before you check it.

![Practice mock-up after the change](practice.svg)

```text
2 at 3
2 at 1
7 at 0
null at 2
```

The reversed comparison is inside the call that supplies the second rule. Only the tied pair changes order. Missing values remain last.

### If your result differs

If null moves first, check which closing parenthesis comes immediately before `reversed()`. It should follow the index comparator.

## 4. Check your understanding

Does the second rule compare seven with two?

**Worked answer.** No. The first rule already orders them. We need the second comparison only after a tie.

[Video script](script.md) · [Previous lesson](../03/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)
