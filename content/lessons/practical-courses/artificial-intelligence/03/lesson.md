<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/artificial-intelligence/03/lesson.md

PURPOSE:
  Guide the learner through Choose the next search step with A* · Artificial intelligence.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Artificial intelligence 03 · Choose the next search step with A*

**Continue this course** · [Next lesson · Check an A* estimate one edge at a time](../04/lesson.md)

[Video script](script.md) · [Previous lesson](../02/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)

**Would you visit the point closest to the goal if it was expensive to reach?**

Draw the directed graph from the previous lesson. Beside each point write an estimate of the cost still to come. A* adds that estimate to the cost already paid.

## 1. Trace the example

![Start at zero · g = 0. Rank the choices · 5 + 1 vs 1 + 2. Revise the route · 1 + 1 = 2](trace.svg)

1. **Start at zero.** Call the cost so far g. From point zero we have a choice between points one and two.
2. **Rank the choices.** Add each remaining estimate, called h. Choose the smallest sum among the waiting points.
3. **Revise the route.** Going through point two gives us a cheaper way to reach point one. Replace its old cost.

**When do we accept the goal?**

Here the estimates are consistent. Wait until the goal is the cheapest entry selected from the waiting list. We may find a better route after first seeing it.

### Compare the costs on the directed edges

![From zero, follow the highlighted path through two and one to three. Each edge on this route costs one. The direct edge from two to three costs seven.](diagram.svg)

## 2. Work through the worksheet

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

**Why was eight on the page at all?**

Reaching two cost one and the original direct edge cost seven. We had seen a route, but we still had a cheaper candidate to explore.

### Build the waiting list by hand

1. After leaving zero, write `1 → 5 + 1` and `2 → 1 + 2`. The sums are six and three, so inspect point two next.
2. From two, update point one to `2 + 1 = 3`. Add the goal with `8 + 0 = 8`. Choose point one before the goal.
3. The edge from one to three costs one. Replace the goal cost of eight with three and record one as its predecessor. Follow predecessors backwards and reverse the list.

![Artificial intelligence example with the expected result](screen.svg)

### Expected result

```text
Select 0, 2, 1, 3
Route 0 → 2 → 1 → 3
Cost 3
```

## 3. What if the direct route from two becomes cheaper?

Change the cost from point two to three to 2. Use the smaller point number to break a tie. Keep both equal-cost routes on paper.

Write your prediction beside the first result before you check it.

![Practice mock-up after the change](practice.svg)

```text
0 → 2 → 3       cost 3
0 → 2 → 1 → 3   cost 3
```

The new edge costs the same as the two shorter edges together. A search that stores just one previous point may return only one route.

### If your result differs

Keep the estimate out of the cost you carry to the next point. Adding it to every edge charges for the same distance more than once.

## 4. Check your understanding

What if every estimate were zero?

**Worked answer.** The priority would be the cost paid so far. That gives uniform-cost search on this graph.

[Video script](script.md) · [Previous lesson](../02/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)
