<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/020/script.md

PURPOSE:
Record Write and call a function with a live D demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 020 · Write and call a function

**Cast** · Sammy (@image2) and Adam (@image4) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson20.d](lesson20.d). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
dmd lesson20.d -of=lesson20.exe
.\lesson20.exe
```

**Ubuntu Bash**

```bash
ldc2 lesson20.d -of=lesson20
./lesson20
```

## 0:00–0:26 · First call

*Sammy brings the editor onto the office projector. Frame the left side of @image1.*

**Adam.** Do we have to repeat the subtraction every time we check a different course?

**Sammy.** Give the calculation a name and supply the counts when you call it. A function receives arguments, does a job and can return a result to its caller.

## 0:26–1:02 · Read the example

*Zoom to lesson20.d. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![D editor and terminal mock-up for Write and call a function](screen.svg)

```d
import std.stdio : writeln;
int remaining(int total, int done) {
    return total - done;
}

void main()
{
    writeln(remaining(4, 1));
    writeln(remaining(6, 6));
}
```

**Sammy.** The int before remaining describes the result. Inside the parentheses each parameter has its own type and name.

**Adam.** The inner call finishes first, so writeln receives the answer.

**Sammy.** Match four to total and one to done. Return sends three back to the outer call.

## 1:02–1:43 · Return

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![First call — 4 and 1. Return — 3. Second result — 0](trace.svg)

*Pointer order* · `4 and 1 → 3 → 0`

**Sammy.** The next call uses a new pair. The definition is shared, but each call receives its own values.

*Return to the terminal. Hold the output in frame while Adam reads it.*

```text
3
0
```

## 1:43–2:18 · Second result

**Adam.** Would remaining know if I accidentally swapped the arguments?

*Let viewers predict the change. Adam compares the revised example with the first run.*

**Sammy.** Both parameters are integers. A swapped call can compile and return a negative number. Write down a valid range for done before using untrusted values.

[Practise this example](lesson.md) · [D recording guide](../index.md) · [Next script](../021/script.md)
