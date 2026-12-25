<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/data-structures/02/lesson.md

PURPOSE:
  Guide the learner through Compare a stack with a queue · Data structures.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Data structures 02 · Compare a stack with a queue

**Continue this course** · [Next lesson · Check pairs of brackets with a stack](../03/lesson.md)

[Video script](script.md) · [Previous lesson](../index.md) · [Practical courses](../../index.md)

**If two collections receive the same values, which one gives back the first value?**

Use the three values from the circular queue. A stack adds and removes at the same end. Put the two structures side by side and watch which entry each operation can reach.

## 1. Trace the example

![Write the arrivals · 7 → 2 → 9. Remove once · Queue 7 · Stack 9. Add another value · Push 4](trace.svg)

### The first removal

![A queue removes 7 from the front. A stack holding the same arrivals pops 9 from the top.](diagram.svg)

Read both diagrams after adding 7, 2 and 9 in that order.

1. **Write the arrivals.** Draw a row and a column. Write seven at the left of the row and at the bottom of the column. Add two and nine in order.
2. **Remove once.** Take the oldest entry from the front of the queue. Pop the top entry from the stack. Circle the two different answers.
3. **Add another value.** Append four on the right of the queue and put four on top of the stack. Predict which collection will return it immediately.

**Why have both structures still got three entries?**

Each gained one value after losing one. Counting tells us the size. To predict the next removal we also need to know which end is used.

## 2. Work through the worksheet

On paper write the following operations down the left margin. Draw two columns for the remaining contents. In the stack column put the top on the right.

```text
Add 7, 2, 9
Remove one
Add 4
Remove one
Remove one
Remove one
```

![Data structures example with the expected result](screen.svg)

**We’ve just added four. Which end do you reach for first?**

I get two from the queue and four from the stack. They contain the same number of entries, but the next entry depends on the rule for removal.

### Expected result

```text
Queue returns 7 2 9 4
Stack returns 9 4 2 7
```

## 3. What if we add four before we take anything out?

Use capacity four. Move Add 4 above the first removal and start again.

Pause here and write down your prediction.

![Practice mock-up after the change](practice.svg)

```text
Queue returns 7 2 9 4
Stack returns 4 9 2 7
```

Four is now the most recent entry when we first pop. Seven is still the earliest arrival, so the queue gives the same sequence.

### If your result differs

If the two traces agree, mark the front and the top on every row. Keep a separate record of the values removed.

## 4. Check your understanding

After two removals in the revised trace, which values remain on the stack?

**Worked answer.** Seven and two remain, with two on top.

[Video script](script.md) · [Previous lesson](../index.md) · [Practical courses](../../index.md)
