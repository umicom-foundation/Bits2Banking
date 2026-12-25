<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/031/script.md

PURPOSE:
Record Read through a const slice with a live D demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 031 · Read through a const slice

**Cast** · Sammy (@image2) and Sara (@image5) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson31.d](lesson31.d). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
dmd lesson31.d -of=lesson31.exe
.\lesson31.exe
```

**Ubuntu Bash**

```bash
ldc2 lesson31.d -of=lesson31
./lesson31
```

## 0:00–0:26 · View

*Sammy places the editor and the terminal side by side. Frame the left side of @image1.*

**Sara.** Does a read-only view freeze the original data?

**Sammy.** The view limits how one piece of code may use the elements. Another reference can still have permission to change them. We’ll read the same position twice to see the difference.

## 0:26–1:02 · Read the example

*Zoom to lesson31.d. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![D editor and terminal mock-up for Read through a const slice](screen.svg)

```d
import std.stdio : writeln;

void main()
{
    int[] totals = [4, 0, 6];
    const(int)[] view = totals;
    writeln(view[0]);
    totals[0] = 5;
    writeln(view[0]);
}
```

**Sammy.** The parentheses put const on the integers in the slice.

**Sara.** I can observe a change that I’m not allowed to make through this name.

**Sammy.** Read through view and change the first element through totals.

## 1:02–1:43 · Owner writes

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![View — 4. Owner writes — 5. Read again — 5](trace.svg)

*Pointer order* · `4 → 5 → 5`

**Sammy.** The second read sees five because there is still only one set of elements.

*Return to the terminal. Hold the output in frame while Sara reads it.*

```text
4
5
```

## 1:43–2:18 · Read again

**Sara.** How would I keep a record of the old value?

*Let viewers predict the change. Sara compares the revised example with the first run.*

**Sammy.** Use totals.dup when creating the view. The next run prints four twice. The copy and the read-only access serve different purposes.

[Practise this example](lesson.md) · [D recording guide](../index.md) · [Next script](../032/script.md)
