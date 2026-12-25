<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/010/script.md

PURPOSE:
Record Read a line from the keyboard with a live D demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 010 · Read a line from the keyboard

**Cast** · Sammy (@image2) and Sara (@image5) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson10.d](lesson10.d). Use the build or run instructions for the presenting computer. Have `passed` ready to type.

**PowerShell**

```powershell
dmd lesson10.d -of=lesson10.exe
.\lesson10.exe
```

**Ubuntu Bash**

```bash
ldc2 lesson10.d -of=lesson10
./lesson10
```

## 0:00–0:26 · Type

*Sammy and Sara sit beside the office monitor. Frame the left side of @image1.*

**Sara.** I started the program and the cursor just waits. Has it stopped working?

**Sammy.** It has reached a request for input. The program writes a prompt on its own line, waits for you to finish typing, then uses the text you entered.

## 0:26–1:02 · Read the example

*Zoom to lesson10.d. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![D editor and terminal mock-up for Read a line from the keyboard](screen.svg)

```d
import std.stdio : writeln;
import std.stdio : readln;
import std.string : strip;

void main()
{
    writeln("Build status?");
    string line = readln();
    writeln("Received: ", strip(line));
}
```

**Sammy.** Wait for the question. Type passed and press Enter. The middle line in this example is your input.

**Sara.** The word passed shows up twice. The first time is what I typed.

**Sammy.** The readln function normally includes the line ending in its result.

## 1:02–1:43 · Read

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Type — passed. Read — line + ending. Trim — passed](trace.svg)

*Pointer order* · `passed → line + ending → passed`

**Sammy.** Strip returns a view without leading or trailing whitespace. The final call supplies its own newline.

*Return to the terminal. Type `passed` and press Enter. Hold the output in frame while Sara reads it.*

```text
Build status?
passed
Received: passed
```

## 1:43–2:18 · Trim

**Sara.** Does strip remove a space between two words as well?

*Let viewers predict the change. Sara compares the revised example with the first run.*

**Sammy.** Try build passed with spaces before and after it. The two words stay separated. Only the spaces at the edges disappear.

[Practise this example](lesson.md) · [D recording guide](../index.md) · [Next script](../011/script.md)
