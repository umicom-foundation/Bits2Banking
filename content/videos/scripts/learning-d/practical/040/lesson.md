<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/040/lesson.md

PURPOSE:
Teach Compare a struct copy with a class reference with a complete local D example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 040 · Compare a struct copy with a class reference

[Video script](script.md) · [Example file](lesson40.d) · [Screen](screen.svg) · [Illustration](trace.svg)

**If I change the width of a preview copy, will I change the original too?**

The answer depends on what we copied. The struct here contains an integer. The class variable refers to an object that can have more than one reference.

## 1. Struct copy

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

Draw separate boxes for a and b. Write 320 only in the second.

## 2. Save `lesson40.d`

Type this example in a plain text file, or save [the complete source](lesson40.d) under the same name. Draw p and q pointing to one Preview. Update the object through q.

```d
import std.stdio : writeln;
struct Size { int width; }
class Preview { int width = 640; }

void main()
{
    auto a = Size(640);
    auto b = a;
    b.width = 320;
    auto p = new Preview;
    auto q = p;
    q.width = 320;
    writeln(a.width, " ", p.width);
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
dmd lesson40.d -of=lesson40.exe
.\lesson40.exe
```

**Ubuntu · Bash**

```bash
ldc2 lesson40.d -of=lesson40
./lesson40
```

![D editor and terminal mock-up for Compare a struct copy with a class reference](screen.svg)

## 4. Class aliases

Compare the original names. An interface can describe operations on a class without changing this sharing behaviour.

![Struct copy — 640 stays. Class aliases — p and q. Shared width — 320](trace.svg)

![Two Size values hold separate widths. Both Preview references lead to a single width.](value-reference.svg)

Read the left half after assigning to b.width. Then read the right half after assigning to q.width. Only the class assignment changes a value visible through the earlier name.

**Expected terminal output**

```text
640 320
```

## 5. Shared width

How do I give q a different preview?

**Check your result.** Initialise q with new Preview. Change q.width again. The width read through p now stays at 640.

**If you get stuck.** A struct with reference fields can still share the referenced data. This struct contains only a number.

**Related reading** · [Choose a struct, class or interface](../../../../../lessons/03-native-code/learning-d/15-structs-classes-and-interfaces.md)

[Previous lesson](../039/lesson.md) · [All D demonstrations](../index.md) · [Next lesson](../041/lesson.md)
