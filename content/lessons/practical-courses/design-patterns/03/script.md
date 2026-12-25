<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/design-patterns/03/script.md

PURPOSE:
  Record the example for Keep missing readings last in either sort order · Design patterns.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Design patterns 03 · Keep missing readings last in either sort order

**Continue this course** · [Next script · Build a sorting rule with a tie-breaker](../04/script.md)

**Recording time** About 2 minutes 40 seconds, including the demonstration. Sammy (@image2) and Sara (@image5) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 03](lesson.md) · [Missing.java](Missing.java) · [Previous script](../02/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)

## Before recording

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

## 0:00–0:28 · Represent

*Start with the question on the monitor. Sara points to the first column.*

**Sara.** If we reverse the order of the readings, should the missing entries move to the top?

**Sammy.** Our sorting strategy previously had a second rule for ties. Now add a separate rule for missing values. Decide where a missing reading belongs before choosing the order of the actual numbers.

## 0:28–1:13 · Order

![Represent · Integer. Order · 2, 7, 9. Wrap · nullsLast](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** A boxed integer can hold a number or a null reference. We use null for a missing reading.

**Sammy.** Choose the comparison for actual numbers. Start with their natural ascending order.

**Sammy.** Place a second comparator around the first. It handles missing entries before calling the numerical rule.

**Sara.** Why not just reverse the complete comparator?

**Sammy.** Reversing the entire ordering also reverses the missing-value policy. We want to change only how two real numbers compare.

## 1:13–2:02 · Wrap

![Design patterns example with the expected result](screen.svg)

*Pin the null entry at the bottom and reverse the numerical part above it.*

**Sara.** Are the two twos treated as missing?

**Sammy.** No. Both are ordinary numbers. They compare as equal and both remain in the list.

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

```text
[2, 2, 7, 9, null]
```

**Sara.** Can we put the largest number first and still leave the gap at the end?

**Sammy.** Change only `naturalOrder()` to `reverseOrder()`. Run the file again.

## 2:02–2:40 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
[9, 7, 2, 2, null]
```

**Sammy.** The inner comparison now favours larger numbers. The outer comparison still sends missing entries to the end. This is one way to combine two small sorting strategies.

**Sara.** Where would null go if we used `order.reversed()` on the original comparator?

**Sammy.** It would move to the front because that reverses every decision, including where missing values go.

**If the demonstration differs** · If the program fails during list creation, keep `Arrays.asList` inside a mutable ArrayList. `List.of` rejects null entries.

[Lesson 03](lesson.md) · [Previous script](../02/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)
