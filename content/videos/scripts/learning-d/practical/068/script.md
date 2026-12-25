<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/068/script.md

PURPOSE:
Record Record which union field is valid with a live D demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 068 · Record which union field is valid

**Cast** · Sammy (@image2) and Sara (@image5) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson68.d](lesson68.d). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
dmd lesson68.d -of=lesson68.exe
.\lesson68.exe
```

**Ubuntu Bash**

```bash
ldc2 lesson68.d -of=lesson68
./lesson68
```

## 0:00–0:26 · Write a count

*Sammy brings the editor onto the office projector. Frame the left side of @image1.*

**Sara.** Can I tell which field a union contains by listing its members?

**Sammy.** A union gives several fields the same storage. A list of names describes the type. We need a separate value to record which field we last wrote.

## 0:26–1:02 · Read the example

*Zoom to lesson68.d. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![D editor and terminal mock-up for Record which union field is valid](screen.svg)

```d
import std.stdio : writeln;
enum Kind { none, count, ratio }
union Data { uint count; double ratio; }
struct Reading { Kind kind; Data data; }

void main()
{
    Reading r;
    r.data.count = 12;
    r.kind = Kind.count;
    if (r.kind == Kind.count) writeln(r.data.count);
}
```

**Sammy.** Read the struct first. It holds a tag called kind and one block of shared storage called data. A new reading begins with the none tag.

**Sara.** A change to one member can replace the previous contents.

**Sammy.** Write the count, then set the matching tag. Keep these two statements together whenever you change the stored value.

## 1:02–1:43 · Set the tag

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Write a count — 12. Set the tag — Kind.count. Read one field — 12](trace.svg)

*Pointer order* · `12 → Kind.count → 12`

**Sammy.** The condition looks at the tag before the program selects the count field. Listing both member names could never tell us which one to read.

*Return to the terminal. Hold the output in frame while Sara reads it.*

```text
12
```

## 1:43–2:18 · Read one field

**Sara.** How would I store a ratio of one half?

*Let viewers predict the change. Sara compares the revised example with the first run.*

**Sammy.** Write 0.5 into ratio, set the tag to Kind.ratio and change both the condition and the printed field. The program now prints 0.5.

[Practise this example](lesson.md) · [D recording guide](../index.md) · [Next script](../069/script.md)
