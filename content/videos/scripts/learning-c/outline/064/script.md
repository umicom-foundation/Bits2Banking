<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/064/script.md

PURPOSE:
Record a practical demonstration of Standard arithmetic functions in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 064 · Standard arithmetic functions

**Cast** · Sammy (@image2) and Islam (@image3) · **Estimated time** 2:22

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [Standard arithmetic functions](../../../../../lessons/learning-c/measure-magnitudes-and-distances.md)

**Before recording** · Use `measure_distance.c` with the maths declarations visible. Where the lesson links the maths library separately, keep `-lm` after the source filename.

## 0:00–0:22 · The question

*At the office monitor, Islam points to the example. Use the left pane of @image1.*

**Islam.** I see two answers equal to five. Are those functions doing the same calculation?

**Sammy.** Look at how many inputs each one has. For sqrt, we already have the squared distance, twenty-five. For hypot, we have the horizontal and vertical components, three and four.

## 0:22–0:58 · One input

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![Standard arithmetic functions — worked example and result](screen.svg)

```c
double a = sqrt(25.0);
double b = hypot(3.0, 4.0);
printf("%.1f %.1f\n", a, b);
```

**Sammy.** Square three and four on paper. Add nine and sixteen and you get twenty-five. That explains the matching results. Now compare a different operation, taking the magnitude of a signed correction.

## 0:58–1:40 · Two inputs

*Switch @image1 to the illustration. Reveal each value as Islam follows the steps. Leave the last one covered for five seconds.*

![One input — 25. Two inputs — 3 and 4. Distance — 5](trace.svg)

**Sammy.** If you already have the two components, which call expresses what you want most directly?

**Islam.** I’d pass both to hypot. That also avoids having to form two squares myself.

*Islam turns back to the example.*

**Islam.** Could I just use sqrt on negative three to remove the sign?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:22 · Distance

**Sammy.** A negative real input is outside the real square root’s domain. Use abs for this small integer or fabs for a double. Check that each returns a positive three.

*Hold on the result while Islam checks it against the example.*

```text
5.0 5.0
```

**Pause and practise** · Match each operation to its input type.

[Previous · 063](../063/script.md) · [C video guide](../index.md) · [Next · 065](../065/script.md)
