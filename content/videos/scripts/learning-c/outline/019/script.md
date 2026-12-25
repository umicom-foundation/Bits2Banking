<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/019/script.md

PURPOSE:
Record a practical demonstration of C to assembly with gcc -S in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 019 · C to assembly with gcc -S

**Cast** · Sammy (@image2) and Adam (@image4) · **Estimated time** 2:22

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [C to assembly with gcc -S](../../../../../lessons/learning-c/28-inspect-generated-assembly.md)

**Before recording** · For these two commands use `remaining.c` from topic 017. The linked lab goes further with its own `main.c`. Do not mix the two filenames in one comparison.

## 0:00–0:22 · The question

*Sammy and Adam compare the lesson with the screen in the office. Use the left pane of @image1.*

**Adam.** Why do these two assembly files look so different when the source is identical?

**Sammy.** Make two listings from the same remaining.c file. Keep the target and compiler the same. We’ll change one setting, the amount of optimisation, and give each listing its own name.

## 0:22–0:58 · One source

*Bring the terminal forward. Type one command at a time and hold on the prompt after each. Allow about 15 seconds for the close-up.*

![C to assembly with gcc -S — worked example and result](screen.svg)

```powershell
gcc -S -O0 remaining.c -o plain.s
gcc -S -O2 remaining.c -o optimised.s
```

**Sammy.** Find remaining in each listing. Now follow the call from main. The arguments are constants. The compiler may work out the result in advance, so the second listing might already contain a two where you expected a call.

## 0:58–1:40 · No optimisation

*Switch @image1 to the illustration. Reveal each value as Adam follows the steps. Leave the last one covered for five seconds.*

![One source — remaining.c. No optimisation — plain.s. Optimised — optimised.s](trace.svg)

**Sammy.** Which option asked GCC to stop before creating an object file?

**Adam.** The capital S. The other options choose how much optimisation to use and where to put each listing.

*Adam turns back to the example.*

**Adam.** Does a shorter listing mean I’ve proved it runs faster?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:22 · Optimised

**Sammy.** No. We’ve compared generated text. To compare speed you would also need measurements of the same workload with matching results.

*Hold on the result while Adam checks it against the example.*

```text
Search both listings
remaining
main
```

**Pause and practise** · Compare the instructions generated at two optimisation levels.

[Previous · 018](../018/script.md) · [C video guide](../index.md) · [Next · 020](../020/script.md)
