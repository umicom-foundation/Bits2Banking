<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/013/script.md

PURPOSE:
Record a practical demonstration of Constants and expressions in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 013 · Constants and expressions

**Cast** · Sammy (@image2) and Sara (@image5) · **Estimated time** 2:22

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [Constants and expressions](../../../../../lessons/learning-c/workshops/division-and-conversion.md)

## 0:00–0:22 · The question

*Sammy brings up the example on the office projector. Sara reads it aloud. Use the left pane of @image1.*

**Sara.** Why name the number three when I can just type it twice?

**Sammy.** Read these two calculations aloud. Both describe the same set of measurements. Naming the count tells the reader what the three represents and gives us one place to change it.

## 0:22–0:58 · Total

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![Constants and expressions — worked example and result](screen.svg)

```c
const int count = 3;
int total = 22;
int whole = total / count;
int left = total % count;
```

**Sammy.** The two expressions use the same operands. Division gives a whole quotient and the percent sign gives a remainder. Multiply seven by three and add one to check the original total.

## 0:58–1:40 · Full groups

*Switch @image1 to the illustration. Reveal each value as Sara follows the steps. Leave the last one covered for five seconds.*

![Total — 22. Full groups — 7 × 3. Left over — 1](trace.svg)

**Sammy.** How do we know we accounted for all twenty-two?

**Sara.** Seven groups of three make twenty-one. I’ve still got one to put back.

*Sara turns back to the example.*

**Sara.** What if the total came from four readings?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:22 · Left over

**Sammy.** Edit the initialiser to four. You’ll have five whole groups and two left over. A later assignment to count would be rejected because of const.

*Hold on the result while Sara checks it against the example.*

```text
whole = 7
left = 1
```

**Pause and practise** · Use a fixed divisor and trace two expressions with the same values.

[Previous · 012](../012/script.md) · [C video guide](../index.md) · [Next · 014](../014/script.md)
