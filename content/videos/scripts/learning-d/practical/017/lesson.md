<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/017/lesson.md

PURPOSE:
Teach Repeat with while with a complete local D example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 017 · Repeat with while

[Video script](script.md) · [Example file](lesson17.d) · [Screen](screen.svg) · [Illustration](trace.svg)

**How do I show each outstanding check without typing three print calls?**

A while loop asks the same question before every pass. The count changes in the body so we eventually reach a value that stops the loop.

## 1. Start

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

The first comparison succeeds and the loop prints three.

## 2. Save `lesson17.d`

Type this example in a plain text file, or save [the complete source](lesson17.d) under the same name. Two minus signs together decrease the variable by one. Follow it back to the comparison.

```d
import std.stdio : writeln;

void main()
{
    int pending = 3;
    while (pending > 0) {
        writeln(pending);
        --pending;
    }
    writeln("Complete");
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
dmd lesson17.d -of=lesson17.exe
.\lesson17.exe
```

**Ubuntu · Bash**

```bash
ldc2 lesson17.d -of=lesson17
./lesson17
```

![D editor and terminal mock-up for Repeat with while](screen.svg)

## 4. Last printed

When the count becomes zero the loop ends. The final message runs once.

![Start — 3. Last printed — 1. Stop — 0](trace.svg)

**Expected terminal output**

```text
3
2
1
Complete
```

## 5. Stop

If I initialise pending to zero, will it still print a number?

**Check your result.** No. The first comparison fails before the body runs. Only Complete appears.

**If you get stuck.** If the same number repeats, stop with Ctrl+C. Look for the decrease inside the loop.

**Related reading** · [D course](../../../../../lessons/03-native-code/learning-d/index.md)

[Previous lesson](../016/lesson.md) · [All D demonstrations](../index.md) · [Next lesson](../018/lesson.md)
