<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/028/script.md

PURPOSE:
Record Reuse a calculation across a sequence with a live D demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 028 · Reuse a calculation across a sequence

**Cast** · Sammy (@image2) and Islam (@image3) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson28.d](lesson28.d). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
dmd lesson28.d -of=lesson28.exe
.\lesson28.exe
```

**Ubuntu Bash**

```bash
ldc2 lesson28.d -of=lesson28
./lesson28
```

## 0:00–0:26 · Index 0

*Sammy brings the editor onto the office projector. Frame the left side of @image1.*

**Islam.** How do we tell which completed count goes with each total?

**Sammy.** Give the two lists the same ordering. An index is a position. We’ll use each position twice so that one call receives the two numbers for the same course.

## 0:26–1:02 · Read the example

*Zoom to lesson28.d. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![D editor and terminal mock-up for Reuse a calculation across a sequence](screen.svg)

```d
import std.stdio : writeln;
int left(int n, int done) { return n - done; }

void main()
{
    int[] totals = [4, 0, 6];
    int[] done = [1, 0, 6];
    if (totals.length != done.length) return;
    foreach (i, n; totals)
        writeln(i, " -> ", left(n, done[i]));
}
```

**Sammy.** Align the lists vertically and write indices zero to two beside them.

**Islam.** Index one is a real position even though its value is zero.

**Sammy.** The loop supplies both the index i and the value n. Look up done at that index.

## 1:02–1:43 · Index 1

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Index 0 — 4 − 1. Index 1 — 0 − 0. Index 2 — 6 − 6](trace.svg)

*Pointer order* · `4 − 1 → 0 − 0 → 6 − 6`

**Sammy.** Use the same subtraction on each pair of valid counts. An empty course and a finished course both have zero remaining.

*Return to the terminal. Hold the output in frame while Islam reads it.*

```text
0 -> 3
1 -> 0
2 -> 0
```

## 1:43–2:18 · Index 2

**Islam.** Could I sort just one list before calculating?

*Let viewers predict the change. Islam compares the revised example with the first run.*

**Sammy.** The lengths would still match but the pairs could be wrong. Keep related fields together if you need to reorder them.

[Practise this example](lesson.md) · [D recording guide](../index.md) · [Next script](../029/script.md)
