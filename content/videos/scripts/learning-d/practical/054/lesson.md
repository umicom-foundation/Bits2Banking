<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/054/lesson.md

PURPOSE:
Teach Enforce a declared range with a complete local D example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 054 · Enforce a declared range

[Video script](script.md) · [Example file](lesson54.d) · [Screen](screen.svg) · [Illustration](trace.svg)

**If I put a limit beside the field, does D refuse every larger number?**

An annotation describes the rule. We still need a comparison that uses it. We’ll take one width from the preview settings and try both ends of its interval.

## 1. Below

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

Read the two values in the annotation as inclusive bounds.

## 2. Save `lesson54.d`

Type this example in a plain text file, or save [the complete source](lesson54.d) under the same name. The compiler finds the rule. The ordinary foreach supplies actual candidate widths when the program runs.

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

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
dmd lesson54.d -of=lesson54.exe
.\lesson54.exe
```

**Ubuntu · Bash**

```bash
ldc2 lesson54.d -of=lesson54
./lesson54
```

![D editor and terminal mock-up for Enforce a declared range](screen.svg)

## 4. Endpoints

Both comparisons must succeed. A valid width alone says nothing about the memory needed for the entire preview.

![Below — 0 fails. Endpoints — 1 and 8192. Above — 8193 fails](trace.svg)

**Expected terminal output**

```text
false
true
true
false
```

## 5. Above

Which case would catch a missing equals sign at the upper end?

**Check your result.** Use 8192. It should be accepted. Change just the upper comparison to a strict inequality to see the difference.

**If you get stuck.** This short example assumes one annotation. Use the full lesson’s count check when handling changing declarations.

**Related reading** · [Turn field metadata into explicit checks](../../../../../lessons/03-native-code/learning-d/29-turn-field-metadata-into-explicit-checks.md)

[Previous lesson](../053/lesson.md) · [All D demonstrations](../index.md) · [Next lesson](../055/lesson.md)
