<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/003/script.md

PURPOSE:
Record a practical demonstration of How a C compiler works in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 003 · How a C compiler works

**Cast** · Sammy (@image2) and Adam (@image4) · **Estimated time** 2:42

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [How a C compiler works](../../../../../lessons/learning-c/workshops/inside-the-compiler.md)

**Before recording** · Use `remaining.c` from the linked workshop. Place the call remaining(PLANNED, 4) beside the function definition. PLANNED expands to 6.

## 0:00–0:22 · The question

*Sammy and Adam compare the lesson with the screen in the office. Use the left pane of @image1.*

**Adam.** How does the compiler know what to do with that minus sign?

**Sammy.** Look at the return line. We can read it as a sentence, but the compiler first separates it into pieces called tokens. Point to the two names on either side of the operator.

## 0:22–0:58 · Left operand

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![How a C compiler works — worked example and result](screen.svg)

```c
int remaining(int total, int done)
{
    return total - done;
}
```

**Sammy.** The parser makes a tree with subtraction above two operands. The compiler checks their types before generating instructions. We’re tracing a call with six and four. The caller prints the value that comes back.

## 0:58–1:58 · Operation

*Switch @image1 to the illustration. Reveal each value as Adam follows the steps. Leave the last one covered for five seconds.*

![Left operand — total = 6. Operation — subtract. Right operand — done = 4](trace.svg)

*Cut to [the close-up](detail.svg) for @image1. Follow the two branches below the subtraction sign. Read the left operand before the right.*

![Follow the two branches below the subtraction sign. Read the left operand before the right.](detail.svg)

**Sammy.** Can you show me the difference between a name in the function and the value it receives?

**Adam.** Here, total is the name. It receives six on this call. Done receives four.

*Adam turns back to the example.*

**Adam.** If I reverse the two names, would the compiler warn me?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:58–2:42 · Right operand

**Sammy.** Both orders make sense for integers. Four minus six gives minus two. Compare that with the answer you worked out before typing.

*Hold on the result while Adam checks it against the example.*

```text
remaining(6, 4)
6 - 4
Remaining: 2
```

**Pause and practise** · Trace a source line through the intermediate files.

[Previous · 002](../002/script.md) · [C video guide](../index.md) · [Next · 004](../004/script.md)
