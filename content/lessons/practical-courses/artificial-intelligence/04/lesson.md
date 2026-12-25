<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/artificial-intelligence/04/lesson.md

PURPOSE:
  Explain the worked example in Check an A* estimate one edge at a time · Artificial intelligence.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Artificial intelligence 04 · Check an A* estimate one edge at a time

[Video script](script.md) · [Previous lesson](../03/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)

**How do we know the estimates on our route diagram agree with each other?**

An estimate describes the cost still ahead. If a single step costs one, moving along it should not reduce a consistent estimate by more than one. We can check that on every directed edge.

## 1. Trace the example

![Read the start · h(0) = 3. Calculate a bound · 1 + h(2) = 3. Compare · 3 ≤ 3](trace.svg)

1. **Read the start.** Take the number written beside the point where the arrow starts.
2. **Calculate a bound.** Add the cost of the arrow to the estimate at the other end. This gives the comparison limit.
3. **Compare.** Check that the starting estimate is no greater than that limit. Equality is allowed.

**Why check arrows that were outside the final route?**

Search can encounter those arrows too. A consistency check applies to every allowed step. Also check that the estimate at the goal is zero.

### Check the incoming edge to point two

![The step costs one. With estimates three and two the drop equals one. Changing the estimate at point two to one makes the drop two.](diagram.svg)

## 2. Work through the worksheet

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

### Follow the example

1. Label the two ends of the arrow `u` and `v`.
2. Write `h(u) ≤ cost(u,v) + h(v)` below it. Substitute three, one and two for the arrow from zero to two.
3. Check the remaining four rows with their own endpoints.

**Is the cost paid so far part of this check?**

No. This local comparison uses just the two estimates and the cost printed on the arrow.

![Artificial intelligence example with the expected result](screen.svg)

### Expected result

```text
0 → 1    3 ≤ 6
0 → 2    3 ≤ 3
2 → 1    2 ≤ 2
1 → 3    1 ≤ 1
2 → 3    2 ≤ 7
```

## 3. Could a smaller estimate break the check?

Change only the estimate at point two from 2 to 1. Recheck the incoming arrow from zero.

Write your prediction beside the first result before you check it.

![Practice mock-up after the change](practice.svg)

```text
0 → 2    3 > 2
Consistency fails
```

The estimate drops by two while the edge costs only one. Lowering the estimate at a destination can make an incoming inequality fail.

### If your result differs

If you see no change, check which end of the arrow uses the new number. For the edge from zero to two the changed estimate is on the right.

## 4. Check your understanding

Would setting all four estimates to zero pass?

**Worked answer.** Yes. All five edge costs are positive and the goal estimate would still be zero.

[Video script](script.md) · [Previous lesson](../03/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)
