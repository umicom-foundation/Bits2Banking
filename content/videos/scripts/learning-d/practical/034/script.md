<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/034/script.md

PURPOSE:
Record Allocate the result once with a live D demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 034 · Allocate the result once

**Cast** · Sammy (@image2) and Adam (@image4) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson34.d](lesson34.d). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
dmd lesson34.d -of=lesson34.exe
.\lesson34.exe
```

**Ubuntu Bash**

```bash
ldc2 lesson34.d -of=lesson34
./lesson34
```

## 0:00–0:26 · Allocate

*Sammy and Adam sit beside the office monitor. Frame the left side of @image1.*

**Adam.** Can we reserve the whole result before the first calculation?

**Sammy.** We know there will be one answer per input pair. After checking the lengths, request an array with that many positions. The loop then fills each position directly.

## 0:26–1:02 · Read the example

*Zoom to lesson34.d. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![D editor and terminal mock-up for Allocate the result once](screen.svg)

```d
import std.stdio : writeln;

void main()
{
    int[] total = [4, 0, 6], done = [1, 0, 6];
    if (total.length != done.length) return;
    auto result = new int[total.length];
    foreach (i; 0 .. result.length)
        result[i] = total[i] - done[i];
    writeln(result);
}
```

**Sammy.** Read the length from total. New allocates the output storage before the loop.

**Adam.** The three reserved positions are already part of the length.

**Sammy.** The index on the left selects the destination. Both indices on the right select the inputs.

## 1:02–1:43 · Fill index 0

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Allocate — 3 places. Fill index 0 — 3. Finish — 3, 0, 0](trace.svg)

*Pointer order* · `3 places → 3 → 3, 0, 0`

**Sammy.** Inspect the original arrays. We only assigned through result, which has its own elements.

*Return to the terminal. Hold the output in frame while Adam reads it.*

```text
[3, 0, 0]
```

## 1:43–2:18 · Finish

**Adam.** Can I append each answer to this allocated array instead?

*Let viewers predict the change. Adam compares the revised example with the first run.*

**Sammy.** Appending would add extra elements after the three initial ones. Fill existing positions or begin with an empty array if you want to append.

[Practise this example](lesson.md) · [D recording guide](../index.md) · [Next script](../035/script.md)
