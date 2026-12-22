<!--
Umicom Bits2Banking
File: content/start/computer-to-c/14j-follow-an-argument.md

PURPOSE:
Guide the reader through the worked example for lesson 14j and show how to check the result.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->


# Follow an integer through a function call

A calling convention specifies where a caller places an argument and where it looks for the result. The following trace uses the x86-64 System V convention on Linux. Read the diagrams on another platform.

## 1. Check the target

Start with `report.c` and `score.c`. Run `gcc -dumpmachine`. Continue with the Linux commands only if the compiler targets x86-64 Linux. The Windows x64 convention uses a different first integer argument register.

Keep these files beside the new program or save them again using the links below.

[report.c](../../labs/native/score-series/report.c) · [score.h](../../labs/native/score-series/score.h) · [score.c](../../labs/native/score-series/score.c)

**Bash on x86-64 Linux**

```bash
gcc -dumpmachine
gcc -std=c17 -O0 -S report.c -o report.s
gcc -std=c17 -O0 -S score.c -o score.s
```

Open both generated files in your editor. These commands produce text, so nothing is printed by the program.

## 2. Find the argument register

A register is a small storage location in the processor. For this function, the caller supplies the 32-bit `int` in `%edi`. The same register is the low 32 bits of `%rdi`. The returned `int` is in `%eax`.

![Before the call. A possible x86-64 Linux caller in GNU Assembly syntax.](../../assets/illustrations/c-workshop/score-series/14j-trace.svg)

Open `report.s` and find the call to `valid_score`. Look above the call for the argument and below it for the first use of the result. An instruction can copy that result elsewhere before the call to `printf`.

## 3. Follow the return value

In the illustration the two instruction lines are a possible excerpt from a caller. The compiler can also fetch 100 from a local variable.

![After the call. Read the result immediately after the call, before another call.](../../assets/illustrations/c-workshop/score-series/14j-result.svg)

Trace 100 into the function and 1 back out. Repeat on paper with 101. If the listing uses hexadecimal constants, 100 is `0x64`. Different compiler versions can move values through other registers along the way.

[Compare a range check in five languages](14m-compare-width-checks.md) · [Source file guide](../../wiki/picture-frame-files.md)

[Previous](14i-check-the-edges.md) · [Episode 66](../../videos/scripts/meet-umicom/66-where-width-goes.md) · [Next](14k-link-an-assembly-function.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Trace a signed integer through a Linux x86-64 call and return.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Follow an integer through a function call

In [edges.c](14i-check-the-edges.md), the line `int actual = fits_frame(width);` passes a number into a function and takes an answer back. How do two separately compiled files agree on where to leave those numbers?

## 1. Name the machine first

A **calling convention** is the agreement between the caller and the function. Our example uses the System V AMD64 convention on x86-64 Linux. You can trace it on paper from any computer. Use the terminal commands only if `gcc-14 -dumpmachine` reports an x86-64 Linux target.

A **register** is a small storage location inside the processor. `edi` names the low 32 bits of the register used here for the first integer argument. `eax` holds the 32-bit integer result. Windows x64 normally passes this first integer in `ecx`. A Linux object isn’t interchangeable with one built for Windows.

![The caller passes 901 in EDI on x86-64 Linux and reads the result 1 from EAX.](../../assets/illustrations/office-video/frame-registers.png)

## 2. Trace the decision

This is a handwritten example in Intel syntax. The destination comes first in `mov eax, 0`. Write zero in a box labelled `eax`. Leave the width in a second box labelled `edi`.

```asm
    mov eax, 0
    cmp edi, 1
    jl .Ldone
    cmp edi, 1280
    jg .Ldone
    mov eax, 1
.Ldone:
    ret
```

1. `cmp` compares the two values. It sets small indicators called **flags** without changing the width.
2. `jl` jumps to the label `.Ldone` if the signed width is less than 1. Otherwise continue to the next comparison.
3. `jg` jumps if the width is greater than 1280. Equality leaves you on the next line.
4. Only a width that passed both checks reaches `mov eax, 1`. At `ret` read the number in `eax`.

![The signed greater-than jump preserves the initial result zero for 1281.](../../assets/illustrations/office-video/frame-jump.png)

Trace 1281, 1280 and −1. They give 0, 1 and 0 respectively. A negative width explains why we used signed comparisons.

## 3. Find a compiler’s version

```bash
gcc-14 -std=c17 -O0 -S -masm=intel frame.c -o rule.s
grep -A 28 '^fits_frame:' rule.s
```

Find `edi` and `eax`. The compiler might copy the argument to memory, reverse a condition or use a different label. You can follow the same two values even when the lines look different. Next we’ll connect the handwritten version to the checker.

[Previous](14i-check-the-edges.md) · [Next · Can the same C program call an Assembly function?](14k-link-an-assembly-function.md) · [Course contents](index.md)

[Read the office conversation for episode 66](../../videos/scripts/meet-umicom/66-where-width-goes.md) · [Compare the width check in five languages](14m-compare-width-checks.md)

-->
