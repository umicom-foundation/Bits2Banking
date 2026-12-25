<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/081/script.md

PURPOSE:
Record a practical demonstration of Recursion in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 081 · Recursion

**Cast** · Sammy (@image2) and Islam (@image3) · **Estimated time** 2:42

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [Recursion](../../../../../lessons/learning-c/trace-a-recursive-function.md)

**Before recording** · Use `count_checks_recursively.c`. The diagram abbreviates sum_checks(checks, count) to sum(count). Every call sees the same array.

## 0:00–0:22 · The question

*Sammy brings up the example on the office projector. Islam reads it aloud. Use the left pane of @image1.*

**Islam.** When the function calls itself, what happens to the addition it hasn’t finished?

**Sammy.** Write the three values four, two and three. The first call sets aside the last value, three, and asks for the sum of the first two. Leave a blank beside that three.

## 0:22–0:58 · Call down

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![Recursion — worked example and result](screen.svg)

```c
if (count == 0U) return 0U;
return checks[count - 1U]
     + sum_checks(checks, count - 1U);
```

**Sammy.** Repeat until the count reaches zero. That call returns immediately. Work back up, filling the blanks. Four plus zero gives four. Two plus four gives six. Three plus six gives nine.

## 0:58–1:58 · Base case

*Switch @image1 to the illustration. Reveal each value as Islam follows the steps. Leave the last one covered for five seconds.*

![Call down — 3 → 2 → 1. Base case — 0 returns 0. Return — 4 → 6 → 9](trace.svg)

*Cut to [the close-up](detail.svg) for @image1. Read down the staircase of calls. On the way back, uncover the results from bottom to top.*

![Read down the staircase of calls. On the way back, uncover the results from bottom to top.](detail.svg)

**Sammy.** Which call can give us an answer without making another call?

**Islam.** The one with a count of zero. That’s the first blank I can fill in on the way back.

*Islam turns back to the example.*

**Islam.** Why does the zero check come before looking up the element?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:58–2:42 · Return

**Sammy.** With no elements there’s no last index. The check stops the recursion before subtracting one from an unsigned zero. Try a single element and draw both calls.

*Hold on the result while Islam checks it against the example.*

```text
count 0 → 0
count 1 → 4
count 2 → 6
count 3 → 9
```

**Pause and practise** · Trace the base case and then the returning calls.

[Previous · 080](../080/script.md) · [C video guide](../index.md) · [Next · 082](../082/script.md)
