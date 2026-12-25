<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/026/script.md

PURPOSE:
Record Separate contracts from unit tests with a live D demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 026 · Separate contracts from unit tests

**Cast** · Sammy (@image2) and Sara (@image5) · **Rehearsal time** 2:38

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson26.d](lesson26.d). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
dmd lesson26.d -of=lesson26.exe
.\lesson26.exe
```

**Ubuntu Bash**

```bash
ldc2 lesson26.d -of=lesson26
./lesson26
```

## 0:00–0:26 · Precondition

*Sammy and Sara sit beside the office monitor. Frame the left side of @image1.*

**Sara.** Does a function contract run every possible example for me?

**Sammy.** A contract states a rule about calls or results. A unit test deliberately chooses an example. We’ll use both and keep the program’s normal output separate.

## 0:26–1:02 · Read the example

*Zoom to lesson26.d. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![D editor and terminal mock-up for Separate contracts from unit tests](screen.svg)

```d
import std.stdio : writeln;
int left(int n, int done)
in (n >= 0 && done >= 0 && done <= n)
out (r; r >= 0 && r <= n)
{ return n - done; }
unittest { assert(left(4, 4) == 0); }

void main()
{
    writeln(left(4, 1));
}
```

**Sammy.** Read the entry condition before the subtraction. Both counts are nonnegative and completed fits inside the total.

**Sara.** The two examples test different parts of the rule.

**Sammy.** The out condition calls the return value r. It checks the range of that result.

## 1:02–1:43 · Postcondition

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Precondition — 0 ≤ done ≤ n. Postcondition — 0 ≤ r ≤ n. Test — left(4, 4) = 0](trace.svg)

*Pointer order* · `0 ≤ done ≤ n → 0 ≤ r ≤ n → left(4, 4) = 0`

**Sammy.** The normal call uses one completed. For the separate test build, enable unit tests as described below. Contracts are no substitute for checking external input.

*Return to the terminal. Hold the output in frame while Sara reads it.*

```text
3
```

## 1:43–2:38 · Test

**Sara.** Would a function returning zero every time satisfy that result range?

*Let viewers predict the change. Sara compares the revised example with the first run.*

**Sammy.** Yes. Add a second unit test for four and one with expected result three. It catches an error the range alone would miss.

[Practise this example](lesson.md) · [D recording guide](../index.md) · [Next script](../027/script.md)
