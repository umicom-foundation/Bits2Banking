<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/040/script.md

PURPOSE:
Record Compare a struct copy with a class reference with a live D demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 040 · Compare a struct copy with a class reference

**Cast** · Sammy (@image2) and Sara (@image5) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson40.d](lesson40.d). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
dmd lesson40.d -of=lesson40.exe
.\lesson40.exe
```

**Ubuntu Bash**

```bash
ldc2 lesson40.d -of=lesson40
./lesson40
```

## 0:00–0:26 · Struct copy

*Sammy brings the editor onto the office projector. Frame the left side of @image1.*

**Sara.** If I change the width of a preview copy, will I change the original too?

**Sammy.** The answer depends on what we copied. The struct here contains an integer. The class variable refers to an object that can have more than one reference.

## 0:26–1:02 · Read the example

*Zoom to lesson40.d. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![D editor and terminal mock-up for Compare a struct copy with a class reference](screen.svg)

```d
import std.stdio : writeln;
struct Size { int width; }
class Preview { int width = 640; }

void main()
{
    auto a = Size(640);
    auto b = a;
    b.width = 320;
    auto p = new Preview;
    auto q = p;
    q.width = 320;
    writeln(a.width, " ", p.width);
}
```

**Sammy.** Draw separate boxes for a and b. Write 320 only in the second.

**Sara.** I can see two variables but only one allocation in the class example.

**Sammy.** Draw p and q pointing to one Preview. Update the object through q.

## 1:02–1:43 · Class aliases

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Struct copy — 640 stays. Class aliases — p and q. Shared width — 320](trace.svg)

*Close-up on @image1. Cover the two final widths. Trace from a and then from p before showing the values.*

![Two Size values hold separate widths. Both Preview references lead to a single width.](value-reference.svg)

*Pointer order* · `640 stays → p and q → 320`

**Sammy.** Compare the original names. An interface can describe operations on a class without changing this sharing behaviour.

*Return to the terminal. Hold the output in frame while Sara reads it.*

```text
640 320
```

## 1:43–2:18 · Shared width

**Sara.** How do I give q a different preview?

*Let viewers predict the change. Sara compares the revised example with the first run.*

**Sammy.** Initialise q with new Preview. Change q.width again. The width read through p now stays at 640.

[Practise this example](lesson.md) · [D recording guide](../index.md) · [Next script](../041/script.md)
