<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/007/script.md

PURPOSE:
Record Inferred and fixed values with a live D demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 007 · Inferred and fixed values

**Cast** · Sammy (@image2) and Islam (@image3) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson07.d](lesson07.d). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
dmd lesson07.d -of=lesson07.exe
.\lesson07.exe
```

**Ubuntu Bash**

```bash
ldc2 lesson07.d -of=lesson07
./lesson07
```

## 0:00–0:26 · Fixed

*Sammy places the editor and the terminal side by side. Frame the left side of @image1.*

**Islam.** If I write auto, am I saying this value can become any type later?

**Sammy.** D figures out the type from the initial expression. Once that declaration has been checked, the variable has a particular type. We can still choose which values are allowed to change.

## 0:26–1:02 · Read the example

*Zoom to lesson07.d. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![D editor and terminal mock-up for Inferred and fixed values](screen.svg)

```d
import std.stdio : writeln;

void main()
{
    immutable int planned = 8;
    auto done = 5;
    done += 1;
    writeln(planned - done);
}
```

**Sammy.** The word immutable keeps the planned count fixed.

**Islam.** So even though I can’t see int on that second line, the compiler still knows the type.

**Sammy.** The literal five gives done the type int. The next statement increases it to six.

## 1:02–1:43 · Inferred

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Fixed — planned = 8. Inferred — done is int. Remaining — 8 − 6](trace.svg)

*Pointer order* · `planned = 8 → done is int → 8 − 6`

**Sammy.** Subtract the updated value from the original plan. Check the answer before running the program.

*Return to the terminal. Hold the output in frame while Islam reads it.*

```text
2
```

## 1:43–2:18 · Remaining

**Islam.** What would happen if I moved the update to planned?

*Let viewers predict the change. Islam compares the revised example with the first run.*

**Sammy.** The compiler should reject an assignment to the immutable count. Restore the update to done, rebuild and try an initial count of seven. The remaining count becomes zero.

[Practise this example](lesson.md) · [D recording guide](../index.md) · [Next script](../008/script.md)
