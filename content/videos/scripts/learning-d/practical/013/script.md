<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/013/script.md

PURPOSE:
Record Warn when a count exceeds the plan with a live D demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 013 · Warn when a count exceeds the plan

**Cast** · Sammy (@image2) and Adam (@image4) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson13.d](lesson13.d). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
dmd lesson13.d -of=lesson13.exe
.\lesson13.exe
```

**Ubuntu Bash**

```bash
ldc2 lesson13.d -of=lesson13
./lesson13
```

## 0:00–0:26 · Compare

*At the workstation, Adam points to the file in the editor. Frame the left side of @image1.*

**Adam.** Does every comparison need to print true or false?

**Sammy.** We can use the answer to decide whether a message is needed. A statement beginning with if runs its body only when the condition is true.

## 0:26–1:02 · Read the example

*Zoom to lesson13.d. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![D editor and terminal mock-up for Warn when a count exceeds the plan](screen.svg)

```d
import std.stdio : writeln;

void main()
{
    int planned = 5, done = 6;
    if (done > planned) {
        writeln("Count exceeds plan");
    }
    writeln("Review finished");
}
```

**Sammy.** Read the two counts before looking at the message.

**Adam.** The final line sits outside the braces. I should see it both times.

**Sammy.** Six is greater than five, so follow the opening brace into the warning.

## 1:02–1:43 · Inside

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Compare — 6 > 5. Inside — warning. Outside — finished](trace.svg)

*Pointer order* · `6 > 5 → warning → finished`

**Sammy.** After the closing brace execution continues with the final message regardless of the comparison.

*Return to the terminal. Hold the output in frame while Adam reads it.*

```text
Count exceeds plan
Review finished
```

## 1:43–2:18 · Outside

**Adam.** What if I set done to five?

*Let viewers predict the change. Adam compares the revised example with the first run.*

**Sammy.** The warning disappears. Review finished is outside the condition, so it still appears.

[Practise this example](lesson.md) · [D recording guide](../index.md) · [Next script](../014/script.md)
