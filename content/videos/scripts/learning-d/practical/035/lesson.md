<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/035/lesson.md

PURPOSE:
Teach Stop a batch on the first error with a complete local D example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 035 · Stop a batch on the first error

[Video script](script.md) · [Example file](lesson35.d) · [Screen](screen.svg) · [Illustration](trace.svg)

**If the first row succeeds and the second fails, do we still get a result?**

A function can build a result privately and return only after all rows succeed. We’ll trace an exception before the return so we can see exactly what reaches the caller.

## 1. First

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

The fixed plan is two. For one completed, the append operator adds one to the local result.

## 2. Save `lesson35.d`

Type this example in a plain text file, or save [the complete source](lesson35.d) under the same name. Three exceeds the plan, so throw transfers control to the matching handler.

```d
import std.stdio : writeln;
int[] batch() {
    int[] result;
    foreach (done; [1, 3]) {
        if (done > 2) throw new Exception("Over plan");
        result ~= 2 - done;
    }
    return result;
}

void main()
{
    try { writeln(batch()); }
    catch (Exception e) { writeln(e.msg); }
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
dmd lesson35.d -of=lesson35.exe
.\lesson35.exe
```

**Ubuntu · Bash**

```bash
ldc2 lesson35.d -of=lesson35
./lesson35
```

![D editor and terminal mock-up for Stop a batch on the first error](screen.svg)

## 4. Second

The outer print never receives an array. The handler prints the error message instead.

![First — append 1. Second — 3 > 2. Caller — catch](trace.svg)

**Expected terminal output**

```text
Over plan
```

## 5. Caller

What if the second count were exactly two?

**Check your result.** Then the function would return both values and the caller would print [1, 0]. Earlier external effects would not be rolled back by an exception.

**If you get stuck.** Keep the normal print around the call in main. Printing each answer inside batch would expose a partial result.

**Related reading** · [Trace an exception partway through a batch](../../../../../lessons/03-native-code/learning-d/10-trace-an-exception-partway-through-a-batch.md)

[Previous lesson](../034/lesson.md) · [All D demonstrations](../index.md) · [Next lesson](../036/lesson.md)
