<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/027/lesson.md

PURPOSE:
Teach Group release checks in one result with a complete local D example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 027 · Group release checks in one result

[Video script](script.md) · [Example file](lesson27.d) · [Screen](screen.svg) · [Illustration](trace.svg)

**Why return two numbers together?**

Fourteen checks fit into groups of four with two checks left. Both numbers describe the same division. A struct keeps them together even when we pass the result elsewhere.

## 1. Input

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

Use uint for the small nonnegative values in this example.

## 2. Save `lesson27.d`

Type this example in a plain text file, or save [the complete source](lesson27.d) under the same name. Check the divisor before computing either field. Construct the pair only after the check.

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

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
dmd lesson27.d -of=lesson27.exe
.\lesson27.exe
```

**Ubuntu · Bash**

```bash
ldc2 lesson27.d -of=lesson27
./lesson27
```

![D editor and terminal mock-up for Group release checks in one result](screen.svg)

## 4. Full

Multiply the full count by the width and add the remainder. You should recover fourteen.

![Input — 14 checks. Full — 3 × 4. Left — 2](trace.svg)

**Expected terminal output**

```text
3 full, 2 left
```

## 5. Left

Does a group size larger than the count mean an error?

**Check your result.** Try sixteen. There are zero full groups and fourteen left. The linked routine adds a separate upper limit for accepted inputs.

**If you get stuck.** With zero width this extract returns before printing. Never evaluate either division first.

**Related reading** · [Group release checks with D](../../../../../lessons/03-native-code/learning-d/group-release-checks-with-d.md)

[Previous lesson](../026/lesson.md) · [All D demonstrations](../index.md) · [Next lesson](../028/lesson.md)
