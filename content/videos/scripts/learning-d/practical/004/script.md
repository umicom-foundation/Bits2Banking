<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/004/script.md

PURPOSE:
Record Name a whole number with a live D demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 004 · Name a whole number

**Cast** · Sammy (@image2) and Islam (@image3) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson04.d](lesson04.d). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
dmd lesson04.d -of=lesson04.exe
.\lesson04.exe
```

**Ubuntu Bash**

```bash
ldc2 lesson04.d -of=lesson04
./lesson04
```

## 0:00–0:26 · Type

*Sammy brings the editor onto the office projector. Frame the left side of @image1.*

**Islam.** If the report says three checks are pending, where should I put the three?

**Sammy.** Keep the wording and the number separate. A variable gives us a name for a value we may need again. Here we want a whole number, so we use the type int.

## 0:26–1:02 · Read the example

*Zoom to lesson04.d. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![D editor and terminal mock-up for Name a whole number](screen.svg)

```d
import std.stdio : writeln;

void main()
{
    int pending = 3;
    writeln("Pending checks: ", pending);
}
```

**Sammy.** Read the declaration left to right. The type comes first, then the name and its initial value.

**Islam.** The comma is outside the message, so I won’t see a comma on the screen.

**Sammy.** Point to the comma after the closing quote. It separates the message from the number.

## 1:02–1:43 · Name

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Type — int. Name — pending. Initial value — 3](trace.svg)

*Pointer order* · `int → pending → 3`

**Sammy.** The second argument has no quotes. D looks up pending and sends its current value to writeln.

*Return to the terminal. Hold the output in frame while Islam reads it.*

```text
Pending checks: 3
```

## 1:43–2:18 · Initial value

**Islam.** If I put quotes around pending in the call, what changes?

*Let viewers predict the change. Islam compares the revised example with the first run.*

**Sammy.** The program prints the word pending instead of three. Restore the variable and change the initial value to two. The message should end in 2.

[Practise this example](lesson.md) · [D recording guide](../index.md) · [Next script](../005/script.md)
