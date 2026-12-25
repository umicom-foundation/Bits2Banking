<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/048/lesson.md

PURPOSE:
Teach Check a class conversion with a complete local D example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 048 · Check a class conversion

[Video script](script.md) · [Example file](lesson48.d) · [Screen](screen.svg) · [Illustration](trace.svg)

**How can we tell whether a general resource has an image width?**

A reference declared as a base class may refer to an instance of a more specific class. A checked class cast asks whether this object is compatible with the requested type.

## 1. Declared

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

The variable item can hold a Resource or an instance derived from it.

## 2. Save `lesson48.d`

Type this example in a plain text file, or save [the complete source](lesson48.d) under the same name. The cast produces an Image reference for this object. A failed class cast here yields null.

```d
import std.stdio : writeln;
class Resource {}
class Image : Resource { int width = 640; }

void main()
{
    Resource item = new Image;
    auto picture = cast(Image) item;
    if (picture !is null) writeln(picture.width);
    else writeln("No image");
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
dmd lesson48.d -of=lesson48.exe
.\lesson48.exe
```

**Ubuntu · Bash**

```bash
ldc2 lesson48.d -of=lesson48
./lesson48
```

![D editor and terminal mock-up for Check a class conversion](screen.svg)

## 4. Actual

Check the reference before reading its width. Numeric casts have different rules.

![Declared — Resource. Actual — Image. Field — width 640](trace.svg)

**Expected terminal output**

```text
640
```

## 5. Field

What if I create a plain Resource?

**Check your result.** Replace new Image with new Resource. The cast cannot produce a usable Image reference. You should see No image.

**If you get stuck.** Use !is null for this identity test. Do not read through a null reference.

**Related reading** · [Inspect types and check conversions without guessing](../../../../../lessons/03-native-code/learning-d/23-type-inspection-and-checked-casts.md)

[Previous lesson](../047/lesson.md) · [All D demonstrations](../index.md) · [Next lesson](../049/lesson.md)
