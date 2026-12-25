<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/012/script.md

PURPOSE:
Record a practical demonstration of Type conversion in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 012 · Type conversion

**Cast** · Sammy (@image2) and Adam (@image4) · **Estimated time** 2:42

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [Type conversion](../../../../../lessons/learning-c/workshops/division-and-conversion.md)

**Before recording** · Place a small note beside `division.c` with 22 ÷ 3 written on it. Show the first result alone before revealing the version with the cast.

## 0:00–0:22 · The question

*At the office monitor, Adam points to the example. Use the left pane of @image1.*

**Adam.** I’ve put the answer in a double. Where did the fraction go?

**Sammy.** Look at the two values on either side of the division sign. Twenty-two and three are both integers. The division finishes before C puts its result in first.

## 0:22–0:58 · Integer division

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![Type conversion — worked example and result](screen.svg)

```c
int total = 22, count = 3;
double first = total / count;
double second = (double)total / count;
```

**Sammy.** Move the conversion to the left of the division. Now one operand is a double, so C converts the other for the calculation. The result still has more digits than the two we choose to display.

## 0:58–1:58 · Convert first

*Switch @image1 to the illustration. Reveal each value as Adam follows the steps. Leave the last one covered for five seconds.*

![Integer division — 22 / 3. Convert first — 22.0 / 3. Two decimals — 7.33](trace.svg)

*Cut to [the close-up](detail.svg) for @image1. Keep the input values aligned. Point to the first column where the two answers differ.*

![Keep the input values aligned. Point to the first column where the two answers differ.](detail.svg)

**Sammy.** Can you mark the exact point where we lose information?

**Adam.** At the first division. By the time we put the answer into the double, the fraction is already gone.

*Adam turns back to the example.*

**Adam.** If I put the cast around the entire quotient, can I get the fraction back?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:58–2:42 · Two decimals

**Sammy.** You’ll get seven again. Once integer division has discarded that fraction, converting the result cannot recover it. Try twenty-three and compare both lines.

*Hold on the result while Adam checks it against the example.*

```text
First mean: 7.00
Second mean: 7.33
```

**Pause and practise** · Convert before division and compare with converting afterwards.

[Previous · 011](../011/script.md) · [C video guide](../index.md) · [Next · 013](../013/script.md)
