<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/039/lesson.md

PURPOSE:
Teach Trace an indexed collection with a complete local D example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 039 · Trace an indexed collection

[Video script](script.md) · [Example file](lesson39.d) · [Screen](screen.svg) · [Illustration](trace.svg)

**Do I need one loop for the index and another for the value?**

A foreach loop can give you both. This is useful when the number beside a row tells you where a particular result came from.

## 1. Position 0

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

In D a plain int variable starts at zero by default.

## 2. Save `lesson39.d`

Type this example in a plain text file, or save [the complete source](lesson39.d) under the same name. The first loop variable receives the position. The second receives the element.

```d
import std.stdio : writeln;

void main()
{
    int[] counts = [3, 5, 2];
    int sum;
    foreach (i, value; counts) {
        sum += value;
        writeln(i, ": ", value);
    }
    writeln("Total: ", sum);
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
dmd lesson39.d -of=lesson39.exe
.\lesson39.exe
```

**Ubuntu · Bash**

```bash
ldc2 lesson39.d -of=lesson39
./lesson39
```

![D editor and terminal mock-up for Trace an indexed collection](screen.svg)

## 4. Position 1

Compare the accumulated total with the three printed values. The index numbers never enter the sum.

![Position 0 — 3. Position 1 — 3 + 5. Position 2 — 8 + 2](trace.svg)

**Expected terminal output**

```text
0: 3
1: 5
2: 2
Total: 10
```

## 5. Position 2

Can I total just the last two counts?

**Check your result.** Use counts[1 .. 3] as the input. The values are five and two. Indices in this loop start at zero again.

**If you get stuck.** If your sum is three, check whether you added i instead of value.

**Related reading** · [Choose paths and traverse D collections](../../../../../lessons/03-native-code/learning-d/14-control-flow-and-collections.md)

[Previous lesson](../038/lesson.md) · [All D demonstrations](../index.md) · [Next lesson](../040/lesson.md)
