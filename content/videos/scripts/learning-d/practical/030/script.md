<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/030/script.md

PURPOSE:
Record Import one function by name with a live D demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 030 · Import one function by name

**Cast** · Sammy (@image2) and Adam (@image4) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson30.d](lesson30.d). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
dmd lesson30.d -of=lesson30.exe
.\lesson30.exe
```

**Ubuntu Bash**

```bash
ldc2 lesson30.d -of=lesson30
./lesson30
```

## 0:00–0:26 · Module

*Sammy and Adam sit beside the office monitor. Frame the left side of @image1.*

**Adam.** Where is the definition of writeln in this source file?

**Sammy.** The definition lives in a library module. An import lets our source refer to its public names. We can choose just one name and leave the others out.

## 0:26–1:02 · Read the example

*Zoom to lesson30.d. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![D editor and terminal mock-up for Import one function by name](screen.svg)

```d
import std.stdio : writeln;
import std.algorithm.comparison : min;

void main()
{
    int planned = 4;
    int visible = 3;
    writeln(min(planned, visible));
}
```

**Sammy.** Compare the two import lines. The dots form a module path and the colon begins a list of selected names.

**Adam.** We can see exactly which two library names this file needs.

**Sammy.** Follow min into main. It returns the smaller of the two counts.

## 1:02–1:43 · Submodule

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Module — std.algorithm. Submodule — comparison. Selected name — min](trace.svg)

*Pointer order* · `std.algorithm → comparison → min`

**Sammy.** The result becomes the argument to writeln. In the paired project the same syntax selects a function from the progress module.

*Return to the terminal. Hold the output in frame while Adam reads it.*

```text
3
```

## 1:43–2:18 · Selected name

**Adam.** Does importing min make max available as well?

*Let viewers predict the change. Adam compares the revised example with the first run.*

**Sammy.** Add max after a comma in the same import, then call it with four and three. Expect four.

[Practise this example](lesson.md) · [D recording guide](../index.md) · [Next script](../031/script.md)
