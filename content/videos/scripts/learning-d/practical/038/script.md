<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/038/script.md

PURPOSE:
Record Calculate progress in the right order with a live D demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 038 · Calculate progress in the right order

**Cast** · Sammy (@image2) and Sara (@image5) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson38.d](lesson38.d). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
dmd lesson38.d -of=lesson38.exe
.\lesson38.exe
```

**Ubuntu Bash**

```bash
ldc2 lesson38.d -of=lesson38
./lesson38
```

## 0:00–0:26 · Divide first

*Sammy and Sara sit beside the office monitor. Frame the left side of @image1.*

**Sara.** Why does a quarter of the course show zero per cent?

**Sammy.** The operands are integers. Dividing two by eight first discards the fraction. With these small counts we can multiply first to keep the percentage.

## 0:26–1:02 · Read the example

*Zoom to lesson38.d. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![D editor and terminal mock-up for Calculate progress in the right order](screen.svg)

```d
import std.stdio : writeln;

void main()
{
    int done = 2;
    immutable int total = 8;
    writeln(done / total * 100);
    writeln(done * 100 / total);
}
```

**Sammy.** Write the intermediate value after the first operator in each line.

**Sara.** So we lost the fraction before multiplying.

**Sammy.** Both expressions group from the left because these operators have equal priority.

## 1:02–1:43 · Scale first

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Divide first — 2 / 8 = 0. Scale first — 2 × 100. Divide — 200 / 8 = 25](trace.svg)

*Pointer order* · `2 / 8 = 0 → 2 × 100 → 200 / 8 = 25`

**Sammy.** The second order works for these bounded counts. Larger values need a check for overflow, and total must be positive.

*Return to the terminal. Hold the output in frame while Sara reads it.*

```text
0
25
```

## 1:43–2:18 · Divide

**Sara.** Would three out of eight give an exact percentage?

*Let viewers predict the change. Sara compares the revised example with the first run.*

**Sammy.** The integer result is 37. Change 100 to 100.0 on the second line to keep the half and obtain 37.5.

[Practise this example](lesson.md) · [D recording guide](../index.md) · [Next script](../039/script.md)
