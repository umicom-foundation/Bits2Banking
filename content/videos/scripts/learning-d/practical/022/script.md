<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/022/script.md

PURPOSE:
Record Give a state a name with a live D demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 022 · Give a state a name

**Cast** · Sammy (@image2) and Islam (@image3) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson22.d](lesson22.d). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
dmd lesson22.d -of=lesson22.exe
.\lesson22.exe
```

**Ubuntu Bash**

```bash
ldc2 lesson22.d -of=lesson22
./lesson22
```

## 0:00–0:26 · Type

*Sammy and Islam sit beside the office monitor. Frame the left side of @image1.*

**Islam.** Why use a named state instead of remembering whether one means pass or fail?

**Sammy.** An enumeration gives a group of related values names. The compiler can check that the spelling in our assignment is actually a member of that group.

## 0:26–1:02 · Read the example

*Zoom to lesson22.d. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![D editor and terminal mock-up for Give a state a name](screen.svg)

```d
import std.stdio : writeln;
enum State { waiting, passed, failed }

void main()
{
    State result = State.passed;
    writeln(result == State.passed);
    writeln(result == State.failed);
}
```

**Sammy.** Locate the three names between the braces of the enum.

**Islam.** I can follow that without knowing the integer behind the name.

**Sammy.** Use a dot to select passed from State. This is a value, not quoted text.

## 1:02–1:43 · Choice

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Type — State. Choice — passed. Failed — false](trace.svg)

*Pointer order* · `State → passed → false`

**Sammy.** The two comparisons use the same result and ask different questions about it.

*Return to the terminal. Hold the output in frame while Islam reads it.*

```text
true
false
```

## 1:43–2:18 · Failed

**Islam.** Which line needs to change if the check is still waiting?

*Let viewers predict the change. Islam compares the revised example with the first run.*

**Sammy.** Initialise result with State.waiting. Both comparisons should then be false. Add one more comparison to confirm waiting explicitly.

[Practise this example](lesson.md) · [D recording guide](../index.md) · [Next script](../023/script.md)
