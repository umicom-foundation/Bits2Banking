<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/082/lesson.md

PURPOSE:
Teach Print a repeatable summary with a complete local D example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 082 · Print a repeatable summary

[Video script](script.md) · [Example file](lesson82.d) · [Screen](screen.svg) · [Illustration](trace.svg)

**How can I compare two summaries without rearranging the original steps?**

Keep the steps in execution order. Build a separate tally by kind and sort only the keys of that tally. The original report stays useful for tracing the program.

## 1. Tally four steps

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

Write one mark for every step. In an associative array the text of the step kind identifies the corresponding count.

## 2. Save `lesson82.d`

Type this example in a plain text file, or save [the complete source](lesson82.d) under the same name. The first lookup of a new key supplies a default of zero. Add one on each visit and store the new count under that key.

```d
import std.stdio : writeln;
import std.algorithm.sorting : sort;

void main()
{
    auto steps = ["statement", "statement", "statement", "return"];
    size_t[string] counts;
    foreach (s; steps) counts[s] = counts.get(s, 0) + 1;
    auto keys = counts.keys;
    sort(keys);
    foreach (key; keys) writeln(key, "=", counts[key]);
    writeln("First: ", steps[0]);
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
dmd lesson82.d -of=lesson82.exe
.\lesson82.exe
```

**Ubuntu · Bash**

```bash
ldc2 lesson82.d -of=lesson82
./lesson82
```

![D editor and terminal mock-up for Print a repeatable summary](screen.svg)

## 4. Sort the keys

Sort the separate array of keys before printing. Return comes first alphabetically while statement remains the first recorded step.

![Tally four steps — 3 + 1. Sort the keys — return first. Check step one — statement](trace.svg)

**Expected terminal output**

```text
return=1
statement=3
First: statement
```

## 5. Check step one

Can the first line of the summary stay the same if I reverse the input?

**Check your result.** Yes. Put return at the start and the three statements after it. The first two output lines stay the same. The final line now identifies return as the first step.

**If you get stuck.** Do not depend on the order of keys from an associative array. Keep the sort before the printing loop.

**Related reading** · [Make grouped step counts reproducible](../../../../../lessons/03-native-code/learning-d/57-make-grouped-step-counts-reproducible.md)

[Previous lesson](../081/lesson.md) · [All D demonstrations](../index.md) · [Next lesson](../083/lesson.md)
