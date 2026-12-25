<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/062/script.md

PURPOSE:
Record Reuse a bounded counter with a live D demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 062 · Reuse a bounded counter

**Cast** · Sammy (@image2) and Adam (@image4) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson62.d](lesson62.d). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
dmd lesson62.d -of=lesson62.exe
.\lesson62.exe
```

**Ubuntu Bash**

```bash
ldc2 lesson62.d -of=lesson62
./lesson62
```

## 0:00–0:26 · Choose the limit

*Sammy and Adam sit beside the office monitor. Frame the left side of @image1.*

**Adam.** Can two counters share the same rules but keep different totals?

**Sammy.** We can use a template mixin to put the same declarations into a type. Each value of that type then has its own count. Try to advance just one of them.

## 0:26–1:02 · Read the example

*Zoom to lesson62.d. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![D editor and terminal mock-up for Reuse a bounded counter](screen.svg)

```d
import std.stdio : writeln;
mixin template Counter(uint limit) {
    uint count;
    void advance() { if (count < limit) ++count; }
}
struct Preview { mixin Counter!3; }

void main()
{
    Preview a, b;
    foreach (i; 0 .. 4) a.advance();
    writeln(a.count, " ", b.count);
}
```

**Sammy.** Find the storage declaration and the method inside Counter. The template parameter supplies a limit when the compiler expands those declarations.

**Adam.** Only the name a appears inside the loop.

**Sammy.** The mixin inside Preview brings in both members. Each unsigned count starts at zero. Follow the four calls on a.

## 1:02–1:43 · Try four calls

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Choose the limit — 3. Try four calls — 0 → 1 → 2 → 3. Inspect both — 3 0](trace.svg)

*Pointer order* · `3 → 0 → 1 → 2 → 3 → 3 0`

**Sammy.** On the fourth call the comparison is false. No call addressed b, so its count is still zero.

*Return to the terminal. Hold the output in frame while Adam reads it.*

```text
3 0
```

## 1:43–2:18 · Inspect both

**Adam.** What happens if I call b.advance once after the loop?

*Let viewers predict the change. Adam compares the revised example with the first run.*

**Sammy.** You’ll see three and one. Both values use the same method, but the method acts on whichever value you put before the dot.

[Practise this example](lesson.md) · [D recording guide](../index.md) · [Next script](../063/script.md)
