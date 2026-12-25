<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/036/script.md

PURPOSE:
Record a practical demonstration of Operator precedence and associativity in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 036 · Operator precedence and associativity

**Cast** · Sammy (@image2) and Islam (@image3) · **Estimated time** 2:22

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [Operator precedence and associativity](../../../../../lessons/learning-c/workshops/group-expressions.md)

## 0:00–0:22 · The question

*At the office monitor, Islam points to the example. Use the left pane of @image1.*

**Islam.** Those are the same three readings. Why are the averages different?

**Sammy.** We’ve written the division at the end of the sum. Look up division and addition in the precedence table. Division binds more tightly, so first draw a box round twelve divided by three.

## 0:22–0:58 · First grouping

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![Operator precedence and associativity — worked example and result](screen.svg)

```c
int a = 6, b = 9, c = 12;
printf("%d\n", a + b + c / 3);
printf("%d\n", (a + b + c) / 3);
```

**Sammy.** That first expression adds four to fifteen. To calculate the mean, put parentheses around all three readings. Precedence tells us how an expression groups. It doesn’t generally tell us which operand is evaluated first.

## 0:58–1:40 · New grouping

*Switch @image1 to the illustration. Reveal each value as Islam follows the steps. Leave the last one covered for five seconds.*

![First grouping — 6 + 9 + 4. New grouping — 27 / 3. Mean — 9](trace.svg)

**Sammy.** Which result could you have ruled out before doing any arithmetic?

**Islam.** Nineteen. An average of six, nine and twelve can’t be greater than twelve.

*Islam turns back to the example.*

**Islam.** What if there are two divisions in a row?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:22 · Mean

**Sammy.** They group from the left. Compare twelve divided by three, then divided by two, with twelve divided by the parenthesised integer result of three divided by two. You get two and twelve.

*Hold on the result while Islam checks it against the example.*

```text
19
9
```

**Pause and practise** · Group a calculation using the complete priority table.

[Previous · 035](../035/script.md) · [C video guide](../index.md) · [Next · 037](../037/script.md)
