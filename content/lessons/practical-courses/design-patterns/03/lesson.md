<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/design-patterns/03/lesson.md

PURPOSE:
  Guide the learner through Keep missing readings last in either sort order · Design patterns.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Design patterns 03 · Keep missing readings last in either sort order

**Continue this course** · [Next lesson · Build a sorting rule with a tie-breaker](../04/lesson.md)

[Video script](script.md) · [Missing.java](Missing.java) · [Previous lesson](../02/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)

**If we reverse the order of the readings, should the missing entries move to the top?**

Our sorting strategy previously had a second rule for ties. Now add a separate rule for missing values. Decide where a missing reading belongs before choosing the order of the actual numbers.

## 1. Before you run it

![Represent · Integer. Order · 2, 7, 9. Wrap · nullsLast](trace.svg)

1. **Represent.** A boxed integer can hold a number or a null reference. We use null for a missing reading.
2. **Order.** Choose the comparison for actual numbers. Start with their natural ascending order.
3. **Wrap.** Place a second comparator around the first. It handles missing entries before calling the numerical rule.

**Why not just reverse the complete comparator?**

Reversing the entire ordering also reverses the missing-value policy. We want to change only how two real numbers compare.

## 2. Try it on your computer

Save `Missing.java`. With JDK 21 run `java Missing.java` from the same directory. Compare the last entry with the original position of the missing value.

```java
import java.util.*;

public class Missing {
    public static void main(String[] args) {
        List<Integer> values = new ArrayList<>(
            Arrays.asList(7, null, 2, 9, 2));
        Comparator<Integer> numbers = Comparator.naturalOrder();
        Comparator<Integer> order = Comparator.nullsLast(numbers);
        values.sort(order);
        System.out.println(values);
    }
}
```

**Are the two twos treated as missing?**

No. Both are ordinary numbers. They compare as equal and both remain in the list.

### Compare two entries at a time

1. Compare seven and two. Both are present, so the inner ordering decides that two comes first.
2. Compare a missing entry and two. The outer rule places the missing entry after the number without asking the inner rule to compare them.
3. Reverse the inner rule on paper. The answer for seven and two changes. The answer for a missing entry and two stays the same.

![Design patterns example with the expected result](screen.svg)

### Expected result

```text
[2, 2, 7, 9, null]
```

## 3. Can we put the largest number first and still leave the gap at the end?

Change only `naturalOrder()` to `reverseOrder()`. Run the file again.

Write your prediction beside the first result before you check it.

![Practice mock-up after the change](practice.svg)

```text
[9, 7, 2, 2, null]
```

The inner comparison now favours larger numbers. The outer comparison still sends missing entries to the end. This is one way to combine two small sorting strategies.

### If your result differs

If the program fails during list creation, keep `Arrays.asList` inside a mutable ArrayList. `List.of` rejects null entries.

## 4. Check your understanding

Where would null go if we used `order.reversed()` on the original comparator?

**Worked answer.** It would move to the front because that reverses every decision, including where missing values go.

[Video script](script.md) · [Previous lesson](../02/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)
