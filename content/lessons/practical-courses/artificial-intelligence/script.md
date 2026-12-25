<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/artificial-intelligence/script.md

PURPOSE:
  Record a demonstration for Artificial intelligence. Trace breadth-first search.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Trace breadth-first search · Artificial intelligence

**Continue this course** · [Next script · Find the least costly route](02/script.md)

**Estimated duration** 2:40 including the demonstration. Sammy (@image2) and Sara (@image5) at the office monitor.

**@image1** · [Diagram](trace.svg) · [Worked example](screen.svg) · [Practice](practice.svg)

[Open the lesson](index.md) · [All recordings](../index.md)

## Prepare the screen

Draw a circle for each numbered state and an arrow for each listed move. Keep columns for the queue and the first parent. Stop when you first discover state 3.

```text
State    Allowed next states
  0         1, 2
  1         2, 3
  2         3
  3         none
```

## 0:00–0:28 · Start at zero

*Show the question on @image1. Keep the answer out of view.*

**Sara.** How do we find a route with the fewest steps?

**Sammy.** In a search problem a state describes where we are. Each allowed move connects one state to another. When all moves cost one step, breadth-first search uses a queue to explore nearby states before more distant ones.

## 0:28–1:20 · Expand zero

![Start at zero · Queue [0]. Expand zero · Queue [1, 2]. Find three · Queue [2, 3]](trace.svg)

*Sammy points to each column. Pause long enough for the viewer to follow each change.*

**Sammy.** Put state zero in a queue. Mark it as seen immediately. Our goal is state three.

**Sammy.** Remove zero. Read its outgoing moves from left to right. Add one and two and record zero as the parent of both.

**Sammy.** Remove one. Skip two because it is already waiting. Add three and record one as its parent. Trace those parents back to zero.

**Sara.** Could we reach three through two instead?

**Sammy.** Yes. Both routes take two moves. We reach one first because zero lists it first. Once three has a parent, keep it. That way another route can’t rewrite how we first reached it.

## 1:20–1:58 · Find three

![Worked example with result mock-up](screen.svg)

*Zoom in on the left of @image1. Work down the entries and mark each step. Pan right and hold the result.*

```text
Path 0 → 1 → 3
Moves 2
```

**Sara.** If we draw the arrows in another order, will we still get a shortest route?

**Sammy.** Change the first row to list 2 before 1. Start with an empty queue and clear the parent column.

## 1:58–2:40 · Check the prediction

*Make the change on screen. Wait five seconds. Show the second result next to the first.*

![Practice screen with the expected result](practice.svg)

```text
Path 0 → 2 → 3
Moves 2
```

**Sammy.** State two is now removed first and discovers three. The queue still puts every one-step state ahead of the two-step states.

**Sara.** Would this minimise travel time if moves had different durations?

**Sammy.** Counting steps alone cannot compare different costs.

**Sammy.** If your trace repeats state two, mark a state when you add it to the queue. Waiting until removal lets another branch add it again.

[Return to the lesson](index.md)
