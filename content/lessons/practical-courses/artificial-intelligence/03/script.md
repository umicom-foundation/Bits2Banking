<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/artificial-intelligence/03/script.md

PURPOSE:
  Record the example for Choose the next search step with A* · Artificial intelligence.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Artificial intelligence 03 · Choose the next search step with A*

**Continue this course** · [Next script · Check an A* estimate one edge at a time](../04/script.md)

**Recording time** About 2 minutes 40 seconds, including the demonstration. Sammy (@image2) and Adam (@image4) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 03](lesson.md) · [Previous script](../02/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)

## Before recording

Draw each arrow below. Write the estimate next to each point. Keep a column for the best cost so far and another for the previous point. Start at zero and finish at three.

```text
From   To   Cost
0      1     5
0      2     1
2      1     1
1      3     1
2      3     7

Point       0  1  2  3
Estimate    3  1  2  0
```

## 0:00–0:28 · Start at zero

*Start with the question on the monitor. Adam points to the first column.*

**Adam.** Would you visit the point closest to the goal if it was expensive to reach?

**Sammy.** Draw the directed graph from the previous lesson. Beside each point write an estimate of the cost still to come. A* adds that estimate to the cost already paid.

## 0:28–1:13 · Rank the choices

![Start at zero · g = 0. Rank the choices · 5 + 1 vs 1 + 2. Revise the route · 1 + 1 = 2](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Call the cost so far g. From point zero we have a choice between points one and two.

**Sammy.** Add each remaining estimate, called h. Choose the smallest sum among the waiting points.

**Sammy.** Going through point two gives us a cheaper way to reach point one. Replace its old cost.

**Adam.** When do we accept the goal?

**Sammy.** Here the estimates are consistent. Wait until the goal is the cheapest entry selected from the waiting list. We may find a better route after first seeing it.

*Show the diagram on @image1. Trace the three edges with cost one. Compare the two ways of entering the goal.*

![From zero, follow the highlighted path through two and one to three. Each edge on this route costs one. The direct edge from two to three costs seven.](diagram.svg)

## 1:13–2:02 · Revise the route

![Artificial intelligence example with the expected result](screen.svg)

*Write a small eight beside the first route to the goal, then replace it with three.*

**Adam.** Why was eight on the page at all?

**Sammy.** Reaching two cost one and the original direct edge cost seven. We had seen a route, but we still had a cheaper candidate to explore.

*Work through the entries on the left. Give the viewer five seconds to predict the result. Reveal the right side.*

```text
Select 0, 2, 1, 3
Route 0 → 2 → 1 → 3
Cost 3
```

**Adam.** What if the direct route from two becomes cheaper?

**Sammy.** Change the cost from point two to three to 2. Use the smaller point number to break a tie. Keep both equal-cost routes on paper.

## 2:02–2:40 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
0 → 2 → 3       cost 3
0 → 2 → 1 → 3   cost 3
```

**Sammy.** The new edge costs the same as the two shorter edges together. A search that stores just one previous point may return only one route.

**Adam.** What if every estimate were zero?

**Sammy.** The priority would be the cost paid so far. That gives uniform-cost search on this graph.

**If the demonstration differs** · Keep the estimate out of the cost you carry to the next point. Adding it to every edge charges for the same distance more than once.

[Lesson 03](lesson.md) · [Previous script](../02/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)
