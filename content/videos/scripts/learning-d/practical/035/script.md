<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/035/script.md

PURPOSE:
Record Stop a batch on the first error with a live D demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 035 · Stop a batch on the first error

**Cast** · Sammy (@image2) and Islam (@image3) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson35.d](lesson35.d). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
dmd lesson35.d -of=lesson35.exe
.\lesson35.exe
```

**Ubuntu Bash**

```bash
ldc2 lesson35.d -of=lesson35
./lesson35
```

## 0:00–0:26 · First

*Sammy places the editor and the terminal side by side. Frame the left side of @image1.*

**Islam.** If the first row succeeds and the second fails, do we still get a result?

**Sammy.** A function can build a result privately and return only after all rows succeed. We’ll trace an exception before the return so we can see exactly what reaches the caller.

## 0:26–1:02 · Read the example

*Zoom to lesson35.d. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![D editor and terminal mock-up for Stop a batch on the first error](screen.svg)

```d
import std.stdio : writeln;
int[] batch() {
    int[] result;
    foreach (done; [1, 3]) {
        if (done > 2) throw new Exception("Over plan");
        result ~= 2 - done;
    }
    return result;
}

void main()
{
    try { writeln(batch()); }
    catch (Exception e) { writeln(e.msg); }
}
```

**Sammy.** The fixed plan is two. For one completed, the append operator adds one to the local result.

**Islam.** The first calculation happened even though no answer was published.

**Sammy.** Three exceeds the plan, so throw transfers control to the matching handler.

## 1:02–1:43 · Second

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![First — append 1. Second — 3 > 2. Caller — catch](trace.svg)

*Pointer order* · `append 1 → 3 > 2 → catch`

**Sammy.** The outer print never receives an array. The handler prints the error message instead.

*Return to the terminal. Hold the output in frame while Islam reads it.*

```text
Over plan
```

## 1:43–2:18 · Caller

**Islam.** What if the second count were exactly two?

*Let viewers predict the change. Islam compares the revised example with the first run.*

**Sammy.** Then the function would return both values and the caller would print [1, 0]. Earlier external effects would not be rolled back by an exception.

[Practise this example](lesson.md) · [D recording guide](../index.md) · [Next script](../036/script.md)
