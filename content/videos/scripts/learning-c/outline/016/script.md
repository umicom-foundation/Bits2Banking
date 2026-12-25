<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/016/script.md

PURPOSE:
Record a practical demonstration of The assignment statement in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 016 · The assignment statement

**Cast** · Sammy (@image2) and Sara (@image5) · **Estimated time** 2:22

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [The assignment statement](../../../../../lessons/learning-c/workshops/read-a-statement.md)

## 0:00–0:22 · The question

*At the office monitor, Sara points to the example. Use the left pane of @image1.*

**Sara.** How can count equal itself plus one?

**Sammy.** In a maths equation that would look very odd. In C this line is an instruction to change a stored value. Cover the name on the left and work out the expression on the right.

## 0:22–0:58 · Read

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![The assignment statement — worked example and result](screen.svg)

```c
int count = 3;
count = count + 1;
printf("%d\n", count);
```

**Sammy.** Uncover the left side. It names the destination. Three was available while we evaluated the expression. Four replaces it only when we assign the result. Trace the next line using that new value.

## 0:58–1:40 · Calculate

*Switch @image1 to the illustration. Reveal each value as Sara follows the steps. Leave the last one covered for five seconds.*

![Read — 3. Calculate — 3 + 1. Store — 4](trace.svg)

**Sammy.** Which of the two appearances of count supplies the old number?

**Sara.** The one to the right of the equals sign. The one on the left tells us where the answer belongs.

*Sara turns back to the example.*

**Sara.** What happens if I write the same assignment twice?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:22 · Store

**Sammy.** The second one starts from four. It stores five. Compare that with assigning a fixed four twice. In that case the final value would still be four.

*Hold on the result while Sara checks it against the example.*

```text
4
```

**Pause and practise** · Follow the right side before changing the left.

[Previous · 015](../015/script.md) · [C video guide](../index.md) · [Next · 017](../017/script.md)
