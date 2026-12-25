<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/076/script.md

PURPOSE:
Record Check a launch state before dispatch with a live D demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 076 · Check a launch state before dispatch

**Cast** · Sammy (@image2) and Adam (@image4) · **Rehearsal time** 2:38

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson76.d](lesson76.d). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
dmd lesson76.d -of=lesson76.exe
.\lesson76.exe
```

**Ubuntu Bash**

```bash
ldc2 lesson76.d -of=lesson76
./lesson76
```

## 0:00–0:26 · Check thirty

*Sammy brings the editor onto the office projector. Frame the left side of @image1.*

**Adam.** What should the program do with a state number it has never seen?

**Sammy.** A saved number may come from a different version of a program. Check the accepted numbers before converting one to a named state. Then we can account for every state in a final switch.

## 0:26–1:02 · Read the example

*The screen shows a detail. Show the full file in the editor first. Zoom to lesson76.d. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![D editor and terminal mock-up for Check a launch state before dispatch](screen.svg)

```d
import std.stdio : writeln;
enum State { queued=10, created=20, ready=30, failed=40 }
string label(int raw) {
    if (raw!=10 && raw!=20 && raw!=30 && raw!=40)
        return "unknown";
    final switch (cast(State)raw) {
        case State.queued: return "queued";
        case State.created: return "created";
        case State.ready: return "ready";
        case State.failed: return "failed";
    }
}

void main()
{
    writeln(label(30));
    writeln(label(31));
}
```

**Sammy.** Read the explicit numbers in the enum. Being between ten and forty does not make a number a valid state.

**Adam.** Thirty-one never reaches the switch.

**Sammy.** The guard returns early when every comparison says the number differs. Only a recognised number reaches the cast.

## 1:02–1:43 · Choose a branch

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Check thirty — known. Choose a branch — ready. Check thirty-one — unknown](trace.svg)

*Pointer order* · `known → ready → unknown`

**Sammy.** The final switch names each member. If you add a new member, revisit both the input check and the matching branch.

*Return to the terminal. Hold the output in frame while Adam reads it.*

```text
ready
unknown
```

## 1:43–2:38 · Check thirty-one

**Adam.** If I replace 31 with 40, does that still mean unknown?

*Let viewers predict the change. Adam compares the revised example with the first run.*

**Sammy.** Forty is an accepted number for the failed state. Seeing failed tells you the state was recognised, even though the launch itself did not succeed.

[Practise this example](lesson.md) · [D recording guide](../index.md) · [Next script](../077/script.md)
