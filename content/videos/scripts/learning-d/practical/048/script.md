<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/048/script.md

PURPOSE:
Record Check a class conversion with a live D demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 048 · Check a class conversion

**Cast** · Sammy (@image2) and Adam (@image4) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson48.d](lesson48.d). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
dmd lesson48.d -of=lesson48.exe
.\lesson48.exe
```

**Ubuntu Bash**

```bash
ldc2 lesson48.d -of=lesson48
./lesson48
```

## 0:00–0:26 · Declared

*Sammy brings the editor onto the office projector. Frame the left side of @image1.*

**Adam.** How can we tell whether a general resource has an image width?

**Sammy.** A reference declared as a base class may refer to an instance of a more specific class. A checked class cast asks whether this object is compatible with the requested type.

## 0:26–1:02 · Read the example

*Zoom to lesson48.d. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![D editor and terminal mock-up for Check a class conversion](screen.svg)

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

**Sammy.** The variable item can hold a Resource or an instance derived from it.

**Adam.** The check belongs before the first field access.

**Sammy.** The cast produces an Image reference for this object. A failed class cast here yields null.

## 1:02–1:43 · Actual

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Declared — Resource. Actual — Image. Field — width 640](trace.svg)

*Pointer order* · `Resource → Image → width 640`

**Sammy.** Check the reference before reading its width. Numeric casts have different rules.

*Return to the terminal. Hold the output in frame while Adam reads it.*

```text
640
```

## 1:43–2:18 · Field

**Adam.** What if I create a plain Resource?

*Let viewers predict the change. Adam compares the revised example with the first run.*

**Sammy.** Replace new Image with new Resource. The cast cannot produce a usable Image reference. You should see No image.

[Practise this example](lesson.md) · [D recording guide](../index.md) · [Next script](../049/script.md)
