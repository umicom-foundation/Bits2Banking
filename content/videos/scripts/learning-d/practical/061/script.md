<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/061/script.md

PURPOSE:
Record Give an imported module a short name with a live D demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 061 · Give an imported module a short name

**Cast** · Sammy (@image2) and Sara (@image5) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson61.d](lesson61.d). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
dmd lesson61.d -of=lesson61.exe
.\lesson61.exe
```

**Ubuntu Bash**

```bash
ldc2 lesson61.d -of=lesson61
./lesson61
```

## 0:00–0:26 · Find the module

*At the workstation, Sara points to the file in the editor. Frame the left side of @image1.*

**Sara.** How can I tell which module supplies a function when I read a call?

**Sammy.** Look at the part before the dot. We’ll give the standard input and output module a local name, then use that name when we print the size of an image buffer.

## 0:26–1:02 · Read the example

*Zoom to lesson61.d. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![D editor and terminal mock-up for Give an imported module a short name](screen.svg)

```d
import std.stdio : writeln;
import io = std.stdio;
uint bytes(uint w, uint h) {
    return w * h * 4;
}

void main()
{
    io.writeln(bytes(640, 360));
}
```

**Sammy.** Read the import as a local name for a module. It makes io available in this source file.

**Sara.** I can still see the full module name at the top.

**Sammy.** The function takes two dimensions. Multiply them first, then allow four bytes per pixel for this example. These small dimensions fit in a uint.

## 1:02–1:43 · Count pixels

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Find the module — std.stdio. Count pixels — 230400. Allow four bytes — 921600](trace.svg)

*Pointer order* · `std.stdio → 230400 → 921600`

**Sammy.** Follow the dot from io to writeln. The compiler checks that name. The linker later combines the compiled code with the library code it needs.

*Return to the terminal. Hold the output in frame while Sara reads it.*

```text
921600
```

## 1:43–2:18 · Allow four bytes

**Sara.** If I rename io to console, will I have to change the library?

*Let viewers predict the change. Sara compares the revised example with the first run.*

**Sammy.** Only change the alias and its use here. Check that the same number appears. An alias belongs to the importing code.

[Practise this example](lesson.md) · [D recording guide](../index.md) · [Next script](../062/script.md)
