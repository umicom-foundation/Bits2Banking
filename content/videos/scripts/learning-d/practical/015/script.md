<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/015/script.md

PURPOSE:
Record Separate invalid, complete and pending with a live D demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 015 · Separate invalid, complete and pending

**Cast** · Sammy (@image2) and Islam (@image3) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson15.d](lesson15.d). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
dmd lesson15.d -of=lesson15.exe
.\lesson15.exe
```

**Ubuntu Bash**

```bash
ldc2 lesson15.d -of=lesson15
./lesson15
```

## 0:00–0:26 · Within plan

*Sammy places the editor and the terminal side by side. Frame the left side of @image1.*

**Islam.** If zero remaining means everything is complete, could we say that in words?

**Sammy.** Use an else if between the first test and the fallback. The first condition that succeeds selects the message. Put the invalid cases first.

## 0:26–1:02 · Read the example

*Zoom to lesson15.d. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![D editor and terminal mock-up for Separate invalid, complete and pending](screen.svg)

```d
import std.stdio : writeln;

void main()
{
    int planned = 5, done = 5;
    if (done < 0 || done > planned)
        writeln("Invalid");
    else if (done == planned)
        writeln("Complete");
    else
        writeln("Pending");
}
```

**Sammy.** Check the range with the plan fixed at five.

**Islam.** I’ll compare the exact boundary with the values either side.

**Sammy.** When the counts match, enter the second branch. The final branch is skipped.

## 1:02–1:43 · Equal

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Within plan — yes. Equal — yes. Message — Complete](trace.svg)

*Pointer order* · `yes → yes → Complete`

**Sammy.** Keep a three-row record of the outcomes for four, five and six completed.

*Return to the terminal. Hold the output in frame while Islam reads it.*

```text
Complete
```

## 1:43–2:18 · Message

**Islam.** Does moving the last print outside else matter?

*Let viewers predict the change. Islam compares the revised example with the first run.*

**Sammy.** Yes. Without the final else, Pending would also print after Complete. Keep each message attached to its own branch.

[Practise this example](lesson.md) · [D recording guide](../index.md) · [Next script](../016/script.md)
