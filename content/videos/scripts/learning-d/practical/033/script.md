<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/033/script.md

PURPOSE:
Record Read a half-open range with a live D demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 033 · Read a half-open range

**Cast** · Sammy (@image2) and Sara (@image5) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson33.d](lesson33.d). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
dmd lesson33.d -of=lesson33.exe
.\lesson33.exe
```

**Ubuntu Bash**

```bash
ldc2 lesson33.d -of=lesson33
./lesson33
```

## 0:00–0:26 · Start

*At the workstation, Sara points to the file in the editor. Frame the left side of @image1.*

**Sara.** Why is the upper end three when the last index is two?

**Sammy.** The upper bound tells us where to stop. A half-open range includes the start and leaves the end out. That makes the length a natural stopping point.

## 0:26–1:02 · Read the example

*Zoom to lesson33.d. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![D editor and terminal mock-up for Read a half-open range](screen.svg)

```d
import std.stdio : writeln;

void main()
{
    int[] totals = [4, 0, 6];
    foreach (i; 0 .. totals.length)
        writeln(i, ": ", totals[i]);
}
```

**Sammy.** Place one mark before the first element and another just after the last one.

**Sara.** The end is a boundary between positions. I don’t have to subtract one.

**Sammy.** The loop visits zero, one and two. Use each as a subscript only while it is inside the range.

## 1:02–1:43 · Last visit

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Start — 0. Last visit — 2. Excluded — 3](trace.svg)

*Pointer order* · `0 → 2 → 3`

**Sammy.** The number of visits is end minus start. There are three visits and no read at index three.

*Return to the terminal. Hold the output in frame while Sara reads it.*

```text
0: 4
1: 0
2: 6
```

## 1:43–2:18 · Excluded

**Sara.** Can we skip just the first entry?

*Let viewers predict the change. Sara compares the revised example with the first run.*

**Sammy.** Begin at one and leave the end unchanged. The remaining output is one paired with zero and two paired with six.

[Practise this example](lesson.md) · [D recording guide](../index.md) · [Next script](../034/script.md)
