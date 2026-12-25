<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/042/lesson.md

PURPOSE:
Teach Evaluate a template at compile time with a complete local D example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 042 · Evaluate a template at compile time

[Video script](script.md) · [Example file](lesson42.d) · [Screen](screen.svg) · [Illustration](trace.svg)

**Can we check the area before we even run the program?**

A template can describe a calculation for more than one type. If all the information is available during compilation, D can also evaluate suitable functions then.

## 1. Input

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

T stands for the type inferred from the argument. Eight chooses an integer calculation.

## 2. Save `lesson42.d`

Type this example in a plain text file, or save [the complete source](lesson42.d) under the same name. The enum initialiser needs a constant, so square runs at compile time for that expression.

```d
import std.stdio : writeln;
T square(T)(T x) { return x * x; }
enum area = square(8);
static assert(area == 64);

void main()
{
    writeln(area);
    writeln(square(1.5));
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
dmd lesson42.d -of=lesson42.exe
.\lesson42.exe
```

**Ubuntu · Bash**

```bash
ldc2 lesson42.d -of=lesson42
./lesson42
```

![D editor and terminal mock-up for Evaluate a template at compile time](screen.svg)

## 4. Compile time

The static assertion must hold before we can build. The decimal call shows the same function with a different type.

![Input — 8. Compile time — 8 × 8. Check — 64](trace.svg)

**Expected terminal output**

```text
64
2.25
```

## 5. Check

What happens if I change just the expected area to 65?

**Check your result.** Compilation should stop at the assertion. Restore 64 before running. A previously built executable would still show the old result.

**If you get stuck.** Keep the function outside main. A value read from the keyboard cannot supply this compile-time constant.

**Related reading** · [Use templates and compile-time evaluation](../../../../../lessons/03-native-code/learning-d/17-templates-and-compile-time-work.md)

[Previous lesson](../041/lesson.md) · [All D demonstrations](../index.md) · [Next lesson](../043/lesson.md)
