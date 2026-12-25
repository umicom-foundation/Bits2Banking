<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/079/script.md

PURPOSE:
Record a practical demonstration of Calling conventions and separate assembly files in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 079 · Calling conventions and separate assembly files

**Cast** · Sammy (@image2) and Sara (@image5) · **Estimated time** 2:27

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [Calling conventions and separate assembly files](../../../../../lessons/learning-c/terminal-assembly-lab.md)

**Before recording** · The slide shows the Windows branch of `add_x86_64.S`. Use the complete assembly file with `main.c` from the same lab so the appropriate argument registers are selected.

## 0:00–0:22 · The question

*Sammy and Sara compare the lesson with the screen in the office. Use the left pane of @image1.*

**Sara.** How can an assembly function receive two numbers when I don’t see any parameter names?

**Sammy.** C and assembly have to agree where the numbers arrive. That agreement is called a calling convention. For this Windows x64 example the first two unsigned integers arrive in ECX and EDX.

## 0:22–0:58 · Copy

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![Calling conventions and separate assembly files — worked example and result](screen.svg)

```text
.globl AddTwoAssembly
AddTwoAssembly:
    movl %ecx, %eax
    addl %edx, %eax
    ret
```

**Sammy.** The first instruction copies twenty-seven into the return register. The second adds fifteen. Link the assembly file with the C caller so the linker can resolve the function name. Use the lesson’s other branch on Linux x86-64.

## 0:58–1:40 · Add

*Switch @image1 to the illustration. Reveal each value as Sara follows the steps. Leave the last one covered for five seconds.*

![Copy — ECX → EAX. Add — EDX = 15. Return — EAX = 42](trace.svg)

**Sammy.** Which file supplies the actual instructions behind the function name in the C declaration?

**Sara.** The assembly source. The linker needs its object code as well as the C caller.

*Sara turns back to the example.*

**Sara.** Do we change the C argument order on Linux?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:27 · Return

**Sammy.** Keep the call unchanged. The System V version reads EDI and ESI for these two parameters and still returns the result in EAX. Trace seven plus twenty-five on both drawings.

*Hold on the result while Sara checks it against the example.*

```text
ECX = 27, EDX = 15
EAX = 27
EAX = 42
C receives 42
```

**Pause and practise** · Follow two integer arguments on Windows and Linux x86-64.

[Previous · 078](../078/script.md) · [C video guide](../index.md) · [Next · 080](../080/script.md)
