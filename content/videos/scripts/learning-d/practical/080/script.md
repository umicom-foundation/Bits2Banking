<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/080/script.md

PURPOSE:
Record Keep the last complete preview with a live D demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 080 · Keep the last complete preview

**Cast** · Sammy (@image2) and Sara (@image5) · **Rehearsal time** 2:38

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson80.d](lesson80.d). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
dmd lesson80.d -of=lesson80.exe
.\lesson80.exe
```

**Ubuntu Bash**

```bash
ldc2 lesson80.d -of=lesson80
./lesson80
```

## 0:00–0:26 · Keep the preview

*Sammy brings the editor onto the office projector. Frame the left side of @image1.*

**Sara.** When a new report fails on the third line, what should stay on the screen?

**Sammy.** The earlier preview has a result of forty-two. A new reader can prepare a candidate in local storage while it checks the new input. We’ll use three recorded check outcomes to practise the moment of replacement.

## 0:26–1:02 · Read the example

*The screen shows a detail. Show the full file in the editor first. Zoom to lesson80.d. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![D editor and terminal mock-up for Keep the last complete preview](screen.svg)

```d
import std.stdio : writeln;

void main()
{
    int preview = 42;
    int candidate = 0;
    bool[] valid = [true, true, false];
    bool complete = true;
    foreach (i, ok; valid) {
        if (ok) continue;
        writeln("Check line ", i + 1);
        complete = false;
        break;
    }
    if (complete) preview = candidate;
    writeln("Preview: ", preview);
}
```

**Sammy.** Give preview and candidate separate places on paper. The Boolean array stands for checks already performed by a decoder. Zero is a possible new result.

**Sara.** The first successful line is too early to replace anything.

**Sammy.** The first two entries allow the loop to continue. At index two, add one to report the line number a reader would see.

## 1:02–1:43 · Stop on line

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Keep the preview — 42. Stop on line — 3. Inspect the display — 42](trace.svg)

*Pointer order* · `42 → 3 → 42`

**Sammy.** Break stops the loop. Look for the only statement that could replace the preview. The false flag keeps the assignment from running.

*Return to the terminal. Hold the output in frame while Sara reads it.*

```text
Check line 3
Preview: 42
```

## 1:43–2:38 · Inspect the display

**Sara.** What should happen if all three checks succeed?

*Let viewers predict the change. Sara compares the revised example with the first run.*

**Sammy.** Change the last false in the array to true. The warning disappears and the preview becomes zero. Success depends on the checks, even when the new value is zero.

[Practise this example](lesson.md) · [D recording guide](../index.md) · [Next script](../081/script.md)
