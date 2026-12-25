<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/066/script.md

PURPOSE:
Record a practical demonstration of asin, acos and atan in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 066 · asin, acos and atan

**Cast** · Sammy (@image2) and Adam (@image4) · **Estimated time** 2:42

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [asin, acos and atan](../../../../../lessons/learning-c/calculate-with-angles.md)

## 0:00–0:22 · The question

*At the workstation, Adam pauses before the next step. Use the left pane of @image1.*

**Adam.** If I know the height on the unit circle, can I work back to the angle?

**Sammy.** Take the half we just calculated. Call asin with that number. Leave the result in radians first and compare it with pi divided by six.

## 0:22–0:58 · Ratio

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![asin, acos and atan — worked example and result](screen.svg)

```c
double pi = acos(-1.0);
double a = pi / 6.0;
double s = asin(sin(a));
double c = acos(cos(a));
double t = atan(tan(a));
```

**Sammy.** Multiply each answer by one hundred and eighty and divide by pi. All three return thirty degrees here. For asin and acos, the input must be between minus one and one inclusive.

## 0:58–1:58 · asin

*Switch @image1 to the illustration. Reveal each value as Adam follows the steps. Leave the last one covered for five seconds.*

![Ratio — 0.5. asin — π / 6. Degrees — 30°](trace.svg)

*Cut to [the close-up](detail.svg) for @image1. Cover the angle. Start at the vertical side and recover the angle in radians.*

![Cover the angle. Start at the vertical side and recover the angle in radians.](detail.svg)

**Sammy.** How can you tell whether we’ve remembered to convert the answer back into degrees?

**Adam.** Look at the value and its label together. About zero point five two four would still be in radians.

*Adam turns back to the example.*

**Adam.** Would they always return the original angle?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:58–2:42 · Degrees

**Sammy.** No. Thirty and one hundred and fifty degrees share the same sine. The inverse function selects one angle from a specified range. Try asin of a half and check which one you get.

*Hold on the result while Adam checks it against the example.*

```text
After converting to degrees
asin   30.0
acos   30.0
atan   30.0
```

**Pause and practise** · Compare a returned angle with the original one.

[Previous · 065](../065/script.md) · [C video guide](../index.md) · [Next · 067](../067/script.md)
