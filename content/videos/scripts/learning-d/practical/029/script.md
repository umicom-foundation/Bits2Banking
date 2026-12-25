<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/029/script.md

PURPOSE:
Record Decide whether to share or copy with a live D demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 029 · Decide whether to share or copy

**Cast** · Sammy (@image2) and Islam (@image3) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson29.d](lesson29.d). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
dmd lesson29.d -of=lesson29.exe
.\lesson29.exe
```

**Ubuntu Bash**

```bash
ldc2 lesson29.d -of=lesson29
./lesson29
```

## 0:00–0:26 · Original

*At the workstation, Islam points to the file in the editor. Frame the left side of @image1.*

**Islam.** I changed a number in the second array. Why did the first one change?

**Sammy.** Copying a dynamic array variable normally copies a view of its elements. It can still refer to the same storage. Ask for a duplicate when the elements need to be independent.

## 0:26–1:02 · Read the example

*Zoom to lesson29.d. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![D editor and terminal mock-up for Decide whether to share or copy](screen.svg)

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

**Sammy.** Make the view and the duplicate before changing anything.

**Islam.** I need to know when the copy was made as well as where it lives.

**Sammy.** Trace both totals and view to the first integer. Trace copy to separate storage.

## 1:02–1:43 · Shared write

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Original — 4. Shared write — 3. Duplicate — 4](trace.svg)

*Close-up on @image1. Follow both arrows to the same three. Then point to the four in the lower row.*

![Two arrows from totals and view reach one row. The duplicate has its own row.](slice-storage.svg)

*Pointer order* · `4 → 3 → 4`

**Sammy.** The write through view reaches the original. The duplicate still contains the value from the moment of copying.

*Return to the terminal. Hold the output in frame while Islam reads it.*

```text
3 4
```

## 1:43–2:18 · Duplicate

**Islam.** What if I duplicate after the change?

*Let viewers predict the change. Islam compares the revised example with the first run.*

**Sammy.** The new duplicate begins with three. Change view again and the duplicate keeps three. For nested data, copying the outer array alone can leave inner references shared.

[Practise this example](lesson.md) · [D recording guide](../index.md) · [Next script](../030/script.md)
