<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/021/script.md

PURPOSE:
Record Choose when to skip or stop with a live D demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 021 · Choose when to skip or stop

**Cast** · Sammy (@image2) and Islam (@image3) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson21.d](lesson21.d). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
dmd lesson21.d -of=lesson21.exe
.\lesson21.exe
```

**Ubuntu Bash**

```bash
ldc2 lesson21.d -of=lesson21
./lesson21
```

## 0:00–0:26 · First

*At the workstation, Islam points to the file in the editor. Frame the left side of @image1.*

**Islam.** How can I ignore a skipped result but finish immediately at a stop marker?

**Sammy.** Use continue for one entry and break for the rest of the loop. The position of each word matters because it changes which later statements run.

## 0:26–1:02 · Read the example

*Zoom to lesson21.d. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![D editor and terminal mock-up for Choose when to skip or stop](screen.svg)

```d
import std.stdio : writeln;

void main()
{
    string[] results = ["pass", "skip", "stop", "pass"];
    foreach (state; results) {
        if (state == "skip") continue;
        if (state == "stop") break;
        writeln(state);
    }
}
```

**Sammy.** Trace the first word through both comparisons. It reaches the print call.

**Islam.** There are two passes in the data. Only the first reaches the screen.

**Sammy.** Skip moves directly to the next entry. Stop leaves the loop altogether.

## 1:02–1:43 · Second

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![First — print pass. Second — skip. Third — stop](trace.svg)

*Pointer order* · `print pass → skip → stop`

**Sammy.** The final pass stays in the array but is never visited.

*Return to the terminal. Hold the output in frame while Islam reads it.*

```text
pass
```

## 1:43–2:18 · Third

**Islam.** What if I replace break with continue in this copy?

*Let viewers predict the change. Islam compares the revised example with the first run.*

**Sammy.** Stop would skip only its own print call. The last pass would now be printed, giving two lines.

[Practise this example](lesson.md) · [D recording guide](../index.md) · [Next script](../022/script.md)
