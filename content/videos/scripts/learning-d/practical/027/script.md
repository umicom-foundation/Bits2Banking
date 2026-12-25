<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/027/script.md

PURPOSE:
Record Group release checks in one result with a live D demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 027 · Group release checks in one result

**Cast** · Sammy (@image2) and Adam (@image4) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson27.d](lesson27.d). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
dmd lesson27.d -of=lesson27.exe
.\lesson27.exe
```

**Ubuntu Bash**

```bash
ldc2 lesson27.d -of=lesson27
./lesson27
```

## 0:00–0:26 · Input

*Sammy places the editor and the terminal side by side. Frame the left side of @image1.*

**Adam.** Why return two numbers together?

**Sammy.** Fourteen checks fit into groups of four with two checks left. Both numbers describe the same division. A struct keeps them together even when we pass the result elsewhere.

## 0:26–1:02 · Read the example

*Zoom to lesson27.d. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![D editor and terminal mock-up for Group release checks in one result](screen.svg)

```d
import std.stdio : writeln;
struct Groups { uint full; uint left; }

void main()
{
    uint n = 14, width = 4;
    if (width == 0) return;
    auto g = Groups(n / width, n % width);
    writeln(g.full, " full, ", g.left, " left");
}
```

**Sammy.** Use uint for the small nonnegative values in this example.

**Adam.** The group size belongs to the calculation, and the two fields describe its result.

**Sammy.** Check the divisor before computing either field. Construct the pair only after the check.

## 1:02–1:43 · Full

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Input — 14 checks. Full — 3 × 4. Left — 2](trace.svg)

*Pointer order* · `14 checks → 3 × 4 → 2`

**Sammy.** Multiply the full count by the width and add the remainder. You should recover fourteen.

*Return to the terminal. Hold the output in frame while Adam reads it.*

```text
3 full, 2 left
```

## 1:43–2:18 · Left

**Adam.** Does a group size larger than the count mean an error?

*Let viewers predict the change. Adam compares the revised example with the first run.*

**Sammy.** Try sixteen. There are zero full groups and fourteen left. The linked routine adds a separate upper limit for accepted inputs.

[Practise this example](lesson.md) · [D recording guide](../index.md) · [Next script](../028/script.md)
