<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/058/script.md

PURPOSE:
Record Validate a state before dispatch with a live D demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 058 · Validate a state before dispatch

**Cast** · Sammy (@image2) and Adam (@image4) · **Rehearsal time** 2:38

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson58.d](lesson58.d). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
dmd lesson58.d -of=lesson58.exe
.\lesson58.exe
```

**Ubuntu Bash**

```bash
ldc2 lesson58.d -of=lesson58
./lesson58
```

## 0:00–0:26 · Known

*Sammy and Adam sit beside the office monitor. Frame the left side of @image1.*

**Adam.** The smallest code is zero and the largest is five. Why would three be invalid?

**Sammy.** The allowed states are separate named values. A range check would let gaps through. Accept only the numbers named by the format before using a final switch.

## 0:26–1:02 · Read the example

*Zoom to lesson58.d. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![D editor and terminal mock-up for Validate a state before dispatch](screen.svg)

```d
import std.stdio : writeln;
enum Job : ubyte { queued = 0, running = 2, complete = 5 }

void main()
{
    foreach (n; [2, 3]) {
        if (n != 0 && n != 2 && n != 5) {
            writeln("Unknown"); continue;
        }
        final switch (cast(Job)n) {
        case Job.queued: writeln("Queued"); break;
        case Job.running: writeln("Running"); break;
        case Job.complete: writeln("Complete"); break;
        }
    }
}
```

**Sammy.** Use the three-state subset on the screen. Check membership before the cast.

**Adam.** A number can fit the storage without naming a state.

**Sammy.** Two reaches the named running branch. Three reaches the rejection and skips dispatch.

## 1:02–1:43 · Gap

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Known — 2. Gap — 3. Action — reject 3](trace.svg)

*Pointer order* · `2 → 3 → reject 3`

**Sammy.** Final switch requires coverage of the named states. It does not validate the input that supplied the number.

*Return to the terminal. Hold the output in frame while Adam reads it.*

```text
Running
Unknown
```

## 1:43–2:38 · Action

**Adam.** What if I add another state to the enum?

*Let viewers predict the change. Adam compares the revised example with the first run.*

**Sammy.** Update the admission rule and the matching case. Test the new code and a neighbouring unknown value separately.

[Practise this example](lesson.md) · [D recording guide](../index.md) · [Next script](../059/script.md)
