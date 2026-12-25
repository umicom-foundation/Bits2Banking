<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/067/lesson.md

PURPOSE:
Teach Wait for the final count with a complete local D example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 067 · Wait for the final count

[Video script](script.md) · [Example file](lesson67.d) · [Screen](screen.svg) · [Illustration](trace.svg)

**Does an atomic counter tell us when a worker has finished?**

An atomic operation protects an individual update. A thread is a separate path through the program. We still need to know when that path has finished before we announce a final result.

## 1. Start the worker

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

Locate the shared counter. Both threads refer to that one value. The worker adds one in a single atomic update.

## 2. Save `lesson67.d`

Type this example in a plain text file, or save [the complete source](lesson67.d) under the same name. Creating the thread gives it a function to call. Start launches the work. Join makes the calling thread wait until the worker finishes.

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

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
dmd lesson67.d -of=lesson67.exe
.\lesson67.exe
```

**Ubuntu · Bash**

```bash
ldc2 lesson67.d -of=lesson67
./lesson67
```

![D editor and terminal mock-up for Wait for the final count](screen.svg)

## 4. Wait for it

The load now reads the completed value. An earlier atomic load could still have seen zero if the worker had yet to run.

![Start the worker — 0. Wait for it — join. Read the count — 1](trace.svg)

**Expected terminal output**

```text
1
```

## 5. Read the count

What if I do two atomic increments in the worker?

**Check your result.** Repeat the update on a second line. The final count becomes two. A single join still waits for that worker to finish both operations.

**If you get stuck.** Pass the function address to Thread. Calling work inside the constructor arguments would try to do the work immediately.

**Related reading** · [Separate atomic access from thread lifetime](../../../../../lessons/03-native-code/learning-d/42-separate-atomic-access-from-thread-lifetime.md)

[Previous lesson](../066/lesson.md) · [All D demonstrations](../index.md) · [Next lesson](../068/lesson.md)
