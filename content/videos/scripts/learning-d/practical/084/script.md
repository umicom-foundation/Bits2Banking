<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/084/script.md

PURPOSE:
Record Check a saved report in the editor with a live D demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 084 · Check a saved report in the editor

**Cast** · Sammy (@image2) and Islam (@image3) · **Rehearsal time** 2:38

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson84.d](lesson84.d). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
dmd lesson84.d -of=lesson84.exe
.\lesson84.exe
```

**Ubuntu Bash**

```bash
ldc2 lesson84.d -of=lesson84
./lesson84
```

## 0:00–0:26 · Read the four steps

*Sammy brings the editor onto the office projector. Frame the left side of @image1.*

**Islam.** What should I compare with the final record before I accept the displayed result?

**Sammy.** Open the step records beside the result. The four completed steps give us an independent way to check the instruction total. We’ll reproduce that calculation using the figures in the D course report.

## 0:26–1:02 · Read the example

*Zoom to lesson84.d. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![D editor and terminal mock-up for Check a saved report in the editor](screen.svg)

```d
import std.stdio : writeln;

void main()
{
    int[] steps = [2, 2, 4, 2];
    int recorded = 10;
    int result = 42;
    int total;
    foreach (count; steps) total += count;
    if (total == recorded) {
        writeln("Steps: ", steps.length);
        writeln("Instructions: ", total);
        writeln("Value: ", result);
    } else writeln("Total mismatch");
}
```

**Sammy.** In the editor, find the four counts copied from the saved steps. The fifth record supplies a total of ten and a separate result of forty-two.

**Islam.** I can verify the ten from the steps, but the forty-two comes from a different field.

**Sammy.** Follow total through the loop. Starting at zero, it reaches two, four, eight and ten. We never add the result to that sum.

## 1:02–1:43 · Check the total

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Read the four steps — 2 + 2 + 4 + 2. Check the total — 10 = 10. Show the result — 42](trace.svg)

*Close-up on @image1. Trace the four groups. Count the marks and uncover the result only after arriving at ten.*

![Four groups of two, two, four and two instruction marks total ten. The value forty-two comes from the final record.](instruction-tally.svg)

*Pointer order* · `2 + 2 + 4 + 2 → 10 = 10 → 42`

**Sammy.** Compare the computed count with the recorded count. When they agree, the terminal shows three labelled lines. This is one check from the complete reader.

*Return to the terminal. Hold the output in frame while Islam reads it.*

```text
Steps: 4
Instructions: 10
Value: 42
```

## 1:43–2:38 · Show the result

**Islam.** How can I show that the check would catch an incorrect total?

*Let viewers predict the change. Islam compares the revised example with the first run.*

**Sammy.** Change recorded to nine and rebuild. Only Total mismatch should appear. Put ten back, then use the full Studio exercise to check the original file, its status and its records together.

[Practise this example](lesson.md) · [D recording guide](../index.md)

[Next script · Find the first column of each word](../085/script.md)
