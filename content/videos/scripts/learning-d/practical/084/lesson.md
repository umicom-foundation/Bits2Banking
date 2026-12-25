<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/084/lesson.md

PURPOSE:
Teach Check a saved report in the editor with a complete local D example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 084 · Check a saved report in the editor

[Video script](script.md) · [Example file](lesson84.d) · [Screen](screen.svg) · [Illustration](trace.svg)

**What should I compare with the final record before I accept the displayed result?**

Open the step records beside the result. The four completed steps give us an independent way to check the instruction total. We’ll reproduce that calculation using the figures in the D course report.

## 1. Read the four steps

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

In the editor, find the four counts copied from the saved steps. The fifth record supplies a total of ten and a separate result of forty-two.

## 2. Save `lesson84.d`

Type this example in a plain text file, or save [the complete source](lesson84.d) under the same name. Follow total through the loop. Starting at zero, it reaches two, four, eight and ten. We never add the result to that sum.

```d
import std.stdio : writeln;

void main()
{
    int[] steps = [2, 2, 4, 2];
    int recorded = 10;
    int result = 42;
    int total;
    foreach (count; steps) total += count;
    if (total == recorded) {
        writeln("Steps: ", steps.length);
        writeln("Instructions: ", total);
        writeln("Value: ", result);
    } else writeln("Total mismatch");
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
dmd lesson84.d -of=lesson84.exe
.\lesson84.exe
```

**Ubuntu · Bash**

```bash
ldc2 lesson84.d -of=lesson84
./lesson84
```

![D editor and terminal mock-up for Check a saved report in the editor](screen.svg)

## 4. Check the total

Compare the computed count with the recorded count. When they agree, the terminal shows three labelled lines. This is one check from the complete reader.

![Read the four steps — 2 + 2 + 4 + 2. Check the total — 10 = 10. Show the result — 42](trace.svg)

![Four groups of two, two, four and two instruction marks total ten. The value forty-two comes from the final record.](instruction-tally.svg)

Count the individual marks to verify the total of ten. Then cover the lower panel. You can still reconstruct the instruction count, but the returned value requires the result field.

**Expected terminal output**

```text
Steps: 4
Instructions: 10
Value: 42
```

## 5. Show the result

How can I show that the check would catch an incorrect total?

**Check your result.** Change recorded to nine and rebuild. Only Total mismatch should appear. Put ten back, then use the full Studio exercise to check the original file, its status and its records together.

**If you get stuck.** Keep the four step counts separate from the final record. Counting the total as a fifth step doubles the sum.

**Related reading** · [Review a saved report in a Studio D starter](../../../../../lessons/03-native-code/learning-d/59-review-a-saved-report-in-a-studio-d-starter.md)

[Previous lesson](../083/lesson.md) · [All D demonstrations](../index.md) · [Continue the course](../../../../../lessons/03-native-code/learning-d/index.md)

[Next lesson · Find the first column of each word](../085/lesson.md)
