<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/008/lesson.md

PURPOSE:
Teach Divide checks into groups with a complete local D example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 008 · Divide checks into groups

[Video script](script.md) · [Example file](lesson08.d) · [Screen](screen.svg) · [Illustration](trace.svg)

**Why does seventeen divided by five give me three when I still have work left?**

A group has five places. We can fill three complete groups and still have two checks left. Integer division and the remainder operator answer different parts of that calculation.

## 1. Checks

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

Keep the group size positive. Count how many times five fits into seventeen.

## 2. Save `lesson08.d`

Type this example in a plain text file, or save [the complete source](lesson08.d) under the same name. The slash gives three because both operands are integers. Multiply three by five to account for fifteen.

```d
import std.stdio : writeln;

void main()
{
    int checks = 17;
    int size = 5;
    writeln("Full: ", checks / size);
    writeln("Left: ", checks % size);
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
dmd lesson08.d -of=lesson08.exe
.\lesson08.exe
```

**Ubuntu · Bash**

```bash
ldc2 lesson08.d -of=lesson08
./lesson08
```

![D editor and terminal mock-up for Divide checks into groups](screen.svg)

## 4. Full groups

The percent operator gives the two unassigned checks. Add them back to verify seventeen.

![Checks — 17. Full groups — 3 × 5. Remainder — 2](trace.svg)

**Expected terminal output**

```text
Full: 3
Left: 2
```

## 5. Remainder

What changes if we have fifteen checks instead?

**Check your result.** The quotient stays three and the remainder becomes zero. Only the seventeen-check run needs a fourth group.

**If you get stuck.** Use whole numbers for both operands. Refuse a zero group size before either calculation.

**Related reading** · [D course](../../../../../lessons/03-native-code/learning-d/index.md)

[Previous lesson](../007/lesson.md) · [All D demonstrations](../index.md) · [Next lesson](../009/lesson.md)
