<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/artificial-intelligence/index.md

PURPOSE:
  Guide the learner through Artificial intelligence. Trace breadth-first search.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Artificial intelligence · Trace breadth-first search

**Continue this course** · [Next lesson · Find the least costly route](02/lesson.md)

[03 · Choose the next search step with A*](03/lesson.md) · [Video script 03](03/script.md)

[04 · Check an A* estimate one edge at a time](04/lesson.md) · [Video script 04](04/script.md)

[Course directory](../index.md) · [Video script](script.md) · [Related lesson · 4. From an idea to a working program](../../02-programming/04-problems-and-algorithms.md)

**How do we find a route with the fewest steps?**

In a search problem a state describes where we are. Each allowed move connects one state to another. When all moves cost one step, breadth-first search uses a queue to explore nearby states before more distant ones.

## 1. Follow the steps

1. **Start at zero.** Put state zero in a queue. Mark it as seen immediately. Our goal is state three.
2. **Expand zero.** Remove zero. Read its outgoing moves from left to right. Add one and two and record zero as the parent of both.
3. **Find three.** Remove one. Skip two because it is already waiting. Add three and record one as its parent. Trace those parents back to zero.

![Start at zero · Queue [0]. Expand zero · Queue [1, 2]. Find three · Queue [2, 3]](trace.svg)

**Could we reach three through two instead?**

Yes. Both routes take two moves. We reach one first because zero lists it first. Once three has a parent, keep it. That way another route can’t rewrite how we first reached it.

## 2. Complete the worksheet

Draw a circle for each numbered state and an arrow for each listed move. Keep columns for the queue and the first parent. Stop when you first discover state 3.

```text
State    Allowed next states
  0         1, 2
  1         2, 3
  2         3
  3         none
```

**Pause here.** Write your answer beside the last row.

![Worked example with result mock-up](screen.svg)

```text
Path 0 → 1 → 3
Moves 2
```

## 3. Change one thing

Change the first row to list 2 before 1. Start with an empty queue and clear the parent column.

Keep your first answer beside the new one. Underline what changed.

![Practice screen with the expected result](practice.svg)

```text
Path 0 → 2 → 3
Moves 2
```

State two is now removed first and discovers three. The queue still puts every one-step state ahead of the two-step states.

### If your answer is different

If your trace repeats state two, mark a state when you add it to the queue. Waiting until removal lets another branch add it again.

## 4. Recognise an unreachable goal

Remove the arrows leading to state 3. Put zero in the queue and expand every reachable state, recording the queue after each removal.

**Worked answer.** The queue becomes [1, 2], then [2], then empty. No parent is ever recorded for three. Report that there is no route from zero under these moves.

### Check your understanding

Would this minimise travel time if moves had different durations?

**Answer.** Counting steps alone cannot compare different costs.

[Previous · Algorithms](../algorithms/index.md) · [Course directory](../index.md) · [Next · Design patterns](../design-patterns/index.md)
