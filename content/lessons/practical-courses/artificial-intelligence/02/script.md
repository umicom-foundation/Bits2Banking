<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/artificial-intelligence/02/script.md

PURPOSE:
  Record the example for Find the least costly route · Artificial intelligence.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Artificial intelligence 02 · Find the least costly route

**Continue this course** · [Next script · Choose the next search step with A*](../03/script.md)

**Recording time** About 2 minutes 30 seconds, including the demonstration. Sammy (@image2) and Sara (@image5) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Diagram](diagram.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 02](lesson.md) · [Previous script](../script.md) · [First exercise](../index.md) · [Practical courses](../../index.md)

## Before recording

Write the current cost and the previous state beside each node. Update both whenever you find a cheaper route. Arrows run from left to right in this list.

```text
From   To   Cost
 0     1      5
 0     2      1
 2     1      1
 1     3      1
 2     3      7
```

## 0:00–0:28 · Start at zero

*Start with the question on the monitor. Sara points to the first column.*

**Sara.** What changes when each move has a different cost?

**Sammy.** Breadth-first search counted moves. Now every arrow carries a nonnegative cost. Uniform-cost search keeps the least expensive known route to each state and takes the cheapest waiting route first.

## 0:28–1:13 · Improve a route

![Start at zero · 1 costs 5 · 2 costs 1. Improve a route · 2 → 1 costs 1. Finish at three · 2 + 1 = 3](trace.svg)

*@image1 · Trace the highlighted arrows. Add each edge cost aloud before comparing the two-move alternatives.*

![Highlighted arrows run from 0 to 2 to 1 to 3, each with cost 1. Direct edges 0 to 1 and 2 to 3 cost 5 and 7.](diagram.svg)

The numbers on the arrows are costs. The circles identify states.

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Put state zero on paper with cost zero. Follow its two arrows. The cheaper waiting state is two.

**Sammy.** Add one to the cost of reaching two. State one can now be reached for two instead of five. Replace the earlier estimate.

**Sammy.** Take state one at its improved cost. Add the last edge to three. Compare this total with going straight from two to three.

**Sara.** Why wait after finding a route to the goal?

**Sammy.** A cheaper path can still be waiting. With these nonnegative costs, settle the goal when its cheapest entry is taken from the queue.

## 1:13–1:53 · Finish at three

![Artificial intelligence example with the expected result](screen.svg)

*Work through the entries on the left. Give the viewer five seconds to predict the result. Reveal the right side.*

*Strike through the first estimate for state one.*

**Sara.** If I already wrote five beside state one, can I change it?

**Sammy.** Yes. That five was the best route we knew about at the time. Now draw the arrow from two and write two beside state one instead.

```text
0 → 2 → 1 → 3
Total 3
```

**Sara.** Could a route with fewer steps become cheaper?

**Sammy.** Change only the cost from two to three to 1. Restart from zero.

## 1:53–2:30 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
0 → 2 → 3
Total 2
```

**Sammy.** The direct edge from two now adds only one unit. Even if state one is processed first on the tie, going through it would cost three.

**Sara.** What if every edge costs one?

**Sammy.** Minimum cost then means fewest moves. A breadth-first search also gives an optimal route.

**If the demonstration differs** · If your first answer is six, check that you updated the cost and parent of state one after reaching two.

[Lesson 02](lesson.md) · [Previous script](../script.md) · [First exercise](../index.md) · [Practical courses](../../index.md)
