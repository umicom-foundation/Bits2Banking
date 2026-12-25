<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/022/script.md

PURPOSE:
Record a practical demonstration of Operators and input or output in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 022 · Operators and input or output

**Cast** · Sammy (@image2) and Islam (@image3) · **Estimated time** 2:22

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [Operators and input or output](../../../../../lessons/learning-c/workshops/format-a-report.md)

## 0:00–0:22 · The question

*At the workstation, Islam pauses before the next step. Use the left pane of @image1.*

**Islam.** Why do those two calls look so similar when one reads and the other writes?

**Sammy.** Start at the keyboard. We want a number stored in average. For a double, scanf needs a percent sign followed by l and f, and it needs the address of that variable.

## 0:22–0:58 · Keyboard

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![Operators and input or output — worked example and result](screen.svg)

```c
double average;
if (scanf("%lf", &average) == 1) {
    printf("Mean %.2f\n", average);
}
```

**Sammy.** The double equals sign compares the number of successful assignments with one. Only then do we read the value back. Follow the arrow from storage to the final call. This time we pass the value itself.

## 0:58–1:40 · Store

*Switch @image1 to the illustration. Reveal each value as Islam follows the steps. Leave the last one covered for five seconds.*

![Keyboard — 7.5. Store — &average. Display — 7.50](trace.svg)

**Sammy.** Which value does the comparison test in that first line with scanf?

**Islam.** The number of successful assignments. I nearly read it as a test of the average itself.

*Islam turns back to the example.*

**Islam.** What would we see if I typed x?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:22 · Display

**Sammy.** That conversion fails. The comparison is false and this example prints no mean. Try again with seven point five and check the two decimal places.

*Hold on the result while Islam checks it against the example.*

```text
Input: 7.5
Mean 7.50
```

**Pause and practise** · Choose the right conversion for a value and its destination.

[Previous · 021](../021/script.md) · [C video guide](../index.md) · [Next · 023](../023/script.md)
