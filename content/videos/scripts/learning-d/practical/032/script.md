<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/032/script.md

PURPOSE:
Record Check related lengths before indexing with a live D demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 032 · Check related lengths before indexing

**Cast** · Sammy (@image2) and Islam (@image3) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson32.d](lesson32.d). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
dmd lesson32.d -of=lesson32.exe
.\lesson32.exe
```

**Ubuntu Bash**

```bash
ldc2 lesson32.d -of=lesson32
./lesson32
```

## 0:00–0:26 · Totals

*Sammy brings the editor onto the office projector. Frame the left side of @image1.*

**Islam.** Both lists have data. Why check their lengths as well?

**Sammy.** The second position in one list might have no partner. Check the pair as a whole before the loop so we don’t display a partial report.

## 0:26–1:02 · Read the example

*Zoom to lesson32.d. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![D editor and terminal mock-up for Check related lengths before indexing](screen.svg)

```d
import std.stdio : writeln;

void main()
{
    int[] totals = [4, 6];
    int[] done = [1];
    if (totals.length != done.length) {
        writeln("Different lengths");
        return;
    }
    foreach (i, n; totals) writeln(n - done[i]);
}
```

**Sammy.** Draw two columns. The second cell on the completed side is empty.

**Islam.** Without that check we’d discover the missing value only after doing the first row.

**Sammy.** The inequality test detects the missing element before accessing either list.

## 1:02–1:43 · Completed

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Totals — 2 entries. Completed — 1 entry. Decision — stop](trace.svg)

*Pointer order* · `2 entries → 1 entry → stop`

**Sammy.** Return exits main, so even the first valid pair is withheld. This example assumes each pair would otherwise fit.

*Return to the terminal. Hold the output in frame while Islam reads it.*

```text
Different lengths
```

## 1:43–2:18 · Decision

**Islam.** If I add six to the second list, which numbers should appear?

*Let viewers predict the change. Islam compares the revised example with the first run.*

**Sammy.** The check now succeeds. Four minus one gives three. Six minus six gives zero.

[Practise this example](lesson.md) · [D recording guide](../index.md) · [Next script](../033/script.md)
