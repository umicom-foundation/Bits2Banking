<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/056/script.md

PURPOSE:
Record Own a line before advancing with a live D demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 056 · Own a line before advancing

**Cast** · Sammy (@image2) and Islam (@image3) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson56.d](lesson56.d). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
dmd lesson56.d -of=lesson56.exe
.\lesson56.exe
```

**Ubuntu Bash**

```bash
ldc2 lesson56.d -of=lesson56
./lesson56
```

## 0:00–0:26 · First row

*Sammy brings the editor onto the office projector. Frame the left side of @image1.*

**Islam.** If I save a line in a variable, will it still contain the same text after the next read?

**Sammy.** Some ranges reuse a buffer. We’ll model that directly so the change is visible even without opening a file. A borrowed slice and an owned copy behave differently.

## 0:26–1:02 · Read the example

*Zoom to lesson56.d. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![D editor and terminal mock-up for Own a line before advancing](screen.svg)

```d
import std.stdio : writeln;

void main()
{
    char[] buffer = "pass".dup;
    auto view = buffer[];
    auto saved = buffer.idup;
    buffer[] = "fail"[];
    writeln(view);
    writeln(saved);
}
```

**Sammy.** Both words contain four bytes. Begin with a writable duplicate of the first word.

**Islam.** The brackets on the left make all the difference here.

**Sammy.** The assignment to the whole slice replaces its elements in place. The earlier view sees that replacement.

## 1:02–1:43 · Reused buffer

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![First row — pass. Reused buffer — fail. Owned text — pass](trace.svg)

*Pointer order* · `pass → fail → pass`

**Sammy.** The immutable duplicate keeps its contents. Save a copy before advancing a range that reuses its current line.

*Return to the terminal. Hold the output in frame while Islam reads it.*

```text
fail
pass
```

## 1:43–2:18 · Owned text

**Islam.** What if I just reassign the variable to a new buffer?

*Let viewers predict the change. Islam compares the revised example with the first run.*

**Sammy.** Use buffer = "fail".dup instead. The earlier view still refers to the original storage, so it now prints pass too.

[Practise this example](lesson.md) · [D recording guide](../index.md) · [Next script](../057/script.md)
