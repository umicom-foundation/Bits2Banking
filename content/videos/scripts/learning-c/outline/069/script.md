<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/069/script.md

PURPOSE:
Record a practical demonstration of exp in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 069 · exp

**Cast** · Sammy (@image2) and Sara (@image5) · **Estimated time** 2:22

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [exp](../../../../../lessons/learning-c/work-with-exponents-and-logarithms.md)

**Before recording** · Open `scale_readings.c` and find the ratio 8.0. Use exp(0.0) as a separate check before displaying the logarithm from the example.

## 0:00–0:22 · The question

*Sammy brings up the example on the office projector. Sara reads it aloud. Use the left pane of @image1.*

**Sara.** What does the e in exp actually stand for?

**Sammy.** It’s a fixed mathematical constant, roughly two point seven one eight. Calling exp with a number raises e to that power. Start with zero as the exponent and predict the first line.

## 0:22–0:58 · Original

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![exp — worked example and result](screen.svg)

```c
printf("%.1f\n", exp(0.0));
double power = log(8.0);
printf("%.3f\n", power);
printf("%.1f\n", exp(power));
```

**Sammy.** The natural logarithm asks which power of e produces eight. We display that exponent to three decimals. Now pass the stored value to exp and follow the calculation back to eight.

## 0:58–1:40 · Natural log

*Switch @image1 to the illustration. Reveal each value as Sara follows the steps. Leave the last one covered for five seconds.*

![Original — 8. Natural log — ≈ 2.079. Recover — ≈ 8](trace.svg)

**Sammy.** Where did we round the exponent to three decimal places?

**Sara.** Only in the printed line. The number we pass to exp still has the available precision.

*Sara turns back to the example.*

**Sara.** Can I replace power with the three digits after the decimal point that I see here?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:22 · Recover

**Sammy.** Use the full stored number. Typing the rounded value two point zero seven nine loses some accuracy. Print more decimal places on the last line to see the difference.

*Hold on the result while Sara checks it against the example.*

```text
1.0
2.079
8.0
```

**Pause and practise** · Compare an exponential with its inverse.

[Previous · 068](../068/script.md) · [C video guide](../index.md) · [Next · 070](../070/script.md)
