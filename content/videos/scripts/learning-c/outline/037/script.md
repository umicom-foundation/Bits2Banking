<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/037/script.md

PURPOSE:
Record a practical demonstration of Compiler warnings, tracing and GDB in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 037 · Compiler warnings, tracing and GDB

**Cast** · Sammy (@image2) and Sara (@image5) · **Estimated time** 2:27

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [Compiler warnings, tracing and GDB](../../../../../lessons/learning-c/trace-a-wrong-result.md)

**Before recording** · In PowerShell, build the lesson’s deliberately incorrect example with `gcc -std=c23 -Wall -Wextra -g -O0 trace_batch.c -o trace_batch.exe`. Start `gdb .\trace_batch.exe` before typing the commands shown.

## 0:00–0:22 · The question

*Sammy brings up the example on the office projector. Sara reads it aloud. Use the left pane of @image1.*

**Sara.** The compiler didn’t complain. How did we finish eight checks when we only planned five?

**Sammy.** Before opening the debugger, write down what you expect. Five planned and three still pending means two complete. Build the lesson’s faulty example with warnings and debug information. Open it in GDB.

## 0:22–0:58 · Expected

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![Compiler warnings, tracing and GDB — worked example and result](screen.svg)

```text
break completed_checks
run
print planned
print pending
next
print completed
```

**Sammy.** Stop inside the function and inspect both inputs. They’re right. Step over the assignment. That’s the first point where the program disagrees with us. A temporary printf immediately after the calculation would show the same problem.

## 0:58–1:40 · Observed

*Switch @image1 to the illustration. Reveal each value as Sara follows the steps. Leave the last one covered for five seconds.*

![Expected — 5 − 3 = 2. Observed — 5 + 3 = 8. Repair — subtract](trace.svg)

**Sammy.** At the breakpoint, what do you want to see before you step over the calculation?

**Sara.** Five and three in the parameters. If either one was already wrong, I’d look at the caller first.

*Sara turns back to the example.*

**Sara.** Would enabling more warnings find that plus sign?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:27 · Repair

**Sammy.** Both operators are legal for these integers. Correct the calculation, rebuild and repeat the same case. Then try zero pending. The answer should match the planned count.

*Hold on the result while Sara checks it against the example.*

```text
planned = 5
pending = 3
completed = 8
```

**Pause and practise** · Locate the first point where a value differs from your prediction.

[Previous · 036](../036/script.md) · [C video guide](../index.md) · [Next · 038](../038/script.md)
