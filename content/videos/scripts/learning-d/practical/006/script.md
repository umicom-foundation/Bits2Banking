<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/006/script.md

PURPOSE:
Record Update a running count with a live D demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 006 · Update a running count

**Cast** · Sammy (@image2) and Adam (@image4) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson06.d](lesson06.d). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
dmd lesson06.d -of=lesson06.exe
.\lesson06.exe
```

**Ubuntu Bash**

```bash
ldc2 lesson06.d -of=lesson06
./lesson06
```

## 0:00–0:26 · Read

*Sammy and Adam sit beside the office monitor. Frame the left side of @image1.*

**Adam.** Where did the previous value go after I added another result?

**Sammy.** Let’s print the count on either side of the update. Assignment stores a new value under an existing name. The right side uses the value available when that statement starts.

## 0:26–1:02 · Read the example

*Zoom to lesson06.d. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![D editor and terminal mock-up for Update a running count](screen.svg)

```d
import std.stdio : writeln;

void main()
{
    int completed = 5;
    writeln(completed);
    completed = completed + 1;
    writeln(completed);
}
```

**Sammy.** Write five beside completed and read the first output.

**Adam.** I can see where the old value comes from now. The first print still has five.

**Sammy.** Cover the left side of the assignment. Substitute five for the name on the right and add one.

## 1:02–1:43 · Add

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Read — 5. Add — 5 + 1. Store — 6](trace.svg)

*Pointer order* · `5 → 5 + 1 → 6`

**Sammy.** Uncover the destination. Store six in the same variable and read the second output.

*Return to the terminal. Hold the output in frame while Adam reads it.*

```text
5
6
```

## 1:43–2:18 · Store

**Adam.** Would completed += 1 do the same job?

*Let viewers predict the change. Adam compares the revised example with the first run.*

**Sammy.** For this integer, yes. Use that shorter form twice after the first print. The last line should now show seven.

[Practise this example](lesson.md) · [D recording guide](../index.md) · [Next script](../007/script.md)
