<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/001/script.md

PURPOSE:
Record From a D source file to a program with a live D demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 001 · From a D source file to a program

**Cast** · Sammy (@image2) and Islam (@image3) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson01.d](lesson01.d). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
dmd lesson01.d -of=lesson01.exe
.\lesson01.exe
```

**Ubuntu Bash**

```bash
ldc2 lesson01.d -of=lesson01
./lesson01
```

## 0:00–0:26 · Source

*At the workstation, Islam points to the file in the editor. Frame the left side of @image1.*

**Islam.** Sammy, I’ve installed the compiler. How do I know it can actually make a program?

**Sammy.** A version number tells us the shell found the compiler. To check the rest of the tools, we need to build a tiny program and run it. D normally compiles the text we write into instructions for our processor.

## 0:26–1:02 · Read the example

*Zoom to lesson01.d. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![D editor and terminal mock-up for From a D source file to a program](screen.svg)

```d
import std.stdio : writeln;

void main()
{
    writeln("Hello from Bits2Banking.");
}
```

**Sammy.** Save plain text with the .d extension. The import makes the library function writeln available.

**Islam.** So opening the source in the editor and starting the executable are two different actions.

**Sammy.** Find main. The braces mark its body, and void means we aren’t returning a value explicitly.

## 1:02–1:43 · Entry point

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Source — lesson01.d. Entry point — main. One line — writeln](trace.svg)

*Pointer order* · `lesson01.d → main → writeln`

**Sammy.** Build the file, then start the executable. Only the text inside the quotes should appear.

*Return to the terminal. Hold the output in frame while Islam reads it.*

```text
Hello from Bits2Banking.
```

## 1:43–2:18 · One line

**Islam.** If I change Hello to Welcome and just press Save, which word will I see?

*Let viewers predict the change. Islam compares the revised example with the first run.*

**Sammy.** The old executable still says Hello. Build again, check for errors and start the new program. You should now see Welcome.

[Practise this example](lesson.md) · [D recording guide](../index.md) · [Next script](../002/script.md)
