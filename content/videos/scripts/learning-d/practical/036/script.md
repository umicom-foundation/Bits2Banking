<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/036/script.md

PURPOSE:
Record Accept an empty list with a live D demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 036 · Accept an empty list

**Cast** · Sammy (@image2) and Islam (@image3) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson36.d](lesson36.d). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
dmd lesson36.d -of=lesson36.exe
.\lesson36.exe
```

**Ubuntu Bash**

```bash
ldc2 lesson36.d -of=lesson36
./lesson36
```

## 0:00–0:26 · Inputs

*Sammy brings the editor onto the office projector. Frame the left side of @image1.*

**Islam.** Can an empty batch be a successful result?

**Sammy.** Two lists with no entries still match. If the operation allows an empty batch, the correct answer has no elements either. We can check that without ever reading a first element.

## 0:26–1:02 · Read the example

*Zoom to lesson36.d. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![D editor and terminal mock-up for Accept an empty list](screen.svg)

```d
import std.stdio : writeln;

void main()
{
    int[] totals;
    int[] done;
    assert(totals.length == done.length);
    auto result = new int[totals.length];
    foreach (i; 0 .. totals.length)
        result[i] = totals[i] - done[i];
    writeln("Rows: ", result.length);
}
```

**Sammy.** A default dynamic array has length zero. Both sides of this internal assertion agree.

**Islam.** That separates the number of results from the value of a result.

**Sammy.** The range starts and ends at zero. No subtraction happens.

## 1:02–1:43 · Visits

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Inputs — 0 and 0. Visits — 0. Output — 0 rows](trace.svg)

*Pointer order* · `0 and 0 → 0 → 0 rows`

**Sammy.** The final line reports the result length, which is still available even when the array has no elements.

*Return to the terminal. Hold the output in frame while Islam reads it.*

```text
Rows: 0
```

## 1:43–2:18 · Output

**Islam.** What if both arrays contain one zero instead?

*Let viewers predict the change. Islam compares the revised example with the first run.*

**Sammy.** You now have one pair and one answer. The answer is zero but the row count is one.

[Practise this example](lesson.md) · [D recording guide](../index.md) · [Next script](../037/script.md)
