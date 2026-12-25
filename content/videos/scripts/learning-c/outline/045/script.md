<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/045/script.md

PURPOSE:
Record a practical demonstration of GCC inline and extended assembly in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 045 · GCC inline and extended assembly

**Cast** · Sammy (@image2) and Adam (@image4) · **Estimated time** 2:22

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [GCC inline and extended assembly](../../../../../lessons/learning-c/compare-c-and-inline-assembly.md)

**Before recording** · Use `register_step.c`. Highlight the conditional compilation lines around the assembly. Keep the portable implementation visible for machines with a different target.

## 0:00–0:22 · The question

*Sammy brings up the example on the office projector. Adam reads it aloud. Use the left pane of @image1.*

**Adam.** How does GCC know which C variable that assembly instruction changes?

**Sammy.** First check gcc -dumpmachine. This example uses GCC on x86-64 with its usual AT&T syntax. Start with the C result, seven plus one. Then look at the operand numbered zero.

## 0:22–0:58 · Input

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![GCC inline and extended assembly — worked example and result](screen.svg)

```c
unsigned value = 7U;
__asm__("addl $1, %0"
        : "+r"(value) : : "cc");
```

**Sammy.** The r requests a register. The plus tells GCC that this operand is both read and written. The instruction adds one. The cc entry warns the compiler that the condition flags change too.

## 0:58–1:40 · Instruction

*Switch @image1 to the illustration. Reveal each value as Adam follows the steps. Leave the last one covered for five seconds.*

![Input — value = 7. Instruction — addl $1. Output — value = 8](trace.svg)

**Sammy.** If the register already holds seven, which part tells the compiler that we need that starting value?

**Adam.** The plus in the constraint. We need to read the register as well as write to it.

*Adam turns back to the example.*

**Adam.** Could I paste that same instruction into an ARM build?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:22 · Output

**Sammy.** The instruction belongs to a different architecture. Keep the target check in the full example and use the portable C path there. Both versions should produce eight.

*Hold on the result while Adam checks it against the example.*

```text
Portable C: 8
Inline assembly: 8
```

**Pause and practise** · Identify one operand, its constraint and the affected flags.

[Previous · 044](../044/script.md) · [C video guide](../index.md) · [Next · 046](../046/script.md)
