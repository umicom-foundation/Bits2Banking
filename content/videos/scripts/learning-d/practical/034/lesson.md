<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/034/lesson.md

PURPOSE:
Teach Allocate the result once with a complete local D example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 034 · Allocate the result once

[Video script](script.md) · [Example file](lesson34.d) · [Screen](screen.svg) · [Illustration](trace.svg)

**Can we reserve the whole result before the first calculation?**

We know there will be one answer per input pair. After checking the lengths, request an array with that many positions. The loop then fills each position directly.

## 1. Allocate

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

Read the length from total. New allocates the output storage before the loop.

## 2. Save `lesson34.d`

Type this example in a plain text file, or save [the complete source](lesson34.d) under the same name. The index on the left selects the destination. Both indices on the right select the inputs.

```d
import std.stdio : writeln;

void main()
{
    int[] total = [4, 0, 6], done = [1, 0, 6];
    if (total.length != done.length) return;
    auto result = new int[total.length];
    foreach (i; 0 .. result.length)
        result[i] = total[i] - done[i];
    writeln(result);
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
dmd lesson34.d -of=lesson34.exe
.\lesson34.exe
```

**Ubuntu · Bash**

```bash
ldc2 lesson34.d -of=lesson34
./lesson34
```

![D editor and terminal mock-up for Allocate the result once](screen.svg)

## 4. Fill index 0

Inspect the original arrays. We only assigned through result, which has its own elements.

![Allocate — 3 places. Fill index 0 — 3. Finish — 3, 0, 0](trace.svg)

**Expected terminal output**

```text
[3, 0, 0]
```

## 5. Finish

Can I append each answer to this allocated array instead?

**Check your result.** Appending would add extra elements after the three initial ones. Fill existing positions or begin with an empty array if you want to append.

**If you get stuck.** Six entries instead of three usually means an append was combined with preallocation.

**Related reading** · [Allocate output storage once](../../../../../lessons/03-native-code/learning-d/09-allocate-output-storage-once.md)

[Previous lesson](../033/lesson.md) · [All D demonstrations](../index.md) · [Next lesson](../035/lesson.md)
