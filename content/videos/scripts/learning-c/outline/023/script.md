<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/023/script.md

PURPOSE:
Record a practical demonstration of Arithmetic operators in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 023 · Arithmetic operators

**Cast** · Sammy (@image2) and Sara (@image5) · **Estimated time** 2:27

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [Arithmetic operators](../../../../../lessons/learning-c/workshops/division-and-conversion.md)

## 0:00–0:22 · The question

*Sammy and Sara compare the lesson with the screen in the office. Use the left pane of @image1.*

**Sara.** Can we check the division without using a calculator?

**Sammy.** We’ve got a total of twenty-two. Draw groups of three until you can’t make another complete group. Count the groups and write the remaining number separately.

## 0:22–0:58 · Divide

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![Arithmetic operators — worked example and result](screen.svg)

```c
int total = 22;
int count = 3;
int q = total / count;
int r = total % count;
printf("%d\n", q * count + r);
```

**Sammy.** The slash gives seven and the percent operator gives one. Multiplication rebuilds the portion accounted for by whole groups. Add the remainder and compare with the original. Always check that a variable divisor is nonzero first.

## 0:58–1:40 · Multiply

*Switch @image1 to the illustration. Reveal each value as Sara follows the steps. Leave the last one covered for five seconds.*

![Divide — 22 / 3 → 7. Multiply — 7 × 3 → 21. Add — 21 + 1 → 22](trace.svg)

**Sammy.** If I gave you the quotient alone, could you tell whether the original total was twenty-one or twenty-two?

**Sara.** No. Both give seven. I need the remainder to tell them apart.

*Sara turns back to the example.*

**Sara.** What changes if we subtract one from the total?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:27 · Add

**Sammy.** Twenty-one divides exactly by three. The quotient stays at seven, the remainder becomes zero and our final expression gives twenty-one.

*Hold on the result while Sara checks it against the example.*

```text
q = 7, r = 1
Check prints 22
```

**Pause and practise** · Recover the original total from a quotient and a remainder.

[Previous · 022](../022/script.md) · [C video guide](../index.md) · [Next · 024](../024/script.md)
