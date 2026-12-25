<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/018/script.md

PURPOSE:
Record Count passes with for with a live D demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 018 · Count passes with for

**Cast** · Sammy (@image2) and Islam (@image3) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson18.d](lesson18.d). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
dmd lesson18.d -of=lesson18.exe
.\lesson18.exe
```

**Ubuntu Bash**

```bash
ldc2 lesson18.d -of=lesson18
./lesson18
```

## 0:00–0:26 · Initialise

*Sammy and Islam sit beside the office monitor. Frame the left side of @image1.*

**Islam.** Which part of the loop runs just once?

**Sammy.** A for loop places the starting value, test and update on the same line. Read those three sections separately before following the body.

## 0:26–1:02 · Read the example

*Zoom to lesson18.d. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![D editor and terminal mock-up for Count passes with for](screen.svg)

```d
import std.stdio : writeln;

void main()
{
    for (int step = 1; step <= 3; ++step) {
        writeln("Check ", step);
    }
}
```

**Sammy.** The declaration sets step to one before the first test.

**Islam.** The two semicolons separate the three jobs. The braces contain what we repeat.

**Sammy.** After printing, increase step and go back to the comparison. The declaration stays behind.

## 1:02–1:43 · Continue

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Initialise — 1. Continue — step <= 3. Update — ++step](trace.svg)

*Pointer order* · `1 → step <= 3 → ++step`

**Sammy.** Four fails the test. Count three calls to writeln and four comparisons.

*Return to the terminal. Hold the output in frame while Islam reads it.*

```text
Check 1
Check 2
Check 3
```

## 1:43–2:18 · Update

**Islam.** How would I print three lines starting at zero?

*Let viewers predict the change. Islam compares the revised example with the first run.*

**Sammy.** Start at zero and use step < 3. Now the printed numbers are zero, one and two.

[Practise this example](lesson.md) · [D recording guide](../index.md) · [Next script](../019/script.md)
