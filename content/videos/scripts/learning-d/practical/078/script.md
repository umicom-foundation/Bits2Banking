<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/078/script.md

PURPOSE:
Record Count complete lines within a limit with a live D demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 078 · Count complete lines within a limit

**Cast** · Sammy (@image2) and Islam (@image3) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson78.d](lesson78.d). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
dmd lesson78.d -of=lesson78.exe
.\lesson78.exe
```

**Ubuntu Bash**

```bash
ldc2 lesson78.d -of=lesson78
./lesson78
```

## 0:00–0:26 · Count the bytes

*Sammy and Islam sit beside the office monitor. Frame the left side of @image1.*

**Islam.** If a report ends halfway through the last line, should I count that line?

**Sammy.** The saved report format requires a line feed after every complete record. We’ll practise finding those boundaries with a short string and a deliberately small byte limit.

## 0:26–1:02 · Read the example

*Zoom to lesson78.d. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![D editor and terminal mock-up for Count complete lines within a limit](screen.svg)

```d
import std.stdio : writeln;

void main()
{
    string data = "A\nB\nC";
    enum limit = 5;
    if (data.length > limit) {
        writeln("over limit");
        return;
    }
    size_t lines;
    foreach (char b; data) if (b == '\n') ++lines;
    writeln(lines);
    writeln(data.length > 0 && data[$-1] != '\n');
}
```

**Sammy.** Draw five boxes. Each letter uses one byte here. Each backslash n in the source represents a single line feed in the string.

**Islam.** The last letter is present, but its ending is missing.

**Sammy.** Check the total before counting boundaries. The loop advances one byte at a time. Only the two line feeds increase lines.

## 1:02–1:43 · Count line feeds

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Count the bytes — 5. Count line feeds — 2. Find a partial line — true](trace.svg)

*Close-up on @image1. Tap each LF once. Stop at C and mark where the next byte would have to go.*

![A and B each have a following line feed. C occupies the fifth byte with no room left for an ending.](record-endings.svg)

*Pointer order* · `5 → 2 → true`

**Sammy.** The last expression checks for a nonempty string before reading its final byte. True flags an unfinished line. A complete report reader would refuse this input.

*Return to the terminal. Hold the output in frame while Islam reads it.*

```text
2
true
```

## 1:43–2:18 · Find a partial line

**Islam.** What if I add one last line feed?

*Let viewers predict the change. Islam compares the revised example with the first run.*

**Sammy.** That makes six bytes, so the first message is over limit. Raise the practice limit to six as well and you get three complete lines and false for the partial line.

[Practise this example](lesson.md) · [D recording guide](../index.md) · [Next script](../079/script.md)
