<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/047/lesson.md

PURPOSE:
Teach Observe cleanup on early return with a complete local D example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 047 · Observe cleanup on early return

[Video script](script.md) · [Example file](lesson47.d) · [Screen](screen.svg) · [Illustration](trace.svg)

**If a function returns halfway through, which cleanup statements still run?**

A scope guard registers work when execution reaches its declaration. When control leaves that scope, an exit guard runs even if the routine takes an early return.

## 1. Register

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

Use the output as a trace before introducing a real buffer or file handle.

## 2. Save `lesson47.d`

Type this example in a plain text file, or save [the complete source](lesson47.d) under the same name. The first call reaches the guard and returns before Read. The second reaches the end normally.

```d
import std.stdio : writeln;
void inspect(bool refuse) {
    writeln("Enter");
    scope(exit) writeln("Leave");
    if (refuse) return;
    writeln("Read");
}

void main()
{
    inspect(true);
    inspect(false);
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
dmd lesson47.d -of=lesson47.exe
.\lesson47.exe
```

**Ubuntu · Bash**

```bash
ldc2 lesson47.d -of=lesson47
./lesson47
```

![D editor and terminal mock-up for Observe cleanup on early return](screen.svg)

## 4. Early path

Each call prints Leave exactly once. In the full example registration follows successful allocation.

![Register — scope(exit). Early path — Leave. Normal path — Read, Leave](trace.svg)

**Expected terminal output**

```text
Enter
Leave
Enter
Read
Leave
```

## 5. Normal path

Would a return above the guard still print Leave?

**Check your result.** Move the early return before registration in a practice copy. The first call now prints only Enter. The second call still reaches the guard.

**If you get stuck.** Registration order matters. Ensure the guard is in the block whose lifetime matches the resource.

**Related reading** · [Use scope guards to make cleanup paths visible](../../../../../lessons/03-native-code/learning-d/22-scope-guards-and-native-cleanup.md)

[Previous lesson](../046/lesson.md) · [All D demonstrations](../index.md) · [Next lesson](../048/lesson.md)
