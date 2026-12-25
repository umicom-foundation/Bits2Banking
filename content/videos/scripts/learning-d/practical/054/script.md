<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/054/script.md

PURPOSE:
Record Enforce a declared range with a live D demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 054 · Enforce a declared range

**Cast** · Sammy (@image2) and Sara (@image5) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson54.d](lesson54.d). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
dmd lesson54.d -of=lesson54.exe
.\lesson54.exe
```

**Ubuntu Bash**

```bash
ldc2 lesson54.d -of=lesson54
./lesson54
```

## 0:00–0:26 · Below

*Sammy and Sara sit beside the office monitor. Frame the left side of @image1.*

**Sara.** If I put a limit beside the field, does D refuse every larger number?

**Sammy.** An annotation describes the rule. We still need a comparison that uses it. We’ll take one width from the preview settings and try both ends of its interval.

## 0:26–1:02 · Read the example

*Zoom to lesson54.d. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![D editor and terminal mock-up for Enforce a declared range](screen.svg)

```d
import std.stdio : writeln;
import std.traits : getUDAs;
struct Limits { uint low, high; }
struct Preview { @Limits(1, 8192) uint width; }

void main()
{
    enum rule = getUDAs!(Preview.width, Limits)[0];
    foreach (n; [0u, 1u, 8192u, 8193u])
        writeln(rule.low <= n && n <= rule.high);
}
```

**Sammy.** Read the two values in the annotation as inclusive bounds.

**Sara.** The lower endpoint needs its own check as well.

**Sammy.** The compiler finds the rule. The ordinary foreach supplies actual candidate widths when the program runs.

## 1:02–1:43 · Endpoints

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Below — 0 fails. Endpoints — 1 and 8192. Above — 8193 fails](trace.svg)

*Pointer order* · `0 fails → 1 and 8192 → 8193 fails`

**Sammy.** Both comparisons must succeed. A valid width alone says nothing about the memory needed for the entire preview.

*Return to the terminal. Hold the output in frame while Sara reads it.*

```text
false
true
true
false
```

## 1:43–2:18 · Above

**Sara.** Which case would catch a missing equals sign at the upper end?

*Let viewers predict the change. Sara compares the revised example with the first run.*

**Sammy.** Use 8192. It should be accepted. Change just the upper comparison to a strict inequality to see the difference.

[Practise this example](lesson.md) · [D recording guide](../index.md) · [Next script](../055/script.md)
