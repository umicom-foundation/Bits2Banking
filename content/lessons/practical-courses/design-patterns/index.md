<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/design-patterns/index.md

PURPOSE:
  Guide the learner through Design patterns. Change a sorting rule with Strategy.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Design patterns · Change a sorting rule with Strategy

**Continue this course** · [Next lesson · Add a tie-breaker to a sorting strategy](02/lesson.md)

[03 · Keep missing readings last in either sort order](03/lesson.md) · [Video script 03](03/script.md)

[04 · Build a sorting rule with a tie-breaker](04/lesson.md) · [Video script 04](04/script.md)

[Course directory](../index.md) · [Video script](script.md) · [Related lesson · 22. Modules, interfaces and software design patterns](../../05-engineering/22-modules-and-patterns.md)

**Can we reverse the order without rewriting the sorting algorithm?**

Strategy is a design pattern for passing a choice of behaviour to the code that uses it. A Java Comparator is a small example. The sort handles the list and the comparator supplies the ordering rule.

## 1. Follow the code

1. **Separate the roles.** Start with a mutable copy of the four numbers. Keep the rule in a separate variable so we can change one decision at a time.
2. **Choose an order.** Read the type of the variable. The comparator knows how to compare two integers. Natural ordering places a smaller integer first.
3. **Apply the strategy.** Pass that object to sort. Print the list afterwards. The call changes the order of the mutable list itself.

![Separate the roles · List and rule. Choose an order · Natural order. Apply the strategy · 2  2  7  9](trace.svg)

**Where would I put the code for descending order?**

Java already supplies a reverse-order comparator. Change the expression that creates the rule and leave the sorting call alone. The caller decides which ordering it wants before it calls the shared algorithm.

## 2. Try the example

Compare your file with [Order.java](Order.java).

Save as `Order.java`. With JDK 21 available, open PowerShell or Bash in its folder and enter `java Order.java`. Check the first and last elements in the output.

```java
import java.util.ArrayList;
import java.util.Comparator;
import java.util.List;

public class Order {
    public static void main(String[] args) {
        var values = new ArrayList<>(List.of(7, 2, 9, 2));
        Comparator<Integer> rule = Comparator.naturalOrder();
        values.sort(rule);
        System.out.println(values);
    }
}
```

**Pause here.** Predict the result using the three steps above.

![Worked example with result mock-up](screen.svg)

```text
[2, 2, 7, 9]
```

## 3. Change one thing

Replace `Comparator.naturalOrder()` with `Comparator.reverseOrder()` and run the command again.

Keep your first answer beside the new one. Underline what changed.

![Practice screen with the expected result](practice.svg)

```text
[9, 7, 2, 2]
```

Only the chosen ordering changed. Both copies of two are still present. The sort uses the new rule each time it needs to compare entries.

### If your answer is different

An unsupported operation can mean you tried to sort the unmodifiable list returned by `List.of` directly. Keep the mutable ArrayList copy.

## 4. Inspect the comparator

With the original rule add `System.out.println(rule.compare(2, 7) < 0);` before the sort. Compare the result under the reverse rule.

**Worked answer.** Natural order gives true. Reverse order gives false. Use the sign of a comparison result because a comparator need not return exactly minus one.

### Check your understanding

Which line should stay the same when you switch strategies?

**Answer.** The call `values.sort(rule)` works with either comparator.

[Previous · Artificial intelligence](../artificial-intelligence/index.md) · [Course directory](../index.md)
