<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/043/lesson.md

PURPOSE:
Teach Read field names from a type with a complete local D example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 043 · Read field names from a type

[Video script](script.md) · [Example file](lesson43.d) · [Screen](screen.svg) · [Illustration](trace.svg)

**Can the compiler list the preview fields for us?**

Reflection lets a program inspect declarations. We’ll ask for the names in a structure, then use each name to read the corresponding value from a real object.

## 1. Type

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

Read FieldNameTuple as a list of field names available to the compiler.

## 2. Save `lesson43.d`

Type this example in a plain text file, or save [the complete source](lesson43.d) under the same name. Static foreach expands a print call for each name. The getMember trait identifies the field.

```d
import std.stdio : writeln;
import std.traits : FieldNameTuple;
struct Options { uint width = 640; uint height = 360; }

void main()
{
    Options picture;
    static foreach (key; FieldNameTuple!Options) {
        writeln(key, ": ", __traits(getMember, picture, key));
    }
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
dmd lesson43.d -of=lesson43.exe
.\lesson43.exe
```

**Ubuntu · Bash**

```bash
ldc2 lesson43.d -of=lesson43
./lesson43
```

![D editor and terminal mock-up for Read field names from a type](screen.svg)

## 4. Names

Names come from the type. Values come from picture when the program runs.

![Type — Options. Names — width, height. Values — 640, 360](trace.svg)

**Expected terminal output**

```text
width: 640
height: 360
```

## 5. Values

If I change picture.width before printing, will the name change?

**Check your result.** Assign 320 to the width. The first line still says width, but the number changes to 320. Add the preview flag from the full lesson for another line.

**If you get stuck.** Use two leading underscores in __traits. Keep the object and field name in that order.

**Related reading** · [Inspect fields with compile-time reflection](../../../../../lessons/03-native-code/learning-d/18-reflection-and-field-catalogues.md)

[Previous lesson](../042/lesson.md) · [All D demonstrations](../index.md) · [Next lesson](../044/lesson.md)
