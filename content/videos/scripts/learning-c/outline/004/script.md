<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/004/script.md

PURPOSE:
Record a practical demonstration of ANSI C89, C99, C11 and C17 in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 004 · ANSI C89, C99, C11 and C17

**Cast** · Sammy (@image2) and Islam (@image3) · **Estimated time** 2:22

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [ANSI C89, C99, C11 and C17](../../../../../lessons/learning-c/workshops/check-the-compiler.md)

**Before recording** · Keep `standard.c` unchanged. For the C89 comparison, build with `gcc -std=c89 -pedantic-errors standard.c -o a89.exe` and run the new executable. Look for the branch guarded by the version macro.

## 0:00–0:22 · The question

*At the office monitor, Islam points to the example. Use the left pane of @image1.*

**Islam.** Why do the same lines of C produce different version numbers?

**Sammy.** We’re asking GCC to read the same source under different editions of the language standard. Save the version program as standard.c. Build each edition under a separate filename so we can compare them.

## 0:22–0:58 · C99

*Bring the terminal forward. Type one command at a time and hold on the prompt after each. Allow about 15 seconds for the close-up.*

![ANSI C89, C99, C11 and C17 — worked example and result](screen.svg)

```powershell
gcc -std=c99 standard.c -o a99.exe
gcc -std=c17 standard.c -o a17.exe
.\a99.exe
.\a17.exe
```

**Sammy.** The predefined macro has a long integer value. The letter L in its definition marks that type. The decimal printout leaves the L off. The original ANSI C89 edition predates this macro, so our program also handles its absence.

## 0:58–1:40 · C11

*Switch @image1 to the illustration. Reveal each value as Islam follows the steps. Leave the last one covered for five seconds.*

![C99 — 199901L. C11 — 201112L. C17 — 201710L](trace.svg)

**Sammy.** How could we mix up the two results even if the compiler worked perfectly?

**Islam.** If we gave both builds the same filename, the second one could replace the first.

*Islam turns back to the example.*

**Islam.** How do we check C11 without changing the program?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:22 · C17

**Sammy.** Change the edition option to c11 and the output name to a11.exe. Run it. Look for 201112, then try the c89 option and read the fallback message.

*Hold on the result while Islam checks it against the example.*

```text
C version code: 199901
C version code: 201710
```

**Pause and practise** · Compile the same file twice and compare the edition codes.

[Previous · 003](../003/script.md) · [C video guide](../index.md) · [Next · 005](../005/script.md)
