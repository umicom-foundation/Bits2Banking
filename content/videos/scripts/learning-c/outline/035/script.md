<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/035/script.md

PURPOSE:
Record a practical demonstration of Compound assignment in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 035 · Compound assignment

**Cast** · Sammy (@image2) and Islam (@image3) · **Estimated time** 2:22

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [Compound assignment](../../../../../lessons/learning-c/workshops/group-expressions.md)

## 0:00–0:22 · The question

*Sammy and Islam compare the lesson with the screen in the office. Use the left pane of @image1.*

**Islam.** When you write plus equals, which value are you adding to?

**Sammy.** Keep one column for the new measurement and another for the running total. The first reading is six. Write it beside total and cover the remaining two lines.

## 0:22–0:58 · Start

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![Compound assignment — worked example and result](screen.svg)

```c
int total = 6;
total += 9;
total += 12;
printf("%d\n", total);
```

**Sammy.** Uncover the second line. For this variable it has the same effect as adding nine to total and assigning the sum back. The next line starts with fifteen, so adding twelve gives twenty-seven.

## 0:58–1:40 · Add 9

*Switch @image1 to the illustration. Reveal each value as Islam follows the steps. Leave the last one covered for five seconds.*

![Start — 6. Add 9 — 15. Add 12 — 27](trace.svg)

**Sammy.** If you saw twenty-one instead of twenty-seven, which reading would you check first?

**Islam.** The starting six. Nine plus twelve already accounts for twenty-one.

*Islam turns back to the example.*

**Islam.** If I accidentally write an equals sign followed by a plus sign, would the compiler catch it?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:22 · Add 12

**Sammy.** It can be valid C. Assigning positive twelve replaces the total with twelve. Swap the signs back and trace the intermediate fifteen to catch that mistake.

*Hold on the result while Islam checks it against the example.*

```text
27
```

**Pause and practise** · Accumulate three measurements with +=.

[Previous · 034](../034/script.md) · [C video guide](../index.md) · [Next · 036](../036/script.md)
