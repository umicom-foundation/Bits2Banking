<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/036/lesson.md

PURPOSE:
Teach Accept an empty list with a complete local D example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 036 · Accept an empty list

[Video script](script.md) · [Example file](lesson36.d) · [Screen](screen.svg) · [Illustration](trace.svg)

**Can an empty batch be a successful result?**

Two lists with no entries still match. If the operation allows an empty batch, the correct answer has no elements either. We can check that without ever reading a first element.

## 1. Inputs

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

A default dynamic array has length zero. Both sides of this internal assertion agree.

## 2. Save `lesson36.d`

Type this example in a plain text file, or save [the complete source](lesson36.d) under the same name. The range starts and ends at zero. No subtraction happens.

```d
import std.stdio : writeln;

void main()
{
    int[] totals;
    int[] done;
    assert(totals.length == done.length);
    auto result = new int[totals.length];
    foreach (i; 0 .. totals.length)
        result[i] = totals[i] - done[i];
    writeln("Rows: ", result.length);
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
dmd lesson36.d -of=lesson36.exe
.\lesson36.exe
```

**Ubuntu · Bash**

```bash
ldc2 lesson36.d -of=lesson36
./lesson36
```

![D editor and terminal mock-up for Accept an empty list](screen.svg)

## 4. Visits

The final line reports the result length, which is still available even when the array has no elements.

![Inputs — 0 and 0. Visits — 0. Output — 0 rows](trace.svg)

**Expected terminal output**

```text
Rows: 0
```

## 5. Output

What if both arrays contain one zero instead?

**Check your result.** You now have one pair and one answer. The answer is zero but the row count is one.

**If you get stuck.** Do not read result[0] when the length is zero. Inspect the length first.

**Related reading** · [Test empty input as a valid case](../../../../../lessons/03-native-code/learning-d/11-test-empty-input-as-a-valid-case.md)

[Previous lesson](../035/lesson.md) · [All D demonstrations](../index.md) · [Next lesson](../037/lesson.md)
