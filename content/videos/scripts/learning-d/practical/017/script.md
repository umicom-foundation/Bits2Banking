<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/017/script.md

PURPOSE:
Record Repeat with while with a live D demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 017 · Repeat with while

**Cast** · Sammy (@image2) and Sara (@image5) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson17.d](lesson17.d). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
dmd lesson17.d -of=lesson17.exe
.\lesson17.exe
```

**Ubuntu Bash**

```bash
ldc2 lesson17.d -of=lesson17
./lesson17
```

## 0:00–0:26 · Start

*At the workstation, Sara points to the file in the editor. Frame the left side of @image1.*

**Sara.** How do I show each outstanding check without typing three print calls?

**Sammy.** A while loop asks the same question before every pass. The count changes in the body so we eventually reach a value that stops the loop.

## 0:26–1:02 · Read the example

*Zoom to lesson17.d. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![D editor and terminal mock-up for Repeat with while](screen.svg)

```d
import std.stdio : writeln;

void main()
{
    int pending = 3;
    while (pending > 0) {
        writeln(pending);
        --pending;
    }
    writeln("Complete");
}
```

**Sammy.** The first comparison succeeds and the loop prints three.

**Sara.** Then one becomes zero and we check the condition again.

**Sammy.** Two minus signs together decrease the variable by one. Follow it back to the comparison.

## 1:02–1:43 · Last printed

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Start — 3. Last printed — 1. Stop — 0](trace.svg)

*Pointer order* · `3 → 1 → 0`

**Sammy.** When the count becomes zero the loop ends. The final message runs once.

*Return to the terminal. Hold the output in frame while Sara reads it.*

```text
3
2
1
Complete
```

## 1:43–2:18 · Stop

**Sara.** If I initialise pending to zero, will it still print a number?

*Let viewers predict the change. Sara compares the revised example with the first run.*

**Sammy.** No. The first comparison fails before the body runs. Only Complete appears.

[Practise this example](lesson.md) · [D recording guide](../index.md) · [Next script](../018/script.md)
