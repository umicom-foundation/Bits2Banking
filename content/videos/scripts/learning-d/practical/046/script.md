<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/046/script.md

PURPOSE:
Record Compare a pointer with a delegate with a live D demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 046 · Compare a pointer with a delegate

**Cast** · Sammy (@image2) and Islam (@image3) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson46.d](lesson46.d). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
dmd lesson46.d -of=lesson46.exe
.\lesson46.exe
```

**Ubuntu Bash**

```bash
ldc2 lesson46.d -of=lesson46
./lesson46
```

## 0:00–0:26 · Pointer

*Sammy and Islam sit beside the office monitor. Frame the left side of @image1.*

**Islam.** Why does one callback remember an offset that isn’t listed as an argument?

**Sammy.** A function pointer identifies code to call. A delegate also carries a context. That context lets this small function reach a variable belonging to the surrounding call.

## 0:26–1:02 · Read the example

*Zoom to lesson46.d. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![D editor and terminal mock-up for Compare a pointer with a delegate](screen.svg)

```d
import std.stdio : writeln;
int twice(int x) { return x * 2; }

void main()
{
    int function(int) scale = &twice;
    int offset = 3;
    int delegate(int) shift = (int x) => x + offset;
    writeln(scale(4));
    offset = 5;
    writeln(shift(4));
}
```

**Sammy.** Match the input and return types on the two declarations.

**Islam.** I’d expected it to keep the original three. The timing matters.

**Sammy.** Change offset after creating the delegate but before invoking it.

## 1:02–1:43 · Offset

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Pointer — 4 × 2. Offset — 3 → 5. Delegate — 4 + 5](trace.svg)

*Pointer order* · `4 × 2 → 3 → 5 → 4 + 5`

**Sammy.** Scale doubles four. Shift observes the updated offset in its context, so the result is nine.

*Return to the terminal. Hold the output in frame while Islam reads it.*

```text
8
9
```

## 1:43–2:18 · Delegate

**Islam.** What if I call shift before changing offset?

*Let viewers predict the change. Islam compares the revised example with the first run.*

**Sammy.** It returns seven on that earlier call. Keep the context alive for every call. A plain C function pointer cannot carry this D delegate by itself.

[Practise this example](lesson.md) · [D recording guide](../index.md) · [Next script](../047/script.md)
