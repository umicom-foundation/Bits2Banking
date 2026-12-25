<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/data-structures/02/script.md

PURPOSE:
  Record the example for Compare a stack with a queue · Data structures.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Data structures 02 · Compare a stack with a queue

**Continue this course** · [Next script · Check pairs of brackets with a stack](../03/script.md)

**Recording time** About 2 minutes 30 seconds, including the demonstration. Sammy (@image2) and Islam (@image3) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Diagram](diagram.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 02](lesson.md) · [Previous script](../script.md) · [First exercise](../index.md) · [Practical courses](../../index.md)

## Before recording

On paper write the following operations down the left margin. Draw two columns for the remaining contents. In the stack column put the top on the right.

```text
Add 7, 2, 9
Remove one
Add 4
Remove one
Remove one
Remove one
```

## 0:00–0:28 · Write the arrivals

*Start with the question on the monitor. Islam points to the first column.*

**Islam.** If two collections receive the same values, which one gives back the first value?

**Sammy.** Use the three values from the circular queue. A stack adds and removes at the same end. Put the two structures side by side and watch which entry each operation can reach.

## 0:28–1:13 · Remove once

![Write the arrivals · 7 → 2 → 9. Remove once · Queue 7 · Stack 9. Add another value · Push 4](trace.svg)

*@image1 · Point to the front of the queue and then the top of the stack. Ask which number leaves first.*

![A queue removes 7 from the front. A stack holding the same arrivals pops 9 from the top.](diagram.svg)

Read both diagrams after adding 7, 2 and 9 in that order.

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Draw a row and a column. Write seven at the left of the row and at the bottom of the column. Add two and nine in order.

**Sammy.** Take the oldest entry from the front of the queue. Pop the top entry from the stack. Circle the two different answers.

**Sammy.** Append four on the right of the queue and put four on top of the stack. Predict which collection will return it immediately.

**Islam.** Why have both structures still got three entries?

**Sammy.** Each gained one value after losing one. Counting tells us the size. To predict the next removal we also need to know which end is used.

## 1:13–1:53 · Add another value

![Data structures example with the expected result](screen.svg)

*Work through the entries on the left. Give the viewer five seconds to predict the result. Reveal the right side.*

*Cover the removal rows and put a finger on the next item in each collection.*

**Islam.** We’ve just added four. Which end do you reach for first?

**Sammy.** I get two from the queue and four from the stack. They contain the same number of entries, but the next entry depends on the rule for removal.

```text
Queue returns 7 2 9 4
Stack returns 9 4 2 7
```

**Islam.** What if we add four before we take anything out?

**Sammy.** Use capacity four. Move Add 4 above the first removal and start again.

## 1:53–2:30 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
Queue returns 7 2 9 4
Stack returns 4 9 2 7
```

**Sammy.** Four is now the most recent entry when we first pop. Seven is still the earliest arrival, so the queue gives the same sequence.

**Islam.** After two removals in the revised trace, which values remain on the stack?

**Sammy.** Seven and two remain, with two on top.

**If the demonstration differs** · If the two traces agree, mark the front and the top on every row. Keep a separate record of the values removed.

[Lesson 02](lesson.md) · [Previous script](../script.md) · [First exercise](../index.md) · [Practical courses](../../index.md)
