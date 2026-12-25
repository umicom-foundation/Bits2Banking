<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/021/lesson.md

PURPOSE:
Teach Choose when to skip or stop with a complete local D example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 021 · Choose when to skip or stop

[Video script](script.md) · [Example file](lesson21.d) · [Screen](screen.svg) · [Illustration](trace.svg)

**How can I ignore a skipped result but finish immediately at a stop marker?**

Use continue for one entry and break for the rest of the loop. The position of each word matters because it changes which later statements run.

## 1. First

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

Trace the first word through both comparisons. It reaches the print call.

## 2. Save `lesson21.d`

Type this example in a plain text file, or save [the complete source](lesson21.d) under the same name. Skip moves directly to the next entry. Stop leaves the loop altogether.

```d
import std.stdio : writeln;

void main()
{
    string[] results = ["pass", "skip", "stop", "pass"];
    foreach (state; results) {
        if (state == "skip") continue;
        if (state == "stop") break;
        writeln(state);
    }
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
dmd lesson21.d -of=lesson21.exe
.\lesson21.exe
```

**Ubuntu · Bash**

```bash
ldc2 lesson21.d -of=lesson21
./lesson21
```

![D editor and terminal mock-up for Choose when to skip or stop](screen.svg)

## 4. Second

The final pass stays in the array but is never visited.

![First — print pass. Second — skip. Third — stop](trace.svg)

**Expected terminal output**

```text
pass
```

## 5. Third

What if I replace break with continue in this copy?

**Check your result.** Stop would skip only its own print call. The last pass would now be printed, giving two lines.

**If you get stuck.** Check whether the print is below both decisions. A print before break would also show the stop marker.

**Related reading** · [D course](../../../../../lessons/03-native-code/learning-d/index.md)

[Previous lesson](../020/lesson.md) · [All D demonstrations](../index.md) · [Next lesson](../022/lesson.md)
