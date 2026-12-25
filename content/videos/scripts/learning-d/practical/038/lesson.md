<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/038/lesson.md

PURPOSE:
Teach Calculate progress in the right order with a complete local D example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 038 · Calculate progress in the right order

[Video script](script.md) · [Example file](lesson38.d) · [Screen](screen.svg) · [Illustration](trace.svg)

**Why does a quarter of the course show zero per cent?**

The operands are integers. Dividing two by eight first discards the fraction. With these small counts we can multiply first to keep the percentage.

## 1. Divide first

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

Write the intermediate value after the first operator in each line.

## 2. Save `lesson38.d`

Type this example in a plain text file, or save [the complete source](lesson38.d) under the same name. Both expressions group from the left because these operators have equal priority.

```d
import std.stdio : writeln;

void main()
{
    int done = 2;
    immutable int total = 8;
    writeln(done / total * 100);
    writeln(done * 100 / total);
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
dmd lesson38.d -of=lesson38.exe
.\lesson38.exe
```

**Ubuntu · Bash**

```bash
ldc2 lesson38.d -of=lesson38
./lesson38
```

![D editor and terminal mock-up for Calculate progress in the right order](screen.svg)

## 4. Scale first

The second order works for these bounded counts. Larger values need a check for overflow, and total must be positive.

![Divide first — 2 / 8 = 0. Scale first — 2 × 100. Divide — 200 / 8 = 25](trace.svg)

**Expected terminal output**

```text
0
25
```

## 5. Divide

Would three out of eight give an exact percentage?

**Check your result.** The integer result is 37. Change 100 to 100.0 on the second line to keep the half and obtain 37.5.

**If you get stuck.** Check the order in the source, then the operand types. Changing only the printed label cannot restore precision.

**Related reading** · [Read D values, types and expressions](../../../../../lessons/03-native-code/learning-d/13-values-types-and-expressions.md)

[Previous lesson](../037/lesson.md) · [All D demonstrations](../index.md) · [Next lesson](../039/lesson.md)
