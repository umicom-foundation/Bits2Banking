<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/032/lesson.md

PURPOSE:
Teach Check related lengths before indexing with a complete local D example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 032 · Check related lengths before indexing

[Video script](script.md) · [Example file](lesson32.d) · [Screen](screen.svg) · [Illustration](trace.svg)

**Both lists have data. Why check their lengths as well?**

The second position in one list might have no partner. Check the pair as a whole before the loop so we don’t display a partial report.

## 1. Totals

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

Draw two columns. The second cell on the completed side is empty.

## 2. Save `lesson32.d`

Type this example in a plain text file, or save [the complete source](lesson32.d) under the same name. The inequality test detects the missing element before accessing either list.

```d
import std.stdio : writeln;

void main()
{
    int[] totals = [4, 6];
    int[] done = [1];
    if (totals.length != done.length) {
        writeln("Different lengths");
        return;
    }
    foreach (i, n; totals) writeln(n - done[i]);
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
dmd lesson32.d -of=lesson32.exe
.\lesson32.exe
```

**Ubuntu · Bash**

```bash
ldc2 lesson32.d -of=lesson32
./lesson32
```

![D editor and terminal mock-up for Check related lengths before indexing](screen.svg)

## 4. Completed

Return exits main, so even the first valid pair is withheld. This example assumes each pair would otherwise fit.

![Totals — 2 entries. Completed — 1 entry. Decision — stop](trace.svg)

**Expected terminal output**

```text
Different lengths
```

## 5. Decision

If I add six to the second list, which numbers should appear?

**Check your result.** The check now succeeds. Four minus one gives three. Six minus six gives zero.

**If you get stuck.** Count the initialisers. A zero value is an element and differs from a missing entry.

**Related reading** · [Check related lengths together](../../../../../lessons/03-native-code/learning-d/07-check-related-lengths-together.md)

[Previous lesson](../031/lesson.md) · [All D demonstrations](../index.md) · [Next lesson](../033/lesson.md)
