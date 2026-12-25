<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/037/script.md

PURPOSE:
Record Keep diagnostic checks active with a live D demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 037 · Keep diagnostic checks active

**Cast** · Sammy (@image2) and Adam (@image4) · **Rehearsal time** 2:38

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson37.d](lesson37.d). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
dmd lesson37.d -of=lesson37.exe
.\lesson37.exe
```

**Ubuntu Bash**

```bash
ldc2 lesson37.d -of=lesson37
./lesson37
```

## 0:00–0:26 · Example

*At the workstation, Adam points to the file in the editor. Frame the left side of @image1.*

**Adam.** I saw the right message. Does that mean the test ran?

**Sammy.** The normal program and the unit test can enter the same function with different inputs. A successful demonstration alone tells us nothing about which test blocks the compiler included.

## 0:26–1:02 · Read the example

*Zoom to lesson37.d. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![D editor and terminal mock-up for Keep diagnostic checks active](screen.svg)

```d
import std.stdio : writeln;
int left(int total, int done) { return total - done; }
unittest {
    assert(left(0, 0) == 0);
    assert(left(4, 1) == 3);
}

void main()
{
    writeln("Example: ", left(4, 4));
}
```

**Sammy.** Read the normal call and list its two arguments.

**Adam.** I’ll keep the test executable separate from the one that prints the example.

**Sammy.** Find the different pairs in the unittest block. Each assertion describes an expected answer.

## 1:02–1:43 · Empty test

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Example — 4 and 4. Empty test — 0 and 0. Other test — 4 and 1](trace.svg)

*Pointer order* · `4 and 4 → 0 and 0 → 4 and 1`

**Sammy.** Use a separate test executable and the unit test flag below. A failing assertion should be investigated before changing an expected answer.

*Return to the terminal. Hold the output in frame while Adam reads it.*

```text
Example: 0
```

## 1:43–2:38 · Other test

**Adam.** Why bother testing zero twice with different inputs?

*Let viewers predict the change. Adam compares the revised example with the first run.*

**Sammy.** The empty case and the completed case follow different input conditions. Add a test for four completed explicitly so both remain covered.

[Practise this example](lesson.md) · [D recording guide](../index.md) · [Next script](../038/script.md)
