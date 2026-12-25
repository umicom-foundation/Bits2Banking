<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/047/script.md

PURPOSE:
Record Observe cleanup on early return with a live D demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 047 · Observe cleanup on early return

**Cast** · Sammy (@image2) and Sara (@image5) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson47.d](lesson47.d). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
dmd lesson47.d -of=lesson47.exe
.\lesson47.exe
```

**Ubuntu Bash**

```bash
ldc2 lesson47.d -of=lesson47
./lesson47
```

## 0:00–0:26 · Register

*Sammy places the editor and the terminal side by side. Frame the left side of @image1.*

**Sara.** If a function returns halfway through, which cleanup statements still run?

**Sammy.** A scope guard registers work when execution reaches its declaration. When control leaves that scope, an exit guard runs even if the routine takes an early return.

## 0:26–1:02 · Read the example

*Zoom to lesson47.d. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![D editor and terminal mock-up for Observe cleanup on early return](screen.svg)

```d
import std.stdio : writeln;
void inspect(bool refuse) {
    writeln("Enter");
    scope(exit) writeln("Leave");
    if (refuse) return;
    writeln("Read");
}

void main()
{
    inspect(true);
    inspect(false);
}
```

**Sammy.** Use the output as a trace before introducing a real buffer or file handle.

**Sara.** I’ll put the cleanup beside the point where the resource becomes ours.

**Sammy.** The first call reaches the guard and returns before Read. The second reaches the end normally.

## 1:02–1:43 · Early path

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Register — scope(exit). Early path — Leave. Normal path — Read, Leave](trace.svg)

*Pointer order* · `scope(exit) → Leave → Read, Leave`

**Sammy.** Each call prints Leave exactly once. In the full example registration follows successful allocation.

*Return to the terminal. Hold the output in frame while Sara reads it.*

```text
Enter
Leave
Enter
Read
Leave
```

## 1:43–2:18 · Normal path

**Sara.** Would a return above the guard still print Leave?

*Let viewers predict the change. Sara compares the revised example with the first run.*

**Sammy.** Move the early return before registration in a practice copy. The first call now prints only Enter. The second call still reaches the guard.

[Practise this example](lesson.md) · [D recording guide](../index.md) · [Next script](../048/script.md)
