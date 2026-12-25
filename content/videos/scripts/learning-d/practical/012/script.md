<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/012/script.md

PURPOSE:
Record Compare values at a boundary with a live D demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 012 · Compare values at a boundary

**Cast** · Sammy (@image2) and Sara (@image5) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson12.d](lesson12.d). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
dmd lesson12.d -of=lesson12.exe
.\lesson12.exe
```

**Ubuntu Bash**

```bash
ldc2 lesson12.d -of=lesson12
./lesson12
```

## 0:00–0:26 · Greater

*Sammy brings the editor onto the office projector. Frame the left side of @image1.*

**Sara.** If five checks were planned and five were completed, should the report complain?

**Sammy.** Completing everything is valid. We only need a warning when a nonnegative count exceeds the plan. Testing the exact boundary is the easiest way to spot an incorrect comparison.

## 0:26–1:02 · Read the example

*Zoom to lesson12.d. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![D editor and terminal mock-up for Compare values at a boundary](screen.svg)

```d
import std.stdio : writeln;

void main()
{
    int planned = 5;
    int done = 5;
    writeln(done > planned);
    writeln(done >= planned);
    writeln(done == planned);
}
```

**Sammy.** Read the first operator as greater than. Five is not greater than itself.

**Sara.** The two counts are equal, so only the first test should be false.

**Sammy.** The second comparison also accepts equality, so its answer changes.

## 1:02–1:43 · At least

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Greater — false. At least — true. Equal — true](trace.svg)

*Pointer order* · `false → true → true`

**Sammy.** The double equals sign compares two values. A single equals sign would be an assignment.

*Return to the terminal. Hold the output in frame while Sara reads it.*

```text
false
true
true
```

## 1:43–2:18 · Equal

**Sara.** Which comparison would catch six completed without rejecting five?

*Let viewers predict the change. Sara compares the revised example with the first run.*

**Sammy.** Choose greater than. Try four, five and six and look only at the first line. Its answers should be false, false and true.

[Practise this example](lesson.md) · [D recording guide](../index.md) · [Next script](../013/script.md)
