<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/032/script.md

PURPOSE:
Record a practical demonstration of Unary operators in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 032 · Unary operators

**Cast** · Sammy (@image2) and Islam (@image3) · **Estimated time** 2:22

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [Unary operators](../../../../../lessons/learning-c/workshops/group-expressions.md)

## 0:00–0:22 · The question

*At the office monitor, Islam points to the example. Use the left pane of @image1.*

**Islam.** Why does moving one minus sign change the result so much?

**Sammy.** In the first expression the minus operates on one value. It changes six into negative six for this calculation. Add nine and write down the answer before looking at the other line.

## 0:22–0:58 · Negate a

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![Unary operators — worked example and result](screen.svg)

```c
int a = 6, b = 9;
printf("%d\n", -a + b);
printf("%d\n", -(a + b));
```

**Sammy.** The second line groups the sum first. That gives fifteen. This time the entire sum is the operand of the unary minus. Unary means that this use of the operator takes one operand.

## 0:58–1:40 · Add b

*Switch @image1 to the illustration. Reveal each value as Islam follows the steps. Leave the last one covered for five seconds.*

![Negate a — −6. Add b — −6 + 9 = 3. Negate sum — −(15) = −15](trace.svg)

**Sammy.** Which pair of parentheses changes the calculation rather than just enclosing the arguments to printf?

**Islam.** The ones immediately after the minus sign. They make us add the numbers before changing the sign.

*Islam turns back to the example.*

**Islam.** If I print a again, will it be negative?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:22 · Negate sum

**Sammy.** It’s still six. Both expressions calculate temporary results. Neither writes back to a. Add a third print call and check.

*Hold on the result while Islam checks it against the example.*

```text
3
-15
```

**Pause and practise** · Compare negating a value with negating an entire sum.

[Previous · 031](../031/script.md) · [C video guide](../index.md) · [Next · 033](../033/script.md)
