<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/069/script.md

PURPOSE:
Record See which calls actually run with a live D demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 069 · See which calls actually run

**Cast** · Sammy (@image2) and Adam (@image4) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson69.d](lesson69.d). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
dmd lesson69.d -of=lesson69.exe
.\lesson69.exe
```

**Ubuntu Bash**

```bash
ldc2 lesson69.d -of=lesson69
./lesson69
```

## 0:00–0:26 · Select one branch

*At the workstation, Adam points to the file in the editor. Frame the left side of @image1.*

**Adam.** If a function chooses its first argument, can the second argument still do work?

**Sammy.** Let’s count function calls. We’ll compare a conditional expression with an ordinary function that returns its first argument. Both produce the same value. Watch the counter as well.

## 0:26–1:02 · Read the example

*Zoom to lesson69.d. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![D editor and terminal mock-up for See which calls actually run](screen.svg)

```d
import std.stdio : writeln;
int calls;
int sample() { ++calls; return 7; }
int first(int a, int b) { return a; }

void main()
{
    bool ready = true;
    int x = ready ? sample() : sample();
    writeln(x, " ", calls);
    calls = 0;
    int y = first(sample(), sample());
    writeln(y, " ", calls);
}
```

**Sammy.** Each call of sample records one visit and returns seven. The conditional expression evaluates only the selected branch.

**Adam.** I would have missed the extra call by checking just the returned number.

**Sammy.** Read the first pair, then reset the counter. With ordinary value parameters the calls supplying both arguments run before first returns.

## 1:02–1:43 · Clear the count

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Select one branch — 1 call. Clear the count — 0. Pass two values — 2 calls](trace.svg)

*Pointer order* · `1 call → 0 → 2 calls`

**Sammy.** Compare the second number on each line. We only need the total number of calls, so this observation does not depend on argument order.

*Return to the terminal. Hold the output in frame while Adam reads it.*

```text
7 1
7 2
```

## 1:43–2:18 · Pass two values

**Adam.** Will changing ready to false change the first count?

*Let viewers predict the change. Adam compares the revised example with the first run.*

**Sammy.** The other branch runs once. You still see seven and one. Replace that branch with the literal seven and the first count falls to zero.

[Practise this example](lesson.md) · [D recording guide](../index.md) · [Next script](../070/script.md)
