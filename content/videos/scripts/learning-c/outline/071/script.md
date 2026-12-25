<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/071/script.md

PURPOSE:
Record a practical demonstration of abs, fabs and labs in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 071 · abs, fabs and labs

**Cast** · Sammy (@image2) and Islam (@image3) · **Estimated time** 2:22

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [abs, fabs and labs](../../../../../lessons/learning-c/measure-magnitudes-and-distances.md)

## 0:00–0:22 · The question

*Sammy and Islam compare the lesson with the screen in the office. Use the left pane of @image1.*

**Islam.** Why do we need three functions just to remove a minus sign?

**Sammy.** Start with the declarations. The difference is an int, the offset is a long and the correction has a fractional part. We want to keep the size of each value in its own type.

## 0:22–0:58 · int

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![abs, fabs and labs — worked example and result](screen.svg)

```c
printf("%d\n", abs(-3));
printf("%ld\n", labs(-120L));
printf("%.2f\n", fabs(-1.25));
```

**Sammy.** Find abs and labs in stdlib.h. Find fabs in math.h. Follow each result into the matching print conversion. The decimal part of one point two five survives because we used the floating-point function.

## 0:58–1:40 · long

*Switch @image1 to the illustration. Reveal each value as Islam follows the steps. Leave the last one covered for five seconds.*

![int — abs. long — labs. double — fabs](trace.svg)

**Sammy.** Where is the choice between the three functions made?

**Islam.** When we write the call. I have to check the argument’s type instead of choosing by how the printed number looks.

*Islam turns back to the example.*

**Islam.** What would abs do with that decimal value?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:22 · double

**Sammy.** It takes an int, so this small input would lose the fraction before the call. Also check that an integer magnitude fits the result type. The most negative integer can be a problem.

*Hold on the result while Islam checks it against the example.*

```text
3
120
1.25
```

**Pause and practise** · Choose the magnitude function for int, double or long.

[Previous · 070](../070/script.md) · [C video guide](../index.md) · [Next · 072](../072/script.md)
