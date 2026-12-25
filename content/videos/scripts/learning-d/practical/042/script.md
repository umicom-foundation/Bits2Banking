<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/042/script.md

PURPOSE:
Record Evaluate a template at compile time with a live D demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 042 · Evaluate a template at compile time

**Cast** · Sammy (@image2) and Islam (@image3) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson42.d](lesson42.d). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
dmd lesson42.d -of=lesson42.exe
.\lesson42.exe
```

**Ubuntu Bash**

```bash
ldc2 lesson42.d -of=lesson42
./lesson42
```

## 0:00–0:26 · Input

*Sammy and Islam sit beside the office monitor. Frame the left side of @image1.*

**Islam.** Can we check the area before we even run the program?

**Sammy.** A template can describe a calculation for more than one type. If all the information is available during compilation, D can also evaluate suitable functions then.

## 0:26–1:02 · Read the example

*Zoom to lesson42.d. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![D editor and terminal mock-up for Evaluate a template at compile time](screen.svg)

```d
import std.stdio : writeln;
T square(T)(T x) { return x * x; }
enum area = square(8);
static assert(area == 64);

void main()
{
    writeln(area);
    writeln(square(1.5));
}
```

**Sammy.** T stands for the type inferred from the argument. Eight chooses an integer calculation.

**Islam.** I’ll check the compiler message before I look at the terminal output.

**Sammy.** The enum initialiser needs a constant, so square runs at compile time for that expression.

## 1:02–1:43 · Compile time

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Input — 8. Compile time — 8 × 8. Check — 64](trace.svg)

*Pointer order* · `8 → 8 × 8 → 64`

**Sammy.** The static assertion must hold before we can build. The decimal call shows the same function with a different type.

*Return to the terminal. Hold the output in frame while Islam reads it.*

```text
64
2.25
```

## 1:43–2:18 · Check

**Islam.** What happens if I change just the expected area to 65?

*Let viewers predict the change. Islam compares the revised example with the first run.*

**Sammy.** Compilation should stop at the assertion. Restore 64 before running. A previously built executable would still show the old result.

[Practise this example](lesson.md) · [D recording guide](../index.md) · [Next script](../043/script.md)
