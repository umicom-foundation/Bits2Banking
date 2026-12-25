<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/006/lesson.md

PURPOSE:
Teach Update a running count with a complete local D example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 006 · Update a running count

[Video script](script.md) · [Example file](lesson06.d) · [Screen](screen.svg) · [Illustration](trace.svg)

**Where did the previous value go after I added another result?**

Let’s print the count on either side of the update. Assignment stores a new value under an existing name. The right side uses the value available when that statement starts.

## 1. Read

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

Write five beside completed and read the first output.

## 2. Save `lesson06.d`

Type this example in a plain text file, or save [the complete source](lesson06.d) under the same name. Cover the left side of the assignment. Substitute five for the name on the right and add one.

```d
import std.stdio : writeln;

void main()
{
    int completed = 5;
    writeln(completed);
    completed = completed + 1;
    writeln(completed);
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
dmd lesson06.d -of=lesson06.exe
.\lesson06.exe
```

**Ubuntu · Bash**

```bash
ldc2 lesson06.d -of=lesson06
./lesson06
```

![D editor and terminal mock-up for Update a running count](screen.svg)

## 4. Add

Uncover the destination. Store six in the same variable and read the second output.

![Read — 5. Add — 5 + 1. Store — 6](trace.svg)

**Expected terminal output**

```text
5
6
```

## 5. Store

Would completed += 1 do the same job?

**Check your result.** For this integer, yes. Use that shorter form twice after the first print. The last line should now show seven.

**If you get stuck.** If both lines show six, check whether you placed the first print after the assignment.

**Related reading** · [D course](../../../../../lessons/03-native-code/learning-d/index.md)

[Previous lesson](../005/lesson.md) · [All D demonstrations](../index.md) · [Next lesson](../007/lesson.md)
