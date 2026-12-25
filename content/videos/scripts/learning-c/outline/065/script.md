<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/065/script.md

PURPOSE:
Record a practical demonstration of sin, cos and tan in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 065 · sin, cos and tan

**Cast** · Sammy (@image2) and Sara (@image5) · **Estimated time** 2:42

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [sin, cos and tan](../../../../../lessons/learning-c/calculate-with-angles.md)

**Before recording** · Use `measure_angle.c` and leave the drawing on screen during the conversion. Keep the full angle in memory and round only the displayed values.

## 0:00–0:22 · The question

*Sammy brings up the example on the office projector. Sara reads it aloud. Use the left pane of @image1.*

**Sara.** Why didn’t sin of thirty give me a half?

**Sammy.** Show me the unit beside your thirty. The course drawing uses degrees, but the C functions take radians. A half turn is one hundred and eighty degrees or pi radians. Let’s convert before we call them.

## 0:22–0:58 · Degrees

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![sin, cos and tan — worked example and result](screen.svg)

```c
double pi = acos(-1.0);
double a = 30.0 * pi / 180.0;
printf("%.3f\n", sin(a));
printf("%.3f\n", cos(a));
printf("%.3f\n", tan(a));
```

**Sammy.** On a unit circle, think of cosine as the horizontal position and sine as the height. Tangent is the height divided by the horizontal position where that division is defined. Compare the three values on screen.

## 0:58–1:58 · Radians

*Switch @image1 to the illustration. Reveal each value as Sara follows the steps. Leave the last one covered for five seconds.*

![Degrees — 30°. Radians — π / 6. Sine — 0.500](trace.svg)

*Cut to [the close-up](detail.svg) for @image1. Trace the hypotenuse with a finger, then the horizontal and vertical sides.*

![Trace the hypotenuse with a finger, then the horizontal and vertical sides.](detail.svg)

**Sammy.** Can you check the tangent from the two numbers above it?

**Sara.** Half divided by about zero point eight six six is close to zero point five seven seven.

*Sara turns back to the example.*

**Sara.** What angle is easiest to use as a check?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:58–2:42 · Sine

**Sammy.** Try zero degrees. The point is all the way to the right. Its height is zero, the horizontal position is one and the tangent is zero.

*Hold on the result while Sara checks it against the example.*

```text
0.500
0.866
0.577
```

**Pause and practise** · Convert to radians before evaluating an angle.

[Previous · 064](../064/script.md) · [C video guide](../index.md) · [Next · 066](../066/script.md)
