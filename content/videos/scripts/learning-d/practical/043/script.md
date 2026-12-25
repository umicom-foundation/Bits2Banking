<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/043/script.md

PURPOSE:
Record Read field names from a type with a live D demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 043 · Read field names from a type

**Cast** · Sammy (@image2) and Islam (@image3) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson43.d](lesson43.d). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
dmd lesson43.d -of=lesson43.exe
.\lesson43.exe
```

**Ubuntu Bash**

```bash
ldc2 lesson43.d -of=lesson43
./lesson43
```

## 0:00–0:26 · Type

*Sammy places the editor and the terminal side by side. Frame the left side of @image1.*

**Islam.** Can the compiler list the preview fields for us?

**Sammy.** Reflection lets a program inspect declarations. We’ll ask for the names in a structure, then use each name to read the corresponding value from a real object.

## 0:26–1:02 · Read the example

*Zoom to lesson43.d. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![D editor and terminal mock-up for Read field names from a type](screen.svg)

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

**Sammy.** Read FieldNameTuple as a list of field names available to the compiler.

**Islam.** So the list of names can stay fixed while the values change.

**Sammy.** Static foreach expands a print call for each name. The getMember trait identifies the field.

## 1:02–1:43 · Names

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Type — Options. Names — width, height. Values — 640, 360](trace.svg)

*Pointer order* · `Options → width, height → 640, 360`

**Sammy.** Names come from the type. Values come from picture when the program runs.

*Return to the terminal. Hold the output in frame while Islam reads it.*

```text
width: 640
height: 360
```

## 1:43–2:18 · Values

**Islam.** If I change picture.width before printing, will the name change?

*Let viewers predict the change. Islam compares the revised example with the first run.*

**Sammy.** Assign 320 to the width. The first line still says width, but the number changes to 320. Add the preview flag from the full lesson for another line.

[Practise this example](lesson.md) · [D recording guide](../index.md) · [Next script](../044/script.md)
