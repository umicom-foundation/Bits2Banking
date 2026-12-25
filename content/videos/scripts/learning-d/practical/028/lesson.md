<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/028/lesson.md

PURPOSE:
Teach Reuse a calculation across a sequence with a complete local D example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 028 · Reuse a calculation across a sequence

[Video script](script.md) · [Example file](lesson28.d) · [Screen](screen.svg) · [Illustration](trace.svg)

**How do we tell which completed count goes with each total?**

Give the two lists the same ordering. An index is a position. We’ll use each position twice so that one call receives the two numbers for the same course.

## 1. Index 0

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

Align the lists vertically and write indices zero to two beside them.

## 2. Save `lesson28.d`

Type this example in a plain text file, or save [the complete source](lesson28.d) under the same name. The loop supplies both the index i and the value n. Look up done at that index.

```d
import std.stdio : writeln;
int left(int n, int done) { return n - done; }

void main()
{
    int[] totals = [4, 0, 6];
    int[] done = [1, 0, 6];
    if (totals.length != done.length) return;
    foreach (i, n; totals)
        writeln(i, " -> ", left(n, done[i]));
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
dmd lesson28.d -of=lesson28.exe
.\lesson28.exe
```

**Ubuntu · Bash**

```bash
ldc2 lesson28.d -of=lesson28
./lesson28
```

![D editor and terminal mock-up for Reuse a calculation across a sequence](screen.svg)

## 4. Index 1

Use the same subtraction on each pair of valid counts. An empty course and a finished course both have zero remaining.

![Index 0 — 4 − 1. Index 1 — 0 − 0. Index 2 — 6 − 6](trace.svg)

**Expected terminal output**

```text
0 -> 3
1 -> 0
2 -> 0
```

## 5. Index 2

Could I sort just one list before calculating?

**Check your result.** The lengths would still match but the pairs could be wrong. Keep related fields together if you need to reorder them.

**If you get stuck.** A silent return here means the list lengths differed. Check them before changing the loop.

**Related reading** · [Apply an existing function to a sequence](../../../../../lessons/03-native-code/learning-d/03-apply-a-function-to-a-sequence.md)

[Previous lesson](../027/lesson.md) · [All D demonstrations](../index.md) · [Next lesson](../029/lesson.md)
