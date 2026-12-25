<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/067/script.md

PURPOSE:
Record a practical demonstration of hypot in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 067 · hypot

**Cast** · Sammy (@image2) and Islam (@image3) · **Estimated time** 2:42

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [hypot](../../../../../lessons/learning-c/measure-magnitudes-and-distances.md)

## 0:00–0:22 · The question

*Sammy and Islam compare the lesson with the screen in the office. Use the left pane of @image1.*

**Islam.** If I move three units across and four down, why is the distance only five?

**Sammy.** Trace both movements on the grid. Seven is the length of the route with a turn. We want the straight line joining the starting point to the finishing point.

## 0:22–0:58 · Across

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![hypot — worked example and result](screen.svg)

```c
double across = 3.0, down = 4.0;
double distance = hypot(across, down);
printf("%.1f\n", distance);
```

**Sammy.** Those two movements meet at a right angle. The square on the diagonal has area nine plus sixteen. The function hypot calculates the length directly from the two components. You can check it against five times five.

## 0:58–1:58 · Down

*Switch @image1 to the illustration. Reveal each value as Islam follows the steps. Leave the last one covered for five seconds.*

![Across — 3. Down — 4. Diagonal — 5](trace.svg)

*Cut to [the close-up](detail.svg) for @image1. Follow the two sides in turn. Then trace the diagonal between the same endpoints.*

![Follow the two sides in turn. Then trace the diagonal between the same endpoints.](detail.svg)

**Sammy.** If one side were zero, what shape would be left on the grid?

**Islam.** A straight horizontal or vertical line. Its length would be the magnitude of the other component.

*Islam turns back to the example.*

**Islam.** Would moving left instead of right change that length?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:58–2:42 · Diagonal

**Sammy.** Pass negative three and four. The endpoint moves to the other side, but the straight distance is still five. Try zero for across and the distance becomes four.

*Hold on the result while Islam checks it against the example.*

```text
5.0
```

**Pause and practise** · Calculate the distance from two components.

[Previous · 066](../066/script.md) · [C video guide](../index.md) · [Next · 068](../068/script.md)
