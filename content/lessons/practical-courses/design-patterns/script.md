<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/design-patterns/script.md

PURPOSE:
  Record a demonstration for Design patterns. Change a sorting rule with Strategy.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Change a sorting rule with Strategy · Design patterns

**Continue this course** · [Next script · Add a tie-breaker to a sorting strategy](02/script.md)

**Estimated duration** 2:40 including the demonstration. Sammy (@image2) and Islam (@image3) at the office monitor.

**@image1** · [Diagram](trace.svg) · [Worked example](screen.svg) · [Practice](practice.svg)

[Open the lesson](index.md) · [All recordings](../index.md)

## Prepare the screen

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

## 0:00–0:28 · Separate the roles

*Show the question on @image1. Keep the answer out of view.*

**Islam.** Can we reverse the order without rewriting the sorting algorithm?

**Sammy.** Strategy is a design pattern for passing a choice of behaviour to the code that uses it. A Java Comparator is a small example. The sort handles the list and the comparator supplies the ordering rule.

## 0:28–1:20 · Choose an order

![Separate the roles · List and rule. Choose an order · Natural order. Apply the strategy · 2  2  7  9](trace.svg)

*Sammy points to each column. Pause long enough for the viewer to follow each change.*

**Sammy.** Start with a mutable copy of the four numbers. Keep the rule in a separate variable so we can change one decision at a time.

**Sammy.** Read the type of the variable. The comparator knows how to compare two integers. Natural ordering places a smaller integer first.

**Sammy.** Pass that object to sort. Print the list afterwards. The call changes the order of the mutable list itself.

**Islam.** Where would I put the code for descending order?

**Sammy.** Java already supplies a reverse-order comparator. Change the expression that creates the rule and leave the sorting call alone. The caller decides which ordering it wants before it calls the shared algorithm.

## 1:20–1:58 · Apply the strategy

![Worked example with result mock-up](screen.svg)

*Zoom in on the left of @image1. Follow the example above. Give the viewer time to read it. Pan right and hold the result.*

```text
[2, 2, 7, 9]
```

**Islam.** Can I put the highest number first without changing the sort call?

**Sammy.** Replace `Comparator.naturalOrder()` with `Comparator.reverseOrder()` and run the command again.

## 1:58–2:40 · Check the prediction

*Make the change on screen. Wait five seconds. Show the second result next to the first.*

![Practice screen with the expected result](practice.svg)

```text
[9, 7, 2, 2]
```

**Sammy.** Only the chosen ordering changed. Both copies of two are still present. The sort uses the new rule each time it needs to compare entries.

**Islam.** Which line should stay the same when you switch strategies?

**Sammy.** The call `values.sort(rule)` works with either comparator.

**Sammy.** An unsupported operation can mean you tried to sort the unmodifiable list returned by `List.of` directly. Keep the mutable ArrayList copy.

[Return to the lesson](index.md)
