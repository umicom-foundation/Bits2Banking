<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/008/script.md

PURPOSE:
Record Divide checks into groups with a live D demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 008 · Divide checks into groups

**Cast** · Sammy (@image2) and Islam (@image3) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson08.d](lesson08.d). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
dmd lesson08.d -of=lesson08.exe
.\lesson08.exe
```

**Ubuntu Bash**

```bash
ldc2 lesson08.d -of=lesson08
./lesson08
```

## 0:00–0:26 · Checks

*Sammy brings the editor onto the office projector. Frame the left side of @image1.*

**Islam.** Why does seventeen divided by five give me three when I still have work left?

**Sammy.** A group has five places. We can fill three complete groups and still have two checks left. Integer division and the remainder operator answer different parts of that calculation.

## 0:26–1:02 · Read the example

*Zoom to lesson08.d. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![D editor and terminal mock-up for Divide checks into groups](screen.svg)

```d
import std.stdio : writeln;

void main()
{
    int checks = 17;
    int size = 5;
    writeln("Full: ", checks / size);
    writeln("Left: ", checks % size);
}
```

**Sammy.** Keep the group size positive. Count how many times five fits into seventeen.

**Islam.** Fifteen have a place. That leaves two for a group that isn’t full.

**Sammy.** The slash gives three because both operands are integers. Multiply three by five to account for fifteen.

## 1:02–1:43 · Full groups

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Checks — 17. Full groups — 3 × 5. Remainder — 2](trace.svg)

*Pointer order* · `17 → 3 × 5 → 2`

**Sammy.** The percent operator gives the two unassigned checks. Add them back to verify seventeen.

*Return to the terminal. Hold the output in frame while Islam reads it.*

```text
Full: 3
Left: 2
```

## 1:43–2:18 · Remainder

**Islam.** What changes if we have fifteen checks instead?

*Let viewers predict the change. Islam compares the revised example with the first run.*

**Sammy.** The quotient stays three and the remainder becomes zero. Only the seventeen-check run needs a fourth group.

[Practise this example](lesson.md) · [D recording guide](../index.md) · [Next script](../009/script.md)
