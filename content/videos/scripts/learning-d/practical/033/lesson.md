<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/033/lesson.md

PURPOSE:
Teach Read a half-open range with a complete local D example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 033 · Read a half-open range

[Video script](script.md) · [Example file](lesson33.d) · [Screen](screen.svg) · [Illustration](trace.svg)

**Why is the upper end three when the last index is two?**

The upper bound tells us where to stop. A half-open range includes the start and leaves the end out. That makes the length a natural stopping point.

## 1. Start

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

Place one mark before the first element and another just after the last one.

## 2. Save `lesson33.d`

Type this example in a plain text file, or save [the complete source](lesson33.d) under the same name. The loop visits zero, one and two. Use each as a subscript only while it is inside the range.

```d
import std.stdio : writeln;

void main()
{
    int[] totals = [4, 0, 6];
    foreach (i; 0 .. totals.length)
        writeln(i, ": ", totals[i]);
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
dmd lesson33.d -of=lesson33.exe
.\lesson33.exe
```

**Ubuntu · Bash**

```bash
ldc2 lesson33.d -of=lesson33
./lesson33
```

![D editor and terminal mock-up for Read a half-open range](screen.svg)

## 4. Last visit

The number of visits is end minus start. There are three visits and no read at index three.

![Start — 0. Last visit — 2. Excluded — 3](trace.svg)

**Expected terminal output**

```text
0: 4
1: 0
2: 6
```

## 5. Excluded

Can we skip just the first entry?

**Check your result.** Begin at one and leave the end unchanged. The remaining output is one paired with zero and two paired with six.

**If you get stuck.** Keep both dots between the bounds. Reducing the upper bound by one would also skip the last element.

**Related reading** · [Read a half-open loop range](../../../../../lessons/03-native-code/learning-d/08-read-a-half-open-loop-range.md)

[Previous lesson](../032/lesson.md) · [All D demonstrations](../index.md) · [Next lesson](../034/lesson.md)
