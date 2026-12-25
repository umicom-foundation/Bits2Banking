<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/044/script.md

PURPOSE:
Record a practical demonstration of The register hint and loop speed in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 044 · The register hint and loop speed

**Cast** · Sammy (@image2) and Sara (@image5) · **Estimated time** 2:22

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [The register hint and loop speed](../../../../../lessons/learning-c/workshops/inspect-a-loop.md)

**Before recording** · Duplicate the lesson’s `loop.c` under the name `plain.c` in the practice folder. Keep the function name sum in both files so you can locate it quickly in the listings.

## 0:00–0:22 · The question

*At the office monitor, Sara points to the example. Use the left pane of @image1.*

**Sara.** Does putting register in front of the counter really make a loop faster?

**Sammy.** Let’s make a fair comparison. Save the original sum loop as loop.c. Make a second copy called plain.c and change only the register hint on the counter.

## 0:22–0:58 · First build

*Bring the terminal forward. Type one command at a time and hold on the prompt after each. Allow about 15 seconds for the close-up.*

![The register hint and loop speed — worked example and result](screen.svg)

```powershell
gcc -O2 -S loop.c -o with-hint.s
gcc -O2 -S plain.c -o without-hint.s
```

**Sammy.** Use the same compiler and optimisation level. Open both assembly listings at the sum function. The compiler decides how to use the processor registers. It may produce exactly the same instructions in both files.

## 0:58–1:40 · Second build

*Switch @image1 to the illustration. Reveal each value as Sara follows the steps. Leave the last one covered for five seconds.*

![First build — hint, O2. Second build — plain, O2. Check result — total 6](trace.svg)

**Sammy.** If one listing had optimisation on and the other had it off, what could we conclude about register?

**Sara.** Very little. We’d have changed two things and couldn’t tell which one made the difference.

*Sara turns back to the example.*

**Sara.** Should we also try turning optimisation off?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:22 · Check result

**Sammy.** Yes, as a separate comparison. Keep the plain source fixed and vary only the optimisation level. A listing helps explain a change. Timing repeated equivalent work is how we measure it.

*Hold on the result while Sara checks it against the example.*

```text
Compare sum in both files
Same inputs: 2, 1, 3
Expected total: 6
```

**Pause and practise** · Compare compiler listings while holding optimisation constant.

[Previous · 043](../043/script.md) · [C video guide](../index.md) · [Next · 045](../045/script.md)
