<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/066/script.md

PURPOSE:
Record Look for padding in a struct with a live D demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 066 · Look for padding in a struct

**Cast** · Sammy (@image2) and Sara (@image5) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson66.d](lesson66.d). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
dmd lesson66.d -of=lesson66.exe
.\lesson66.exe
```

**Ubuntu Bash**

```bash
ldc2 lesson66.d -of=lesson66
./lesson66
```

## 0:00–0:26 · Size the fields

*Sammy and Sara sit beside the office monitor. Frame the left side of @image1.*

**Sara.** Why can a struct need more space than the sum of its fields?

**Sammy.** The compiler can leave space between members to meet alignment requirements. We’ll compare the number of bytes used by two fields with the size of their containing record.

## 0:26–1:02 · Read the example

*Zoom to lesson66.d. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![D editor and terminal mock-up for Look for padding in a struct](screen.svg)

```d
import std.stdio : writeln;
struct Record { ubyte kind; uint count; }

void main()
{
    auto fields = ubyte.sizeof + uint.sizeof;
    writeln(fields);
    writeln(Record.sizeof >= fields);
}
```

**Sammy.** Start with the type sizes. A ubyte occupies one byte and a uint occupies four. Their combined payload is five bytes.

**Sara.** I shouldn’t assume that the next record begins five bytes later.

**Sammy.** The compiler chooses where to place count and may also leave space at the end of each record. The exact layout depends on the target.

## 1:02–1:43 · Compare sizes

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Size the fields — 1 + 4. Compare sizes — at least 5. Find extra space — size − 5](trace.svg)

*Pointer order* · `1 + 4 → at least 5 → size − 5`

**Sammy.** Read the comparison carefully. True permits equality. It does not tell us how many padding bytes were inserted.

*Return to the terminal. Hold the output in frame while Sara reads it.*

```text
5
true
```

## 1:43–2:18 · Find extra space

**Sara.** How can I measure the padding on my computer?

*Let viewers predict the change. Sara compares the revised example with the first run.*

**Sammy.** Print Record.sizeof minus fields. An eight-byte record would have three extra bytes. For a file format, write each field using the width and byte order that the format specifies.

[Practise this example](lesson.md) · [D recording guide](../index.md) · [Next script](../067/script.md)
