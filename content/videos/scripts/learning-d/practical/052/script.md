<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/052/script.md

PURPOSE:
Record Keep a snapshot beside a view with a live D demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 052 · Keep a snapshot beside a view

**Cast** · Sammy (@image2) and Sara (@image5) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson52.d](lesson52.d). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
dmd lesson52.d -of=lesson52.exe
.\lesson52.exe
```

**Ubuntu Bash**

```bash
ldc2 lesson52.d -of=lesson52
./lesson52
```

## 0:00–0:26 · View

*Sammy brings the editor onto the office projector. Frame the left side of @image1.*

**Sara.** Which number will still be there after we edit the original?

**Sammy.** Take a read-only view and two different copies of the same two values. One copy allows edits. The other has immutable elements.

## 0:26–1:02 · Read the example

*Zoom to lesson52.d. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![D editor and terminal mock-up for Keep a snapshot beside a view](screen.svg)

```d
import std.stdio : writeln;

void main()
{
    int[] original = [6, 7];
    const(int)[] view = original;
    auto work = view.dup;
    auto saved = view.idup;
    original[0] = 8;
    work[0] = 9;
    writeln(view[0], " ", work[0], " ", saved[0]);
}
```

**Sammy.** Make both copies while the first value is six.

**Sara.** The word const alone would not have saved the earlier six.

**Sammy.** Change the original to eight and the work copy to nine. The read-only view still follows the original.

## 1:02–1:43 · Work copy

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![View — 8. Work copy — 9. Snapshot — 6](trace.svg)

*Pointer order* · `8 → 9 → 6`

**Sammy.** Read saved last. Its independent elements preserve the earlier value.

*Return to the terminal. Hold the output in frame while Sara reads it.*

```text
8 9 6
```

## 1:43–2:18 · Snapshot

**Sara.** Can we edit the second element of saved?

*Let viewers predict the change. Sara compares the revised example with the first run.*

**Sammy.** D rejects that write. Edit the working copy instead and compare its second element with saved.

[Practise this example](lesson.md) · [D recording guide](../index.md) · [Next script](../053/script.md)
