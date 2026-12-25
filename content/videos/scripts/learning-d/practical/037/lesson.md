<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/037/lesson.md

PURPOSE:
Teach Keep diagnostic checks active with a complete local D example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 037 · Keep diagnostic checks active

[Video script](script.md) · [Example file](lesson37.d) · [Screen](screen.svg) · [Illustration](trace.svg)

**I saw the right message. Does that mean the test ran?**

The normal program and the unit test can enter the same function with different inputs. A successful demonstration alone tells us nothing about which test blocks the compiler included.

## 1. Example

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

Read the normal call and list its two arguments.

## 2. Save `lesson37.d`

Type this example in a plain text file, or save [the complete source](lesson37.d) under the same name. Find the different pairs in the unittest block. Each assertion describes an expected answer.

```d
import std.stdio : writeln;
int left(int total, int done) { return total - done; }
unittest {
    assert(left(0, 0) == 0);
    assert(left(4, 1) == 3);
}

void main()
{
    writeln("Example: ", left(4, 4));
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
dmd lesson37.d -of=lesson37.exe
.\lesson37.exe
```

**Ubuntu · Bash**

```bash
ldc2 lesson37.d -of=lesson37
./lesson37
```

![D editor and terminal mock-up for Keep diagnostic checks active](screen.svg)

## 4. Empty test

Use a separate test executable and the unit test flag below. A failing assertion should be investigated before changing an expected answer.

![Example — 4 and 4. Empty test — 0 and 0. Other test — 4 and 1](trace.svg)

**Expected terminal output**

```text
Example: 0
```

**Run the unit tests separately.** In PowerShell use `dmd -unittest lesson37.d -of=tests37.exe` followed by `.\tests37.exe`. In Bash use `ldc2 -unittest lesson37.d -of=tests37` followed by `./tests37`. Read the test diagnostics and check the exit status immediately with `$LASTEXITCODE` in PowerShell or `echo $?` in Bash. A passing run should exit with zero. The test build may finish without running main.

## 5. Other test

Why bother testing zero twice with different inputs?

**Check your result.** The empty case and the completed case follow different input conditions. Add a test for four completed explicitly so both remain covered.

**If you get stuck.** Avoid release flags during this exercise. They can remove diagnostic checks.

**Related reading** · [Keep checks enabled during learning](../../../../../lessons/03-native-code/learning-d/12-keep-checks-enabled-during-learning.md)

[Previous lesson](../036/lesson.md) · [All D demonstrations](../index.md) · [Next lesson](../038/lesson.md)
