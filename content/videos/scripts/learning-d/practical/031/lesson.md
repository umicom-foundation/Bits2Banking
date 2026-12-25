<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/031/lesson.md

PURPOSE:
Teach Read through a const slice with a complete local D example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 031 · Read through a const slice

[Video script](script.md) · [Example file](lesson31.d) · [Screen](screen.svg) · [Illustration](trace.svg)

**Does a read-only view freeze the original data?**

The view limits how one piece of code may use the elements. Another reference can still have permission to change them. We’ll read the same position twice to see the difference.

## 1. View

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

The parentheses put const on the integers in the slice.

## 2. Save `lesson31.d`

Type this example in a plain text file, or save [the complete source](lesson31.d) under the same name. Read through view and change the first element through totals.

```d
import std.stdio : writeln;

void main()
{
    int[] totals = [4, 0, 6];
    const(int)[] view = totals;
    writeln(view[0]);
    totals[0] = 5;
    writeln(view[0]);
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
dmd lesson31.d -of=lesson31.exe
.\lesson31.exe
```

**Ubuntu · Bash**

```bash
ldc2 lesson31.d -of=lesson31
./lesson31
```

![D editor and terminal mock-up for Read through a const slice](screen.svg)

## 4. Owner writes

The second read sees five because there is still only one set of elements.

![View — 4. Owner writes — 5. Read again — 5](trace.svg)

**Expected terminal output**

```text
4
5
```

## 5. Read again

How would I keep a record of the old value?

**Check your result.** Use totals.dup when creating the view. The next run prints four twice. The copy and the read-only access serve different purposes.

**If you get stuck.** A write through view should be rejected. Keep the assignment on the writable owner.

**Related reading** · [Understand a read-only slice](../../../../../lessons/03-native-code/learning-d/06-understand-a-read-only-slice.md)

[Previous lesson](../030/lesson.md) · [All D demonstrations](../index.md) · [Next lesson](../032/lesson.md)
