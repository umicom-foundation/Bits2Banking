<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/044/lesson.md

PURPOSE:
Teach Give a function C linkage with a complete local D example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 044 · Give a function C linkage

[Video script](script.md) · [Example file](lesson44.d) · [Screen](screen.svg) · [Illustration](trace.svg)

**Does extern C turn this whole program into C?**

It changes the linkage of the indicated function. The function body is still D. We’ll keep both caller and function in one file so we can concentrate on the boundary.

## 1. Argument

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

Find the declaration marked extern(C). An integer crosses the boundary in each direction.

## 2. Save `lesson44.d`

Type this example in a plain text file, or save [the complete source](lesson44.d) under the same name. Divide one hundred by four. The caller in main uses the normal D library to display the result.

```d
import std.stdio : writeln;
extern(C) int quarter(int n) nothrow @nogc {
    return n / 4;
}

void main()
{
    writeln(quarter(100));
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
dmd lesson44.d -of=lesson44.exe
.\lesson44.exe
```

**Ubuntu · Bash**

```bash
ldc2 lesson44.d -of=lesson44
./lesson44
```

![D editor and terminal mock-up for Give a function C linkage](screen.svg)

## 4. C linkage

The BetterC compiler mode restricts runtime facilities separately. This is a regular D build. The linked lab supplies an actual C implementation.

![Argument — 100. C linkage — quarter. Result — 25](trace.svg)

**Expected terminal output**

```text
25
```

## 5. Result

Have we proved a separately compiled C caller works?

**Check your result.** No. This checks the arithmetic from D. Follow the paired lab to compile both languages and verify their declarations and linking together.

**If you get stuck.** Do not add the BetterC switch to this writeln example. It relies on the ordinary D runtime.

**Related reading** · [Separate C linkage from the BetterC subset](../../../../../lessons/03-native-code/learning-d/19-c-abi-and-betterc.md)

[Previous lesson](../043/lesson.md) · [All D demonstrations](../index.md) · [Next lesson](../045/lesson.md)
