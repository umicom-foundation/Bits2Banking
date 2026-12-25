<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/050/script.md

PURPOSE:
Record Read a field label at compile time with a live D demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 050 · Read a field label at compile time

**Cast** · Sammy (@image2) and Islam (@image3) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson50.d](lesson50.d). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
dmd lesson50.d -of=lesson50.exe
.\lesson50.exe
```

**Ubuntu Bash**

```bash
ldc2 lesson50.d -of=lesson50
./lesson50
```

## 0:00–0:26 · Field

*Sammy and Islam sit beside the office monitor. Frame the left side of @image1.*

**Islam.** How can I give a field a readable heading without changing its source name?

**Sammy.** A user-defined attribute attaches information to a declaration. Keep the short field name for the program and store the display wording alongside it.

## 0:26–1:02 · Read the example

*Zoom to lesson50.d. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![D editor and terminal mock-up for Read a field label at compile time](screen.svg)

```d
import std.stdio : writeln;
import std.traits : getUDAs;
struct Label { string text; }
struct Report { @Label("Check count") uint count; }

void main()
{
    enum tags = getUDAs!(Report.count, Label);
    static assert(tags.length == 1);
    auto row = Report(3);
    writeln(tags[0].text, ": ", row.count);
}
```

**Sammy.** Locate the annotation immediately before the field type.

**Islam.** I can keep the identifier stable even if the report wording changes.

**Sammy.** Select the Label annotations on that field. Require exactly one before indexing the list.

## 1:02–1:43 · Attribute

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Field — count. Attribute — Check count. Value — 3](trace.svg)

*Pointer order* · `count → Check count → 3`

**Sammy.** Use its text as a heading and read the number from the object. Metadata and data have different sources.

*Return to the terminal. Hold the output in frame while Islam reads it.*

```text
Check count: 3
```

## 1:43–2:18 · Value

**Islam.** Can I change the heading without changing the number?

*Let viewers predict the change. Islam compares the revised example with the first run.*

**Sammy.** Edit only the quoted label. The program still reads three from row.count. Remove the annotation in a practice copy to see the compile-time check.

[Practise this example](lesson.md) · [D recording guide](../index.md) · [Next script](../051/script.md)
