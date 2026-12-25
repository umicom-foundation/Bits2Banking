<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/029/script.md

PURPOSE:
Record a practical demonstration of Integer division and the % operator in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 029 · Integer division and the % operator

**Cast** · Sammy (@image2) and Islam (@image3) · **Estimated time** 2:22

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [Integer division and the % operator](../../../../../lessons/learning-c/divide-work-into-batches.md)

## 0:00–0:22 · The question

*Sammy brings up the example on the office projector. Islam reads it aloud. Use the left pane of @image1.*

**Islam.** Seventeen checks, five per batch. Why does the division say three?

**Sammy.** Count complete batches first. Three batches account for fifteen checks. Write seventeen above fifteen and subtract. We still have two checks that need somewhere to run.

## 0:22–0:58 · Divide

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![Integer division and the % operator — worked example and result](screen.svg)

```c
unsigned checks = 17U, capacity = 5U;
unsigned full = checks / capacity;
unsigned left = checks % capacity;
```

**Sammy.** The remainder operator gives us those two directly. A nonzero remainder needs one more batch, regardless of whether it contains one check or four. Keep the capacity positive in this example.

## 0:58–1:40 · Remainder

*Switch @image1 to the illustration. Reveal each value as Islam follows the steps. Leave the last one covered for five seconds.*

![Divide — 17 / 5 = 3. Remainder — 17 % 5 = 2. Total — 3 + 1 = 4](trace.svg)

**Sammy.** If the remainder goes from two to four, how many extra batches do we need?

**Islam.** Still just one. All four fit into the last batch.

*Islam turns back to the example.*

**Islam.** Can we just add one every time?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:22 · Total

**Sammy.** Try fifteen checks. Three batches already hold all of them. The remainder is zero, so adding one would count an empty batch.

*Hold on the result while Islam checks it against the example.*

```text
Full batches: 3
Checks left over: 2
Batches needed: 4
```

**Pause and practise** · Use the remainder to decide whether another batch is needed.

[Previous · 028](../028/script.md) · [C video guide](../index.md) · [Next · 030](../030/script.md)
