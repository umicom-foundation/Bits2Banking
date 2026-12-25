<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/030/script.md

PURPOSE:
Record a practical demonstration of Relational operators in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 030 · Relational operators

**Cast** · Sammy (@image2) and Sara (@image5) · **Estimated time** 2:22

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [Relational operators](../../../../../lessons/learning-c/04-decisions-and-valid-input.md)

## 0:00–0:22 · The question

*At the workstation, Sara pauses before the next step. Use the left pane of @image1.*

**Sara.** Should a report be rejected when every planned check is complete?

**Sammy.** Take five planned checks. We’ll try four, five and six completed. Read the greater-than sign aloud. It asks whether completed has gone beyond the total.

## 0:22–0:58 · Below

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![Relational operators — worked example and result](screen.svg)

```c
int total = 5;
int completed = 5;
printf("%d\n", completed > total);
```

**Sammy.** A comparison in C produces an integer. Zero means false and one means true. At exactly five the comparison is false, and that’s right. The report can have zero checks remaining.

## 0:58–1:40 · Equal

*Switch @image1 to the illustration. Reveal each value as Sara follows the steps. Leave the last one covered for five seconds.*

![Below — 4 → false. Equal — 5 → false. Above — 6 → true](trace.svg)

**Sammy.** Which of our three examples would catch a mistake between greater than and greater than or equal to?

**Sara.** The one where both counts are five. The other two give the same answer either way.

*Sara turns back to the example.*

**Sara.** What would change if I put an equals sign after the greater-than sign?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:22 · Above

**Sammy.** The middle case would become true. You would reject a completed report as well as an impossible one. That’s why we always try the boundary itself.

*Hold on the result while Sara checks it against the example.*

```text
4 > 5   0
5 > 5   0
6 > 5   1
```

**Pause and practise** · Try values below, at and above a boundary.

[Previous · 029](../029/script.md) · [C video guide](../index.md) · [Next · 031](../031/script.md)
