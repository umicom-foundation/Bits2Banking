<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/design-patterns/02/script.md

PURPOSE:
  Record the example for Add a tie-breaker to a sorting strategy · Design patterns.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Design patterns 02 · Add a tie-breaker to a sorting strategy

**Continue this course** · [Next script · Keep missing readings last in either sort order](../03/script.md)

**Recording time** About 2 minutes 30 seconds, including the demonstration. Sammy (@image2) and Islam (@image3) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 02](lesson.md) · [Tie.java](Tie.java) · [Previous script](../script.md) · [First exercise](../index.md) · [Practical courses](../../index.md)

## Before recording

Save `Tie.java`. With JDK 21 in PowerShell or Bash enter `java Tie.java`. Read the printed numbers as source positions.

```java
import java.util.*;

public class Tie {
    record Row(int index, int value) {}
    public static void main(String[] args) {
        var rows = new ArrayList<>(List.of(
            new Row(0, 7), new Row(1, 2),
            new Row(2, 9), new Row(3, 2)));
        var second = Comparator.comparingInt(Row::index);
        rows.sort(Comparator.comparingInt(Row::value)
                            .thenComparing(second));
        for (Row r : rows) System.out.println(r.index());
    }
}
```

## 0:00–0:28 · Compare by value

*Start with the question on the monitor. Islam points to the first column.*

**Islam.** Which entry comes first if two readings have the same value?

**Sammy.** Keep the Java comparator from the last lesson and give each reading its original index. We can now distinguish two entries that both contain two.

## 0:28–1:13 · Compare by index

![Compare by value · 2 and 2. Compare by index · 1 before 3. Read the sequence · 1 3 0 2](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Look at positions one and three in the source. The first comparator sees equal values, so it cannot put one ahead of the other.

**Sammy.** Use a second rule only when the first comparison ties. An increasing index puts the earlier occurrence first.

**Sammy.** Print the indices after sorting. The last two correspond to seven and nine. Neither needed the tie-breaker.

**Islam.** Could we reverse just the tied entries?

**Sammy.** Reverse the comparator for the secondary key before combining it with the primary rule. Reversing the completed comparator would also put nine before seven.

## 1:13–1:53 · Read the sequence

![Design patterns example with the expected result](screen.svg)

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

*Hold the values still and swap the two tied index labels.*

**Islam.** Will I even see a change if I print only the values?

**Sammy.** Both versions would begin with two followed by two. Printing the source positions makes the ordering of those equal values observable.

```text
1
3
0
2
```

**Islam.** How do we put the later two first?

**Sammy.** Change `thenComparing(second)` to `thenComparing(second.reversed())`. Run again.

## 1:53–2:30 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
3
1
0
2
```

**Sammy.** Only the first two positions switch. Seven and nine keep their relative order because the value comparison already settled their order.

**Islam.** Would the second comparator affect four distinct values?

**Sammy.** No. Every comparison between different entries would be decided by the first key.

**If the demonstration differs** · If nine comes first, look for a call to reversed after the closing parenthesis of thenComparing.

[Lesson 02](lesson.md) · [Previous script](../script.md) · [First exercise](../index.md) · [Practical courses](../../index.md)
