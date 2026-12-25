<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/design-patterns/02/lesson.md

PURPOSE:
  Guide the learner through Add a tie-breaker to a sorting strategy · Design patterns.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Design patterns 02 · Add a tie-breaker to a sorting strategy

**Continue this course** · [Next lesson · Keep missing readings last in either sort order](../03/lesson.md)

[Video script](script.md) · [Tie.java](Tie.java) · [Previous lesson](../index.md) · [Practical courses](../../index.md)

**Which entry comes first if two readings have the same value?**

Keep the Java comparator from the last lesson and give each reading its original index. We can now distinguish two entries that both contain two.

## 1. Before you run it

![Compare by value · 2 and 2. Compare by index · 1 before 3. Read the sequence · 1 3 0 2](trace.svg)

1. **Compare by value.** Look at positions one and three in the source. The first comparator sees equal values, so it cannot put one ahead of the other.
2. **Compare by index.** Use a second rule only when the first comparison ties. An increasing index puts the earlier occurrence first.
3. **Read the sequence.** Print the indices after sorting. The last two correspond to seven and nine. Neither needed the tie-breaker.

**Could we reverse just the tied entries?**

Reverse the comparator for the secondary key before combining it with the primary rule. Reversing the completed comparator would also put nine before seven.

## 2. Try it on your computer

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

![Design patterns example with the expected result](screen.svg)

**Will I even see a change if I print only the values?**

Both versions would begin with two followed by two. Printing the source positions makes the ordering of those equal values observable.

### Expected result

```text
1
3
0
2
```

## 3. How do we put the later two first?

Change `thenComparing(second)` to `thenComparing(second.reversed())`. Run again.

Pause here and write down your prediction.

![Practice mock-up after the change](practice.svg)

```text
3
1
0
2
```

Only the first two positions switch. Seven and nine keep their relative order because the value comparison already settled their order.

### If your result differs

If nine comes first, look for a call to reversed after the closing parenthesis of thenComparing.

## 4. Check your understanding

Would the second comparator affect four distinct values?

**Worked answer.** No. Every comparison between different entries would be decided by the first key.

[Video script](script.md) · [Previous lesson](../index.md) · [Practical courses](../../index.md)
