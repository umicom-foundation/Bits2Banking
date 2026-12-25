<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/068/script.md

PURPOSE:
Record a practical demonstration of sqrt in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 068 · sqrt

**Cast** · Sammy (@image2) and Adam (@image4) · **Estimated time** 2:42

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [sqrt](../../../../../lessons/learning-c/measure-magnitudes-and-distances.md)

## 0:00–0:22 · The question

*At the office monitor, Adam points to the example. Use the left pane of @image1.*

**Adam.** How can I check a square root without calling the same function again?

**Sammy.** Start with the square of the distance. Three times three is nine. Four times four is sixteen. Add them before asking for the square root.

## 0:22–0:58 · Sum

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![sqrt — worked example and result](screen.svg)

```c
double squared = 3.0 * 3.0 + 4.0 * 4.0;
if (squared >= 0.0) {
    double d = sqrt(squared);
    printf("%.1f %.1f\n", d, d * d);
}
```

**Sammy.** The nonnegative check comes before the call. Take the result and multiply it by itself. For this input you get the original twenty-five. For many other values the square root is rounded in floating point.

## 0:58–1:58 · Square root

*Switch @image1 to the illustration. Reveal each value as Adam follows the steps. Leave the last one covered for five seconds.*

![Sum — 9 + 16. Square root — 5. Square again — 25](trace.svg)

*Cut to [the close-up](detail.svg) for @image1. Check the two squares before revealing the length on the diagonal.*

![Check the two squares before revealing the length on the diagonal.](detail.svg)

**Sammy.** Which result would you save if you wanted to check the calculation later?

**Adam.** The value before we formatted it. I’d keep the original input as well.

*Adam turns back to the example.*

**Adam.** Would comparing the two results for exact equality always work?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:58–2:42 · Square again

**Sammy.** Try two in place of twenty-five. Keep the full precision during the calculation. For approximate results use a tolerance appropriate to the quantities you’re measuring.

*Hold on the result while Adam checks it against the example.*

```text
5.0 25.0
```

**Pause and practise** · Check a distance using a sum of squares.

[Previous · 067](../067/script.md) · [C video guide](../index.md) · [Next · 069](../069/script.md)
