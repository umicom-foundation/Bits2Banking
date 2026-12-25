<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/063/script.md

PURPOSE:
Record Copy a grid of colour values with a live D demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 063 · Copy a grid of colour values

**Cast** · Sammy (@image2) and Islam (@image3) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson63.d](lesson63.d). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
dmd lesson63.d -of=lesson63.exe
.\lesson63.exe
```

**Ubuntu Bash**

```bash
ldc2 lesson63.d -of=lesson63
./lesson63
```

## 0:00–0:26 · Find one pixel

*Sammy places the editor and the terminal side by side. Frame the left side of @image1.*

**Islam.** If I change one colour in a copy, will the original image change as well?

**Sammy.** That depends on the storage in the grid. Here both the rows and the three colour channels have fixed lengths. We can check exactly which values a copy owns.

## 0:26–1:02 · Read the example

*Zoom to lesson63.d. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![D editor and terminal mock-up for Copy a grid of colour values](screen.svg)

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

**Sammy.** The outer index picks the first row. The next index picks the second pixel. Within that pixel zero is the red channel.

**Islam.** I need all three indices to reach one colour channel.

**Sammy.** Copy the whole fixed array. D copies the elements, including the nested fixed arrays, into independent storage.

## 1:02–1:43 · Copy all rows

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Find one pixel — 12 18 24. Copy all rows — 2 × 2. Compare red — 12 90](trace.svg)

*Pointer order* · `12 18 24 → 2 × 2 → 12 90`

**Sammy.** Change the red channel of the copy and read the same position in each grid. The original retains twelve.

*Return to the terminal. Hold the output in frame while Islam reads it.*

```text
12 90
```

## 1:43–2:18 · Compare red

**Islam.** Could I make a view of those rows instead?

*Let viewers predict the change. Islam compares the revised example with the first run.*

**Sammy.** Use auto copy = grid[] and repeat. Both reads now show ninety because the slice refers to the original rows.

[Practise this example](lesson.md) · [D recording guide](../index.md) · [Next script](../064/script.md)
