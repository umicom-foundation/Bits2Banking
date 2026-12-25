<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/029/lesson.md

PURPOSE:
Teach Decide whether to share or copy with a complete local D example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 029 · Decide whether to share or copy

[Video script](script.md) · [Example file](lesson29.d) · [Screen](screen.svg) · [Illustration](trace.svg)

**I changed a number in the second array. Why did the first one change?**

Copying a dynamic array variable normally copies a view of its elements. It can still refer to the same storage. Ask for a duplicate when the elements need to be independent.

## 1. Original

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

Make the view and the duplicate before changing anything.

## 2. Save `lesson29.d`

Type this example in a plain text file, or save [the complete source](lesson29.d) under the same name. Trace both totals and view to the first integer. Trace copy to separate storage.

```d
import std.stdio : writeln;

void main()
{
    int[] totals = [4, 0, 6];
    auto view = totals[];
    auto copy = totals.dup;
    view[0] = 3;
    writeln(totals[0], " ", copy[0]);
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
dmd lesson29.d -of=lesson29.exe
.\lesson29.exe
```

**Ubuntu · Bash**

```bash
ldc2 lesson29.d -of=lesson29
./lesson29
```

![D editor and terminal mock-up for Decide whether to share or copy](screen.svg)

## 4. Shared write

The write through view reaches the original. The duplicate still contains the value from the moment of copying.

![Original — 4. Shared write — 3. Duplicate — 4](trace.svg)

![Two arrows from totals and view reach one row. The duplicate has its own row.](slice-storage.svg)

The first row originally began with four. A write through view changes what totals sees. The second row was copied before that write. Cover the first column and predict what changes if you write to index one instead.

**Expected terminal output**

```text
3 4
```

## 5. Duplicate

What if I duplicate after the change?

**Check your result.** The new duplicate begins with three. Change view again and the duplicate keeps three. For nested data, copying the outer array alone can leave inner references shared.

**If you get stuck.** Check that you used .dup on the original array. A slice alone does not copy its elements.

**Related reading** · [Distinguish a slice from independent storage](../../../../../lessons/03-native-code/learning-d/04-distinguish-a-slice-from-independent-storage.md)

[Previous lesson](../028/lesson.md) · [All D demonstrations](../index.md) · [Next lesson](../030/lesson.md)
