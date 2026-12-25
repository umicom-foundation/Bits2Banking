<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/072/script.md

PURPOSE:
Record a practical demonstration of The non-standard poly function in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 072 · The non-standard poly function

**Cast** · Sammy (@image2) and Sara (@image5) · **Estimated time** 2:27

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [The non-standard poly function](../../../../../lessons/learning-c/workshops/evaluate-a-polynomial.md)

**Before recording** · Keep `polynomial.c` open beside the manual calculation. Locate the coefficients in the order 4, 3, 2. The loop starts at the last one.

## 0:00–0:22 · The question

*At the office monitor, Sara points to the example. Use the left pane of @image1.*

**Sara.** My compiler doesn’t recognise poly. Can we evaluate the expression ourselves?

**Sammy.** Yes. That name isn’t part of the standard C library. Write two x squared plus three x plus four. We’ll rearrange it so we can repeat one operation for each coefficient.

## 0:22–0:58 · Highest term

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![The non-standard poly function — worked example and result](screen.svg)

```c
double x = 5.0;
double value = 2.0;
value = value * x + 3.0;
value = value * x + 4.0;
printf("%.0f\n", value);
```

**Sammy.** Start with two. Multiply by five and add three. Take the resulting thirteen, multiply by five again and add four. This is Horner’s method. Now trace the loop in the complete example from the highest coefficient down.

## 0:58–1:40 · Multiply, add

*Switch @image1 to the illustration. Reveal each value as Sara follows the steps. Leave the last one covered for five seconds.*

![Highest term — 2. Multiply, add — 2 × 5 + 3 = 13. Repeat — 13 × 5 + 4 = 69](trace.svg)

**Sammy.** Can you confirm sixty-nine by evaluating the original expression another way?

**Sara.** Five squared is twenty-five. Twice that is fifty. Add fifteen and four and we get sixty-nine.

*Sara turns back to the example.*

**Sara.** How do we check that we read the coefficients in the right order?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:27 · Repeat

**Sammy.** Set x to zero. Every multiplied term disappears. The constant term, four, should be all that remains.

*Hold on the result while Sara checks it against the example.*

```text
69
```

**Pause and practise** · Implement polynomial evaluation using Horner’s method.

[Previous · 071](../071/script.md) · [C video guide](../index.md) · [Next · 073](../073/script.md)
