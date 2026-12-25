<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/052/lesson.md

PURPOSE:
Teach Keep a snapshot beside a view with a complete local D example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 052 · Keep a snapshot beside a view

[Video script](script.md) · [Example file](lesson52.d) · [Screen](screen.svg) · [Illustration](trace.svg)

**Which number will still be there after we edit the original?**

Take a read-only view and two different copies of the same two values. One copy allows edits. The other has immutable elements.

## 1. View

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

Make both copies while the first value is six.

## 2. Save `lesson52.d`

Type this example in a plain text file, or save [the complete source](lesson52.d) under the same name. Change the original to eight and the work copy to nine. The read-only view still follows the original.

```d
import std.stdio : writeln;

void main()
{
    int[] original = [6, 7];
    const(int)[] view = original;
    auto work = view.dup;
    auto saved = view.idup;
    original[0] = 8;
    work[0] = 9;
    writeln(view[0], " ", work[0], " ", saved[0]);
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
dmd lesson52.d -of=lesson52.exe
.\lesson52.exe
```

**Ubuntu · Bash**

```bash
ldc2 lesson52.d -of=lesson52
./lesson52
```

![D editor and terminal mock-up for Keep a snapshot beside a view](screen.svg)

## 4. Work copy

Read saved last. Its independent elements preserve the earlier value.

![View — 8. Work copy — 9. Snapshot — 6](trace.svg)

**Expected terminal output**

```text
8 9 6
```

## 5. Snapshot

Can we edit the second element of saved?

**Check your result.** D rejects that write. Edit the working copy instead and compare its second element with saved.

**If you get stuck.** Use idup when taking this immutable snapshot. Assigning the same slice to a second name leaves it shared.

**Related reading** · [Separate read-only views from independent copies](../../../../../lessons/03-native-code/learning-d/27-separate-read-only-views-from-independent-copies.md)

[Previous lesson](../051/lesson.md) · [All D demonstrations](../index.md) · [Next lesson](../053/lesson.md)
