<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/001/lesson.md

PURPOSE:
Teach From a D source file to a program with a complete local D example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 001 · From a D source file to a program

[Video script](script.md) · [Example file](lesson01.d) · [Screen](screen.svg) · [Illustration](trace.svg)

**Sammy, I’ve installed the compiler. How do I know it can actually make a program?**

A version number tells us the shell found the compiler. To check the rest of the tools, we need to build a tiny program and run it. D normally compiles the text we write into instructions for our processor.

## 1. Source

First, [set up your tools](../../../../../lessons/03-native-code/learning-d/foundations/01-set-up-the-d-tools.md) and reopen the terminal as shown there. [Read the parts of a D program](../../../../../lessons/03-native-code/learning-d/foundations/02-read-the-parts-of-a-d-program.md) before you type. Use a clean practice folder for these files.

Save plain text with the .d extension. The import makes the library function writeln available.

## 2. Save `lesson01.d`

Type this example in a plain text file, or save [the complete source](lesson01.d) under the same name. Find main. The braces mark its body, and void means we aren’t returning a value explicitly.

```d
import std.stdio : writeln;

void main()
{
    writeln("Hello from Bits2Banking.");
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
dmd lesson01.d -of=lesson01.exe
.\lesson01.exe
```

**Ubuntu · Bash**

```bash
ldc2 lesson01.d -of=lesson01
./lesson01
```

![D editor and terminal mock-up for From a D source file to a program](screen.svg)

## 4. Entry point

Build the file, then start the executable. Only the text inside the quotes should appear.

![Source — lesson01.d. Entry point — main. One line — writeln](trace.svg)

**Expected terminal output**

```text
Hello from Bits2Banking.
```

## 5. One line

If I change Hello to Welcome and just press Save, which word will I see?

**Check your result.** The old executable still says Hello. Build again, check for errors and start the new program. You should now see Welcome.

**If you get stuck.** If the terminal can’t find the compiler, return to the setup lesson. If the compiler runs but linking fails, check the linker or build tools specified there.

**Related reading** · [D course](../../../../../lessons/03-native-code/learning-d/index.md)

[Set up D](../../../../../lessons/03-native-code/learning-d/foundations/01-set-up-the-d-tools.md) · [All D demonstrations](../index.md) · [Next lesson](../002/lesson.md)
