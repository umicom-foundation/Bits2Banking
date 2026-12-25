<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/artificial-intelligence/02/lesson.md

PURPOSE:
  Guide the learner through Find the least costly route · Artificial intelligence.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Artificial intelligence 02 · Find the least costly route

**Continue this course** · [Next lesson · Choose the next search step with A*](../03/lesson.md)

[Video script](script.md) · [Previous lesson](../index.md) · [Practical courses](../../index.md)

**What changes when each move has a different cost?**

Breadth-first search counted moves. Now every arrow carries a nonnegative cost. Uniform-cost search keeps the least expensive known route to each state and takes the cheapest waiting route first.

## 1. Trace the example

![Start at zero · 1 costs 5 · 2 costs 1. Improve a route · 2 → 1 costs 1. Finish at three · 2 + 1 = 3](trace.svg)

### Follow the least costly path

![Highlighted arrows run from 0 to 2 to 1 to 3, each with cost 1. Direct edges 0 to 1 and 2 to 3 cost 5 and 7.](diagram.svg)

The numbers on the arrows are costs. The circles identify states.

1. **Start at zero.** Put state zero on paper with cost zero. Follow its two arrows. The cheaper waiting state is two.
2. **Improve a route.** Add one to the cost of reaching two. State one can now be reached for two instead of five. Replace the earlier estimate.
3. **Finish at three.** Take state one at its improved cost. Add the last edge to three. Compare this total with going straight from two to three.

**Why wait after finding a route to the goal?**

A cheaper path can still be waiting. With these nonnegative costs, settle the goal when its cheapest entry is taken from the queue.

## 2. Work through the worksheet

Write the current cost and the previous state beside each node. Update both whenever you find a cheaper route. Arrows run from left to right in this list.

```text
From   To   Cost
 0     1      5
 0     2      1
 2     1      1
 1     3      1
 2     3      7
```

![Artificial intelligence example with the expected result](screen.svg)

**If I already wrote five beside state one, can I change it?**

Yes. That five was the best route we knew about at the time. Now draw the arrow from two and write two beside state one instead.

### Expected result

```text
0 → 2 → 1 → 3
Total 3
```

## 3. Could a route with fewer steps become cheaper?

Change only the cost from two to three to 1. Restart from zero.

Pause here and write down your prediction.

![Practice mock-up after the change](practice.svg)

```text
0 → 2 → 3
Total 2
```

The direct edge from two now adds only one unit. Even if state one is processed first on the tie, going through it would cost three.

### If your result differs

If your first answer is six, check that you updated the cost and parent of state one after reaching two.

## 4. Check your understanding

What if every edge costs one?

**Worked answer.** Minimum cost then means fewest moves. A breadth-first search also gives an optimal route.

[Video script](script.md) · [Previous lesson](../index.md) · [Practical courses](../../index.md)
