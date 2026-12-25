<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/059/script.md

PURPOSE:
Record Count lazy evaluations with a live D demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 059 · Count lazy evaluations

**Cast** · Sammy (@image2) and Sara (@image5) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson59.d](lesson59.d). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
dmd lesson59.d -of=lesson59.exe
.\lesson59.exe
```

**Ubuntu Bash**

```bash
ldc2 lesson59.d -of=lesson59
./lesson59
```

## 0:00–0:26 · First read

*Sammy places the editor and the terminal side by side. Frame the left side of @image1.*

**Sara.** If a function receives a calculation instead of a number, how often does that calculation run?

**Sammy.** A lazy parameter delays evaluation until the function uses it. Reading the parameter twice can run the calculation twice. We’ll keep a counter so we can see the difference.

## 0:26–1:02 · Read the example

*Zoom to lesson59.d. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![D editor and terminal mock-up for Count lazy evaluations](screen.svg)

```d
import std.stdio : writeln;
int twice(lazy int value) {
    int a = value;
    int b = value;
    return a + b;
}

void main()
{
    int calls = 0;
    int result = twice(++calls);
    writeln(result, " ", calls);
}
```

**Sammy.** Passing the expression does not increment calls immediately.

**Sara.** The second read can be different even though the parameter name is the same.

**Sammy.** The first read increases it to one. The second read increases it again. Each read has its own statement.

## 1:02–1:43 · Second read

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![First read — 1. Second read — 2. Sum — 3](trace.svg)

*Pointer order* · `1 → 2 → 3`

**Sammy.** Add the two local values. Compare the sum with the final number of evaluations.

*Return to the terminal. Hold the output in frame while Sara reads it.*

```text
3 2
```

## 1:43–2:18 · Sum

**Sara.** How would I reuse exactly the same number twice?

*Let viewers predict the change. Sara compares the revised example with the first run.*

**Sammy.** Initialise b from a instead of value. The result becomes two and the counter finishes at one. Delaying a calculation does not automatically store its result.

[Practise this example](lesson.md) · [D recording guide](../index.md) · [Next script](../060/script.md)
