<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/data-structures/script.md

PURPOSE:
  Record a demonstration for Data structures. Follow a queue through a wraparound.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Follow a queue through a wraparound · Data structures

**Continue this course** · [Next script · Compare a stack with a queue](02/script.md)

**Estimated duration** 2:40 including the demonstration. Sammy (@image2) and Islam (@image3) at the office monitor.

**@image1** · [Diagram](trace.svg) · [Worked example](screen.svg) · [Practice](practice.svg)

[Open the lesson](index.md) · [All recordings](../index.md)

## Prepare the screen

Draw three boxes on paper. Copy each row as a new state. The dot means a free slot. Cover the last row and work out where 4 goes.

```text
Action     Slots     Front   Count
start      7 2 9       0       3
take       . 2 9       1       2
add 4      4 2 9       1       3
```

## 0:00–0:28 · Fill the slots

*Show the question on @image1. Keep the answer out of view.*

**Islam.** If the last slot is full, can I still add an item?

**Sammy.** A queue keeps the order in which items arrive. We’ll keep three numbered slots and a separate count. The front marks the next item to leave. When we reach the last slot, we can go back to slot zero.

## 0:28–1:20 · Remove the front

![Fill the slots · 7   2   9. Remove the front · _   2   9. Add at the back · 4   2   9](trace.svg)

*Sammy points to each column. Pause long enough for the viewer to follow each change.*

**Sammy.** Write 7, 2 and 9 in slots zero, one and two. The front is zero and the count is three.

**Sammy.** Take out 7. Move the front to slot one and reduce the count to two. Leave both other numbers where they are.

**Sammy.** Add the front and the count. Three divided by three leaves remainder zero. That gives us slot zero for 4.

**Islam.** So why don’t we read 4 first?

**Sammy.** Read from the front. Slot one still holds 2. Move right to 9, then take the turn back to slot zero. We wrote the new value into the first physical slot and it comes out last.

## 1:20–1:58 · Add at the back

![Worked example with result mock-up](screen.svg)

*Zoom in on the left of @image1. Work down the entries and mark each step. Pan right and hold the result.*

```text
Remove in order: 2 9 4
```

**Islam.** When we take out the next item, can we use that slot straight away?

**Sammy.** Take one more item from the front, then insert 7.

## 1:58–2:40 · Check the prediction

*Make the change on screen. Wait five seconds. Show the second result next to the first.*

![Practice screen with the expected result](practice.svg)

```text
Remove in order: 9 4 7
```

**Sammy.** The front advances to slot two. Slot one becomes free, so 7 follows 4.

**Islam.** How can the next free slot and the front have the same index?

**Sammy.** At a count of zero or three the formula gives the front. The count distinguishes empty from full.

**Sammy.** If you overwrite an item, check the count before inserting. A count of three means the queue is full.

[Return to the lesson](index.md)
