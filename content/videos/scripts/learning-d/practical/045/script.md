<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/045/script.md

PURPOSE:
Record Read keywords in context with a live D demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 045 · Read keywords in context

**Cast** · Sammy (@image2) and Sara (@image5) · **Rehearsal time** 2:38

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson45.d](lesson45.d). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
dmd lesson45.d -of=lesson45.exe
.\lesson45.exe
```

**Ubuntu Bash**

```bash
ldc2 lesson45.d -of=lesson45
./lesson45
```

## 0:00–0:26 · Keywords

*At the workstation, Sara points to the file in the editor. Frame the left side of @image1.*

**Sara.** Is every word in a D program a keyword?

**Sammy.** Some words have a fixed meaning in the language. Others are names we choose or names made available by a library. Let’s classify the words in one declaration and one decision.

## 0:26–1:02 · Read the example

*Zoom to lesson45.d. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![D editor and terminal mock-up for Read keywords in context](screen.svg)

```d
import std.stdio : writeln;

void main()
{
    immutable int total = 4;
    int done = 1;
    if (done < total) writeln("Pending");
}
```

**Sammy.** Locate int and immutable in the keyword reference. One states the type and one applies a qualifier.

**Sara.** The colouring in the editor is a clue. I can check the reference to be sure.

**Sammy.** Total and done are the names of objects. The if statement uses the comparison to select a call.

## 1:02–1:43 · Chosen names

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Keywords — int, if. Chosen names — total, done. Library — writeln](trace.svg)

*Pointer order* · `int, if → total, done → writeln`

**Sammy.** Find writeln in the import. The quoted word Pending is data sent to that library function.

*Return to the terminal. Hold the output in frame while Sara reads it.*

```text
Pending
```

## 1:43–2:38 · Library

**Sara.** Could I rename done to completed?

*Let viewers predict the change. Sara compares the revised example with the first run.*

**Sammy.** Change both uses and rebuild. Pending still appears. A keyword such as if cannot take the place of the identifier.

[Practise this example](lesson.md) · [D recording guide](../index.md) · [Next script](../046/script.md)
