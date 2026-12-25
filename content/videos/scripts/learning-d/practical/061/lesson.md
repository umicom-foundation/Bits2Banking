<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/061/lesson.md

PURPOSE:
Teach Give an imported module a short name with a complete local D example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 061 · Give an imported module a short name

[Video script](script.md) · [Example file](lesson61.d) · [Screen](screen.svg) · [Illustration](trace.svg)

**How can I tell which module supplies a function when I read a call?**

Look at the part before the dot. We’ll give the standard input and output module a local name, then use that name when we print the size of an image buffer.

## 1. Find the module

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

Read the import as a local name for a module. It makes io available in this source file.

## 2. Save `lesson61.d`

Type this example in a plain text file, or save [the complete source](lesson61.d) under the same name. The function takes two dimensions. Multiply them first, then allow four bytes per pixel for this example. These small dimensions fit in a uint.

```d
import std.stdio : writeln;
import io = std.stdio;
uint bytes(uint w, uint h) {
    return w * h * 4;
}

void main()
{
    io.writeln(bytes(640, 360));
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
dmd lesson61.d -of=lesson61.exe
.\lesson61.exe
```

**Ubuntu · Bash**

```bash
ldc2 lesson61.d -of=lesson61
./lesson61
```

![D editor and terminal mock-up for Give an imported module a short name](screen.svg)

## 4. Count pixels

Follow the dot from io to writeln. The compiler checks that name. The linker later combines the compiled code with the library code it needs.

![Find the module — std.stdio. Count pixels — 230400. Allow four bytes — 921600](trace.svg)

**Expected terminal output**

```text
921600
```

## 5. Allow four bytes

If I rename io to console, will I have to change the library?

**Check your result.** Only change the alias and its use here. Check that the same number appears. An alias belongs to the importing code.

**If you get stuck.** If io is undefined, check that the spelling on the left of the equals sign matches the call.

**Related reading** · [Separate modules, visible names and linked code](../../../../../lessons/03-native-code/learning-d/36-separate-modules-names-and-linked-code.md)

[Previous lesson](../060/lesson.md) · [All D demonstrations](../index.md) · [Next lesson](../062/lesson.md)
