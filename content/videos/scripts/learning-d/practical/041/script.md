<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/041/script.md

PURPOSE:
Record Read a function’s memory promises with a live D demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 041 · Read a function’s memory promises

**Cast** · Sammy (@image2) and Adam (@image4) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson41.d](lesson41.d). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
dmd lesson41.d -of=lesson41.exe
.\lesson41.exe
```

**Ubuntu Bash**

```bash
ldc2 lesson41.d -of=lesson41
./lesson41
```

## 0:00–0:26 · Below range

*At the workstation, Adam points to the file in the editor. Frame the left side of @image1.*

**Adam.** Can the compiler tell me whether a calculation asks the garbage collector for memory?

**Sammy.** D lets us put that restriction on a function. The garbage collector manages certain allocated objects. The @nogc attribute rules out operations that require GC allocation in this function.

## 0:26–1:02 · Read the example

*Zoom to lesson41.d. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![D editor and terminal mock-up for Read a function’s memory promises](screen.svg)

```d
import std.stdio : writeln;
int percent(int n) @safe pure nothrow @nogc {
    if (n < 0) return 0;
    if (n > 100) return 100;
    return n;
}

void main()
{
    foreach (n; [-1, 45, 101]) writeln(percent(n));
}
```

**Sammy.** Read @safe as a memory safety restriction. Pure limits access to mutable state outside the calculation.

**Adam.** That’s why the output call is outside the restricted function.

**Sammy.** Nothrow rules out escaping Exceptions. The function can simply choose a result without allocating an array.

## 1:02–1:43 · In range

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Below range — 0. In range — 45. Above range — 100](trace.svg)

*Pointer order* · `0 → 45 → 100`

**Sammy.** Printing stays in main. These attributes describe the function they follow, not every operation in the entire program.

*Return to the terminal. Hold the output in frame while Adam reads it.*

```text
0
45
100
```

## 1:43–2:18 · Above range

**Adam.** Do the attributes also prove the answer is right?

*Let viewers predict the change. Adam compares the revised example with the first run.*

**Sammy.** Try zero and one hundred, then check both boundaries. The compiler checks the declared restrictions. The example still needs result checks.

[Practise this example](lesson.md) · [D recording guide](../index.md) · [Next script](../042/script.md)
