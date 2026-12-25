<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/artificial-intelligence/04/script.md

PURPOSE:
  Record the example for Check an A* estimate one edge at a time · Artificial intelligence.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Artificial intelligence 04 · Check an A* estimate one edge at a time

**Recording time** About 2 minutes 40 seconds, including the demonstration. Sammy (@image2) and Islam (@image3) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 04](lesson.md) · [Previous script](../03/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)

## Before recording

Copy the original graph from lesson 03. Use the original cost of seven for the edge from two to three. Write a left and a right value for each arrow below.

```text
Point         0  1  2  3
Estimate      3  1  2  0

From   To   Cost
 0     1     5
 0     2     1
 2     1     1
 1     3     1
 2     3     7
```

**Demonstration notes**

1. Label the two ends of the arrow `u` and `v`.
2. Write `h(u) ≤ cost(u,v) + h(v)` below it. Substitute three, one and two for the arrow from zero to two.
3. Check the remaining four rows with their own endpoints.

## 0:00–0:28 · Read the start

*Show @image1 with the result covered. Islam reads the question and Sammy marks the starting values.*

**Islam.** How do we know the estimates on our route diagram agree with each other?

**Sammy.** An estimate describes the cost still ahead. If a single step costs one, moving along it should not reduce a consistent estimate by more than one. We can check that on every directed edge.

## 0:28–1:13 · Calculate a bound

![Read the start · h(0) = 3. Calculate a bound · 1 + h(2) = 3. Compare · 3 ≤ 3](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Take the number written beside the point where the arrow starts.

**Sammy.** Add the cost of the arrow to the estimate at the other end. This gives the comparison limit.

**Sammy.** Check that the starting estimate is no greater than that limit. Equality is allowed.

**Islam.** Why check arrows that were outside the final route?

**Sammy.** Search can encounter those arrows too. A consistency check applies to every allowed step. Also check that the estimate at the goal is zero.

*Show the diagram on @image1. Cover the estimate at the destination and ask for its smallest consistent value.*

![The step costs one. With estimates three and two the drop equals one. Changing the estimate at point two to one makes the drop two.](diagram.svg)

## 1:13–2:02 · Compare

![Artificial intelligence example with the expected result](screen.svg)

*Point to the estimate beside two, then follow its incoming arrow back to zero.*

**Islam.** Is the cost paid so far part of this check?

**Sammy.** No. This local comparison uses just the two estimates and the cost printed on the arrow.

*Work through the entries on the left. Give the viewer five seconds to predict the result. Reveal the right side.*

```text
0 → 1    3 ≤ 6
0 → 2    3 ≤ 3
2 → 1    2 ≤ 2
1 → 3    1 ≤ 1
2 → 3    2 ≤ 7
```

**Islam.** Could a smaller estimate break the check?

**Sammy.** Change only the estimate at point two from 2 to 1. Recheck the incoming arrow from zero.

## 2:02–2:40 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
0 → 2    3 > 2
Consistency fails
```

**Sammy.** The estimate drops by two while the edge costs only one. Lowering the estimate at a destination can make an incoming inequality fail.

**Islam.** Would setting all four estimates to zero pass?

**Sammy.** Yes. All five edge costs are positive and the goal estimate would still be zero.

**If the demonstration differs** · If you see no change, check which end of the arrow uses the new number. For the edge from zero to two the changed estimate is on the right.

[Lesson 04](lesson.md) · [Previous script](../03/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)
