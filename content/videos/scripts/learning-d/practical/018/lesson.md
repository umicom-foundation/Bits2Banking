<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/018/lesson.md

PURPOSE:
Teach Count passes with for with a complete local D example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 018 · Count passes with for

[Video script](script.md) · [Example file](lesson18.d) · [Screen](screen.svg) · [Illustration](trace.svg)

**Which part of the loop runs just once?**

A for loop places the starting value, test and update on the same line. Read those three sections separately before following the body.

## 1. Initialise

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

The declaration sets step to one before the first test.

## 2. Save `lesson18.d`

Type this example in a plain text file, or save [the complete source](lesson18.d) under the same name. After printing, increase step and go back to the comparison. The declaration stays behind.

```d
import std.stdio : writeln;

void main()
{
    for (int step = 1; step <= 3; ++step) {
        writeln("Check ", step);
    }
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
dmd lesson18.d -of=lesson18.exe
.\lesson18.exe
```

**Ubuntu · Bash**

```bash
ldc2 lesson18.d -of=lesson18
./lesson18
```

![D editor and terminal mock-up for Count passes with for](screen.svg)

## 4. Continue

Four fails the test. Count three calls to writeln and four comparisons.

![Initialise — 1. Continue — step <= 3. Update — ++step](trace.svg)

**Expected terminal output**

```text
Check 1
Check 2
Check 3
```

## 5. Update

How would I print three lines starting at zero?

**Check your result.** Start at zero and use step < 3. Now the printed numbers are zero, one and two.

**If you get stuck.** Check the less-than sign and the equals sign together if you miss the third line.

**Related reading** · [D course](../../../../../lessons/03-native-code/learning-d/index.md)

[Previous lesson](../017/lesson.md) · [All D demonstrations](../index.md) · [Next lesson](../019/lesson.md)
