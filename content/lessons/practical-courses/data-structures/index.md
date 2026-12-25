<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/data-structures/index.md

PURPOSE:
  Guide the learner through Data structures. Follow a queue through a wraparound.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Data structures · Follow a queue through a wraparound

**Continue this course** · [Next lesson · Compare a stack with a queue](02/lesson.md)

[03 · Check pairs of brackets with a stack](03/lesson.md) · [Video script 03](03/script.md)

[04 · Locate the unclosed bracket](04/lesson.md) · [Video script 04](04/script.md)

[Course directory](../index.md) · [Video script](script.md) · [Related lesson · Queues and wraparound storage](../../02-programming/learning-data-structures/03-queues-and-wraparound.md)

**If the last slot is full, can I still add an item?**

A queue keeps the order in which items arrive. We’ll keep three numbered slots and a separate count. The front marks the next item to leave. When we reach the last slot, we can go back to slot zero.

## 1. Follow the steps

1. **Fill the slots.** Write 7, 2 and 9 in slots zero, one and two. The front is zero and the count is three.
2. **Remove the front.** Take out 7. Move the front to slot one and reduce the count to two. Leave both other numbers where they are.
3. **Add at the back.** Add the front and the count. Three divided by three leaves remainder zero. That gives us slot zero for 4.

![Fill the slots · 7   2   9. Remove the front · _   2   9. Add at the back · 4   2   9](trace.svg)

**So why don’t we read 4 first?**

Read from the front. Slot one still holds 2. Move right to 9, then take the turn back to slot zero. We wrote the new value into the first physical slot and it comes out last.

## 2. Complete the worksheet

Draw three boxes on paper. Copy each row as a new state. The dot means a free slot. Cover the last row and work out where 4 goes.

```text
Action     Slots     Front   Count
start      7 2 9       0       3
take       . 2 9       1       2
add 4      4 2 9       1       3
```

**Pause here.** Write your answer beside the last row.

![Worked example with result mock-up](screen.svg)

```text
Remove in order: 2 9 4
```

## 3. Change one thing

Take one more item from the front, then insert 7.

Keep your first answer beside the new one. Underline what changed.

![Practice screen with the expected result](practice.svg)

```text
Remove in order: 9 4 7
```

The front advances to slot two. Slot one becomes free, so 7 follows 4.

### If your answer is different

If you overwrite an item, check the count before inserting. A count of three means the queue is full.

## 4. Trace an empty queue

Remove all three items from the original full queue. Write down the front and count after each removal. Try a fourth removal on paper.

**Worked answer.** The pairs are (1, 2), (2, 1) and (0, 0). Stop at zero items. The next removal must report an empty queue without reading slot zero.

### Check your understanding

How can the next free slot and the front have the same index?

**Answer.** At a count of zero or three the formula gives the front. The count distinguishes empty from full.

[Course directory](../index.md) · [Next · Algorithms](../algorithms/index.md)
