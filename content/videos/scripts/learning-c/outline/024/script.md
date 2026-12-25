<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/024/script.md

PURPOSE:
Record a practical demonstration of Formatted output in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 024 · Formatted output

**Cast** · Sammy (@image2) and Adam (@image4) · **Estimated time** 2:22

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [Formatted output](../../../../../lessons/learning-c/workshops/format-a-report.md)

## 0:00–0:22 · The question

*At the office monitor, Adam points to the example. Use the left pane of @image1.*

**Adam.** How did you get both decimal points to line up?

**Sammy.** I’ll put a vertical bar on either side of each field so we can count the spaces. The first conversion reserves at least eight positions for the label. The minus sign aligns that label to the left.

## 0:22–0:58 · Width

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![Formatted output — worked example and result](screen.svg)

```c
printf("|%-8s|%8.2f|\n", "Mean", 7.5);
printf("|%-8s|%8.2f|\n", "Total", 22.5);
```

**Sammy.** Now look at the second field. Seven point five becomes four printed characters with two decimals. Four spaces complete the width. The next number needs an extra digit, so it gets one fewer space.

## 0:58–1:40 · Precision

*Switch @image1 to the illustration. Reveal each value as Adam follows the steps. Leave the last one covered for five seconds.*

![Width — 8 places. Precision — 2 decimals. Alignment — right edge](trace.svg)

**Sammy.** Count the characters in the first number for me. Where did the eighth position go?

**Adam.** Four spaces, a seven, the decimal point, a five and a zero. That fills the whole field.

*Adam turns back to the example.*

**Adam.** What if I reduce the width to four?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:22 · Alignment

**Sammy.** The longer number still prints in full. Width specifies a minimum. Compare the positions of the closing bars after printing both lines again.

*Hold on the result while Adam checks it against the example.*

```text
|Mean    |    7.50|
|Total   |   22.50|
```

**Pause and practise** · Align a label and a number using minimum width and precision.

[Previous · 023](../023/script.md) · [C video guide](../index.md) · [Next · 025](../025/script.md)
