<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/031/script.md

PURPOSE:
Record a practical demonstration of The ternary operator in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 031 · The ternary operator

**Cast** · Sammy (@image2) and Adam (@image4) · **Estimated time** 2:22

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [The ternary operator](../../../../../lessons/learning-c/divide-work-into-batches.md)

## 0:00–0:22 · The question

*Sammy and Adam compare the lesson with the screen in the office. Use the left pane of @image1.*

**Adam.** Which number after the question mark do I use?

**Sammy.** Start on the left. We’ve already worked out that seventeen checks leave two after three complete batches. The expression asks whether the remainder is different from zero.

## 0:22–0:58 · Test

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![The ternary operator — worked example and result](screen.svg)

```c
unsigned full = 3U, left = 2U;
unsigned extra = left != 0U ? 1U : 0U;
printf("%u\n", full + extra);
```

**Sammy.** You can read it as a short question with two answers. When the test is true we evaluate the expression before the colon. Otherwise we evaluate the one after it. Only one supplies the value.

## 0:58–1:40 · True arm

*Switch @image1 to the illustration. Reveal each value as Adam follows the steps. Leave the last one covered for five seconds.*

![Test — 2 != 0. True arm — 1. Add — 3 + 1](trace.svg)

**Sammy.** If the extra value is one, does that mean there was only one check left?

**Adam.** No. One is the number of extra batches. There are two checks left in this example.

*Adam turns back to the example.*

**Adam.** How would you read that with fifteen checks?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:22 · Add

**Sammy.** Three complete batches and nothing left. The condition is false, extra becomes zero and the total stays at three. Write both cases as an if and else to compare.

*Hold on the result while Adam checks it against the example.*

```text
4
```

**Pause and practise** · Identify which of two expressions supplies the result.

[Previous · 030](../030/script.md) · [C video guide](../index.md) · [Next · 032](../032/script.md)
