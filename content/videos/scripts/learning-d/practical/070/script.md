<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/070/script.md

PURPOSE:
Record Choose who owns a counter with a live D demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 070 · Choose who owns a counter

**Cast** · Sammy (@image2) and Islam (@image3) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson70.d](lesson70.d). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
dmd lesson70.d -of=lesson70.exe
.\lesson70.exe
```

**Ubuntu Bash**

```bash
ldc2 lesson70.d -of=lesson70
./lesson70
```

## 0:00–0:26 · Call next twice

*Sammy and Islam sit beside the office monitor. Frame the left side of @image1.*

**Islam.** Why does a number declared inside a function keep increasing between calls?

**Sammy.** The name is local, but the storage can outlive the call. Follow a static counter on one thread, then compare it with a counter supplied by the caller.

## 0:26–1:02 · Read the example

*Zoom to lesson70.d. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![D editor and terminal mock-up for Choose who owns a counter](screen.svg)

```d
import std.stdio : writeln;
uint next() { static uint n; return ++n; }
uint advance(ref uint n) { return ++n; }

void main()
{
    uint a, b;
    writeln(next());
    writeln(next());
    writeln(advance(a));
    writeln(advance(b));
}
```

**Sammy.** Find the word static. The local name is only visible inside next, but its stored value survives a return on this thread.

**Islam.** The second function leaves the decision with the caller.

**Sammy.** The other function receives a reference. The caller supplies an existing variable and the increment changes that variable directly.

## 1:02–1:43 · Advance a

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Call next twice — 1 then 2. Advance a — 1. Advance b — 1](trace.svg)

*Pointer order* · `1 then 2 → 1 → 1`

**Sammy.** Trace the last two calls. Each starts from a different zero. A caller can now keep separate counts without changing the function.

*Return to the terminal. Hold the output in frame while Islam reads it.*

```text
1
2
1
1
```

## 1:43–2:18 · Advance b

**Islam.** What if I pass a on the last line as well?

*Let viewers predict the change. Islam compares the revised example with the first run.*

**Sammy.** The last line prints two and b stays zero. Passing the variable makes it clear which count you intend to change.

[Practise this example](lesson.md) · [D recording guide](../index.md) · [Next script](../071/script.md)
