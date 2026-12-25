<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/063/lesson.md

PURPOSE:
Teach Copy a grid of colour values with a complete local D example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 063 · Copy a grid of colour values

[Video script](script.md) · [Example file](lesson63.d) · [Screen](screen.svg) · [Illustration](trace.svg)

**If I change one colour in a copy, will the original image change as well?**

That depends on the storage in the grid. Here both the rows and the three colour channels have fixed lengths. We can check exactly which values a copy owns.

## 1. Find one pixel

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

The outer index picks the first row. The next index picks the second pixel. Within that pixel zero is the red channel.

## 2. Save `lesson63.d`

Type this example in a plain text file, or save [the complete source](lesson63.d) under the same name. Copy the whole fixed array. D copies the elements, including the nested fixed arrays, into independent storage.

```d
import std.stdio : writeln;
alias Pixel = ubyte[3];

void main()
{
    Pixel[2][2] grid;
    grid[0][1] = [12, 18, 24];
    auto copy = grid;
    copy[0][1][0] = 90;
    writeln(grid[0][1][0], " ", copy[0][1][0]);
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
dmd lesson63.d -of=lesson63.exe
.\lesson63.exe
```

**Ubuntu · Bash**

```bash
ldc2 lesson63.d -of=lesson63
./lesson63
```

![D editor and terminal mock-up for Copy a grid of colour values](screen.svg)

## 4. Copy all rows

Change the red channel of the copy and read the same position in each grid. The original retains twelve.

![Find one pixel — 12 18 24. Copy all rows — 2 × 2. Compare red — 12 90](trace.svg)

**Expected terminal output**

```text
12 90
```

## 5. Compare red

Could I make a view of those rows instead?

**Check your result.** Use auto copy = grid[] and repeat. Both reads now show ninety because the slice refers to the original rows.

**If you get stuck.** Use indices zero and one for the two rows. Index two is already beyond the last row.

**Related reading** · [Follow nested static-array copies](../../../../../lessons/03-native-code/learning-d/38-follow-nested-static-array-copies.md)

[Previous lesson](../062/lesson.md) · [All D demonstrations](../index.md) · [Next lesson](../064/lesson.md)
