<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/067/script.md

PURPOSE:
Record Wait for the final count with a live D demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 067 · Wait for the final count

**Cast** · Sammy (@image2) and Islam (@image3) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson67.d](lesson67.d). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
dmd lesson67.d -of=lesson67.exe
.\lesson67.exe
```

**Ubuntu Bash**

```bash
ldc2 lesson67.d -of=lesson67
./lesson67
```

## 0:00–0:26 · Start the worker

*Sammy places the editor and the terminal side by side. Frame the left side of @image1.*

**Islam.** Does an atomic counter tell us when a worker has finished?

**Sammy.** An atomic operation protects an individual update. A thread is a separate path through the program. We still need to know when that path has finished before we announce a final result.

## 0:26–1:02 · Read the example

*Zoom to lesson67.d. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![D editor and terminal mock-up for Wait for the final count](screen.svg)

```d
import std.stdio : writeln;
import core.atomic : atomicOp, atomicLoad;
import core.thread : Thread;
shared uint completed;
void work() { atomicOp!"+="(completed, 1u); }

void main()
{
    auto t = new Thread(&work);
    t.start();
    t.join();
    writeln(atomicLoad(completed));
}
```

**Sammy.** Locate the shared counter. Both threads refer to that one value. The worker adds one in a single atomic update.

**Islam.** The counter and the wait answer different questions.

**Sammy.** Creating the thread gives it a function to call. Start launches the work. Join makes the calling thread wait until the worker finishes.

## 1:02–1:43 · Wait for it

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Start the worker — 0. Wait for it — join. Read the count — 1](trace.svg)

*Pointer order* · `0 → join → 1`

**Sammy.** The load now reads the completed value. An earlier atomic load could still have seen zero if the worker had yet to run.

*Return to the terminal. Hold the output in frame while Islam reads it.*

```text
1
```

## 1:43–2:18 · Read the count

**Islam.** What if I do two atomic increments in the worker?

*Let viewers predict the change. Islam compares the revised example with the first run.*

**Sammy.** Repeat the update on a second line. The final count becomes two. A single join still waits for that worker to finish both operations.

[Practise this example](lesson.md) · [D recording guide](../index.md) · [Next script](../068/script.md)
