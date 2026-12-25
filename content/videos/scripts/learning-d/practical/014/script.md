<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/014/script.md

PURPOSE:
Record Choose between two outcomes with a live D demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 014 · Choose between two outcomes

**Cast** · Sammy (@image2) and Islam (@image3) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson14.d](lesson14.d). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
dmd lesson14.d -of=lesson14.exe
.\lesson14.exe
```

**Ubuntu Bash**

```bash
ldc2 lesson14.d -of=lesson14
./lesson14
```

## 0:00–0:26 · Lower limit

*Sammy and Islam sit beside the office monitor. Frame the left side of @image1.*

**Islam.** Why can’t we print the number remaining after the warning?

**Sammy.** With more checks completed than planned, the subtraction would give a misleading negative count. Use else to reserve the calculation for the valid case.

## 0:26–1:02 · Read the example

*Zoom to lesson14.d. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![D editor and terminal mock-up for Choose between two outcomes](screen.svg)

```d
import std.stdio : writeln;

void main()
{
    int planned = 5, done = 4;
    if (done < 0 || done > planned) {
        writeln("Invalid count");
    } else {
        writeln("Remaining: ", planned - done);
    }
}
```

**Sammy.** The two vertical bars mean logical OR. Either invalid comparison is enough to issue the warning.

**Islam.** Four is inside the allowed interval. I can go straight to the subtraction.

**Sammy.** Four is neither negative nor above five. Take the else branch.

## 1:02–1:43 · Upper limit

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Lower limit — 0. Upper limit — 5. Difference — 5 − 4](trace.svg)

*Pointer order* · `0 → 5 → 5 − 4`

**Sammy.** Subtract four from five. Exactly one branch prints a message.

*Return to the terminal. Hold the output in frame while Islam reads it.*

```text
Remaining: 1
```

## 1:43–2:18 · Difference

**Islam.** Can I check both ends without changing the rule?

*Let viewers predict the change. Islam compares the revised example with the first run.*

**Sammy.** Run with zero and five, then with minus one and six. The valid results are five and zero. The other two runs reject the count.

*Optional closing shot for @image1. Use [the keyboard example](checked_count.d) in the lesson. Show the three separate runs below in place of the last prediction. Ask which input reaches the subtraction.*

![Keyboard input outcomes](count-sessions.svg)

[Practise this example](lesson.md) · [D recording guide](../index.md) · [Next script](../015/script.md)
