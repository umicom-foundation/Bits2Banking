<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/044/script.md

PURPOSE:
Record Give a function C linkage with a live D demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 044 · Give a function C linkage

**Cast** · Sammy (@image2) and Adam (@image4) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson44.d](lesson44.d). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
dmd lesson44.d -of=lesson44.exe
.\lesson44.exe
```

**Ubuntu Bash**

```bash
ldc2 lesson44.d -of=lesson44
./lesson44
```

## 0:00–0:26 · Argument

*Sammy brings the editor onto the office projector. Frame the left side of @image1.*

**Adam.** Does extern C turn this whole program into C?

**Sammy.** It changes the linkage of the indicated function. The function body is still D. We’ll keep both caller and function in one file so we can concentrate on the boundary.

## 0:26–1:02 · Read the example

*Zoom to lesson44.d. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![D editor and terminal mock-up for Give a function C linkage](screen.svg)

```d
import std.stdio : writeln;
extern(C) int quarter(int n) nothrow @nogc {
    return n / 4;
}

void main()
{
    writeln(quarter(100));
}
```

**Sammy.** Find the declaration marked extern(C). An integer crosses the boundary in each direction.

**Adam.** The calling convention and the choice of runtime are separate decisions.

**Sammy.** Divide one hundred by four. The caller in main uses the normal D library to display the result.

## 1:02–1:43 · C linkage

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Argument — 100. C linkage — quarter. Result — 25](trace.svg)

*Pointer order* · `100 → quarter → 25`

**Sammy.** The BetterC compiler mode restricts runtime facilities separately. This is a regular D build. The linked lab supplies an actual C implementation.

*Return to the terminal. Hold the output in frame while Adam reads it.*

```text
25
```

## 1:43–2:18 · Result

**Adam.** Have we proved a separately compiled C caller works?

*Let viewers predict the change. Adam compares the revised example with the first run.*

**Sammy.** No. This checks the arithmetic from D. Follow the paired lab to compile both languages and verify their declarations and linking together.

[Practise this example](lesson.md) · [D recording guide](../index.md) · [Next script](../045/script.md)
